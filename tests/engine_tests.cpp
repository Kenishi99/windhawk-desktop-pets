// Unit tests for the pure helpers in the mod. No framework: the mod must stay
// a single file built by Windhawk's bundled clang, so tests stay just as light.

#include <cstdio>

#include "../desktop-pets.wh.cpp"

static int g_failures = 0;
static int g_checks = 0;

#define CHECK(cond)                                                   \
    do {                                                              \
        g_checks++;                                                   \
        if (!(cond)) {                                                \
            g_failures++;                                             \
            printf("FAIL %s:%d: %s\n", __FILE__, __LINE__, #cond);    \
        }                                                             \
    } while (0)

constexpr int kPixels = cat::kSpriteSize * cat::kSpriteSize;

static void TestComputeScale() {
    CHECK(cat::ComputeScale(96, 0) == 1);    // 100%
    CHECK(cat::ComputeScale(120, 0) == 1);   // 125% rounds down
    CHECK(cat::ComputeScale(144, 0) == 2);   // 150% rounds up
    CHECK(cat::ComputeScale(192, 0) == 2);   // 200%
    CHECK(cat::ComputeScale(480, 0) == cat::kMaxScale);  // clamped
    CHECK(cat::ComputeScale(10, 0) == 1);    // never zero
    CHECK(cat::ComputeScale(96, 3) == 3);    // fixed size wins
    CHECK(cat::ComputeScale(96, 9) == 1);    // out of range means auto
}

static void TestPremultiply() {
    CHECK(cat::PremultiplyArgb(0x80FF0000) == 0x80800000);
    CHECK(cat::PremultiplyArgb(0x00FFFFFF) == 0x00000000);
    CHECK(cat::PremultiplyArgb(0xFF123456) == 0xFF123456);
}

static void TestDecodeRleFrame() {
    const uint32_t palette[] = {0x00000000, 0xFF112233};
    const uint8_t data[] = {0x21, 0x00};  // three of index 1, one of index 0
    uint32_t out[4] = {};
    CHECK(cat::DecodeRleFrame(data, 2, palette, 2, out, 4));
    CHECK(out[0] == 0xFF112233 && out[2] == 0xFF112233 && out[3] == 0);

    CHECK(!cat::DecodeRleFrame(data, 2, palette, 2, out, 5));  // too short
    CHECK(!cat::DecodeRleFrame(data, 2, palette, 2, out, 3));  // overflow
    const uint8_t badIndex[] = {0x37};
    CHECK(!cat::DecodeRleFrame(badIndex, 1, palette, 2, out, 4));
}

// Frames that leave the floor on purpose: mid-pounce, dangling, hearts, the
// moment in a run when all four paws are up.
static bool IsAirborneFrame(int frame) {
    for (int anim : {sprites::kPounce, sprites::kDangle, sprites::kHeart, sprites::kAlert,
                     sprites::kZzz, sprites::kButterfly, sprites::kNote, sprites::kFish,
                     sprites::kHatWitch, sprites::kHatSanta, sprites::kHatParty, sprites::kJump,
                     sprites::kRun, sprites::kSparkle, sprites::kBinky}) {
        const cat::AnimInfo& info = sprites::kAnims[anim];
        if (frame >= info.firstFrame && frame < info.firstFrame + info.frameCount) {
            return true;
        }
    }
    return false;
}

static bool IsHopFrame(int frame) {
    for (int anim : {(int)sprites::kWalk, (int)sprites::kRun}) {
        if (frame >= sprites::kAnims[anim].firstFrame &&
            frame < sprites::kAnims[anim].firstFrame + sprites::kAnims[anim].frameCount) {
            return true;
        }
    }
    return false;
}

static void TestGeneratedSprites() {
    static uint32_t frame[kPixels];
    for (int species = 0; species < sprites::kSpeciesCount; species++) {
        for (int i = 0; i < sprites::kFrameCount; i++) {
            size_t size = 0;
            const uint8_t* data = sprites::Frame(species, i, &size);
            CHECK(cat::DecodeRleFrame(data, size, sprites::kPalette, std::size(sprites::kPalette),
                                      frame, kPixels));
            // Every pose must touch the bottom row so the pet sits on the edge.
            bool grounded = false;
            for (int x = 0; x < cat::kSpriteSize; x++) {
                grounded |= (frame[kPixels - cat::kSpriteSize + x] >> 24) != 0;
            }
            // The bunny hops instead of walking: off the ground mid-hop.
            bool hop = species == 3 && IsHopFrame(i);
            CHECK(grounded || hop || IsAirborneFrame(i));
        }
    }
    int next = 0;
    for (const cat::AnimInfo& anim : sprites::kAnims) {
        CHECK(anim.firstFrame == next);
        CHECK(anim.frameCount > 0 && anim.frameMs > 0);
        next += anim.frameCount;
    }
    CHECK(next == sprites::kFrameCount);
}

static void TestFrameInAnim() {
    cat::AnimInfo loop = {0, 4, 100, true};
    CHECK(cat::FrameInAnim(loop, 0) == 0);
    CHECK(cat::FrameInAnim(loop, 250) == 2);
    CHECK(cat::FrameInAnim(loop, 450) == 0);  // wraps
    CHECK(!cat::AnimDone(loop, 10000));

    cat::AnimInfo once = {0, 3, 100, false};
    CHECK(cat::FrameInAnim(once, 1000) == 2);  // holds last frame
    CHECK(!cat::AnimDone(once, 299));
    CHECK(cat::AnimDone(once, 300));
}

static void TestWindowOrigin() {
    RECT bottomBar = {0, 1032, 1920, 1080};
    POINT p = cat::ComputeWindowOrigin(bottomBar, 100.7, 32);
    CHECK(p.x == 100);
    CHECK(p.y == 1048);

    RECT topBar = {0, 0, 1920, 48};
    p = cat::ComputeWindowOrigin(topBar, 0, 32);
    CHECK(p.y == 16);
}

static void TestTaskbarGeometry() {
    RECT monitor = {0, 0, 1920, 1080};
    RECT shown = {0, 1032, 1920, 1080};
    RECT autoHidden = {0, 1078, 1920, 1126};
    RECT vertical = {0, 0, 48, 1080};
    CHECK(cat::IsHorizontalTaskbar(shown));
    CHECK(!cat::IsHorizontalTaskbar(vertical));
    CHECK(!cat::IsMostlyOffMonitor(shown, monitor));
    CHECK(cat::IsMostlyOffMonitor(autoHidden, monitor));
}

using engine::Activity;
using engine::CatState;
using engine::Needs;

constexpr int kDayHour = 14;
constexpr int kNightHour = 2;

static engine::World MakeWorld(int hour = kDayHour, uint32_t idle = 0,
                               bool stayStill = false) {
    engine::World w = {};
    w.minX = 0;
    w.maxX = 1000;
    w.walkSpeed = 30;
    w.localHour = hour;
    w.userIdleSeconds = idle;
    w.stayStill = stayStill;
    w.scale = 1;
    w.idleNapSeconds = engine::kIdleNapSeconds;
    w.nightAware = true;
    w.chaseCursor = true;
    w.sniffCursor = true;
    w.activityLevel = engine::ActivityLevel::Normal;
    return w;
}

static CatState CatWith(Needs needs, uint32_t seed = 1, double x = 500) {
    return engine::Initial(seed, x, 0, needs);
}

// Runs the engine for up to maxMs in 33 ms ticks, stopping early when stop()
// says so. Returns the final state.
template <typename Stop>
static CatState Run(CatState s, const engine::World& w, uint64_t startMs,
                    uint64_t maxMs, Stop stop, uint64_t* endMs = nullptr) {
    uint64_t now = startMs;
    while (now < startMs + maxMs && !stop(s)) {
        now += 33;
        s = engine::Step(s, now, 0.033, w);
    }
    if (endMs) {
        *endMs = now;
    }
    return s;
}

static void TestStartsSittingWithTailFlick() {
    CatState s = CatWith(engine::kStartingNeeds);
    CHECK(s.activity == Activity::Sit);
    CHECK(s.anim == sprites::kSitTail);
    CHECK(s.untilMs >= engine::kSitMinMs && s.untilMs <= engine::kSitMaxMs);

    const cat::AnimInfo& flick = sprites::kAnims[sprites::kSitTail];
    uint64_t afterFlick = (uint64_t)flick.frameMs * flick.frameCount;
    CatState next = engine::Step(s, afterFlick, 0.03, MakeWorld());
    CHECK(next.activity == Activity::Sit && next.anim == sprites::kSit);
    CHECK(next.untilMs == s.untilMs);
}

static void TestNeedsDrift() {
    Needs n = {50, 50, 50};
    Needs walked = engine::DriftNeeds(n, Activity::Walk, 10, false);
    CHECK(walked.energy < 50 && walked.boredom < 50);
    Needs sat = engine::DriftNeeds(n, Activity::Sit, 10, false);
    CHECK(sat.boredom > 50);
    Needs slept = engine::DriftNeeds(n, Activity::Sleep, 10, false);
    CHECK(slept.energy > 50);
    CHECK(n.energy == 50);  // input untouched

    Needs nightWalk = engine::DriftNeeds(n, Activity::Walk, 10, true);
    CHECK(fabs((50 - nightWalk.energy) - 2 * (50 - walked.energy)) < 1e-9);

    Needs clamped = engine::DriftNeeds({99, 1, 100}, Activity::Sleep, 100, false);
    CHECK(clamped.energy == engine::kNeedMax);
    clamped = engine::DriftNeeds({1, 1, 1}, Activity::Trot, 100, false);
    CHECK(clamped.energy == 0 && clamped.boredom == 0);
}

static void TestNightIsHoursElevenToSeven() {
    CHECK(engine::IsNight(23) && engine::IsNight(0) && engine::IsNight(6));
    CHECK(!engine::IsNight(7) && !engine::IsNight(14) && !engine::IsNight(22));
}

static void TestExhaustedCatAlwaysNaps() {
    for (uint32_t seed = 1; seed <= 50; seed++) {
        CatState s = CatWith({10, 90, 50}, seed);
        s = engine::Step(s, s.untilMs, 0.03, MakeWorld());
        CHECK(s.activity == Activity::LieDown);
    }
}

// Kneading before a nap counts as choosing to nap.
static bool IsNapping(const CatState& s) {
    return s.activity == Activity::LieDown ||
           (s.activity == Activity::Knead && s.napAfterKnead);
}

static int CountNextActivity(Needs needs, Activity wanted, int hour = kDayHour) {
    int count = 0;
    for (uint32_t seed = 1; seed <= 400; seed++) {
        CatState s = CatWith(needs, seed);
        s = engine::Step(s, s.untilMs, 0.0, MakeWorld(hour));
        count += wanted == Activity::LieDown ? IsNapping(s) : s.activity == wanted;
    }
    return count;
}

static void TestBoredCatMovesMore() {
    int boredWalks = CountNextActivity({80, 90, 50}, Activity::Walk) +
                     CountNextActivity({80, 90, 50}, Activity::Trot);
    int calmWalks = CountNextActivity({80, 5, 50}, Activity::Walk) +
                    CountNextActivity({80, 5, 50}, Activity::Trot);
    CHECK(boredWalks > calmWalks * 2);
    CHECK(CountNextActivity({80, 5, 50}, Activity::Trot) == 0);  // no zoomies when calm
    CHECK(CountNextActivity({80, 95, 50}, Activity::Trot) > 0);
}

static void TestTiredCatNapsMoreAtNight() {
    int day = CountNextActivity({25, 20, 50}, Activity::LieDown, kDayHour);
    int night = CountNextActivity({25, 20, 50}, Activity::LieDown, kNightHour);
    CHECK(day > 0);
    CHECK(night > day);
    CHECK(CountNextActivity({80, 20, 50}, Activity::LieDown) == 0);  // rested cats don't nap
}

static void TestWalkStaysInBoundsAndArrives() {
    engine::World w = MakeWorld();
    for (uint32_t seed = 1; seed <= 100; seed++) {
        CatState s = CatWith({80, 50, 50}, seed, seed % 2 ? 5.0 : 995.0);
        s = engine::StartWalk(s, w, 0, seed % 3 == 0);
        CHECK(s.targetX >= w.minX && s.targetX <= w.maxX);
        // Near an edge it heads back into the room.
        CHECK(fabs(s.targetX - s.x) >= w.walkSpeed * engine::kMinStrollSeconds - 1e-6);
        CHECK(s.dir == (s.targetX >= s.x ? 1 : -1));

        double target = s.targetX;
        s = Run(s, w, 0, 60000, [](const CatState& c) {
            return c.activity != Activity::Walk && c.activity != Activity::Trot;
        });
        CHECK(s.activity != Activity::Walk || s.targetX != target);
        CHECK(s.x >= w.minX && s.x <= w.maxX);
    }
}

static void TestTrotIsFasterThanWalk() {
    engine::World w = MakeWorld();
    CatState walk = engine::StartWalk(CatWith({80, 50, 50}, 9, 100), w, 0, false);
    CatState trot = engine::StartWalk(CatWith({80, 50, 50}, 9, 100), w, 0, true);
    // Both stand up first, then go.
    CatState walked = engine::Step(walk, walk.startMs + 33, 1.0, w);
    CatState trotted = engine::Step(trot, trot.startMs + 33, 1.0, w);
    CHECK(fabs(trotted.x - trot.x) > fabs(walked.x - walk.x) * 2);
    CHECK(trot.playbackPercent > 100);
}

static void TestNapRestoresEnergyThenWakes() {
    engine::World w = MakeWorld();
    CatState s = engine::StartLieDown(CatWith({30, 20, 50}), 0, false);
    const cat::AnimInfo& wake = sprites::kAnims[sprites::kWake];
    // Lying down plays the wake-up frames backwards.
    CHECK(engine::CurrentFrame(s, 0) == wake.firstFrame + wake.frameCount - 1);

    uint64_t now = 0;
    s = Run(s, w, 0, 10000, [](const CatState& c) { return c.activity == Activity::Sleep; }, &now);
    CHECK(s.activity == Activity::Sleep);
    s = Run(s, w, now, engine::kSleepMaxMs + 1000,
            [](const CatState& c) { return c.activity != Activity::Sleep; }, &now);
    CHECK(s.activity == Activity::WakeUp);
    CHECK(s.needs.energy > 70);
    CHECK(engine::CurrentFrame(s, s.startMs) == wake.firstFrame);
    s = Run(s, w, now, 5000, [](const CatState& c) { return c.activity == Activity::Sit; });
    CHECK(s.activity == Activity::Sit);
}

static void TestSleepsWhileUserAwayAndGreetsOnReturn() {
    engine::World away = MakeWorld(kDayHour, engine::kIdleNapSeconds);
    CatState s = engine::StartWalk(CatWith({90, 50, 50}), away, 0, false);
    s = engine::Step(s, 33, 0.033, away);
    CHECK(s.activity == Activity::LieDown && s.napForIdle);

    uint64_t now = 0;
    s = Run(s, away, 33, engine::kSleepMaxMs * 2,
            [](const CatState& c) { return c.activity == Activity::WakeUp; }, &now);
    CHECK(s.activity == Activity::Sleep);  // full energy, still asleep: you're away

    s = engine::Step(s, now + 33, 0.033, MakeWorld());
    CHECK(s.activity == Activity::WakeUp && !s.napForIdle);
}

static void TestStayStillNeverMoves() {
    engine::World w = MakeWorld(kDayHour, 0, true);
    CatState s = CatWith({80, 100, 50}, 3, 50);
    s = Run(s, w, 0, 600000, [](const CatState& c) {
        return c.activity == Activity::Walk || c.activity == Activity::Trot;
    });
    CHECK(s.activity != Activity::Walk && s.activity != Activity::Trot);
    CHECK(s.x == 50);
}

static void TestClampsToShrunkenTaskbar() {
    engine::World w = MakeWorld();
    w.maxX = 400;
    CatState s = engine::Step(CatWith({80, 50, 50}, 3, 900), 10, 0.03, w);
    CHECK(s.x == 400);
}

static void TestPetting() {
    CatState sleeping = engine::StartSleep(CatWith({30, 20, 80}), 0, false);
    CatState petted = engine::OnClick(sleeping, 10);
    CHECK(petted.activity == Activity::WakeUp);
    CHECK(petted.needs.affection == 80 - engine::kPetAffection);

    CatState walking = engine::StartWalk(CatWith({80, 50, 10}), MakeWorld(), 0, false);
    CatState meowed = engine::OnClick(walking, 10);
    CHECK(meowed.activity == Activity::Meow);
    CHECK(meowed.needs.affection == 0);
    meowed = Run(meowed, MakeWorld(), 10, 2000,
                 [](const CatState& c) { return c.activity != Activity::Meow; });
    CHECK(meowed.activity == Activity::Sit);
}

static void TestLongDayStaysSane() {
    // Eight simulated hours: the cat should do a bit of everything and its
    // needs must stay in range.
    engine::World w = MakeWorld();
    CatState s = CatWith(engine::kStartingNeeds, 1234);
    bool did[(int)Activity::ScratchUp + 1] = {};  // ScratchUp is the last activity
    uint64_t now = 0;
    for (int i = 0; i < 8 * 3600 * 10; i++) {
        now += 100;
        s = engine::Step(s, now, 0.1, w);
        did[(int)s.activity] = true;
        CHECK(s.needs.energy >= 0 && s.needs.energy <= engine::kNeedMax);
        if (g_failures) {
            return;
        }
    }
    // With no mouse around, every self-driven activity should show up.
    for (Activity a : {Activity::Walk, Activity::Trot, Activity::Sit, Activity::Loaf,
                       Activity::LieDown, Activity::Sleep, Activity::WakeUp}) {
        CHECK(did[(int)a]);
    }
}

static engine::World CursorWorld(double cursorX, double speed, bool hovered = false) {
    engine::World w = MakeWorld();
    w.cursorOnTaskbar = true;
    w.cursorX = cursorX;
    w.cursorSpeed = speed;
    w.hovered = hovered;
    return w;
}

template <typename Done>
static CatState RunUntil(CatState s, const engine::World& w, uint64_t* now,
                         uint64_t maxMs, Done done) {
    return Run(s, w, *now, maxMs, done, now);
}

static void TestComposeCanvas() {
    static uint32_t catFrame[kPixels];
    static uint32_t effect[kPixels];
    static uint32_t canvas[cat::kCanvasWidth * cat::kCanvasHeight];
    catFrame[0] = 0xFF0000FF;  // top-left of the cat
    effect[0] = 0xFFFF0000;    // opaque effect pixel
    effect[1] = 0x80000000;    // half-transparent black
    int catRow = cat::kEffectHeadroom * cat::kCanvasWidth;

    cat::ComposeCanvas(catFrame, false, nullptr, 0, 0, nullptr, 0, 0, canvas);
    CHECK(canvas[catRow] == 0xFF0000FF);
    CHECK(canvas[0] == 0);  // headroom stays empty

    cat::ComposeCanvas(catFrame, true, nullptr, 0, 0, nullptr, 0, 0, canvas);
    CHECK(canvas[catRow + cat::kSpriteSize - 1] == 0xFF0000FF);  // mirrored

    cat::ComposeCanvas(catFrame, false, nullptr, 0, 0, effect, 0, cat::kEffectHeadroom, canvas);
    CHECK(canvas[catRow] == 0xFFFF0000);      // effect drawn over the cat
    CHECK(canvas[catRow + 1] == 0x80000000);  // over transparent
    cat::ComposeCanvas(catFrame, false, nullptr, 0, 0, effect, -1, cat::kEffectHeadroom, canvas);
    CHECK(canvas[catRow] == cat::BlendOver(0x80000000, 0xFF0000FF));
    cat::ComposeCanvas(catFrame, false, nullptr, 0, 0, effect, 500, 500, canvas);  // clipped
    CHECK(canvas[catRow] == 0xFF0000FF);
}

static void TestHoverPurrsWithHearts() {
    CatState s = CatWith({80, 30, 60});
    s = engine::Step(s, 100, 0.03, CursorWorld(516, 0, true));
    CHECK(s.activity == Activity::Purr && s.effect == engine::Effect::Hearts);
    engine::EffectDraw heart = engine::CurrentEffect(s, 200);
    CHECK(heart.frame >= sprites::kAnims[sprites::kHeart].firstFrame);
    CHECK(engine::CurrentEffect(CatWith({80, 30, 60}), 0).frame == -1);

    // Keeps purring while hovered, then a little longer.
    CatState still = engine::Step(s, 100 + engine::kPurrMinMs * 4, 1.0,
                                  CursorWorld(516, 0, true));
    CHECK(still.activity == Activity::Purr);
    CHECK(still.needs.affection < s.needs.affection);
    CatState left = engine::Step(s, 100 + engine::kPurrMinMs / 2, 0.03, MakeWorld());
    CHECK(left.activity == Activity::Purr);
    left = engine::Step(left, 100 + engine::kPurrMinMs + 1, 0.03, MakeWorld());
    CHECK(left.activity == Activity::Sit && left.effect == engine::Effect::None);

    CatState sleeping = engine::StartSleep(CatWith({30, 20, 60}), 0, false);
    CHECK(engine::Step(sleeping, 10, 0.03, CursorWorld(516, 0, true)).activity ==
          Activity::Sleep);  // hovering doesn't wake it
}

static void TestLooksAtNearbyCursor() {
    CatState s = CatWith({80, 30, 50}, 1, 500);  // facing right
    s = engine::Step(s, 100, 0.03, CursorWorld(440, 0));
    CHECK(s.dir == 1);  // not at once, a cursor just passing isn't worth it
    s = engine::Step(s, 100 + engine::kLookTurnMs, 0.03, CursorWorld(440, 0));
    CHECK(s.dir == -1);
    s = engine::Step(s, 2000, 0.03, CursorWorld(600, 0));
    s = engine::Step(s, 2000 + engine::kLookTurnMs, 0.03, CursorWorld(600, 0));
    CHECK(s.dir == 1);
    s = engine::Step(s, 4000, 0.03, CursorWorld(5, 0));  // too far to notice
    s = engine::Step(s, 4000 + engine::kLookTurnMs, 0.03, CursorWorld(5, 0));
    CHECK(s.dir == 1);
}

// Runs the engine with the cursor swinging back and forth around centre,
// one swing every swingMs, until stop() says so.
template <typename Stop>
static CatState Wiggle(CatState s, engine::World w, double centre, double amplitude,
                       uint64_t swingMs, uint64_t* now, uint64_t maxMs, Stop stop,
                       double tickSeconds = 0.033) {
    uint64_t start = *now;
    uint64_t stepMs = (uint64_t)(tickSeconds * 1000);
    while (*now < start + maxMs && !stop(s)) {
        *now += stepMs;
        double phase = (double)((*now - start) % (2 * swingMs)) / swingMs;  // 0..2
        double tri = phase < 1 ? phase : 2 - phase;                       // 0..1..0
        w.cursorX = centre - amplitude + 2 * amplitude * tri;
        s = engine::Step(s, *now, tickSeconds, w);
    }
    return s;
}

static void TestWigglingCursorMeansPlaytime() {
    engine::World w = CursorWorld(650, 0);
    CatState s = CatWith({80, 30, 50}, 1, 500);
    uint64_t now = 0;
    // Far off, it trots closer first.
    s = Wiggle(s, w, 650, 40, 300, &now, 10000,
               [](const CatState& c) { return c.activity == Activity::Trot; });
    CHECK(s.activity == Activity::Trot && s.chasingCursor);
    s = Wiggle(s, w, 650, 40, 300, &now, 10000,
               [](const CatState& c) { return c.activity == Activity::Crouch; });
    CHECK(s.activity == Activity::Crouch);
    CHECK(s.dir == 1);
    CHECK(650 - (s.x + cat::kSpriteSize / 2.0) < cat::kSpriteSize * engine::kChaseWidths + 1);
    s = Wiggle(s, w, 650, 40, 300, &now, 5000,
               [](const CatState& c) { return c.activity == Activity::Pounce; });
    CHECK(s.activity == Activity::Pounce);
    double highest = 0;
    s = Wiggle(s, w, 650, 40, 300, &now, 5000, [&highest](const CatState& c) {
        highest = c.lift > highest ? c.lift : highest;
        return c.activity != Activity::Pounce;
    });
    CHECK(highest > 5);
    CHECK(s.activity == Activity::Land && s.lift == 0);
    CHECK(fabs(s.x - s.targetX) < 1e-9);
    // Keep playing and it goes again, not only once.
    s = Wiggle(s, w, s.x + 16 + 60, 40, 300, &now, 15000,
               [](const CatState& c) { return c.activity == Activity::Crouch; });
    CHECK(s.activity == Activity::Crouch);

    // Follows the cursor when it moves away while playing.
    CatState f = CatWith({80, 30, 50}, 2, 500);
    uint64_t t = 0;
    f = Wiggle(f, w, 700, 40, 300, &t, 10000,
               [](const CatState& c) { return c.activity == Activity::Trot; });
    CHECK(f.activity == Activity::Trot && f.targetX > 560);
    double was = f.x;
    f = Wiggle(f, w, was - 130, 40, 300, &t, 3000,
               [](const CatState& c) { return c.dir == -1 && c.chasingCursor; });
    CHECK(f.dir == -1 && f.chasingCursor && f.targetX < was);  // turned round after it
}

static void TestPassingCursorIsNotPlay() {
    auto playing = [](const CatState& c) {
        return c.activity == Activity::Crouch || c.chasingCursor;
    };
    // Straight past at speed, on the way to a taskbar button, and back.
    for (uint32_t seed = 1; seed <= 10; seed++) {
        engine::World w = CursorWorld(0, 2000);
        CatState s = CatWith({80, 30, 50}, seed, 500);
        uint64_t now = 0;
        bool played = false;
        for (int trip = 0; trip < 2; trip++) {
            for (int i = 0; i < 30; i++) {
                now += 33;
                w.cursorX = trip == 0 ? 300 + i * 20 : 900 - i * 20;
                s = engine::Step(s, now, 0.033, w);
                played = played || playing(s);
            }
            for (int i = 0; i < 60; i++) {  // rests on the button a bit
                now += 33;
                w.cursorSpeed = 0;
                s = engine::Step(s, now, 0.033, w);
                played = played || playing(s);
            }
        }
        CHECK(!played);
    }
    // Tiny fiddling next to it isn't play either.
    CatState s = CatWith({80, 30, 50}, 1, 500);
    uint64_t now = 0;
    s = Wiggle(s, CursorWorld(580, 0), 580, 3, 200, &now, 6000, playing);
    CHECK(!playing(s));
    // Too tired, or chasing switched off, or stay still: no play.
    now = 0;
    CHECK(!playing(Wiggle(CatWith({20, 30, 50}, 1, 500), CursorWorld(580, 0), 580, 40, 300,
                          &now, 6000, playing)));
    engine::World off = CursorWorld(580, 0);
    off.chaseCursor = false;
    now = 0;
    CHECK(!playing(Wiggle(CatWith({80, 30, 50}, 1, 500), off, 580, 40, 300, &now, 6000, playing)));
}

// Petting and the tail: it doesn't keep turning towards the cursor.
static void TestHoldsStillUnderTheCursor() {
    CatState s = CatWith({80, 30, 60}, 1, 500);
    int dir = s.dir;
    uint64_t now = 0;
    // Back and forth over the cat itself (hovered): never turns.
    bool turned = false;
    s = Wiggle(s, CursorWorld(516, 0, true), 516, 14, 400, &now, 6000,
               [&](const CatState& c) {
                   turned = turned || c.dir != dir;
                   return false;
               });
    CHECK(!turned);
    // Clicking the tail a few times doesn't turn it round either.
    engine::World w = CursorWorld(503, 0, true);
    CatState t = CatWith({80, 30, 60}, 1, 500);
    int before = t.dir;
    for (int i = 0; i < 5; i++) {
        t = engine::OnClickZone(t, w, engine::Zone::Tail, 1000 + i * 400);
        CHECK(t.dir == before);
    }
}

static void TestPounceReachIsLimited() {
    CatState s = engine::StartPounce(CatWith({80, 30, 50}, 1, 100), CursorWorld(950, 2000), 0);
    CHECK(s.targetX == 100 + cat::kSpriteSize * engine::kMaxPounceWidths);
}

static void TestDoubleClickBellyRoll() {
    engine::World w = MakeWorld();
    CatState s = engine::OnDoubleClick(CatWith({80, 30, 50}), 0);
    CHECK(s.activity == Activity::RollOver);
    uint64_t now = 0;
    s = RunUntil(s, w, &now, 2000, [](const CatState& c) { return c.activity == Activity::BellyUp; });
    CHECK(s.activity == Activity::BellyUp);
    s = RunUntil(s, w, &now, 10000, [](const CatState& c) { return c.activity == Activity::RollBack; });
    CHECK(s.activity == Activity::RollBack && s.reverse);
    s = RunUntil(s, w, &now, 2000, [](const CatState& c) { return c.activity == Activity::Sit; });
    CHECK(s.activity == Activity::Sit);

    CatState sleeping = engine::StartSleep(CatWith({30, 20, 50}), 0, false);
    CHECK(engine::OnDoubleClick(sleeping, 10).activity == Activity::Sleep);
}

static void TestPickUpCarryDropLand() {
    engine::World w = MakeWorld();
    CatState s = engine::OnPickUp(engine::StartSleep(CatWith({30, 20, 50}), 0, false), 0);
    CHECK(s.activity == Activity::Held && s.anim == sprites::kDangle);
    s = engine::OnHeldMove(s, 1500, 200, 2000);  // past the taskbar's end, in the air
    s = engine::Step(s, 50, 0.033, w);
    CHECK(s.x == 1500 && s.lift == 200);  // held cats aren't clamped

    s = engine::OnDrop(s, w, 100);
    CHECK(s.activity == Activity::Fall && s.x == w.maxX);
    uint64_t now = 100;
    s = RunUntil(s, w, &now, 5000, [](const CatState& c) { return c.activity != Activity::Fall; });
    CHECK(s.activity == Activity::Land && s.lift == 0);
    s = RunUntil(s, w, &now, 2000, [](const CatState& c) { return c.activity != Activity::Land; });
    CHECK(s.activity == Activity::Sit);

    CatState onFloor = engine::OnDrop(engine::OnPickUp(CatWith({80, 30, 50}), 0), w, 10);
    CHECK(onFloor.activity == Activity::Land);  // dropped without being lifted
    CHECK(engine::OnHeldMove(CatWith({80, 30, 50}), 9, 9, 0).x == 500);  // not held: ignored
}

static void TestMenuCommands() {
    engine::World w = MakeWorld();
    CatState awake = CatWith({50, 30, 90});
    CatState asleep = engine::StartSleep(CatWith({30, 20, 90}), 0, false);

    CatState petted = engine::OnMenu(awake, engine::MenuCommand::Pet, w, 0);
    CHECK(petted.activity == Activity::Purr && petted.untilMs == engine::kPetPurrMs);
    CHECK(engine::OnMenu(asleep, engine::MenuCommand::Pet, w, 0).activity == Activity::WakeUp);

    CatState fed = engine::OnMenu(awake, engine::MenuCommand::Treat, w, 0);
    CHECK(fed.activity == Activity::Eat && fed.toy.kind == engine::ToyKind::Bowl);
    CHECK(fed.needs.energy == 50 + engine::kTreatEnergy);
    CHECK(fed.needs.affection == 90 - engine::kTreatAffection);

    CHECK(engine::OnMenu(awake, engine::MenuCommand::Nap, w, 0).activity == Activity::LieDown);
    CHECK(engine::OnMenu(asleep, engine::MenuCommand::Nap, w, 0).activity == Activity::Sleep);
    CHECK(engine::OnMenu(asleep, engine::MenuCommand::Wake, w, 0).activity == Activity::WakeUp);
    CHECK(engine::OnMenu(awake, engine::MenuCommand::Wake, w, 0).activity == Activity::Sit);

    CatState moved = engine::OnMenu(CatWith({80, 30, 50}, 1, 100), engine::MenuCommand::MoveOver, w, 0);
    CHECK(moved.activity == Activity::Walk);
    CHECK(moved.targetX == 100 + cat::kSpriteSize * engine::kMoveOverWidths);
    moved = engine::OnMenu(CatWith({80, 30, 50}, 1, 990), engine::MenuCommand::MoveOver, w, 0);
    CHECK(moved.targetX < 990);  // no room on the right: goes left
}

static void TestClingyCatSeeksCursor() {
    int seeks = 0;
    for (uint32_t seed = 1; seed <= 200; seed++) {
        CatState s = CatWith({80, 5, 95}, seed, 100);
        s = engine::Step(s, s.untilMs, 0.0, CursorWorld(900, 0));
        seeks += s.activity == Activity::Walk && s.targetX == 900 - cat::kSpriteSize / 2.0;
    }
    CHECK(seeks > 20);
}

static void TestWindowOpenedAlertsOrStartles() {
    engine::World w = MakeWorld();
    int alerts = 0, startles = 0;
    for (uint32_t seed = 1; seed <= 200; seed++) {
        CatState s = engine::ReactToNewWindow(CatWith({80, 30, 50}, seed), 100);
        CHECK(s.effect == engine::Effect::Alert);
        alerts += s.activity == Activity::Alert;
        startles += s.activity == Activity::Startle;
    }
    CHECK(alerts + startles == 200);
    CHECK(startles > 20 && startles < 100);  // roughly kStartleChancePercent

    CatState alert = CatWith({80, 30, 50});
    for (uint32_t seed = 1; alert.activity != Activity::Alert; seed++) {
        alert = engine::ReactToNewWindow(CatWith({80, 30, 50}, seed), 100);
    }
    engine::EffectDraw mark = engine::CurrentEffect(alert, 150);
    CHECK(mark.frame >= sprites::kAnims[sprites::kAlert].firstFrame);
    alert = engine::Step(alert, 100 + engine::kAlertMs, 0.03, w);
    CHECK(alert.activity == Activity::Sit);

    // Cooldown and sleeping cats.
    CHECK(engine::ReactToNewWindow(alert, 200).activity == Activity::Sit);
    CatState sleeping = engine::StartSleep(CatWith({30, 20, 50}), 0, false);
    CHECK(engine::ReactToNewWindow(sleeping, 100).activity == Activity::Sleep);
}

static void TestStartleHopsAndLands() {
    CatState s = CatWith({80, 30, 50});
    for (uint32_t seed = 1; s.activity != Activity::Startle; seed++) {
        s = engine::ReactToNewWindow(CatWith({80, 30, 50}, seed), 0);
    }
    double highest = 0;
    uint64_t now = 0;
    s = RunUntil(s, MakeWorld(), &now, 3000, [&highest](const CatState& c) {
        highest = c.lift > highest ? c.lift : highest;
        return c.activity != Activity::Startle;
    });
    CHECK(highest > 3);
    CHECK(s.activity == Activity::Land && s.lift == 0 && s.x == 500);
}

static void TestFlashingButtonSendsCatOver() {
    engine::World w = MakeWorld();
    CatState s = engine::OnAttentionRequest(CatWith({80, 30, 50}, 1, 100), w, 0, 484);
    CHECK(s.activity == Activity::Trot && s.targetX == 484);
    CHECK(s.effect == engine::Effect::Alert);
    s = Run(s, w, 0, 30000, [](const CatState& c) { return c.activity != Activity::Trot; });
    CHECK(s.x == 484);

    engine::World still = MakeWorld(kDayHour, 0, true);
    CHECK(engine::OnAttentionRequest(CatWith({80, 30, 50}), still, 0, 100).activity ==
          Activity::Sit);
}

static void TestGreetsYouAfterIdleNap() {
    engine::World away = MakeWorld(kDayHour, engine::kIdleNapSeconds);
    CatState s = CatWith({90, 30, 50});
    uint64_t now = 0;
    s = RunUntil(s, away, &now, 10000, [](const CatState& c) { return c.activity == Activity::Sleep; });
    CHECK(s.activity == Activity::Sleep && s.napForIdle);
    s = engine::Step(s, now + 33, 0.033, MakeWorld());
    CHECK(s.activity == Activity::WakeUp && s.greetPending);
    now += 33;
    s = RunUntil(s, MakeWorld(), &now, 5000, [](const CatState& c) { return c.activity == Activity::Meow; });
    CHECK(s.activity == Activity::Meow && !s.greetPending);
}

static void TestUnlockSaysHello() {
    CatState awake = engine::GreetUser(CatWith({80, 30, 50}), 0);
    CHECK(awake.activity == Activity::Meow);
    CatState asleep = engine::GreetUser(
        engine::StartSleep(CatWith({30, 20, 50}), 0, false), 0);
    CHECK(asleep.activity == Activity::WakeUp && asleep.greetPending);
    CatState held = engine::GreetUser(engine::OnPickUp(CatWith({80, 30, 50}), 0), 0);
    CHECK(held.activity == Activity::Held);
    // A cat startled mid-walk sits down first, then does its little jump.
    {
        engine::World w = MakeWorld();
        CatState c = engine::StartWalkTo(CatWith({80, 30, 50}), w, 0, 900, false);
        c = engine::StartStartle(c, 100);
        CHECK(c.startMs > 100);
        CatState next = engine::Step(c, 133, 0.033, w);
        CHECK(next.activity == Activity::Startle);
        bool jumped = false;
        uint64_t t = 133;
        while (next.activity == Activity::Startle && t < 5000) {
            t += 33;
            next = engine::Step(next, t, 0.033, w);
            jumped |= next.lift > 0;
        }
        CHECK(jumped);
    }
    // Booping noses with a hedgehog: prickly! A little jump back, no hearts.
    for (int other : {0, 7}) {
        engine::World w = MakeWorld();
        w.meetFriends = true;
        w.friendCount = 1;
        w.friends[0] = {};
        w.friends[0].x = 500 + engine::CatWidth(w) * 0.8;
        w.friends[0].species = other;
        w.friends[0].sitting = true;
        CatState b = engine::GreetFriend(engine::StartSit(CatWith({80, 30, 50}), 0), w, w.friends[0], 10, true);
        CHECK(b.activity == Activity::Greet);
        b = engine::Step(b, b.untilMs + 1, 0.033, w);
        CHECK(other == 7 ? b.activity == Activity::Startle && b.effect == engine::Effect::Alert
                         : b.activity == Activity::Sit && b.effect == engine::Effect::Hearts);
    }
    // A hedgehog rolls up into a ball when something gives it a fright,
    // and unrolls after a bit.
    {
        engine::World w = MakeWorld();
        CatState h = CatWith({80, 30, 50});
        h.species = 7;
        h = engine::StartStartle(engine::StartSit(h, 0), 100);
        CHECK(h.activity == Activity::Startle && h.anim == sprites::kSleep);
        CHECK(wcscmp(engine::MoodName(h), L"rolled into a ball") == 0);
        h = engine::Step(h, 1000, 0.033, w);
        CHECK(h.activity == Activity::Startle && h.lift == 0);
        h = Run(h, w, 1000, 5000, [](const CatState& c) { return c.activity != Activity::Startle; });
        CHECK(h.activity == Activity::Sit);
    }
    // A fox pounces high, the mouse jump.
    {
        engine::World w = MakeWorld();
        double peak[2] = {0, 0};
        for (int i = 0; i < 2; i++) {
            CatState c = CatWith({80, 30, 50});
            c.species = i == 0 ? 0 : 2;
            c = engine::Enter(c, Activity::Pounce, sprites::kPounce, false, 0);
            c.fromX = c.x;
            c.targetX = c.x + 40;
            for (uint64_t t = 0; t < 400; t += 10) {
                CatState p = engine::StepPounce(c, t, w);
                peak[i] = std::max(peak[i], p.lift);
            }
        }
        CHECK(peak[1] > peak[0] * 1.5);
    }
    // A red panda doesn't jump, it stands up tall with its paws spread to
    // look big, then sits back down.
    {
        engine::World w = MakeWorld();
        CatState p = CatWith({80, 30, 50});
        p.species = 5;
        p = engine::StartStartle(engine::StartSit(p, 0), 100);
        CHECK(p.activity == Activity::Startle && p.anim == sprites::kRear);
        CHECK(wcscmp(engine::MoodName(p), L"looking big") == 0);
        p = engine::Step(p, 900, 0.033, w);
        CHECK(p.activity == Activity::Startle && p.lift == 0);
        p = Run(p, w, 900, 5000, [](const CatState& c) { return c.activity != Activity::Startle; });
        CHECK(p.activity == Activity::Sit);
    }
    // Bunnies, raccoons, red pandas and ferrets stand up on their hind legs
    // to look round, cats and dogs just sit up.
    for (int species = 0; species < 8; species++) {
        CatState c = CatWith({80, 30, 50});
        c.species = species;
        c.me.boldness = 0.0;
        bool up = engine::StandsUpToLook(species);
        int looked = 0;
        for (uint32_t seed = 1; seed < 400; seed++) {
            c.rng = seed;
            c.reactCooldownUntilMs = 0;
            CatState r = engine::ReactToNewWindow(engine::StartSit(c, 0), 10);
            if (r.activity == Activity::Alert) {
                CHECK(r.anim == (up ? sprites::kLookout : sprites::kSit));
                looked++;
            }
        }
        CHECK(looked > 0);
        CHECK(up == (species == 3 || species == 4 || species == 5 || species == 6));
    }
    {
        engine::World w = MakeWorld();
        int lookouts = 0;
        for (uint32_t seed = 1; seed < 600; seed++) {
            CatState b = CatWith({20, 20, 50});
            b.species = 3;
            b.rng = seed;
            b = engine::ChooseNext(b, w, 10);
            if (b.anim == sprites::kLookout) {
                lookouts++;
                CHECK(b.activity == Activity::Alert && b.untilMs >= 1510 && b.untilMs <= 3510);
                CHECK(wcscmp(engine::MoodName(b), L"on the lookout") == 0);
                // Looks one way, then over its shoulder, without getting up.
                CatState later = engine::Step(b, b.startMs + engine::kLookoutTurnMs + 50, 0.033, w);
                CHECK(later.dir == -b.dir && later.anim == sprites::kLookout);
                CatState done = engine::Step(later, b.untilMs + 1, 0.033, w);
                CHECK(done.leadCount == 0 || done.leadAnims[0] != sprites::kRise);
            }
        }
        CHECK(lookouts > 0);
    }
    // A dog doesn't knead, it turns round a few times and then lies down.
    {
        engine::World w = MakeWorld();
        CatState d = CatWith({20, 20, 50});
        d.species = 1;
        d = engine::StartMakeBed(engine::StartSit(d, 0), 10);
        CHECK(d.activity == Activity::ChaseTail && d.napAfterKnead);
        CHECK(wcscmp(engine::MoodName(d), L"making the bed") == 0);
        int turns = 0, lastDir = d.dir;
        uint64_t t = 10;
        while (d.activity == Activity::ChaseTail && t < 5000) {
            t += 33;
            d = engine::Step(d, t, 0.033, w);
            turns += d.dir != lastDir;
            lastDir = d.dir;
        }
        CHECK(turns >= 2 && turns <= 8);
        CHECK(d.activity == Activity::LieDown && !d.napAfterKnead);
        CatState c = engine::StartMakeBed(engine::StartSit(CatWith({20, 20, 50}), 0), 10);
        CHECK(c.activity == Activity::Knead);
        // A plain tail chase never ends in a nap.
        CatState silly = engine::StartChaseTail(d, 6000);
        CHECK(!silly.napAfterKnead);
    }
    // The bunny flop: straight over onto its side, with hearts, then sleep.
    {
        engine::World w = MakeWorld();
        bool flopped = false;
        for (uint32_t seed = 1; seed < 200 && !flopped; seed++) {
            CatState b = CatWith({20, 20, 50});
            b.species = 3;
            b.rng = seed;
            b = engine::StartLieDown(engine::StartSit(b, 0), 10, false);
            if (b.sleepPose != engine::kOnItsSide) {
                continue;
            }
            flopped = true;
            CHECK(b.anim == sprites::kSprawl && b.leadCount == 0 && b.effect == engine::Effect::Hearts);
            CHECK(wcscmp(engine::MoodName(b), L"flopped over") == 0);
            b = Run(b, w, 10, 3000, [](const CatState& c) { return c.activity == Activity::Sleep; });
            CHECK(b.activity == Activity::Sleep && b.anim == sprites::kSleepSide);
        }
        CHECK(flopped);
    }
    // Bunnies and ferrets hop for joy instead, awake or just woken.
    for (int species : {3, 6}) {
        CatState quiet = CatWith({80, 30, 50});
        quiet.species = species;
        quiet = engine::GreetUser(quiet, 0);
        CHECK(quiet.activity == Activity::ChaseTail && quiet.anim == sprites::kBinky);
        CatState woken = engine::StartSleep(CatWith({30, 20, 50}), 0, false);
        woken.species = species;
        woken = engine::GreetUser(woken, 0);
        woken = engine::FinishWaking(woken, 5000);
        CHECK(woken.activity == Activity::ChaseTail && !woken.greetPending);
    }
}

static void TestRoamRange() {
    using cat::RoamZone;
    cat::RoamRange whole = cat::ComputeRoamRange(1920, 32, RoamZone::Whole, 1607, 300, 50, 50);
    CHECK(whole.minX == 0 && whole.maxX == 1888);

    cat::RoamRange tray = cat::ComputeRoamRange(1920, 32, RoamZone::AvoidTray, 1607, 300, 0, 0);
    CHECK(tray.minX == 0 && tray.maxX == 1575);
    tray = cat::ComputeRoamRange(1920, 32, RoamZone::AvoidTray, 0, 300, 0, 0);  // tray unknown
    CHECK(tray.maxX == 1920 - 300 - 32);

    cat::RoamRange custom = cat::ComputeRoamRange(1920, 32, RoamZone::Custom, 1607, 300, 100, 400);
    CHECK(custom.minX == 100 && custom.maxX == 1920 - 400 - 32);
    custom = cat::ComputeRoamRange(1920, 32, RoamZone::Custom, 0, 300, 1500, 1500);
    CHECK(custom.maxX == custom.minX);  // margins overlap: pinned in place
}

static int CountRestful(engine::ActivityLevel level) {
    int restful = 0;
    for (uint32_t seed = 1; seed <= 400; seed++) {
        engine::World w = MakeWorld();
        w.activityLevel = level;
        CatState s = CatWith({30, 40, 50}, seed);
        s = engine::Step(s, s.untilMs, 0.0, w);
        restful += s.activity == Activity::Loaf || IsNapping(s);
    }
    return restful;
}

static void TestActivityLevel() {
    int lazyCount = CountRestful(engine::ActivityLevel::Lazy);
    int normalCount = CountRestful(engine::ActivityLevel::Normal);
    int hyperCount = CountRestful(engine::ActivityLevel::Hyper);
    CHECK(lazyCount > normalCount && normalCount > hyperCount);  // "hyper" is a Windows macro
}

static void TestSettingsSwitchesInTheWorld() {
    // Idle naps off.
    engine::World neverNap = MakeWorld(kDayHour, 100000);
    neverNap.idleNapSeconds = 0;
    CHECK(engine::Step(CatWith({90, 30, 50}), 10, 0.03, neverNap).activity == Activity::Sit);
    // Custom idle threshold.
    engine::World quickNap = MakeWorld(kDayHour, 61);
    quickNap.idleNapSeconds = 60;
    CHECK(engine::Step(CatWith({90, 30, 50}), 10, 0.03, quickNap).activity == Activity::LieDown);

    // Night ignored when not night-aware.
    engine::World night = MakeWorld(kNightHour);
    night.nightAware = false;
    CHECK(!engine::IsSleepyTime(night));
    CHECK(engine::IsSleepyTime(MakeWorld(kNightHour)));
    // Hedgehogs the other way round: dozy at midday, lively at night.
    CatState hog = CatWith({80, 30, 50});
    hog.species = 7;
    CHECK(engine::IsSleepyTimeFor(hog, MakeWorld(12)) && !engine::IsSleepyTimeFor(hog, MakeWorld(kNightHour)));
    CHECK(!engine::IsSleepyTimeFor(CatWith({80, 30, 50}), MakeWorld(12)));

}

static void TestMoodNames() {
    CHECK(wcscmp(engine::MoodName(CatWith({80, 30, 50})), L"content") == 0);
    CHECK(wcscmp(engine::MoodName(CatWith({20, 30, 50})), L"sleepy") == 0);
    CHECK(wcscmp(engine::MoodName(CatWith({80, 90, 50})), L"bored") == 0);
    CHECK(wcscmp(engine::MoodName(CatWith({80, 30, 95})), L"wants attention") == 0);
    CHECK(wcscmp(engine::MoodName(engine::StartSleep(CatWith({30, 30, 50}), 0, false)),
                 L"asleep") == 0);
    CHECK(wcscmp(engine::MoodName(engine::OnPickUp(CatWith({80, 30, 50}), 0)),
                 L"not amused") == 0);
}

static void TestRestoreNeeds() {
    Needs saved = {20, 90, 40};
    Needs soon = engine::RestoreNeeds(saved, 5);
    CHECK(soon.energy == 20 && soon.boredom == 90 && soon.affection == 40);

    Needs later = engine::RestoreNeeds(saved, 120);
    CHECK(later.energy == engine::kRestedEnergy);
    CHECK(later.boredom == 30);
    CHECK(later.affection == 40 + engine::kMissedYouMax);

    Needs junk = engine::RestoreNeeds({-50, 500, 99}, 1000);  // corrupt store
    CHECK(junk.energy == engine::kRestedEnergy && junk.boredom == 30);
    CHECK(junk.affection == engine::kNeedMax);
}

static bool InAnim(int frame, int anim) {
    const cat::AnimInfo& info = sprites::kAnims[anim];
    return frame >= info.firstFrame && frame < info.firstFrame + info.frameCount;
}

static void TestAnchorsAreOnTheHead() {
    for (int i = 0; i < sprites::kFrameCount; i++) {
        const cat::Anchor& a = sprites::kFrameAnchors[i];
        CHECK(a.x >= 0 && a.x < cat::kSpriteSize && a.y >= 0 && a.y < cat::kSpriteSize);
        if (InAnim(i, sprites::kButterfly) || InAnim(i, sprites::kYarn) ||
            InAnim(i, sprites::kGift) || InAnim(i, sprites::kNote) || InAnim(i, sprites::kFish) ||
            InAnim(i, sprites::kHatWitch) || InAnim(i, sprites::kHatSanta) ||
            InAnim(i, sprites::kHatParty) || InAnim(i, sprites::kBowl) ||
            InAnim(i, sprites::kCatnip) || InAnim(i, sprites::kSparkle) ||
            InAnim(i, sprites::kBox) || InAnim(i, sprites::kBoxFront) ||
            InAnim(i, sprites::kBed) || InAnim(i, sprites::kBedFront) ||
            InAnim(i, sprites::kCushion) || InAnim(i, sprites::kPost) ||
            InAnim(i, sprites::kGrass) || InAnim(i, sprites::kTank) ||
            InAnim(i, sprites::kTree) || InAnim(i, sprites::kLaser) ||
            InAnim(i, sprites::kFountain) || InAnim(i, sprites::kHeater) ||
            InAnim(i, sprites::kDisco) || InAnim(i, sprites::kRug) || InAnim(i, sprites::kLamp)) {
            continue;  // toys have no head
        }
        bool bellyUp = InAnim(i, sprites::kBelly) || (InAnim(i, sprites::kRoll) &&
                                                      i == sprites::kAnims[sprites::kRoll].firstFrame + 1);
        if (!IsAirborneFrame(i) || InAnim(i, sprites::kPounce) || InAnim(i, sprites::kDangle)) {
            CHECK(a.upright == !bellyUp);
        }
    }
}

static void TestWakeRoutine() {
    engine::World w = MakeWorld();
    int yawns = 0;
    for (uint32_t seed = 1; seed <= 60; seed++) {
        CatState s = engine::StartWakeUp(CatWith({90, 30, 50}, seed), 0);
        uint64_t now = 0;
        s = RunUntil(s, w, &now, 3000, [](const CatState& c) { return c.activity != Activity::WakeUp; });
        CHECK(s.activity == Activity::Stretch);
        s = RunUntil(s, w, &now, 3000, [](const CatState& c) { return c.activity != Activity::Stretch; });
        CHECK(s.activity == Activity::Yawn || s.activity == Activity::Sit);
        yawns += s.activity == Activity::Yawn;
        s = RunUntil(s, w, &now, 3000, [](const CatState& c) { return c.activity == Activity::Sit; });
        CHECK(s.activity == Activity::Sit);
    }
    CHECK(yawns > 10 && yawns < 50);
}

static void TestSleepShowsZzzAboveHead() {
    CatState s = engine::StartSleep(CatWith({30, 20, 50}), 0, false);
    CHECK(s.effect == engine::Effect::Zzz);
    engine::EffectDraw z = engine::CurrentEffect(s, 100);
    CHECK(InAnim(z.frame, sprites::kZzz));
    POINT head = engine::HeadOnCanvas(s, 100);
    CHECK(z.y < head.y);

    CatState woke = engine::OnClick(s, 200);
    CHECK(woke.effect == engine::Effect::None);
}

static void TestEffectsFollowTheHead() {
    CatState right = engine::StartPurr(CatWith({80, 30, 50}), 0, 1000);
    CatState left = right;
    left.dir = -1;
    engine::EffectDraw r = engine::CurrentEffect(right, 50);
    engine::EffectDraw l = engine::CurrentEffect(left, 50);
    CHECK(r.x > l.x);  // the head is on the right when facing right
    CHECK(r.y == l.y);
    // Hearts rise over time.
    CHECK(engine::CurrentEffect(right, 700).y < r.y);
}

static int CountChoice(Needs needs, Activity wanted, uint32_t seeds = 400) {
    int count = 0;
    for (uint32_t seed = 1; seed <= seeds; seed++) {
        CatState s = CatWith(needs, seed);
        s = engine::Step(s, s.untilMs, 0.0, MakeWorld());
        count += s.activity == wanted;
    }
    return count;
}

static void TestSelfCareHappens() {
    CHECK(CountChoice({80, 30, 50}, Activity::Groom) > 10);
    CHECK(CountChoice({80, 30, 50}, Activity::Scratch) > 3);

    engine::World w = MakeWorld();
    CatState groom = engine::StartGroom(CatWith({80, 30, 50}), 0);
    CHECK(groom.untilMs >= engine::kGroomMinMs && groom.untilMs <= engine::kGroomMaxMs);
    CatState after = engine::Step(groom, groom.untilMs, 0.0, w);
    CHECK(after.activity != Activity::Groom || after.startMs == groom.untilMs);

    // A wash starts with the paw, stays inside the groom row and isn't the
    // same every time: over a few washes the chest and the flank turn up.
    const cat::AnimInfo& row = sprites::kAnims[sprites::kGroom];
    bool chest = false, flank = false;
    for (uint64_t start = 1000; start < 41000; start += 1000) {
        CatState wash = engine::StartGroom(CatWith({80, 30, 50}), start);
        CHECK(engine::CurrentFrame(wash, wash.startMs) - row.firstFrame <= 1);
        for (uint64_t t = 0; t < engine::kGroomMaxMs; t += 50) {
            int f = engine::CurrentFrame(wash, wash.startMs + t) - row.firstFrame;
            CHECK(f >= 0 && f < row.frameCount);
            chest = chest || f == 4;
            flank = flank || f == 6;
        }
    }
    CHECK(chest && flank);
}

// Naps come in three looks, and each one gets in and out of it properly.
static void TestSleepPoses() {
    engine::World w = MakeWorld();
    int seen[3] = {};
    for (uint32_t seed = 1; seed <= 200; seed++) {
        CatState s = engine::StartLieDown(engine::StartSit(CatWith({30, 30, 50}, seed), 0), 10,
                                          false);
        seen[s.sleepPose]++;
        uint64_t now = 10;
        s = Run(s, w, now, 10000, [](const CatState& c) { return c.activity == Activity::Sleep; },
                &now);
        CHECK(s.activity == Activity::Sleep);
        int expected = s.sleepPose == engine::kOnItsSide ? sprites::kSleepSide
                       : s.sleepPose == engine::kDozing  ? sprites::kDoze
                                                         : sprites::kSleep;
        CHECK(s.anim == expected);
        if (s.sleepPose == engine::kOnItsSide) {
            CHECK(s.leadCount == 1 && s.leadAnims[0] == sprites::kSprawl);
            CatState up = engine::StartWakeUp(s, now + 100);
            CHECK(up.leadCount == 1 && up.leadAnims[0] == sprites::kSprawl);
        }
        if (s.sleepPose == engine::kDozing) {
            CHECK(engine::StartWakeUp(s, now + 100).anim == sprites::kBlink);
        }
        CatState away = engine::StartLieDown(CatWith({30, 30, 50}, seed), 0, true);
        CHECK(away.sleepPose != engine::kDozing);  // long sleeps aren't dozes
    }
    CHECK(seen[0] > 60 && seen[1] > 30 && seen[2] > 20);
}

// Leave the cursor resting on the taskbar near a pet: it comes over, sniffs
// it and, if it likes you, rubs against it purring.
static void TestSniffsRestingCursor() {
    engine::World w = MakeWorld();
    w.cursorOnTaskbar = true;
    w.loveEnabled = true;
    w.cursorX = 500 + engine::CatWidth(w) * 2.0;  // a bit to the right
    w.cursorSpeed = 0;
    CatState s = engine::StartSit(CatWith({80, 30, 50}), 0);
    s.untilMs = 600000;
    s.love = 60;
    uint64_t now = 0;
    bool sniffed = false, purred = false;
    for (int i = 0; i < 400 && !purred; i++) {
        now += 33;
        s = engine::Step(s, now, 0.033, w);
        if (s.activity == Activity::Sniff) {
            sniffed = true;
            CHECK(s.dir == 1);
            double nose = s.x + engine::CatWidth(w) / 2 + engine::CatWidth(w) * 0.42;
            CHECK(fabs(nose - w.cursorX) < 4.0);
        }
        purred = sniffed && s.activity == Activity::Purr;
    }
    CHECK(sniffed && purred);

    // A moving cursor, or one right on top of the pet, gets no sniff.
    w.cursorSpeed = 300;
    CatState busy = engine::StartSit(CatWith({80, 30, 50}), 0);
    busy.untilMs = 600000;
    now = 0;
    for (int i = 0; i < 200; i++) {
        now += 33;
        busy = engine::Step(busy, now, 0.033, w);
        CHECK(busy.activity != Activity::Sniff && !busy.sniffOnArrival);
    }
}

static void TestKneading() {
    engine::World w = MakeWorld();
    CatState bed = engine::StartKnead(CatWith({30, 30, 50}), 0, true);
    CHECK(bed.activity == Activity::Knead && bed.effect == engine::Effect::Hearts);
    CHECK(engine::Step(bed, bed.untilMs, 0.0, w).activity == Activity::LieDown);
    CatState happy = engine::StartKnead(CatWith({80, 30, 50}), 0, false);
    CHECK(engine::Step(happy, happy.untilMs, 0.0, w).activity == Activity::Sit);

    // Tired cats sometimes knead before napping.
    int kneads = 0;
    for (uint32_t seed = 1; seed <= 300; seed++) {
        CatState s = engine::StartNap(CatWith({20, 30, 50}, seed), 0);
        kneads += s.activity == Activity::Knead && s.napAfterKnead;
        CHECK(s.activity == Activity::Knead || s.activity == Activity::LieDown);
    }
    CHECK(kneads > 60 && kneads < 180);
}

static void TestChaseTail() {
    CHECK(CountChoice({80, 95, 50}, Activity::ChaseTail) > 5);
    CHECK(CountChoice({80, 30, 50}, Activity::ChaseTail) == 0);

    engine::World w = MakeWorld();
    CatState s = engine::StartChaseTail(CatWith({80, 95, 50}, 1, 300), 0);
    bool sawLeft = false, sawRight = false;
    uint64_t now = 0;
    s = RunUntil(s, w, &now, 10000, [&](const CatState& c) {
        sawLeft |= c.dir < 0;
        sawRight |= c.dir > 0;
        return c.activity != Activity::ChaseTail;
    });
    CHECK(sawLeft && sawRight);
    CHECK(s.activity == Activity::Sit && s.x == 300);
    CHECK(s.needs.boredom < 95);
}

static engine::World ToyWorld() {
    engine::World w = MakeWorld();
    w.toysEnabled = true;
    return w;
}

static void TestButterflyVisitsAndCrosses() {
    engine::World w = ToyWorld();
    CatState s = engine::SpawnButterfly(CatWith({80, 30, 50}), w, 0);
    CHECK(s.toy.kind == engine::ToyKind::Butterfly);
    bool fromLeft = s.toy.vx > 0;
    CHECK(fromLeft ? s.toy.x < w.minX : s.toy.x > w.maxX);

    // On its own it flutters (bobbing) across and leaves.
    engine::Toy t = s.toy;
    double lowest = 1e9, highest = -1e9;
    uint64_t now = 0;
    while (t.kind != engine::ToyKind::None && now < engine::kButterflyStaysMs) {
        now += 33;
        t = engine::StepToy(t, 0.033, w, now);
        if (t.kind != engine::ToyKind::None) {
            lowest = t.lift < lowest ? t.lift : lowest;
            highest = t.lift > highest ? t.lift : highest;
        }
    }
    CHECK(t.kind == engine::ToyKind::None);
    CHECK(highest - lowest > 5);
    CHECK(lowest > 0);

    // Spawns only with toys on and an awake cat.
    int spawned = 0;
    for (uint32_t seed = 1; seed <= 50; seed++) {
        CatState c = CatWith({80, 30, 50}, seed);
        spawned += engine::MaybeSpawnButterfly(c, w, 0, 3600).toy.kind != engine::ToyKind::None;
        CHECK(engine::MaybeSpawnButterfly(c, MakeWorld(), 0, 3600).toy.kind ==
              engine::ToyKind::None);
    }
    CHECK(spawned > 40);
    CatState sleeping = engine::StartSleep(CatWith({30, 30, 50}), 0, false);
    CHECK(engine::MaybeSpawnButterfly(sleeping, w, 0, 3600).toy.kind == engine::ToyKind::None);
}

static void TestCatHuntsButterfly() {
    engine::World w = ToyWorld();
    int caught = 0, escaped = 0;
    for (uint32_t seed = 1; seed <= 120; seed++) {
        CatState s = engine::SpawnButterfly(CatWith({80, 30, 50}, seed, 500), w, 0);
        s.toy.x = 600;  // a few widths to the right
        s.toy.vx = 0;
        uint64_t now = 0;
        s = RunUntil(s, w, &now, 2000, [](const CatState& c) { return c.activity == Activity::Crouch; });
        CHECK(s.activity == Activity::Crouch && s.huntingToy && s.dir == 1);
        s = RunUntil(s, w, &now, 5000, [](const CatState& c) {
            return c.activity == Activity::Land || c.activity == Activity::Meow;
        });
        caught += s.proud || s.activity == Activity::Meow;
        escaped += !(s.proud || s.activity == Activity::Meow) &&
                   s.toy.kind == engine::ToyKind::Butterfly && s.toy.fleeing;
    }
    CHECK(caught + escaped == 120);
    CHECK(caught > 15 && caught < 70);  // roughly kCatchChancePercent
}

// A butterfly may rest on the head of a pet that sits still, rides along
// with it and flies off once the pet gets going.
static void TestButterflyLandsOnPet() {
    engine::World w = ToyWorld();
    w.stayStill = true;  // no hunting, just sitting
    int landed = 0;
    for (uint32_t seed = 1; seed <= 20; seed++) {
        CatState s = engine::StartSit(CatWith({80, 30, 50}, seed, 500), 0);
        s.untilMs = 600000;
        s = engine::SpawnButterfly(s, w, 0);
        s.toy.x = s.x;
        s.toy.vx = 0.0;
        s.toy.spawnMs = 0;
        uint64_t now = 3000;
        for (int i = 0; i < 3000 && !s.toy.perched; i++) {
            now += 33;
            s = engine::StepButterfly(s, w, now, 0.033);
        }
        if (!s.toy.perched) {
            continue;
        }
        landed++;
        CHECK(s.watching);
        s = engine::StepButterfly(s, w, now + 33, 0.033);
        double headTop = s.toy.lift / w.scale;
        CHECK(headTop > 10 && headTop < 32);  // up on the head, not on the floor
        CHECK(fabs(s.toy.x - s.x) < engine::CatWidth(w) * 0.5);
        s = engine::StartWalk(s, w, now + 66, false);
        s = engine::StepButterfly(s, w, now + 99, 0.033);
        CHECK(!s.toy.perched && s.toy.fleeing);
    }
    CHECK(landed >= 15);
}

static void TestCaughtButterflyMakesCatProud() {
    engine::World w = ToyWorld();
    CatState s = engine::SpawnButterfly(CatWith({80, 30, 50}, 1, 500), w, 0);
    s.toy.x = 500;
    s = engine::StartLand(s, 0);
    s.huntingToy = true;
    for (uint32_t seed = 1; seed < 500 && !s.proud; seed++) {
        CatState attempt = s;
        attempt.rng = seed;
        attempt = engine::ResolveToyHunt(attempt, w, 0);
        if (attempt.proud) {
            s = attempt;
        }
    }
    // Caught, then let go: it flutters off up and away, unharmed.
    CHECK(s.proud && s.toy.kind == engine::ToyKind::Butterfly && s.toy.fleeing);
    s = engine::Step(s, engine::kLandMs, 0.03, w);
    CHECK(s.activity == Activity::Meow && s.effect == engine::Effect::Hearts);
}

static void TestYarnPlay() {
    engine::World w = MakeWorld();
    CatState s = engine::OnGiveYarn(CatWith({80, 40, 50}, 1, 300), w, 0);
    CHECK(s.toy.kind == engine::ToyKind::Yarn);
    CHECK(s.toy.x == 300 + cat::kSpriteSize * 2);

    int bats = 0;
    double furthest = 0;
    uint64_t now = 0;
    Activity last = s.activity;
    for (int i = 0; i < 30000 / 33; i++) {
        now += 33;
        s = engine::Step(s, now, 0.033, w);
        if (s.activity == Activity::Bat && last != Activity::Bat) {
            bats++;
        }
        last = s.activity;
        double travelled = fabs(s.toy.x - (300 + cat::kSpriteSize * 2));
        furthest = travelled > furthest ? travelled : furthest;
        CHECK(s.toy.x >= w.minX && s.toy.x <= w.maxX);
    }
    CHECK(bats >= 3);       // keeps batting it around
    CHECK(furthest > 100);  // and the ball really rolls

    // Done playing: the cat stops chasing, the ball eventually goes away.
    s.toy.playUntilMs = now;
    CatState after = Run(s, w, now, 10000, [](const CatState&) { return false; });
    CHECK(after.toy.kind == engine::ToyKind::Yarn || after.toy.kind == engine::ToyKind::None);
    engine::Toy ball = s.toy;
    ball = engine::StepToy(ball, 0.033, w, ball.untilMs);
    CHECK(ball.kind == engine::ToyKind::None);

    CatState sleeping = engine::StartSleep(CatWith({30, 30, 50}), 0, false);
    CHECK(engine::OnGiveYarn(sleeping, w, 0).toy.kind == engine::ToyKind::None);
}

static void TestYarnRollsAndBounces() {
    engine::World w = MakeWorld();
    engine::Toy ball = {};
    ball.kind = engine::ToyKind::Yarn;
    ball.x = 950;
    ball.vx = 300;
    ball.untilMs = 100000;
    bool bounced = false;
    for (int i = 0; i < 200; i++) {
        ball = engine::StepToy(ball, 0.033, w, 1000);
        bounced |= ball.vx < 0;
        CHECK(ball.x <= w.maxX);
    }
    CHECK(bounced);
    CHECK(ball.vx == 0);  // friction stops it
}

static void TestToyClicks() {
    engine::World w = MakeWorld();
    w.cursorX = 300;
    CatState s = engine::OnGiveYarn(CatWith({80, 40, 50}, 1, 300), w, 0);
    CatState flicked = engine::OnToyClicked(s, w, 10);
    CHECK(flicked.toy.vx > 0);  // away from the cursor on its left

    CatState gift = engine::LeaveGift(CatWith({80, 40, 50}, 1, 300), w, 0);
    CHECK(gift.toy.kind == engine::ToyKind::Gift && gift.activity == Activity::Meow);
    CHECK(gift.toy.x < 300);  // left behind the cat (facing right)
    CatState collected = engine::OnToyClicked(gift, w, 10);
    CHECK(collected.toy.kind == engine::ToyKind::None && collected.gifts == 1);

    CatState butterfly = engine::SpawnButterfly(CatWith({80, 40, 50}), ToyWorld(), 0);
    CHECK(engine::OnToyClicked(butterfly, w, 10).toy.fleeing);
}

static void TestGiftsAfterStrolls() {
    engine::World w = ToyWorld();
    int gifts = 0;
    for (uint32_t seed = 1; seed <= 2000; seed++) {
        CatState s = engine::StartWalk(CatWith({80, 40, 50}, seed, 500), w, 0, false);
        s.x = s.targetX;
        s = engine::Step(s, s.startMs + 33, 0.0, w);
        gifts += s.toy.kind == engine::ToyKind::Gift;
    }
    CHECK(gifts > 20 && gifts < 120);  // roughly kGiftChancePercent
    // Gift expires.
    CatState g = engine::LeaveGift(CatWith({80, 40, 50}), w, 0);
    CHECK(engine::StepToy(g.toy, 0.03, w, engine::kGiftStaysMs).kind == engine::ToyKind::None);
}

static void TestToyFrames() {
    engine::World w = ToyWorld();
    CatState none = CatWith({80, 40, 50});
    CHECK(engine::CurrentToyFrame(none, 0, 1).frame == -1);
    CatState b = engine::SpawnButterfly(none, w, 0);
    engine::ToyDraw d = engine::CurrentToyFrame(b, 50, 1);
    CHECK(InAnim(d.frame, sprites::kButterfly));
    CHECK(d.mirror == (b.toy.vx < 0));
    CatState y = engine::OnGiveYarn(none, w, 0);
    CHECK(InAnim(engine::CurrentToyFrame(y, 0, 1).frame, sprites::kYarn));
    CatState g = engine::LeaveGift(none, w, 0);
    CHECK(InAnim(engine::CurrentToyFrame(g, 0, 1).frame, sprites::kGift));
}

static void TestSeasonalHats() {
    using cat::Hat;
    CHECK(cat::SeasonalHat(10, 18, 0, 0) == Hat::Witch);
    CHECK(cat::SeasonalHat(10, 31, 0, 0) == Hat::Witch);
    CHECK(cat::SeasonalHat(10, 14, 0, 0) == Hat::None);
    CHECK(cat::SeasonalHat(11, 1, 0, 0) == Hat::None);
    CHECK(cat::SeasonalHat(12, 1, 0, 0) == Hat::Santa);
    CHECK(cat::SeasonalHat(12, 26, 0, 0) == Hat::Santa);
    CHECK(cat::SeasonalHat(12, 27, 0, 0) == Hat::None);
    CHECK(cat::SeasonalHat(12, 31, 0, 0) == Hat::Party);
    CHECK(cat::SeasonalHat(1, 1, 0, 0) == Hat::Party);
    CHECK(cat::SeasonalHat(6, 9, 6, 9) == Hat::Party);    // birthday
    CHECK(cat::SeasonalHat(10, 20, 10, 20) == Hat::Party);  // birthday beats Halloween
    CHECK(cat::SeasonalHat(6, 9, 0, 0) == Hat::None);
}

static void TestMealKeys() {
    CHECK(cat::MealKey(100, 8) == 200);
    CHECK(cat::MealKey(100, 19) == 201);
    CHECK(cat::MealKey(100, 9) == -1);
    CHECK(cat::MealKey(100, 18) == -1);
    CHECK(cat::MealKey(101, 8) != cat::MealKey(100, 8));
}

// Feeds a detector a synthetic signal: a beat every beatMs over a quieter bed.
static cat::MusicDetector FeedMusic(cat::MusicDetector m, uint64_t* now, uint64_t ms,
                                    uint64_t beatMs, double bed, double beatPeak) {
    for (uint64_t t = 0; t < ms; t += 33) {
        *now += 33;
        bool onBeat = beatMs > 0 && (*now % beatMs) < 33;
        m = cat::UpdateMusic(m, onBeat ? beatPeak : bed, 0.033, *now);
    }
    return m;
}

static void TestMusicDetection() {
    uint64_t now = 1000;
    cat::MusicDetector m = {};
    m = FeedMusic(m, &now, 2000, 500, 0.15, 0.6);
    CHECK(!m.playing);  // too short so far
    m = FeedMusic(m, &now, 4000, 500, 0.15, 0.6);
    CHECK(m.playing);
    CHECK(m.beatMs > 400 && m.beatMs < 600);

    m = FeedMusic(m, &now, 1500, 0, 0.0, 0.0);
    CHECK(m.playing);  // a short pause doesn't stop it
    m = FeedMusic(m, &now, 2000, 0, 0.0, 0.0);
    CHECK(!m.playing && m.beatMs == 0);

    // A one-second notification sound is not music.
    cat::MusicDetector ding = FeedMusic({}, &now, 1000, 0, 0.5, 0.5);
    ding = FeedMusic(ding, &now, 3000, 0, 0.0, 0.0);
    CHECK(!ding.playing);
}

static void TestDanceTempo() {
    CHECK(engine::DancePercent(0) == 100);
    CHECK(engine::DancePercent(600) == 100);
    CHECK(engine::DancePercent(300) == 200);
    CHECK(engine::DancePercent(150) == engine::kMaxDancePercent);
    CHECK(engine::DancePercent(5000) == engine::kMinDancePercent);
}

static void TestDancesToMusic() {
    engine::World music = MakeWorld();
    music.musicPlaying = true;
    music.beatMs = 500;
    CatState listener = CatWith({80, 30, 50});
    listener.musicSinceMs = 1;  // already decided to join in
    CatState s = engine::Step(listener, 10, 0.03, music);
    CHECK(s.activity == Activity::Dance && s.effect == engine::Effect::Notes);
    CHECK(s.playbackPercent == 120);
    CHECK(wcscmp(engine::MoodName(s), L"vibing") == 0);
    engine::EffectDraw note = engine::CurrentEffect(s, 100);
    CHECK(InAnim(note.frame, sprites::kNote));

    // Walking cats finish their walk; sleeping cats sleep through it.
    CatState walking = engine::StartWalk(CatWith({80, 30, 50}), music, 0, false);
    CHECK(engine::Step(walking, 10, 0.03, music).activity == Activity::Walk);
    CatState sleeping = engine::StartSleep(CatWith({30, 30, 50}), 0, false);
    CHECK(engine::Step(sleeping, 10, 0.03, music).activity == Activity::Sleep);

    // Music stops: it sits back down.
    CatState set = s;
    s = engine::Step(s, 2000, 0.03, MakeWorld());
    CHECK(s.activity == Activity::Sit);

    // A long playlist: it dances a set, takes a break, then joins in again.
    uint64_t now = 10, setEnd = 0, back = 0;
    while (now < 600000 && back == 0) {
        now += 100;
        set = engine::Step(set, now, 0.1, music);
        if (setEnd == 0 && set.activity != Activity::Dance) {
            setEnd = now;
        } else if (setEnd != 0 && set.activity == Activity::Dance) {
            back = now;
        }
    }
    CHECK(setEnd > 10 + engine::kDanceSetMinMs - 200 && setEnd <= 10 + engine::kDanceSetMaxMs + 200);
    CHECK(back >= setEnd + engine::kDanceBreakMinMs);
}

static void TestMealtime() {
    engine::World hungry = MakeWorld();
    hungry.hungry = true;
    CatState s = engine::Step(CatWith({80, 30, 50}), 10, 0.03, hungry);
    CHECK(s.effect == engine::Effect::Fish && s.hungry);
    CHECK(wcscmp(engine::MoodName(s), L"hungry") == 0);
    CHECK(InAnim(engine::CurrentEffect(s, 100).frame, sprites::kFish));

    // Fed (or the meal hour passed): the fish goes away.
    s = engine::Step(s, 50, 0.03, MakeWorld());
    CHECK(s.effect == engine::Effect::None && !s.hungry);

    // Hungry cats meow a lot more.
    int meows = 0, calm = 0;
    for (uint32_t seed = 1; seed <= 300; seed++) {
        CatState a = CatWith({80, 30, 50}, seed);
        meows += engine::Step(a, a.untilMs, 0.0, hungry).activity == Activity::Meow;
        calm += engine::Step(a, a.untilMs, 0.0, MakeWorld()).activity == Activity::Meow;
    }
    CHECK(meows > calm + 30);
}

static void TestHatTurnsWithTheCat() {
    static uint32_t catFrame[kPixels];
    static uint32_t hat[kPixels];
    static uint32_t canvas[cat::kCanvasWidth * cat::kCanvasHeight];
    hat[2 * cat::kSpriteSize + 3] = 0xFF00FF00;  // one pixel at (3, 2)
    cat::ComposeCanvas(catFrame, false, hat, 10, -1, nullptr, 0, 0, canvas);
    CHECK(canvas[(1 + cat::kEffectHeadroom) * cat::kCanvasWidth + 13] == 0xFF00FF00);
    cat::ComposeCanvas(catFrame, true, hat, 10, -1, nullptr, 0, 0, canvas);
    CHECK(canvas[(1 + cat::kEffectHeadroom) * cat::kCanvasWidth + (cat::kSpriteSize - 1 - 13)] ==
          0xFF00FF00);
    // Hats can poke into the headroom above the sprite.
    cat::ComposeCanvas(catFrame, false, hat, 10, -10, nullptr, 0, 0, canvas);
    CHECK(canvas[(cat::kEffectHeadroom - 8) * cat::kCanvasWidth + 13] == 0xFF00FF00);
}

static float Peak(const sound::Buffer& v) {
    float peak = 0;
    for (float x : v) {
        peak = fabsf(x) > peak ? fabsf(x) : peak;
    }
    return peak;
}

// Sign changes per second over a slice: a rough pitch measure.
static double CrossingsPerSecond(const sound::Buffer& v, double from, double to) {
    size_t a = (size_t)(v.size() * from), b = (size_t)(v.size() * to);
    int crossings = 0;
    for (size_t i = a + 1; i < b; i++) {
        crossings += (v[i - 1] < 0) != (v[i] < 0);
    }
    return crossings / ((double)(b - a) / sound::kRate);
}

static void SaveForListening(const char* name, const sound::Buffer& b) {
    char path[260];
    snprintf(path, sizeof(path), "build/%s.wav", name);
    FILE* f = fopen(path, "wb");
    if (f) {
        std::vector<uint8_t> wav = sound::MakeWav(b);
        fwrite(wav.data(), 1, wav.size(), f);
        fclose(f);
    }
}

static bool Clean(const sound::Buffer& b) {
    return !b.empty() && fabsf(b.front()) < 0.01f && fabsf(b.back()) < 0.01f;
}

static void TestWavHeader() {
    sound::Buffer samples = {0, 0.5f, -0.5f};
    std::vector<uint8_t> wav = sound::MakeWav(samples);
    CHECK(wav.size() == 44 + 6);
    CHECK(memcmp(wav.data(), "RIFF", 4) == 0 && memcmp(wav.data() + 8, "WAVEfmt ", 8) == 0);
    CHECK(memcmp(wav.data() + 36, "data", 4) == 0);
    CHECK(wav[24] == (sound::kRate & 0xFF) && wav[25] == ((sound::kRate >> 8) & 0xFF));
    CHECK(wav[34] == 16 && wav[40] == 6);

    sound::Clip clip = sound::ToClip({0.5f, 2.0f, -2.0f});
    CHECK(clip[0] > 16000 && clip[0] < 16500);
    CHECK(clip[1] == 32767 && clip[2] == -32767);  // too loud is clamped, not wrapped
}

static void TestAnimalCalls() {
    using sound::Mood;
    const Mood moods[] = {Mood::Chat, Mood::Hello, Mood::Hungry, Mood::Annoyed,
                          Mood::Yawn, Mood::Answer, Mood::Play};
    for (int species = 0; species < 8; species++) {
        sound::VoiceTraits tr = sound::TraitsFor(L"Mango", species);
        for (Mood mood : moods) {
            sound::Buffer b = sound::AnimalCall(species, mood, tr, 42);
            bool quiet = mood == Mood::Yawn && (species == 3 || species == 6 || species == 7);
            CHECK(b.empty() == quiet);
            if (b.empty()) {
                continue;
            }
            CHECK(Peak(b) > 0.1f && Peak(b) <= 1.0f);
            CHECK(Clean(b));  // starts and ends softly: no clicks
            CHECK(b.size() < (size_t)sound::kRate * 3);
        }
        // Same seed, same sound; a new seed, a slightly different one.
        CHECK(sound::AnimalCall(species, Mood::Chat, tr, 7) ==
              sound::AnimalCall(species, Mood::Chat, tr, 7));
        CHECK(sound::AnimalCall(species, Mood::Chat, tr, 7) !=
              sound::AnimalCall(species, Mood::Chat, tr, 8));
    }
    // A cat's meow is a voice, well above a purr's rumble.
    sound::VoiceTraits cat = sound::TraitsFor(L"Mango", 0);
    sound::Buffer meow = sound::CatCall(sound::Call::Meow, cat, 1);
    sound::Buffer purr = sound::AnimalPurr(0, cat, 0x5EED);
    CHECK(CrossingsPerSecond(purr, 0.1, 0.9) < CrossingsPerSecond(meow, 0.2, 0.7));

    const char* names[] = {"cat", "dog", "fox", "bunny", "raccoon", "redpanda", "ferret", "hedgehog"};
    for (int species = 0; species < 8; species++) {
        char name[64];
        sound::VoiceTraits tr = sound::TraitsFor(L"Mango", species);
        snprintf(name, sizeof(name), "%s_chat", names[species]);
        SaveForListening(name, sound::AnimalCall(species, Mood::Chat, tr, 3));
        snprintf(name, sizeof(name), "%s_hello", names[species]);
        SaveForListening(name, sound::AnimalCall(species, Mood::Hello, tr, 4));
    }
}

static double ActiveRms(const sound::Buffer& b) {
    const int frame = sound::kRate / 100;
    std::vector<double> e;
    double most = 0;
    for (size_t i = 0; i + frame <= b.size(); i += frame) {
        double sum = 0;
        for (int j = 0; j < frame; j++) sum += (double)b[i + j] * b[i + j];
        e.push_back(sum / frame);
        most = std::max(most, sum / frame);
    }
    double sum = 0;
    int n = 0;
    for (double x : e) {
        if (x >= most * 0.01) {
            sum += x;
            n++;
        }
    }
    return n ? sqrt(sum / n) : 0;
}

static void TestLoudnessBalance() {
    // Every animal at about its own level, whatever the synth made of it.
    for (int species = 0; species < 8; species++) {
        sound::VoiceTraits tr = sound::TraitsFor(L"Pixel", species);
        for (uint32_t seed = 1; seed < 6; seed++) {
            sound::Buffer b = sound::AnimalCall(species, sound::Mood::Chat, tr, seed);
            double want = sound::CallLoudness(species, sound::Mood::Chat);
            CHECK(fabs(ActiveRms(b) - want) < want * 0.25);
            CHECK(Peak(b) < 0.96f);
        }
    }
    sound::VoiceTraits dog = sound::TraitsFor(L"Rex", 1), bunny = sound::TraitsFor(L"Rex", 3);
    CHECK(ActiveRms(sound::AnimalCall(1, sound::Mood::Chat, dog, 1)) >
          2 * ActiveRms(sound::AnimalCall(3, sound::Mood::Chat, bunny, 1)));
    // The little noises sit well below a voice.
    CHECK(ActiveRms(sound::Munch(1)) < 0.6 * sound::CallLoudness(0, sound::Mood::Chat));
}

static void TestGroundShadow() {
    // Standing, sitting and walking, every animal gets a shadow under its paws.
    static uint32_t frame[cat::kSpriteSize * cat::kSpriteSize];
    static uint32_t canvas[cat::kCanvasWidth * cat::kCanvasHeight];
    const int anims[] = {sprites::kSit, sprites::kWalk, sprites::kLoaf};
    for (int species = 0; species < sprites::kSpeciesCount; species++) {
        for (int anim : anims) {
            size_t size = 0;
            const uint8_t* data = sprites::Frame(species, sprites::kAnims[anim].firstFrame, &size);
            CHECK(cat::DecodeRleFrame(data, size, sprites::kPalette, std::size(sprites::kPalette),
                                      frame, cat::kSpriteSize * cat::kSpriteSize));
            cat::ComposeCanvas(frame, false, nullptr, 0, 0, nullptr, 0, 0, canvas);
            uint32_t before[cat::kCanvasWidth * cat::kCanvasHeight];
            memcpy(before, canvas, sizeof(before));
            cat::DrawGroundShadow(canvas);
            int shaded = 0, changedOpaque = 0;
            for (int i = 0; i < cat::kCanvasWidth * cat::kCanvasHeight; i++) {
                if (canvas[i] != before[i]) {
                    shaded++;
                    changedOpaque += (before[i] >> 24) != 0;
                    CHECK((canvas[i] & 0xFFFFFF) == 0 && (canvas[i] >> 24) <= 0x50);
                }
            }
            CHECK(shaded >= 4);
            CHECK(changedOpaque == 0);  // never over the pet itself
        }
    }
    // Nothing drawn: nothing to put a shadow under.
    std::fill(canvas, canvas + cat::kCanvasWidth * cat::kCanvasHeight, 0u);
    cat::DrawGroundShadow(canvas);
    CHECK(canvas[(cat::kCanvasHeight - 1) * cat::kCanvasWidth + 16] == 0);
}

static void TestVoicesDiffer() {
    sound::VoiceTraits a = sound::TraitsFor(L"Mango", 0), b = sound::TraitsFor(L"Pixel", 0);
    CHECK(a.pitch == sound::TraitsFor(L"Mango", 0).pitch);  // always the same voice
    CHECK(a.pitch != b.pitch);
    CHECK(a.pitch >= 0.85 && a.pitch <= 1.2 && b.pitch >= 0.85 && b.pitch <= 1.2);
    CHECK(sound::TraitsFor(L"Mango", 1).size > a.size);  // a dog sounds bigger
}

static void TestLoops() {
    for (int species = 0; species < 8; species++) {
        sound::Buffer purr = sound::AnimalPurr(species, sound::TraitsFor(L"Mango", species), 1);
        CHECK(purr.empty() == (species == 6));  // ferrets don't purr
        if (!purr.empty()) {
            CHECK(Clean(purr));  // loops without a click
            CHECK(Peak(purr) > 0.05f);
            CHECK(purr.size() > (size_t)sound::kRate / 2);
        }
    }
    sound::Buffer loops[] = {sound::Munch(1), sound::Lap(1), sound::Scratch(1)};
    for (const sound::Buffer& b : loops) {
        CHECK(Clean(b) && Peak(b) > 0.05f);
    }
    CHECK(sound::Munch(1) == sound::Munch(1));
    CHECK(Clean(sound::Thud(1.0, 1.0, 1)) && Clean(sound::Clatter(1)) && Clean(sound::Rustle(1)));
    SaveForListening("purr", sound::AnimalPurr(0, sound::TraitsFor(L"Mango", 0), 1));
    SaveForListening("munch", loops[0]);
    SaveForListening("lap", loops[1]);
    SaveForListening("scratch", loops[2]);
    SaveForListening("clatter", sound::Clatter(1));
}

static void TestTickRate() {
    CatState sitting = CatWith({80, 30, 50});
    CHECK(engine::TickIntervalMs(sitting) == engine::kCalmTickMs);
    CHECK(engine::TickIntervalMs(engine::StartSleep(sitting, 0, false)) == engine::kSleepTickMs);
    CHECK(engine::TickIntervalMs(engine::StartWalk(sitting, MakeWorld(), 0, false)) ==
          engine::kFastTickMs);
    CHECK(engine::TickIntervalMs(engine::OnPickUp(sitting, 0)) == engine::kFastTickMs);
    // A moving toy keeps things smooth even while the cat sits.
    CHECK(engine::TickIntervalMs(engine::OnGiveYarn(sitting, MakeWorld(), 0)) ==
          engine::kFastTickMs);
    CHECK(engine::TickIntervalMs(engine::LeaveGift(sitting, MakeWorld(), 0)) ==
          engine::kCalmTickMs);  // a gift doesn't move, and meowing is calm
}

static void TestHuntChanceIndependentOfTickRate() {
    // Same wiggling cursor, ticks of 33 ms vs 100 ms: similar time to the first crouch.
    auto averageMs = [](double tickSeconds) {
        uint64_t total = 0;
        for (uint32_t seed = 1; seed <= 60; seed++) {
            CatState s = CatWith({80, 30, 50}, seed, 500);
            uint64_t now = 0;
            Wiggle(s, CursorWorld(600, 0), 600, 40, 300, &now, 60000,
                   [](const CatState& c) { return c.activity == Activity::Crouch; },
                   tickSeconds);
            total += now;
        }
        return total / 60.0;
    };
    double fast = averageMs(0.033), slow = averageMs(0.1);
    CHECK(fast > 200 && slow > 200);
    CHECK(slow < fast * 2.0 && fast < slow * 2.0);
}

static void TestPutYarnAway() {
    engine::World w = MakeWorld();
    CatState s = engine::OnGiveYarn(CatWith({80, 40, 50}, 1, 300), w, 0);
    // Close by it strolls over to the yarn, it only runs when it's far.
    s = Run(s, w, 0, 3000, [](const CatState& c) { return c.activity == Activity::Walk; });
    CHECK(s.activity == Activity::Walk);
    CatState away = engine::OnPutYarnAway(s, 3000);
    CHECK(away.toy.kind == engine::ToyKind::None);
    CHECK(away.activity == Activity::Sit);  // stops chasing
    // Nothing to put away: nothing changes.
    CatState gift = engine::LeaveGift(CatWith({80, 40, 50}), w, 0);
    CHECK(engine::OnPutYarnAway(gift, 10).toy.kind == engine::ToyKind::Gift);
}

static void TestDates() {
    CHECK(cat::DaysFromCivil(1970, 1, 1) == 0);
    CHECK(cat::DaysFromCivil(2026, 10, 18) - cat::DaysFromCivil(2026, 10, 17) == 1);
    CHECK(cat::DaysFromCivil(2027, 3, 1) - cat::DaysFromCivil(2027, 2, 28) == 1);
    CHECK(cat::DaysFromCivil(2028, 3, 1) - cat::DaysFromCivil(2028, 2, 28) == 2);  // leap year
    int m = 0, d = 0;
    cat::CivilMonthDay(cat::DaysFromCivil(2026, 10, 17), &m, &d);
    CHECK(m == 10 && d == 17);
    cat::CivilMonthDay(cat::DaysFromCivil(2028, 2, 29), &m, &d);
    CHECK(m == 2 && d == 29);

    CHECK(cat::ParseDate(L"2026-10-17") == cat::DaysFromCivil(2026, 10, 17));
    CHECK(cat::ParseDate(L"") == 0);
    CHECK(cat::ParseDate(L"soon") == 0);
    CHECK(cat::ParseDate(L"2026-13-01") == 0);

    int birthday = cat::DaysFromCivil(2026, 10, 17);
    CHECK(cat::DayOfLife(birthday, birthday) == 1);
    CHECK(cat::DayOfLife(birthday, cat::DaysFromCivil(2026, 10, 18)) == 2);
    CHECK(cat::DayOfLife(birthday, birthday - 3) == 1);  // birthday in the future
}

static void TestStayHere() {
    engine::World still = MakeWorld(kDayHour, 0, true);
    // Yarn in reach still gets batted; yarn further off is only watched.
    CatState s = engine::OnGiveYarn(CatWith({80, 40, 50}, 1, 300), still, 0);
    s.toy.x = 310;
    CHECK(engine::Step(s, 33, 0.033, still).activity == Activity::Bat);
    s.toy.x = 600;
    CatState watched = Run(s, still, 0, 5000, [](const CatState&) { return false; });
    CHECK(watched.x == 300);
    // Butterflies are watched, not hunted.
    CatState b = engine::SpawnButterfly(CatWith({80, 40, 50}, 1, 500), ToyWorld(), 0);
    b.toy.x = 600;
    b.toy.vx = 0;
    engine::World stillToys = still;
    stillToys.toysEnabled = true;
    CatState after = Run(b, stillToys, 0, 3000, [](const CatState&) { return false; });
    CHECK(after.activity != Activity::Crouch && after.activity != Activity::Pounce);
    CHECK(after.x == 500);
    // It still naps when you're away, and reacts to new windows.
    engine::World away = still;
    away.userIdleSeconds = engine::kIdleNapSeconds;
    CHECK(engine::Step(CatWith({80, 40, 50}), 10, 0.03, away).activity == Activity::LieDown);
    CHECK(engine::ReactToNewWindow(CatWith({80, 40, 50}), 10).effect == engine::Effect::Alert);
}

static void TestInviteButterfly() {
    engine::World w = ToyWorld();
    CatState s = engine::OnInviteButterfly(CatWith({80, 40, 50}), w, 0);
    CHECK(s.toy.kind == engine::ToyKind::Butterfly);
    CatState yarn = engine::OnGiveYarn(CatWith({80, 40, 50}), w, 0);
    CHECK(engine::OnInviteButterfly(yarn, w, 0).toy.kind == engine::ToyKind::Butterfly);
    CatState gift = engine::LeaveGift(CatWith({80, 40, 50}), w, 0);
    CHECK(engine::OnInviteButterfly(gift, w, 0).toy.kind == engine::ToyKind::Gift);
}

static migrate::CatSave SaveOf(int firstDay, int gifts, int savedAt, int energy) {
    migrate::CatSave s;
    s.saved = true;
    s.firstDay = firstDay;
    s.gifts = gifts;
    s.savedAt = savedAt;
    s.energy = energy;
    s.boredom = 10;
    s.affection = 20;
    s.x = 100;
    return s;
}

static bool HasChange(const migrate::Plan& plan, migrate::Field field) {
    for (int i = 0; i < plan.changeCount; i++) {
        if (plan.changes[i].field == field) {
            return true;
        }
    }
    return false;
}

static void TestImportFromTaskbarCat() {
    // Mango from Taskbar Cat: born 20 Oct 2026, one gift, saved a while ago.
    int oct20 = cat::DaysFromCivil(2026, 10, 20);
    int nov27 = cat::DaysFromCivil(2026, 11, 27);
    migrate::CatSave mango = SaveOf(oct20, 1, 1000, 90);
    wcscpy(mango.name, L"Mango");

    // A brand new Desktop Pets cat: born today, nothing saved yet.
    migrate::CatSave fresh = SaveOf(nov27, 0, 0, 80);
    fresh.saved = false;
    wcscpy(fresh.name, L"Mango");
    migrate::Plan plan = migrate::PlanImport(fresh, mango, 0);
    CHECK(plan.result.firstDay == oct20);
    CHECK(plan.result.gifts == 1);
    CHECK(plan.result.energy == 90);
    CHECK(plan.result.saved);
    CHECK(HasChange(plan, migrate::Field::Birthday));
    CHECK(!HasChange(plan, migrate::Field::Name));  // same name, nothing to say

    // Importing again changes nothing.
    migrate::Plan again = migrate::PlanImport(plan.result, mango, 0);
    CHECK(again.changeCount == 0);

    // Our cat played on and got more gifts and a newer save: those stay.
    migrate::CatSave ours = SaveOf(oct20, 4, 2000, 50);
    wcscpy(ours.name, L"Mango");
    migrate::Plan keep = migrate::PlanImport(ours, mango, 0);
    CHECK(keep.result.gifts == 4);
    CHECK(keep.result.energy == 50);
    CHECK(!keep.newerMood);
    CHECK(keep.changeCount == 0);

    // A birthday set in Taskbar Cat's settings beats its first day, but only
    // when it's older than ours.
    int oct1 = cat::DaysFromCivil(2026, 10, 1);
    CHECK(migrate::PlanImport(ours, mango, oct1).result.firstDay == oct1);
    CHECK(migrate::PlanImport(SaveOf(oct1, 0, 0, 80), mango, 0).result.firstDay == oct1);

    // A different name comes along.
    wcscpy(mango.name, L"Mochi");
    migrate::Plan renamed = migrate::PlanImport(ours, mango, 0);
    CHECK(HasChange(renamed, migrate::Field::Name));
    CHECK(wcscmp(renamed.result.name, L"Mochi") == 0);
}

static void TestPetsReactInTheirOwnTime() {
    // Two pets with different personalities never jump at a new window in
    // the same moment.
    int same = 0, reacted = 0;
    for (uint32_t seed = 1; seed <= 200; seed++) {
        CatState a = CatWith({80, 30, 50}, seed);
        CatState b = CatWith({80, 30, 50}, seed + 1000);
        a.me = engine::MakePersonality(seed);
        b.me = engine::MakePersonality(seed + 7);
        a = engine::OnWindowOpened(a, 100);
        b = engine::OnWindowOpened(b, 100);
        CHECK(a.activity == Activity::Sit);  // nothing happens right away
        if (a.pendingEvent && b.pendingEvent) {
            reacted++;
            same += a.pendingAtMs == b.pendingAtMs;
        }
        if (a.pendingEvent) {
            CHECK(a.pendingAtMs >= 100 + a.me.reflexMs);
            CatState later = engine::Step(a, a.pendingAtMs, 0.03, MakeWorld());
            CHECK(later.effect == engine::Effect::Alert);
        }
    }
    CHECK(reacted > 20);
    CHECK(same < reacted / 10);

    // Personalities stay the same for the same number and stay in range.
    engine::Personality p = engine::MakePersonality(42);
    CHECK(p.curiosity == engine::MakePersonality(42).curiosity);
    CHECK(p.playfulness >= 0.6 && p.playfulness <= 1.4);
    CHECK(p.reflexMs >= 150 && p.reflexMs < 900);
}

static engine::World LoveWorld() {
    engine::World w = MakeWorld();
    w.loveEnabled = true;
    w.loveCanDrop = true;
    w.bumpsEnabled = true;
    return w;
}

static void TestLoveMeter() {
    engine::World w = LoveWorld();
    CatState s = CatWith({80, 30, 50});
    double before = s.love;
    s = engine::OnMenu(s, engine::MenuCommand::Pet, w, 10);
    CHECK(s.love > before);
    for (int i = 0; i < 2000; i++) {
        s = engine::AddLove(s, w, 5, 10);
    }
    CHECK(s.love <= engine::kLoveMax);
    CHECK(engine::LoveLevel(s.love) == 4);
    for (int i = 0; i < 100; i++) {
        s = engine::LoseLove(s, w, 10);
    }
    CHECK(s.love == engine::kLoveMin);  // never below 5%

    engine::World off = w;
    off.loveEnabled = false;
    CHECK(engine::AddLove(s, off, 50, 10).love == s.love);
    engine::World noDrop = w;
    noDrop.loveCanDrop = false;
    CatState high = s;
    high.love = 70;
    CHECK(engine::LoseLove(high, noDrop, 20).love == 70);
}

static void TestThrowAndHardLanding() {
    engine::World w = LoveWorld();
    CatState s = CatWith({80, 30, 50});
    s.love = 60;
    s = engine::OnPickUp(s, 0);
    // Pulled way up and let go: a hard landing.
    s = engine::OnHeldMove(s, 500, 1200, 10);
    s = engine::OnHeldMove(s, 500, 1200, 500);
    s = engine::OnDrop(s, w, 900);
    CHECK(s.activity == Activity::Fall);
    uint64_t t = 900;
    for (int i = 0; i < 400 && s.activity == Activity::Fall; i++) {
        t += 10;
        s = engine::Step(s, t, 0.01, w);
    }
    CHECK(s.activity == Activity::Land);
    CHECK(engine::IsHurt(s, t));
    CHECK(engine::IsDizzy(s, t));
    CHECK(s.love < 60);
    CHECK(s.waryUntilMs > t);

    // A gentle drop does nothing.
    CatState soft = engine::OnPickUp(CatWith({80, 30, 50}), 0);
    soft = engine::OnHeldMove(soft, 500, 10, 10);
    soft = engine::OnDrop(soft, w, 600);
    for (int i = 0; i < 100 && soft.activity == Activity::Fall; i++) {
        soft = engine::Step(soft, 600 + i * 10, 0.01, w);
    }
    CHECK(!engine::IsHurt(soft, 2000));

    // Thrown sideways: it flies along.
    CatState thrown = engine::OnPickUp(CatWith({80, 30, 50}), 0);
    thrown = engine::OnHeldMove(thrown, 300, 100, 100);
    thrown = engine::OnHeldMove(thrown, 340, 100, 110);
    thrown = engine::OnDrop(thrown, w, 120);
    CHECK(thrown.vx > 0);

    // Bumps switched off: no damage, love can still drop.
    engine::World noBumps = w;
    noBumps.bumpsEnabled = false;
    CatState h = engine::HardLanding(CatWith({80, 30, 50}), noBumps, 0, 2.0);
    CHECK(!engine::IsHurt(h, 1));
    CHECK(engine::IsDizzy(h, 1));
}

static void TestClickZones() {
    engine::World w = LoveWorld();
    CatState s = CatWith({80, 30, 50});
    CHECK(engine::OnClickZone(s, w, engine::Zone::Head, 10).activity == Activity::Purr);
    CHECK(engine::OnClickZone(s, w, engine::Zone::Belly, 10).activity == Activity::RollOver);
    CHECK(engine::OnClickZone(s, w, engine::Zone::Face, 10).activity == Activity::Meow);
    CHECK(engine::OnClickZone(s, w, engine::Zone::Tail, 10).activity == Activity::ChaseTail);

    // Belly rubs keep it on its back.
    CatState belly = engine::StartBelly(CatWith({80, 30, 50}), 0, 1000);
    belly.me.playfulness = 0.6;
    belly.me.cuddliness = 1.4;
    uint64_t until = belly.untilMs;
    belly = engine::OnClickZone(belly, w, engine::Zone::Belly, 100);
    CHECK(belly.activity == Activity::BellyUp);
    CHECK(belly.untilMs > until);
    CHECK(belly.rubs == 1);

    // Tail: playful first, annoyed when you keep going.
    CatState tail = CatWith({80, 30, 50});
    for (int i = 0; i < 6; i++) {
        tail = engine::OnClickZone(tail, w, engine::Zone::Tail, 100 + i * 200);
        if (i == 3) {
            CHECK(tail.effect == engine::Effect::Alert);
        }
    }
    CHECK(tail.waryUntilMs > 1000);

    // Asleep: the first click only stirs.
    CatState sleeping = engine::StartSleep(CatWith({30, 20, 50}), 0, false);
    sleeping.me.sleepiness = 1.0;
    sleeping = engine::OnClickZone(sleeping, w, engine::Zone::Head, 10);
    CHECK(sleeping.activity == Activity::Sleep);
    sleeping = engine::OnClickZone(sleeping, w, engine::Zone::Head, 300);
    CHECK(sleeping.activity == Activity::WakeUp);
}

static void TestFriends() {
    engine::World w = MakeWorld();
    w.meetFriends = true;
    w.friendCount = 1;
    w.friends[0] = {505, false, false, 1, 1};
    // Standing on top of each other: one moves away.
    CatState s = CatWith({80, 30, 50});
    s = engine::ChooseNext(s, w, 10);
    CHECK(s.activity == Activity::Walk);
    CHECK(fabs(s.targetX - 505) > engine::CatWidth(w));

    // Near an awake friend: steps up close, then nose to nose, then hearts.
    w.friends[0].x = 500 + engine::CatWidth(w) * 1.2;
    CatState hello = engine::ChooseNext(CatWith({80, 30, 50}), w, 10);
    CHECK(hello.activity == Activity::Walk);
    CHECK(fabs(w.friends[0].x - hello.targetX - engine::CatWidth(w) * engine::kBoopWidths) < 1.0);
    w.friends[0].x = 500 + engine::CatWidth(w) * engine::kBoopWidths;
    hello = engine::ChooseNext(CatWith({80, 30, 50}), w, 10);
    CHECK(hello.activity == Activity::Greet && hello.dir == 1);
    CHECK(hello.meetings[1] == 1);
    int boop = sprites::kAnims[sprites::kBoop].firstFrame;
    CHECK(engine::CurrentFrame(hello, hello.startMs + 600) == boop + 1);
    hello = engine::Step(hello, hello.untilMs, 0.03, w);
    CHECK(hello.activity == Activity::Sit && hello.effect == engine::Effect::Hearts);

    // The friend leans in to say hi: this one answers with a boop.
    w.friends[0].greeting = true;
    w.friends[0].dir = -1;
    CatState answer = engine::StartSit(CatWith({80, 30, 50}), 0);
    answer.greetCooldownUntilMs = 1000000;  // even right after another hello
    for (int i = 0; i < 100 && answer.activity != Activity::Greet; i++) {
        answer = engine::ReactToFriends(answer, w, 2000 + i * 30, 0.03);
    }
    CHECK(answer.activity == Activity::Greet && answer.dir == 1);
    w.friends[0].dir = 1;  // looking the other way: nothing to answer
    CatState ignore = engine::StartSit(CatWith({80, 30, 50}), 0);
    for (int i = 0; i < 100; i++) {
        ignore = engine::ReactToFriends(ignore, w, 2000 + i * 30, 0.03);
    }
    CHECK(ignore.activity != Activity::Greet);
    w.friends[0].greeting = false;

    // A friend comes running: sooner or later it runs too.
    w.friends[0] = {500 - engine::CatWidth(w) * 2, false, true, 1, 1};
    CatState tag = CatWith({80, 30, 50});
    tag.me.playfulness = 1.4;
    bool ran = false;
    for (int i = 0; i < 200 && !ran; i++) {
        tag = engine::ReactToFriends(tag, w, 10 + i * 30, 0.03);
        ran = tag.activity == Activity::Trot;
    }
    CHECK(ran);
    CHECK(tag.targetX > 500);
}


static void DecodeFrameOf(int anim, uint32_t* out) {
    int i = sprites::kAnims[anim].firstFrame;
    size_t size = 0;
    const uint8_t* data = sprites::Frame(0, i, &size);
    CHECK(cat::DecodeRleFrame(data, size, sprites::kPalette, std::size(sprites::kPalette), out,
                              kPixels));
}

static void TestClickSpots() {
    static uint32_t f[kPixels];
    using cat::Spot;
    DecodeFrameOf(sprites::kSit, f);
    const cat::Anchor& sit = sprites::kFrameAnchors[sprites::kAnims[sprites::kSit].firstFrame];
    CHECK(cat::SpotAt(f, sit, sit.x, sit.y + 1) == Spot::Head);
    CHECK(cat::SpotAt(f, sit, sit.x, sit.y + 6) == Spot::Face);
    CHECK(cat::SpotAt(f, sit, 2, 25) == Spot::Tail);
    CHECK(cat::SpotAt(f, sit, 12, 25) == Spot::Belly);
    CHECK(cat::SpotAt(f, sit, 10, 20) == Spot::Back);

    DecodeFrameOf(sprites::kWalk, f);
    const cat::Anchor& walk = sprites::kFrameAnchors[sprites::kAnims[sprites::kWalk].firstFrame];
    CHECK(cat::SpotAt(f, walk, walk.x, walk.y + 1) == Spot::Head);
    CHECK(cat::SpotAt(f, walk, 14, 16) == Spot::Back);
    CHECK(cat::SpotAt(f, walk, 14, 23) == Spot::Belly);
    CHECK(cat::SpotAt(f, walk, 4, 10) == Spot::Tail);

    DecodeFrameOf(sprites::kBelly, f);
    const cat::Anchor& belly = sprites::kFrameAnchors[sprites::kAnims[sprites::kBelly].firstFrame];
    CHECK(cat::SpotAt(f, belly, 12, 25) == Spot::Belly);
    CHECK(cat::SpotAt(f, belly, belly.x, belly.y) == Spot::Head);

    // The extras stay inside the canvas wherever the head is.
    static uint32_t canvas[cat::kCanvasWidth * cat::kCanvasHeight + 1];
    canvas[cat::kCanvasWidth * cat::kCanvasHeight] = 0x12345678;
    for (int hx = -10; hx < 45; hx += 3) {
        cat::DrawPlaster(canvas, hx, hx - 5, hx % 2 != 0);
        cat::DrawDizzyStars(canvas, hx, hx - 8, (uint64_t)hx * 97);
    }
    cat::DrawLoveBar(canvas, 0, 100);
    cat::DrawLoveBar(canvas, cat::kCanvasHeight - 2, 0);
    CHECK(canvas[cat::kCanvasWidth * cat::kCanvasHeight] == 0x12345678);
}


static engine::World ClimbWorld() {
    engine::World w = MakeWorld();
    w.climbEnabled = true;
    w.rideWindows = true;
    w.climbReach = 3 * cat::kSpriteSize;
    w.ledgeCount = 1;
    w.ledges[0] = {300, 500, 64, 7};
    return w;
}

static void TestLongestUncovered() {
    RECT front[] = {{100, 0, 150, 50}, {180, 0, 400, 50}, {0, 60, 1000, 70}};
    LONG l = 0, r = 0;
    CHECK(cat::LongestUncovered(50, 300, 10, front, 3, &l, &r));
    CHECK(l == 50 && r == 100);  // 50-100 beats 150-180
    CHECK(cat::LongestUncovered(50, 300, 55, front, 3, &l, &r) && l == 50 && r == 300);
    CHECK(!cat::LongestUncovered(50, 300, 65, front, 3, &l, &r));
}

static void TestJumpsOntoWindows() {
    engine::World w = ClimbWorld();
    int perched = 0, sideways = 0, looked = 0;
    for (uint32_t seed = 1; seed <= 30; seed++) {
        CatState s = CatWith({90, 80, 10}, seed, 200);
        bool sawLook = false, sawReady = false, straightUp = false, tooHigh = false;
        double highest = 0;
        uint64_t now = 0;
        Activity last = s.activity;
        while (now < 600000 && s.floor <= 0) {
            now += 33;
            s = engine::Step(s, now, 0.033, w);
            if (s.activity == Activity::LookUp) sawLook = true;
            if (s.activity == Activity::Ready) sawReady = sawLook;
            if (s.activity == Activity::Leap) {
                if (last != Activity::Leap && fabs(s.targetX - s.fromX) < 0.6 * cat::kSpriteSize) {
                    straightUp = true;
                }
                highest = s.lift > highest ? s.lift : highest;
            }
            last = s.activity;
        }
        if (s.floor <= 0) {
            continue;
        }
        perched++;
        looked += sawLook && sawReady;
        sideways += !straightUp;
        tooHigh = highest > 64 + 0.3 * cat::kSpriteSize + 1;
        CHECK(!tooHigh);
        CHECK(highest >= 64);
        CHECK(s.floor == 64 && s.perchId == 7);
        CHECK(s.x >= 300 && s.x <= 500 - cat::kSpriteSize);
        CHECK(s.hurtUntilMs == 0 && s.dizzyUntilMs == 0);
        // And down again some time later, still without a scratch.
        CatState down = Run(s, w, now, 1800000, [](const CatState& c) {
            return c.floor <= 0 && c.activity != Activity::Leap && c.activity != Activity::Fall;
        });
        CHECK(down.floor == 0 && down.hurtUntilMs == 0 && down.dizzyUntilMs == 0);
        CHECK(down.x < 300 || down.x > 500 - cat::kSpriteSize);
    }
    CHECK(perched >= 10);
    CHECK(looked == perched);
    CHECK(sideways == perched);

    // Nothing to jump onto when it's switched off, or out of reach.
    engine::World off = ClimbWorld();
    off.climbEnabled = false;
    engine::World high = ClimbWorld();
    high.ledges[0].height = 4 * cat::kSpriteSize;
    for (uint32_t seed = 1; seed <= 10; seed++) {
        CatState a = Run(CatWith({90, 80, 10}, seed, 200), off, 0, 300000,
                         [](const CatState& c) { return c.floor > 0; });
        CatState b = Run(CatWith({90, 80, 10}, seed, 200), high, 0, 300000,
                         [](const CatState& c) { return c.floor > 0; });
        CHECK(a.floor == 0 && b.floor == 0);
    }
}

static CatState PerchedCat(const engine::World& w) {
    CatState s = CatWith({90, 30, 10}, 3, 350);
    s.floor = w.ledges[0].height;
    s.perchId = w.ledges[0].id;
    s.perchX0 = w.ledges[0].x0;
    return s;
}

static void TestWindowMovesAndCloses() {
    engine::World w = ClimbWorld();
    CatState s = PerchedCat(w);
    // Rides along.
    w.ledges[0].x0 += 50;
    w.ledges[0].x1 += 50;
    w.ledges[0].height += 10;
    CatState rode = engine::Step(s, 33, 0.033, w);
    CHECK(fabs(rode.x - 400) < 1.0 && rode.floor == 74 && rode.perchId == 7);
    // Holds on, low, while the window moves, and sits up again after.
    int crouch = sprites::kAnims[sprites::kCrouch].firstFrame;
    if (rode.activity == Activity::Sit || rode.activity == Activity::Loaf) {
        CHECK(engine::CurrentFrame(rode, 100) == crouch);
        CHECK(engine::CurrentFrame(rode, 2000) != crouch);
    }

    // Sitting at the very end of the window, it peeks down now and then.
    engine::World edge = ClimbWorld();
    CatState peek = PerchedCat(edge);
    peek.x = edge.ledges[0].x1 - engine::CatWidth(edge);
    peek.dir = 1;
    peek = engine::StartSit(peek, 0);
    peek.untilMs = 600000;
    int down = sprites::kAnims[sprites::kSitIdle].firstFrame + 5;
    int peeks = 0;
    for (uint64_t now = 33; now < 60000; now += 33) {
        peek = engine::Step(peek, now, 0.033, edge);
        peeks += peek.byTheDrop && engine::CurrentFrame(peek, now) == down;
    }
    CHECK(peeks > 50);

    // Hops off instead when riding is off.
    w.rideWindows = false;
    w.ledges[0].x0 += 50;
    w.ledges[0].x1 += 50;
    CatState off = engine::Step(rode, 66, 0.033, w);
    CHECK(off.activity == Activity::Fall && off.floor == 0 && off.softFall);

    // The window closes under a pet high up: it falls, but softly.
    engine::World tall = ClimbWorld();
    tall.ledges[0].height = 400;
    CatState high = PerchedCat(tall);
    tall.ledgeCount = 0;
    high = engine::Step(high, 33, 0.033, tall);
    CHECK(high.activity == Activity::Fall && high.softFall);
    CatState landed = Run(high, tall, 33, 10000, [](const CatState& c) {
        return c.activity != Activity::Fall;
    });
    CHECK(landed.floor == 0 && landed.lift == 0);
    CHECK(landed.hurtUntilMs == 0 && landed.dizzyUntilMs == 0);
    CHECK(landed.untilMs > 1000);  // a longer crouch after a big drop
}

static void TestDroppedOntoWindow() {
    engine::World w = ClimbWorld();
    CatState s = CatWith({90, 30, 10}, 5, 350);
    s = engine::OnPickUp(s, 0);
    s = engine::OnHeldMove(s, 350, 150, 10);
    s.heldAtMs = 0;  // still, not thrown
    s = engine::OnDrop(s, w, 500);
    CatState landed = Run(s, w, 500, 5000, [](const CatState& c) {
        return c.activity != Activity::Fall;
    });
    CHECK(landed.floor == 64 && landed.perchId == 7);
    // Picked up from a window, the height counts from the taskbar again.
    CatState held = engine::OnPickUp(landed, 6000);
    CHECK(held.floor == 0 && held.lift == 64 && held.perchId == 0);
}

static void TestScratchesEdges() {
    engine::World w = MakeWorld();
    w.scratchEdges = true;
    w.edgeCount = 2;
    w.edges[0] = {700, 1, 0, 400};    // the left side of a window
    w.edges[1] = {0, -1, 0, 1080};    // the left edge of the screen
    int scratched = 0;
    for (uint32_t seed = 1; seed <= 20; seed++) {
        CatState s = Run(CatWith({90, 70, 10}, seed, 600), w, 0, 600000,
                         [](const CatState& c) { return c.activity == Activity::ScratchUp; });
        if (s.activity != Activity::ScratchUp) {
            continue;
        }
        scratched++;
        bool atWindow = fabs(s.x - (700 - (cat::kSpriteSize - 2.5))) < 1.0 && s.dir == 1;
        bool atScreen = s.x <= 1.0 && s.dir == -1;
        CHECK(atWindow || atScreen);
        CHECK(s.anim == sprites::kScratchUp);
        CatState after = Run(s, w, s.startMs, 10000,
                             [](const CatState& c) { return c.activity != Activity::ScratchUp; });
        CHECK(after.activity != Activity::ScratchUp);
    }
    CHECK(scratched >= 8);

    // A window that ends far above the pet is out of reach.
    engine::World high = w;
    high.edgeCount = 1;
    high.edges[0] = {700, 1, 200, 400};
    for (uint32_t seed = 1; seed <= 10; seed++) {
        CatState s = Run(CatWith({90, 70, 10}, seed, 600), high, 0, 300000,
                         [](const CatState& c) { return c.activity == Activity::ScratchUp; });
        CHECK(s.activity != Activity::ScratchUp);
    }
}

// Lying down and getting up go through the in-between poses, and a pet that
// heads off the other way gets up facing the old way before it turns round.
static void TestGetsUpAndLiesDownSmoothly() {
    engine::World w = MakeWorld();
    CatState s = CatWith(engine::kStartingNeeds);
    s.dir = 1;
    s = engine::StartLoaf(engine::StartSit(s, 1000), 5000);
    CHECK(s.anim == sprites::kLoaf);
    CHECK(s.leadCount == 1 && s.leadAnims[0] == sprites::kSettle && !s.leadBackwards[0]);
    CHECK(engine::CurrentFrame(s, 5001) == sprites::kAnims[sprites::kSettle].firstFrame);

    uint64_t now = s.startMs + 2000;
    s = engine::StartWalkTo(s, w, now, s.x - 200, false);
    CHECK(s.dir == -1);
    CHECK(s.leadCount == 3);
    CHECK(s.leadAnims[0] == sprites::kSettle && s.leadBackwards[0]);
    CHECK(s.leadAnims[1] == sprites::kRise && !s.leadBackwards[1]);
    CHECK(s.leadAnims[2] == sprites::kTurn);
    CHECK(engine::Facing(s, now + 1) == 1);  // still the old way while getting up
    CHECK(engine::CurrentFrame(s, now + 1) ==
          sprites::kAnims[sprites::kSettle].firstFrame + 1);
    uint64_t turning = now + engine::AnimLengthMs(sprites::kSettle) +
                       engine::AnimLengthMs(sprites::kRise) + 1;
    CHECK(engine::CurrentFrame(s, turning) == sprites::kAnims[sprites::kTurn].firstFrame);
    CHECK(engine::Facing(s, s.startMs) == -1);
    CHECK(engine::CurrentFrame(s, s.startMs) >= sprites::kAnims[sprites::kWalk].firstFrame);
    // Nothing moves until it's up.
    CatState early = engine::Step(s, turning, 0.033, w);
    CHECK(early.x == s.x);
}

// Switching habits off in the settings really keeps them away.
static void TestHabitsCanBeSwitchedOff() {
    engine::World w = MakeWorld();
    w.chaseTail = false;
    w.kneading = false;
    w.grooming = false;
    w.sleepOnSide = false;
    w.dozing = false;
    w.gifts = false;
    w.toysEnabled = true;
    bool sawTail = false, sawKnead = false, sawGroom = false, sawOtherPose = false;
    bool sawGift = false, slept = false;
    for (uint32_t seed = 1; seed <= 6; seed++) {
        CatState s = CatWith({60, 90, 40}, seed);
        uint64_t now = 1000;
        for (int i = 0; i < 6 * 60 * 60 * 30 / 6; i++) {  // about an hour, coarse ticks
            now += 200;
            s = engine::Step(s, now, 0.2, w);
            sawTail = sawTail || s.activity == Activity::ChaseTail;
            sawKnead = sawKnead || s.activity == Activity::Knead;
            sawGroom = sawGroom || s.activity == Activity::Groom;
            sawGift = sawGift || s.toy.kind == engine::ToyKind::Gift;
            if (s.activity == Activity::Sleep) {
                slept = true;
                sawOtherPose = sawOtherPose || s.sleepPose != engine::kCurledUp;
            }
        }
    }
    CHECK(!sawTail);
    CHECK(!sawKnead);
    CHECK(!sawGroom);
    CHECK(!sawGift);
    CHECK(slept);
    CHECK(!sawOtherPose);
}

static void TestNightAndMealHours() {
    CHECK(engine::IsNight(23, 22, 6) && engine::IsNight(2, 22, 6) && !engine::IsNight(6, 22, 6));
    CHECK(engine::IsNight(14, 13, 15) && !engine::IsNight(15, 13, 15) && !engine::IsNight(12, 13, 15));
    CHECK(!engine::IsNight(3, 5, 5));  // same start and end: no night at all
    CHECK(cat::MealKey(10, 7, 7, 18) == 20);
    CHECK(cat::MealKey(10, 18, 7, 18) == 21);
    CHECK(cat::MealKey(10, 8, 7, 18) == -1);
}

static void TestSettingsTable() {
    using namespace prefs;
    for (int i = 0; i < kOptionCount; i++) {
        const Option& o = kOptions[i];
        CHECK(o.label && o.label[0]);
        CHECK(o.page >= 0 && o.page < kPageCount);
        if (o.kind == Kind::Heading) {
            CHECK(!o.key);
            continue;
        }
        CHECK(o.key && o.key[0]);
        CHECK((o.flag != nullptr) == (o.kind == Kind::Toggle));
        CHECK((o.number != nullptr) == (o.kind != Kind::Toggle && o.kind != Kind::Text));
        CHECK((o.text != nullptr) == (o.kind == Kind::Text));
        if (o.kind == Kind::Text) {
            continue;
        }
        CHECK(FindOption(o.key) == i);  // keys are unique
        int v = Get(o, kDefaultSettings);
        CHECK(v >= o.min && v <= o.max);
        CHECK(ClampValue(o, v) == v);
        if (o.kind == Kind::Number) {
            CHECK(o.step > 0 && (o.max - o.min) % o.step == 0);
            CHECK(o.unit != nullptr);
        }
        if (o.kind == Kind::Choice) {
            CHECK(o.choiceCount == o.max + 1);
        }
        if (o.kind == Kind::Flags) {
            CHECK(o.max == (1 << o.choiceCount) - 1);
        }
        if (o.needs) {
            int n = FindOption(o.needs);
            CHECK(n >= 0 && n != i);
            if (n >= 0) {
                CHECK(kOptions[n].page == o.page);  // greyed out next to what it needs
            }
        }
        // Set and Get agree, and clamp.
        Settings s = kDefaultSettings;
        Set(o, s, o.max + 1000);
        CHECK(Get(o, s) == (o.kind == Kind::Flags ? ((o.max + 1000) & o.max) : o.max));
        Set(o, s, o.min - 1000);
        if (o.kind != Kind::Flags) {
            CHECK(Get(o, s) == (o.kind == Kind::Toggle ? 1 : o.min));
        }
    }
    // Every page but the two special ones has settings.
    for (int p = 0; p < kPageCount; p++) {
        int count = 0;
        for (int i = 0; i < kOptionCount; i++) {
            count += kOptions[i].page == p && kOptions[i].kind != Kind::Heading;
        }
        CHECK((count > 0) == (p != kPagePets && p != kPageAbout));
    }
    Settings s = kDefaultSettings;
    CHECK(IsActive(kOptions[FindOption(L"moving.leftMargin")], s) == false);
    s.roamZone = 2;
    CHECK(IsActive(kOptions[FindOption(L"moving.leftMargin")], s));
    CHECK(IsActive(kOptions[FindOption(L"sounds.volume")], s) == false);

    wchar_t text[32];
    FormatValue(kOptions[FindOption(L"naps.nightStart")], 7, text, 32);
    CHECK(wcscmp(text, L"07:00") == 0);
    FormatValue(kOptions[FindOption(L"naps.whenAway")], 0, text, 32);
    CHECK(wcscmp(text, L"Never") == 0);
    FormatValue(kOptions[FindOption(L"look.opacity")], 80, text, 32);
    CHECK(wcscmp(text, L"80%") == 0);
    FormatValue(kOptions[FindOption(L"look.size")], 3, text, 32);
    CHECK(wcscmp(text, L"Large") == 0);
}

static void TestOverridesAndWindhawk() {
    using prefs::kNoValue;
    using prefs::Resolve;
    // Nothing set in the window: Windhawk's value.
    CHECK(Resolve(kNoValue, kNoValue, 5).value == 5 && !Resolve(kNoValue, kNoValue, 5).overridden);
    // Set in the window while Windhawk said 5: the window wins.
    CHECK(Resolve(9, 5, 5).value == 9 && Resolve(9, 5, 5).overridden && !Resolve(9, 5, 5).stale);
    // Changed in Windhawk since: Windhawk wins and the old one goes.
    CHECK(Resolve(9, 5, 7).value == 7 && Resolve(9, 5, 7).stale);
    // Set back to what Windhawk says: nothing to keep.
    CHECK(Resolve(5, 5, 5).value == 5 && !Resolve(5, 5, 5).overridden && Resolve(5, 5, 5).stale);

    prefs::PetDef a[2] = {{L"Mango", 0, 0, false}, {L"Pixel", 2, 0, true}};
    prefs::PetDef b[2] = {{L"Mango", 0, 0, false}, {L"Pixel", 3, 0, true}};
    int sa = prefs::LineupSignature(a, 2);
    CHECK(sa == prefs::LineupSignature(a, 2));
    CHECK(sa != prefs::LineupSignature(b, 2));
    CHECK(sa != prefs::LineupSignature(a, 1));
    CHECK(sa >= 0 && sa != kNoValue);
}

static void TestFormatDate() {
    wchar_t text[16];
    for (int day : {1, 59, 365, 10957, 11016, 18000, 20454, 20789}) {
        cat::FormatDate(day, text, 16);
        CHECK(cat::ParseDate(text) == day);
    }
    cat::FormatDate(cat::DaysFromCivil(2024, 2, 29), text, 16);
    CHECK(wcscmp(text, L"2024-02-29") == 0);
    cat::FormatDate(0, text, 16);
    CHECK(text[0] == L'\0');
}

static bool Inside(const prefs::ui::Box& inner, const prefs::ui::Box& outer) {
    return inner.l >= outer.l && inner.r <= outer.r && inner.t >= outer.t && inner.b <= outer.b;
}

static bool Overlap(const prefs::ui::Box& a, const prefs::ui::Box& b) {
    return a.l < b.r && b.l < a.r && a.t < b.b && b.t < a.b;
}

static void TestSettingsLayout() {
    using namespace prefs::ui;
    for (double k : {1.0, 1.25, 1.5, 2.0}) {
        for (int size = 0; size < 2; size++) {
            int w = Px(k, size == 0 ? kMinWidth : kDefaultWidth);
            int h = Px(k, size == 0 ? kMinHeight : kDefaultHeight);
            for (int page = 0; page < prefs::kPageCount; page++) {
                Layout L = Compute(page, w, h, k, 0, page == prefs::kPagePets ? 8 : 0);
                CHECK(L.contentHeight > 0);
                for (int i = 0; i < prefs::kPageCount; i++) {
                    CHECK(Inside(L.nav[i], L.sidebar));
                    Target t = HitTest(L, page, (L.nav[i].l + L.nav[i].r) / 2,
                                       (L.nav[i].t + L.nav[i].b) / 2);
                    CHECK(t.hit == Hit::Nav && t.index == i);
                }
                for (int i = 0; i < L.rowCount; i++) {
                    const Row& r = L.rows[i];
                    CHECK(r.box.l >= L.sidebar.r && r.box.r <= w);
                    CHECK(r.text.Width() >= Px(k, 150));  // room for the label
                    CHECK(!Overlap(r.text, r.reset));
                    if (i > 0) {
                        CHECK(r.box.t >= L.rows[i - 1].box.b);
                    }
                    const prefs::Option& o = prefs::kOptions[r.option];
                    auto centre = [&](const Box& b) {
                        return HitTest(L, page, (b.l + b.r) / 2, (b.t + b.b) / 2);
                    };
                    CHECK(centre(r.reset).hit == Hit::Reset);
                    if (o.kind == prefs::Kind::Toggle) {
                        CHECK(Inside(r.toggle, r.box));
                        CHECK(centre(r.toggle).hit == Hit::Toggle && centre(r.toggle).index == r.option);
                    } else if (o.kind == prefs::Kind::Number) {
                        CHECK(Inside(r.plus, r.box) && Inside(r.minus, r.box) && Inside(r.value, r.box));
                        CHECK(!Overlap(r.minus, r.track) && !Overlap(r.track, r.plus) &&
                              !Overlap(r.value, r.minus));
                        CHECK(centre(r.minus).hit == Hit::Minus);
                        CHECK(centre(r.plus).hit == Hit::Plus);
                        CHECK(centre(r.track).hit == Hit::Track);
                        CHECK(SliderValue(o, r.track, r.track.l - 50) == o.min);
                        CHECK(SliderValue(o, r.track, r.track.r + 50) == o.max);
                        int mid = SliderValue(o, r.track, (r.track.l + r.track.r) / 2);
                        CHECK(mid > o.min && mid < o.max);
                        CHECK((mid - o.min) % o.step == 0);
                    } else if (o.kind == prefs::Kind::Text) {
                        CHECK(Inside(r.field, r.box));
                        CHECK(centre(r.field).hit == Hit::None);  // the edit box takes it
                    } else {
                        // Choices and flags: every chip on the row, none on top of another.
                        CHECK(r.chipCount == o.choiceCount);
                        for (int j = 0; j < r.chipCount; j++) {
                            CHECK(Inside(r.chips[j], r.box));
                            Target t = centre(r.chips[j]);
                            CHECK(t.hit == Hit::Chip && t.index == r.option && t.sub == j);
                            if (j > 0) {
                                CHECK(!Overlap(r.chips[j - 1], r.chips[j]));
                            }
                        }
                    }
                }
                for (int i = 0; i < L.petCount; i++) {
                    const PetCard& c = L.pets[i];
                    CHECK(Inside(c.name, c.box) && Inside(c.birthday, c.box));
                    CHECK(!Overlap(c.name, c.birthday));
                    for (int j = 0; j < prefs::kCoatCount; j++) {
                        CHECK(Inside(c.coats[j], c.box));
                        Target t = HitTest(L, page, (c.coats[j].l + c.coats[j].r) / 2,
                                           (c.coats[j].t + c.coats[j].b) / 2);
                        CHECK(t.hit == Hit::PetCoat && t.index == i && t.sub == j);
                    }
                    for (int j = 0; j < prefs::kSpeciesCount; j++) {
                        CHECK(Inside(c.animals[j], c.box));
                        Target t = HitTest(L, page, (c.animals[j].l + c.animals[j].r) / 2,
                                           (c.animals[j].t + c.animals[j].b) / 2);
                        CHECK(t.hit == Hit::PetAnimal && t.index == i && t.sub == j);
                    }
                    CHECK(c.sameAge.Empty() == (i == 0));
                    if (i > 0) {
                        CHECK(Inside(c.remove, c.box) && !Overlap(c.remove, c.sameAgeLabel));
                        CHECK(!Overlap(c.remove, c.birthday));
                    }
                }
                if (page == prefs::kPageAbout) {
                    CHECK(L.resetButton.r <= w - Px(k, 32));
                }
                // Scrolled to the end, the last thing is on screen.
                int most = MaxScroll(L);
                Layout end = Compute(page, w, h, k, most, page == prefs::kPagePets ? 8 : 0);
                if (end.rowCount > 0) {
                    CHECK(end.rows[end.rowCount - 1].box.b <= h);
                }
                if (page == prefs::kPagePets) {
                    CHECK(end.addPet.b <= h);
                }
            }
        }
    }
}

static void TestIgnoredApps() {
    using prefs::IsIgnoredApp;
    int defaults = prefs::kDefaultSettings.ignoreApps;
    CHECK(IsIgnoredApp(L"ms-teams.exe", defaults, L""));
    CHECK(IsIgnoredApp(L"Zoom.exe", defaults, L""));  // case doesn't matter
    CHECK(!IsIgnoredApp(L"Discord.exe", defaults, L""));  // listed, not picked
    CHECK(IsIgnoredApp(L"Discord.exe", defaults | 1 << 6, L""));
    CHECK(!IsIgnoredApp(L"spotify.exe", defaults, L""));
    CHECK(IsIgnoredApp(L"vlc.exe", 0, L"obs64.exe, VLC"));  // ".exe" may be left out
    CHECK(IsIgnoredApp(L"obs64.exe", 0, L" obs64.exe ;vlc"));
    CHECK(!IsIgnoredApp(L"vlc2.exe", 0, L"vlc"));
    CHECK(!IsIgnoredApp(L"chrome.exe", 0, L""));
    // The presets and the window's choices line up.
    const prefs::Option& o = prefs::kOptions[prefs::FindOption(L"music.ignoreApps")];
    CHECK(o.choiceCount == prefs::kAppPresetCount);
    for (int i = 0; i < o.choiceCount && i < prefs::kAppPresetCount; i++) {
        CHECK(wcscmp(o.choices[i].id, prefs::kAppPresets[i].id) == 0);
    }
    wchar_t text[64];
    prefs::FormatValue(o, 0x3F, text, 64);
    CHECK(wcscmp(text, L"Teams, Zoom +4") == 0);
    prefs::FormatValue(o, 0, text, 64);
    CHECK(wcscmp(text, L"None") == 0);
}

// Music keeps going, talking comes in bursts with pauses.
// Catnip: the pet sniffs the pouch, rolls in it, goes silly for a while
// (zoomies, rolling, purring, dancing) with sparkles, then mellows out.
// A friend further away comes over after its own delay.
static void TestCatnipMakesEveryoneSilly() {
    engine::World w = MakeWorld();
    w.zoomies = true;
    w.loveEnabled = true;
    CatState a = CatWith({80, 40, 50}, 3, 300);
    CatState b = CatWith({80, 40, 50}, 9, 700);
    double loveBefore = a.love;
    a = engine::OnGiveCatnip(a, w, 0);
    CHECK(a.toy.kind == engine::ToyKind::Catnip);
    CHECK(engine::CurrentToyFrame(a, 0, 1).frame == sprites::kAnims[sprites::kCatnip].firstFrame);
    b = engine::OnCatnipNearby(b, a.catnipX, 0, 0);
    CHECK(b.pendingEvent == engine::kEventCatnip);

    bool sniffedA = false, sniffedB = false, sparkles = false;
    int silly[4] = {};  // trot, roll, purr, dance
    uint64_t now = 0;
    Activity lastA = a.activity;
    double closestB = 1e9;
    for (int i = 0; i < 70000 / 33; i++) {
        now += 33;
        a = engine::Step(a, now, 0.033, w);
        b = engine::Step(b, now, 0.033, w);
        sniffedA |= a.activity == Activity::Sniff;
        sniffedB |= b.activity == Activity::Sniff;
        sparkles |= a.effect == engine::Effect::Sparkles;
        if (engine::OnCatnip(a, now) && a.activity != lastA) {
            silly[0] += a.activity == Activity::Trot;
            silly[1] += a.activity == Activity::RollOver;
            silly[2] += a.activity == Activity::Purr;
            silly[3] += a.activity == Activity::Dance;
        }
        lastA = a.activity;
        if (b.activity == Activity::Sniff) {
            double d = fabs(b.x + cat::kSpriteSize / 2.0 - a.catnipX);
            closestB = d < closestB ? d : closestB;
        }
    }
    CHECK(sniffedA && sniffedB);
    CHECK(closestB < cat::kSpriteSize);  // walked over to the pouch first
    CHECK(sparkles);
    CHECK(silly[1] >= 1);
    CHECK(silly[0] + silly[1] + silly[2] + silly[3] >= 4);
    CHECK(a.nipRestUntilMs > 0 && b.nipRestUntilMs > 0);
    CHECK(a.love > loveBefore);
    CHECK(!engine::OnCatnip(a, now) && a.nipUntilMs == 0);  // worn off by now
    CHECK(a.toy.kind == engine::ToyKind::None);  // the pouch is gone again

    // Straight away again: just a sniff, nothing happens.
    CatState again = engine::OnGiveCatnip(a, w, now);
    again = Run(again, w, now, 8000, [](const CatState& s) { return s.nipUntilMs != 0; });
    CHECK(again.nipUntilMs == 0);
}

static void TestCatnipWakesSleepersAndCanBePutAway() {
    engine::World w = MakeWorld();
    CatState s = engine::StartSleep(CatWith({60, 40, 50}, 5, 400), 0, false);
    s = engine::OnCatnipNearby(s, 600, 0, 0);
    s = Run(s, w, 0, 20000, [](const CatState& c) { return engine::OnCatnip(c, 0) || c.nipUntilMs; });
    CHECK(s.nipUntilMs != 0);

    // Down on the taskbar it can't get to a pouch up on a window: it sniffs
    // the air where it is. The other way round it comes down for it.
    CatState down = engine::OnCatnipNearby(CatWith({80, 40, 50}, 6, 200), 800, 120, 0);
    CHECK(down.catnipX < 0);
    CatState up = CatWith({80, 40, 50}, 6, 200);
    up.floor = 120;
    up = engine::OnCatnipNearby(up, 800, 0, 0);
    CHECK(up.catnipX == 800);

    CatState giver = engine::OnGiveCatnip(CatWith({80, 40, 50}, 2, 300), w, 0);
    giver = engine::OnToyClicked(giver, w, 10);
    CHECK(giver.toy.kind == engine::ToyKind::None);
}

static engine::World FurnishedWorld() {
    engine::World w = MakeWorld();
    const engine::SpotKind kinds[] = {engine::SpotKind::Box, engine::SpotKind::Bed,
                                      engine::SpotKind::Cushion, engine::SpotKind::Post,
                                      engine::SpotKind::Grass, engine::SpotKind::Tank,
                                      engine::SpotKind::Tree};
    for (int i = 0; i < 7; i++) {
        w.spots[i] = {i + 1, kinds[i], 60.0 + 140.0 * i, -1, 32};
    }
    w.spotCount = 7;
    return w;
}

// Screen care: a cat swipes a piece over, jumps at the crash, and nobody
// uses it until someone sets it up again; the dog turns it into a nudge.
static void TestFurnitureMischief() {
    engine::World w = FurnishedWorld();
    w.knockOver = true;
    CatState c = engine::StartSit(CatWith({80, 90, 50}, 3, 300), 0);
    c = engine::StartFiddle(c, w, 0, w.spots[0], engine::kFiddleKnock);
    CHECK(c.activity == Activity::Walk && c.fiddleKind == engine::kFiddleKnock);
    c = Run(c, w, 0, 20000, [](const CatState& s) { return s.activity == Activity::Fiddle; });
    CHECK(c.activity == Activity::Fiddle && c.anim == sprites::kBat);
    CHECK(wcscmp(engine::MoodName(c), L"up to no good") == 0);
    int facing = 0;
    CHECK(fabs(engine::FiddleStand(c, w.spots[0], w, engine::kFiddleKnock, &facing) - c.x) < 0.01 && c.dir == facing);
    uint64_t from = c.startMs;
    c = Run(c, w, from, from + 3000, [](const CatState& s) { return s.activity != Activity::Fiddle; });
    CHECK(c.activity == Activity::Startle && c.movedKind == engine::kFiddleKnock &&
          c.movedSpot == 1 && c.movedAtMs != 0 && c.knockCooldownUntilMs > c.movedAtMs);
    // Over: nobody picks it, sending a pet there means setting it up.
    w.spots[0].fallen = true;
    CHECK(!engine::SpotFree(w.spots[0], w));
    CHECK(engine::SpotToUse(CatWith({60, 40, 50}, 5, 60), w, 1 << (int)engine::SpotKind::Box, 0) ==
          nullptr);
    CatState sent = engine::OnSendToSpot(CatWith({60, 40, 50}, 5, 400), w, 0, 1);
    CHECK(sent.fiddleKind == engine::kFiddleTidy && sent.spotId == 0);
    sent = Run(sent, w, 0, 20000, [](const CatState& s) { return s.activity == Activity::Fiddle; });
    CHECK(sent.activity == Activity::Fiddle && wcscmp(engine::MoodName(sent), L"tidying up") == 0);
    sent = Run(sent, w, sent.startMs, sent.startMs + 3000,
               [](const CatState& s) { return s.activity != Activity::Fiddle; });
    CHECK(sent.movedKind == engine::kFiddleTidy && sent.activity == Activity::Sit &&
          sent.effect == engine::Effect::Hearts);
    // Left lying there, the others soon go and set it up on their own.
    int tidiers = 0;
    for (uint32_t seed = 1; seed < 200; seed++) {
        CatState p = CatWith({80, 40, 50}, seed, 500);
        p = engine::ChooseNext(p, w, 10);
        tidiers += p.fiddleKind == engine::kFiddleTidy;
    }
    CHECK(tidiers > 20);
    // Never knocks anything over when that's switched off, or what can't tip.
    w.spots[0].fallen = false;
    w.knockOver = false;
    for (uint32_t seed = 1; seed < 400; seed++) {
        CatState p = CatWith({80, 95, 50}, seed, 500);
        p = engine::ChooseNext(p, w, 10);
        CHECK(p.fiddleKind == engine::kFiddleNone);
    }
    CHECK(!engine::CanTipOver(engine::SpotKind::Tree) && !engine::CanTipOver(engine::SpotKind::Bed));
    // The "pets push things" care mode: little nudges with the nose.
    w.careMode = engine::kCarePets;
    int nudges = 0;
    for (uint32_t seed = 1; seed < 400; seed++) {
        CatState p = CatWith({80, 60, 50}, seed, 100);
        p.species = 3;
        p = engine::ChooseNext(p, w, 10);
        if (p.fiddleKind == engine::kFiddleNudge) {
            nudges++;
            CHECK(p.fiddleSpot >= 1);
        }
    }
    CHECK(nudges > 0);
}

// Screen care: a long sleeper shifts a pixel or two now and then, never far.
static void TestSleepShuffle() {
    for (int mode : {0, 1}) {
        engine::World w = MakeWorld();
        w.careMode = mode;
        w.idleNapSeconds = 60;
        w.userIdleSeconds = 600;
        CatState s = engine::StartSleep(CatWith({10, 40, 50}, 7, 300), 0, false);
        s.napForIdle = true;
        double minX = s.x, maxX = s.x;
        int moves = 0;
        double last = s.x;
        for (uint64_t t = 0; t < 40 * 60000; t += 250) {
            s = engine::Step(s, t, 0.25, w);
            minX = std::min(minX, s.x);
            maxX = std::max(maxX, s.x);
            moves += s.x != last;
            last = s.x;
        }
        CHECK(s.activity == Activity::Sleep);
        CHECK(mode == 0 ? moves == 0 : moves >= 5);
        CHECK(maxX - minX <= 20 * w.scale);
    }
}

// Sent to each piece: it walks over and uses it the way it's meant.
static void TestFurnitureGetsUsed() {
    engine::World w = FurnishedWorld();
    w.treeBall = false;  // up the tree every time (the ball has its own test)
    for (int id = 1; id <= 7; id++) {
        CatState s = engine::OnSendToSpot(CatWith({60, 40, 50}, 10 + id, 480), w, 0, id);
        CHECK(s.spotId == id);
        bool hopped = false, used = false;
        double maxSeat = 0;
        uint64_t now = 0;
        for (int i = 0; i < 40000 / 33; i++) {
            now += 33;
            s = engine::Step(s, now, 0.033, w);
            hopped |= s.activity == Activity::Hop;
            maxSeat = s.seatLift > maxSeat ? s.seatLift : maxSeat;
            switch (id) {
                case 1: used |= s.inSpot && s.activity == Activity::Sit && s.seatLift == 2; break;
                case 2: used |= s.inSpot && s.activity == Activity::Sleep && s.seatLift == 3; break;
                case 3: used |= s.inSpot && s.activity == Activity::Loaf && s.seatLift == 4; break;
                case 4: used |= s.activity == Activity::ScratchUp && s.spotId == 4; break;
                case 5: used |= s.activity == Activity::Nibble; break;
                case 7: used |= s.inSpot && s.activity == Activity::Sit && s.seatLift == 23; break;
                default: used |= s.activity == Activity::Watch; break;
            }
            if (s.inSpot && s.activity != Activity::Hop) {
                CHECK(fabs(s.x + 16 - (w.spots[id - 1].x + 16)) < 1.0);  // right in it
            }
        }
        CHECK(used);
        CHECK(hopped == (id <= 3 || id == 7));
        CHECK(maxSeat < (id == 7 ? 40 : 16));  // a little hop, not a leap
        if (id == 4) {
            CHECK(s.needs.boredom < 40);
        }
    }
    // The water fountain: a drink beside it, and the tooltip says so.
    engine::World fw = MakeWorld();
    fw.spots[0] = {1, engine::SpotKind::Fountain, 700, -1, 32};
    fw.spotCount = 1;
    CatState d = engine::OnSendToSpot(CatWith({60, 40, 50}, 5, 300), fw, 0, 1);
    d = Run(d, fw, 0, 40000, [](const CatState& c) { return c.activity == Activity::Nibble; });
    CHECK(d.activity == Activity::Nibble && d.drinking);
    CHECK(wcscmp(engine::MoodName(d), L"having a drink") == 0);
    CHECK(fabs(d.x - 700) > 10 && fabs(d.x - 700) < 40);  // beside it, not on it
    // A raccoon sometimes washes its paws at the fountain instead.
    bool washed = false;
    for (uint32_t seed = 1; seed < 40 && !washed; seed++) {
        CatState r = engine::OnSendToSpot(CatWith({60, 40, 50}, seed, 300), fw, 0, 1);
        r.species = 4;
        r = Run(r, fw, 0, 40000, [](const CatState& c) {
            return c.activity == Activity::Nibble || c.washing;
        });
        if (r.washing) {
            washed = r.activity == Activity::Groom &&
                     wcscmp(engine::MoodName(r), L"washing its paws") == 0;
        }
    }
    CHECK(washed);
    // The heater: a long, toasty loaf beside it.
    engine::World hw = MakeWorld();
    hw.spots[0] = {1, engine::SpotKind::Heater, 700, -1, 32};
    hw.spotCount = 1;
    CatState h = engine::OnSendToSpot(CatWith({60, 40, 50}, 5, 300), hw, 0, 1);
    uint64_t warmAt = 0;
    h = Run(h, hw, 0, 40000, [](const CatState& c) { return c.warming; }, &warmAt);
    CHECK(h.activity == Activity::Loaf && h.warming && !h.inSpot);
    CHECK(wcscmp(engine::MoodName(h), L"toasty") == 0);
    CHECK(fabs(h.x - 700) > 10 && fabs(h.x - 700) < 45);
    CHECK(h.untilMs >= warmAt + 15000);
    engine::World gone = hw;
    gone.spotCount = 0;  // put away
    CatState left = engine::Step(h, warmAt + 500, 0.033, gone);
    CHECK(!left.warming && left.activity == Activity::Sit);
    h = engine::OnPickUp(h, warmAt + 1000);
    h = engine::Step(h, warmAt + 1033, 0.033, hw);
    CHECK(!h.warming);
    // The disco ball: sparkles to watch, and a dance floor with music on.
    engine::World dw = MakeWorld();
    dw.spots[0] = {1, engine::SpotKind::Disco, 700, -1, 32};
    dw.spotCount = 1;
    CatState g = engine::OnSendToSpot(CatWith({80, 40, 50}, 5, 300), dw, 0, 1);
    g = Run(g, dw, 0, 40000, [](const CatState& c) { return c.activity == Activity::Watch; });
    CHECK(g.activity == Activity::Watch && g.gazing);
    CHECK(wcscmp(engine::MoodName(g), L"watching the sparkles") == 0);
    CHECK(fabs(g.x - 700) < engine::CatWidth(dw));
    engine::World party = dw;
    party.musicPlaying = true;
    CatState dancer = CatWith({80, 40, 50}, 6, 200);
    dancer.me.playfulness = 1.4;
    dancer = engine::StartSit(dancer, 0);
    dancer.untilMs = 60000;
    bool wentOver = false;
    uint64_t dt = 0;
    dancer = Run(dancer, party, 0, 40000, [&wentOver](const CatState& c) {
        wentOver |= c.spotId == 1 && c.activity == Activity::Walk;
        return c.activity == Activity::Dance;
    }, &dt);
    CHECK(wentOver && dancer.activity == Activity::Dance);
    CHECK(fabs(dancer.x - 700) < engine::CatWidth(party) * 1.5);
    // The rug: steps onto it and lounges, rolls about or naps, staying on it.
    engine::World rw = MakeWorld();
    rw.spots[0] = {1, engine::SpotKind::Rug, 600, -1, 32};
    rw.spotCount = 1;
    bool rolled = false, lounged = false;
    for (uint32_t seed = 1; seed <= 12; seed++) {
        CatState u = engine::OnSendToSpot(CatWith({80, 40, 50}, seed, 300), rw, 0, 1);
        u = Run(u, rw, 0, 40000, [](const CatState& c) {
            return c.inSpot && c.activity != Activity::Hop;
        });
        CHECK(u.inSpot && u.seatLift > 0 && fabs(u.x - 600) < 1);
        rolled |= u.activity == Activity::RollOver;
        lounged |= u.activity == Activity::Loaf;
        if (u.activity == Activity::RollOver) {
            CatState next = engine::Step(u, 40000, 0.033, rw);
            CHECK(next.inSpot && next.seatLift > 0);
            // All the way round and back up: still on the rug.
            next = Run(next, rw, 40000, 20000, [](const CatState& c) {
                return c.activity != Activity::RollOver && c.activity != Activity::BellyUp &&
                       c.activity != Activity::RollBack;
            });
            CHECK(next.inSpot && next.seatLift > 0);
        }
    }
    CHECK(rolled && lounged);
    CatState tired = engine::OnSendToSpot(CatWith({20, 40, 50}, 3, 300), rw, 0, 1);
    tired = Run(tired, rw, 0, 40000, [](const CatState& c) { return c.inSpot && c.activity != Activity::Hop; });
    CHECK(tired.inSpot && (tired.activity == Activity::LieDown || tired.activity == Activity::Sleep));
    // The floor lamp: sits under the pull cord and swipes at it.
    engine::World lw = MakeWorld();
    lw.spots[0] = {1, engine::SpotKind::Lamp, 500, -1, 32};
    lw.spotCount = 1;
    CatState lamp = engine::OnSendToSpot(CatWith({80, 40, 50}, 7, 200), lw, 0, 1);
    bool swiped = false;
    uint64_t lt = 0;
    while (lt < 40000 && !swiped) {
        lt += 33;
        lamp = engine::Step(lamp, lt, 0.033, lw);
        swiped = lamp.activity == Activity::Watch && lamp.anim == sprites::kBatHigh;
    }
    CHECK(swiped && lamp.batHigh);
    CHECK(fabs(lamp.x - engine::SwipeStand(lw.spots[0], lw)) < 1 && lamp.dir == -1);
    CHECK(wcscmp(engine::MoodName(lamp), L"playing") == 0);
    // In winter it goes to the heater in the daytime too, in summer hardly.
    int warmTicks[2] = {0, 0};
    for (int winter = 0; winter < 2; winter++) {
        engine::World mw = FurnishedWorld();
        mw.spots[mw.spotCount++] = {9, engine::SpotKind::Heater, 900, -1, 32};
        mw.localMonth = winter ? 1 : 7;
        for (uint32_t seed = 1; seed <= 12; seed++) {
            CatState m = CatWith({80, 60, 50}, seed, 400);
            uint64_t t = 0;
            for (int i = 0; i < 1200000 / 100; i++) {
                t += 100;
                m = engine::Step(m, t, 0.1, mw);
                warmTicks[winter] += m.warming;
            }
        }
    }
    CHECK(warmTicks[1] > warmTicks[0] * 2);
        // The box: after a while it hops out again and doesn't come right back.
    CatState box = engine::OnSendToSpot(CatWith({90, 40, 50}, 3, 480), w, 0, 1);
    uint64_t end = 0;
    box = Run(box, w, 0, 120000, [](const CatState& c) { return c.spotRestUntilMs != 0 && !c.inSpot && c.activity != Activity::Hop; }, &end);
    CHECK(!box.inSpot && box.seatLift == 0 && box.spotRestUntilMs > end);
}

// In the box and sent to the fish tank: hops out first, then goes.
static void TestFurnitureSentOnFromInside() {
    engine::World w = FurnishedWorld();
    for (bool asleep : {false, true}) {
        CatState s = engine::OnSendToSpot(CatWith({asleep ? 10.0 : 80.0, 40, 50}, 6, 120), w, 0, 2);
        s = Run(s, w, 0, 60000, [asleep](const CatState& c) {
            return c.inSpot && c.activity == (asleep ? Activity::Sleep : Activity::Sleep);
        });
        if (!s.inSpot) {
            continue;  // didn't fall asleep in time, nothing to check
        }
        uint64_t now = 60000;
        s = engine::OnSendToSpot(s, w, now, 6);
        s = Run(s, w, now, 60000, [](const CatState& c) { return c.activity == Activity::Watch; });
        CHECK(s.activity == Activity::Watch);
        CHECK(!s.inSpot && s.seatLift == 0);
    }
    CatState box = engine::OnSendToSpot(CatWith({80, 40, 50}, 9, 100), w, 0, 1);
    box = Run(box, w, 0, 30000, [](const CatState& c) { return c.inSpot && c.activity == Activity::Sit; });
    CHECK(box.inSpot);
    box = engine::OnSendToSpot(box, w, 30000, 6);
    box = Run(box, w, 30000, 60000, [](const CatState& c) { return c.activity == Activity::Watch; });
    CHECK(box.activity == Activity::Watch);
}

// Somebody else is in the box: it waits next to it, then gives up.
static void TestFurnitureBusyAndShy() {
    engine::World w = FurnishedWorld();
    w.spots[0].userId = 3;
    CatState s = engine::OnSendToSpot(CatWith({60, 40, 50}, 4, 300), w, 0, 1);
    bool waited = false;
    uint64_t now = 0;
    for (int i = 0; i < 50000 / 33; i++) {
        now += 33;
        s = engine::Step(s, now, 0.033, w);
        waited |= s.spotWaitUntilMs != 0 && s.activity == Activity::Sit;
        CHECK(!s.inSpot);
    }
    CHECK(waited);
    CHECK(s.spotId == 0);  // gave up

    // A shy pet may say no the first time, but not the second.
    engine::World shyWorld = FurnishedWorld();
    shyWorld.loveEnabled = true;
    int saidNo = 0;
    for (uint32_t seed = 1; seed <= 40; seed++) {
        CatState shy = CatWith({60, 40, 50}, seed, 480);
        shy.love = 5;
        CatState first = engine::OnSendToSpot(shy, shyWorld, 1000, 2);
        if (first.spotId == 0) {
            saidNo++;
            CHECK(first.saidNoAtMs == 1000);
            CatState second = engine::OnSendToSpot(first, shyWorld, 5000, 2);
            CHECK(second.spotId == 2);
        }
    }
    CHECK(saidNo > 5 && saidNo < 40);

    // Out of reach, or up on a window: nothing happens.
    engine::World narrow = FurnishedWorld();
    narrow.maxX = 300;
    CHECK(engine::OnSendToSpot(CatWith({60, 40, 50}), narrow, 0, 6).spotId == 0);
    CatState up = CatWith({60, 40, 50});
    up.floor = 100;
    CHECK(engine::OnSendToSpot(up, w, 0, 1).spotId == 0);
}

// Tired pets pick the bed by themselves, and get out when picked up.
static void TestFurnitureOnTheirOwn() {
    engine::World w = MakeWorld();
    w.spots[0] = {1, engine::SpotKind::Bed, 600, -1, 32};
    w.spotCount = 1;
    int inBed = 0;
    for (uint32_t seed = 1; seed <= 10; seed++) {
        CatState s = CatWith({20, 40, 50}, seed, 300);
        s = Run(s, w, 0, 90000, [](const CatState& c) { return c.inSpot && c.activity == Activity::Sleep; });
        inBed += s.inSpot && s.activity == Activity::Sleep;
    }
    CHECK(inBed >= 5);

    w.useFurniture = false;
    for (uint32_t seed = 1; seed <= 10; seed++) {
        CatState s = Run(CatWith({20, 40, 50}, seed, 300), w, 0, 60000, [](const CatState& c) { return c.spotId != 0; });
        CHECK(s.spotId == 0);
    }

    // Dropped right onto it: hops in once it's down.
    w.useFurniture = true;
    CatState dropped = engine::OnDroppedOnSpot(CatWith({80, 40, 50}, 2, 600), w, 1);
    CHECK(dropped.softFall);  // the bed is soft
    dropped = Run(dropped, w, 0, 5000, [](const CatState& c) { return c.inSpot && c.activity != Activity::Hop; });
    CHECK(dropped.inSpot && dropped.seatLift == 3);
    CatState held = engine::OnPickUp(dropped, 6000);
    held = engine::Step(held, 6033, 0.033, w);
    CHECK(!held.inSpot && held.seatLift == 0 && held.spotId == 0);
}

static void TestTellsMusicFromTalking() {
    static cat::VoiceGuess g;
    g = {};
    // Music: a steady level with a beat on top.
    for (int i = 0; i < 400; i++) {
        double beat = i % 12 < 2 ? 0.25 : 0.0;
        cat::UpdateVoiceGuess(g, 0.35 + 0.1 * sin(i * 0.7) + beat);
        CHECK(!g.talking);
    }
    // Talking: syllables a few times a second, short pauses, longer ones
    // between sentences.
    uint32_t rng = 7;
    bool talking = false;
    for (int i = 0; i < 400; i++) {
        rng = rng * 1103515245 + 12345;
        int inSentence = i % 75;  // 3 s sentences...
        bool pause = inSentence > 60 || (i % 6) >= 4;  // ...with gaps between words
        double level = pause ? 0.01 * ((rng >> 16) % 3) : 0.2 + 0.3 * ((rng >> 16) % 100) / 100.0;
        cat::UpdateVoiceGuess(g, level);
        talking = talking || g.talking;
    }
    CHECK(talking && g.talking);
    // Music again: it changes its mind.
    for (int i = 0; i < 300; i++) {
        cat::UpdateVoiceGuess(g, 0.4 + 0.1 * sin(i * 0.5));
    }
    CHECK(!g.talking);
    // Silence is neither.
    for (int i = 0; i < 300; i++) {
        cat::UpdateVoiceGuess(g, 0.0);
    }
    CHECK(!g.talking);
}

// Up on a window: comes down for the pouch, or for the thing you sent it to.
// Told to stay, it stays.
static void TestComesDownForCatnipAndFurniture() {
    engine::World w = FurnishedWorld();
    w.climbEnabled = true;
    w.rideWindows = true;
    w.climbReach = 3 * cat::kSpriteSize;
    w.ledgeCount = 1;
    w.ledges[0] = {300, 600, 64, 7};
    int boxed = 0, nipped = 0;
    for (uint32_t seed = 1; seed <= 12; seed++) {
        CatState s = PerchedCat(w);
        s.rng = seed * 7919;
        s.x = 420;
        s = engine::OnSendToSpot(s, w, 0, 1);
        CHECK(s.activity != Activity::Leap && s.activity != Activity::LookUp);  // goes in Step
        bool inBox = false;
        uint64_t now = 0;
        for (int i = 0; i < 40000 / 33 && !inBox; i++) {
            now += 33;
            s = engine::Step(s, now, 0.033, w);
            CHECK(s.hurtUntilMs == 0);
            CHECK(s.x >= 60 - 1 || s.inSpot);  // never flies off to the far left
            inBox = s.inSpot && s.spotId == 1 && s.floor <= 0;
        }
        boxed += inBox;

        CatState c = PerchedCat(w);
        c.rng = seed * 104729;
        c.x = 420;
        c = engine::OnCatnipNearby(c, 150, 0, 0);
        bool sniffedDown = false;
        now = 0;
        for (int i = 0; i < 40000 / 33 && !sniffedDown; i++) {
            now += 33;
            c = engine::Step(c, now, 0.033, w);
            sniffedDown = c.floor <= 0 && (c.activity == Activity::Sniff || engine::OnCatnip(c, now)) &&
                          fabs(c.x + cat::kSpriteSize / 2.0 - 150) < 1.5 * cat::kSpriteSize;
        }
        nipped += sniffedDown;
    }
    CHECK(boxed >= 11);
    CHECK(nipped >= 11);

    engine::World stay = w;
    stay.stayStill = true;
    CatState s = engine::OnSendToSpot(PerchedCat(stay), stay, 0, 1);
    CatState c = engine::OnCatnipNearby(PerchedCat(stay), 150, 0, 0);
    uint64_t now = 0;
    for (int i = 0; i < 20000 / 33; i++) {
        now += 33;
        s = engine::Step(s, now, 0.033, stay);
        c = engine::Step(c, now, 0.033, stay);
        CHECK(s.floor == 64 && c.floor == 64);
    }
}

// Dogs and bunnies skip the post and the cat tree, raccoons, red pandas and ferrets
// just the post. Only cats and the fox go silly on catnip. Every animal still
// uses the rest.
static void TestAnimalsHaveTheirOwnWays() {
    engine::World w = FurnishedWorld();
    CHECK(engine::CanAmbush(6) && !engine::CanAmbush(1) && !engine::CanAmbush(3));
    for (int species = 0; species < sprites::kSpeciesCount; species++) {
        bool picky = species == 1 || species == 3 || species == 7;  // dog, bunny, hedgehog
        bool climber = species >= 4 && species <= 6;  // raccoon, red panda, ferret
        bool nip = species == 0 || species == 2;             // cat, fox
        for (int id = 1; id <= 7; id++) {
            CatState s = CatWith({60, 40, 50}, 20 + id, 480);
            s.species = species;
            s = engine::OnSendToSpot(s, w, 0, id);
            bool skips = (picky && (id == 4 || id == 7)) || (climber && id == 4);
            CHECK((s.spotId == id) != skips);
        }
        CatState n = CatWith({80, 40, 50}, 31, 300);
        n.species = species;
        n = engine::OnGiveCatnip(n, w, 0);
        n = Run(n, w, 0, 10000, [](const CatState& c) { return c.nipUntilMs != 0; });
        CHECK((n.nipUntilMs != 0) == nip);
    }
    // A dog coming at a bunny: it's off much more often than from a cat.
    int fromDog = 0, fromCat = 0;
    for (uint32_t seed = 1; seed <= 200; seed++) {
        for (int chaser : {0, 1}) {
            engine::World v = MakeWorld();
            v.meetFriends = v.playTag = true;
            v.friendCount = 1;
            v.friends[0] = {};
            v.friends[0].x = 300 - 2 * cat::kSpriteSize;
            v.friends[0].dir = 1;
            v.friends[0].trotting = true;
            v.friends[0].id = 1;
            v.friends[0].species = chaser;
            CatState b = CatWith({80, 40, 50}, seed, 300);
            b.species = 3;
            b = engine::StartSit(b, 0);
            b.untilMs = 100000;
            b = engine::Step(b, 100, 0.1, v);
            (chaser ? fromDog : fromCat) += b.activity == Activity::Trot;
        }
    }
    CHECK(fromDog > fromCat * 3 / 2);
}

// In the box it sometimes plays hide and seek: down out of sight, peeking
// over the edge, then up again, always back on its seat at the end. At the
// cat tree it sometimes sits by the ball and swipes at it.
static void TestBoxGameAndTreeBall() {
    engine::World w = FurnishedWorld();
    int games = 0, peeks = 0, swipes = 0;
    for (uint32_t seed = 1; seed <= 40; seed++) {
        CatState s = engine::OnSendToSpot(CatWith({60, 70, 50}, seed, 40), w, 0, 1);
        bool hidden = false, peeked = false;
        uint64_t now = 0;
        for (int i = 0; i < 90000 / 33; i++) {
            now += 33;
            s = engine::Step(s, now, 0.033, w);
            if (s.boxGame) {
                hidden |= s.seatLift <= -9.5;
                peeked |= hidden && s.seatLift > -2.0 && s.seatLift < 0;
            }
            if (!s.boxGame && s.inSpot && s.activity != Activity::Hop) {
                CHECK(s.seatLift == 2);  // never left sunk in
            }
            if (!s.inSpot && s.activity != Activity::Hop) {
                CHECK(s.seatLift == 0);
            }
        }
        games += hidden;
        peeks += peeked;

        CatState t = engine::OnSendToSpot(CatWith({60, 70, 50}, seed, 700), w, 0, 7);
        now = 0;
        for (int i = 0; i < 30000 / 33; i++) {
            now += 33;
            double before = t.x;
            t = engine::Step(t, now, 0.033, w);
            CHECK(fabs(t.x - before) < 4.0);  // walks there, no jumping sideways
            if (t.anim == sprites::kBatHigh) {
                swipes++;
                CHECK(fabs(t.x - (w.spots[6].x + 22)) < 1.0 && t.dir < 0 && t.floor == 0);
                break;
            }
        }
    }
    CHECK(games >= 5);
    CHECK(peeks >= 3);
    CHECK(swipes >= 5);
    engine::World off = w;
    off.boxGame = off.treeBall = false;
    for (uint32_t seed = 1; seed <= 20; seed++) {
        CatState s = engine::OnSendToSpot(CatWith({60, 70, 50}, seed, 40), off, 0, 1);
        CatState t = engine::OnSendToSpot(CatWith({60, 70, 50}, seed, 700), off, 0, 7);
        uint64_t now = 0;
        for (int i = 0; i < 60000 / 33; i++) {
            now += 33;
            s = engine::Step(s, now, 0.033, off);
            t = engine::Step(t, now, 0.033, off);
            CHECK(!s.boxGame && t.anim != sprites::kBatHigh);
        }
    }
}

// A dog plays with the yarn for a bit, then carries it over to where the
// mouse pointer is, drops it there and waits. Cats never carry it.
static void TestDogFetches() {
    int fetched = 0;
    for (uint32_t seed = 1; seed <= 20; seed++) {
        for (int species : {0, 1}) {
            engine::World w = MakeWorld();
            w.cursorX = 800;
            CatState s = CatWith({90, 80, 50}, seed, 200);
            s.species = species;
            s = engine::OnGiveYarn(s, w, 0);
            bool carried = false, dropped = false;
            uint64_t now = 0;
            for (int i = 0; i < 40000 / 33 && !dropped; i++) {
                now += 33;
                s = engine::Step(s, now, 0.033, w);
                if (s.toy.carried) {
                    carried = true;
                    CHECK(s.activity == Activity::Walk || s.activity == Activity::Trot);
                    CHECK(fabs(s.toy.lift - 9.0) < 0.01 || fabs(s.toy.lift - 11.0) < 0.01);
                } else if (carried) {
                    dropped = true;
                    CHECK(s.toy.lift == 0 && !s.fetching);
                    CHECK(fabs(s.x + cat::kSpriteSize / 2.0 - 800) < 2.0 * cat::kSpriteSize);
                }
            }
            if (species == 0) {
                CHECK(!carried);
            } else {
                fetched += dropped;
            }
        }
    }
    CHECK(fetched >= 15);
}

// No way down that works (only narrow ledges below): it gives up after a
// few tries instead of looking down, sitting, looking down forever.
static void TestGivesUpGettingDown() {
    for (int mode = 0; mode < 2; mode++) {
        engine::World w = MakeWorld();
        w.climbEnabled = true;
        w.climbReach = 3 * cat::kSpriteSize;
        w.ledgeCount = 3;
        w.ledges[0] = {300, 500, 120, 7};
        w.ledges[1] = {490, 515, 60, 8};
        w.ledges[2] = {280, 305, 60, 9};
        w.spots[0] = {1, engine::SpotKind::Bed, 100, -1, 32};
        w.spotCount = 1;
        CatState s = CatWith({80, 40, 50}, 3, 400);
        s.floor = 120;
        s.perchId = 7;
        s.perchX0 = 300;
        s.love = 80;
        s = mode == 0 ? engine::OnSendToSpot(s, w, 1000, 1) : engine::OnCatnipNearby(s, 120, 0, 1000);
        s = Run(s, w, 1000, 61000, [](const CatState&) { return false; });
        CHECK(!s.spotPending && !s.catnipPending);
    }
}

// Bunnies do binkies and ferrets their war dance where the others chase
// their tail.
static void TestBunnyBinkies() {
    for (int species : {0, 3, 6}) {
        CatState s = CatWith({80, 40, 50}, 4, 300);
        s.species = species;
        s = engine::StartChaseTail(s, 0);
        CHECK((s.anim == sprites::kBinky) == (species != 0));
        if (species == 6) {
            CHECK(wcscmp(engine::MoodName(s), L"doing the war dance") == 0);
        }
        int dir = s.dir;
        s = Run(s, MakeWorld(), 0, 900, [](const CatState&) { return false; });
        if (species != 0) {
            CHECK(s.dir == dir && s.activity == Activity::ChaseTail);
        }
    }
}

// Fetch edge cases: no fetch when the yarn is far away, the flag goes when
// the yarn is put away mid-carry, and a stale give-up doesn't stop a later
// trip down from a window.
static void TestFetchAndGetDownEdges() {
    engine::World w = MakeWorld();
    w.cursorX = 800;
    CatState d = CatWith({90, 80, 50}, 7, 500);
    d.species = 1;
    d = engine::OnGiveYarn(d, w, 0);
    d.toy.x = 900;
    d.batsInRow = 5;
    d = engine::Enter(d, Activity::Bat, sprites::kBat, false, 0);
    d.batHit = true;
    d = engine::FinishBat(d, w, 100);
    CHECK(!d.toy.carried && !d.fetching);  // goes over to it first
    CHECK(d.toy.x == 900);

    // Carrying, then the yarn is put away.
    CatState c = CatWith({90, 80, 50}, 7, 200);
    c.species = 1;
    c = engine::OnGiveYarn(c, w, 0);
    uint64_t now = 0;
    for (int i = 0; i < 30000 / 33 && !c.toy.carried; i++) {
        now += 33;
        c = engine::Step(c, now, 0.033, w);
    }
    CHECK(c.toy.carried);
    c = engine::OnPutYarnAway(c, now);
    c = engine::Step(c, now + 33, 0.033, w);
    CHECK(!c.fetching);

    engine::World f = FurnishedWorld();
    f.climbEnabled = true;
    f.rideWindows = true;
    f.climbReach = 3 * cat::kSpriteSize;
    f.ledgeCount = 1;
    f.ledges[0] = {300, 600, 64, 7};
    CatState s = PerchedCat(f);
    s.x = 420;
    s.getDownTries = 4;  // gave up some time ago
    s = engine::StartSleep(s, 0, false);
    s = engine::OnSendToSpot(s, f, 0, 1);
    s = Run(s, f, 0, 40000, [](const CatState& c) { return c.inSpot && c.spotId == 1; });
    CHECK(s.inSpot && s.spotId == 1);
}

// Sneak attacks: a cat crouches for a friend strolling its way, pounces
// once they're close and lands short of them. The friend jumps, a bunny or a
// dog runs off. Off when the setting is.
static void TestSneakAttacks() {
    for (bool on : {true, false}) {
        engine::World w = MakeWorld();
        w.meetFriends = true;
        w.pounceFriends = on;
        double width = engine::CatWidth(w);
        w.friendCount = 1;
        w.friends[0] = {};
        w.friends[0].x = 300 + width * 3.5;
        w.friends[0].dir = -1;
        w.friends[0].walking = true;
        w.friends[0].id = 2;
        CatState s = CatWith({90, 50, 50}, 3, 300);
        s.me.playfulness = 1.3;
        uint64_t now = 0;
        for (int i = 0; i < 20000 / 33 && s.activity != Activity::Crouch; i++) {
            if (s.activity != Activity::Sit) {
                s = engine::StartSit(s, now);
                s.untilMs = now + 60000;
            }
            now += 33;
            s = engine::Step(s, now, 0.033, w);
        }
        CHECK((s.activity == Activity::Crouch) == on);
        if (!on) {
            continue;
        }
        CHECK(s.ambushing && s.dir == 1);
        w.friends[0].x = 300 + width * 1.4;  // walked up close
        for (int i = 0; i < 10 && s.activity != Activity::Pounce; i++) {
            now += 33;
            s = engine::Step(s, now, 0.033, w);
        }
        CHECK(s.activity == Activity::Pounce && s.ambushing);
        CHECK(s.targetX < w.friends[0].x - width * 0.5);  // short of them
        s = Run(s, w, now, now + 3000, [](const CatState& c) { return c.activity == Activity::Sit; });
        s = engine::Step(s, now + 3033, 0.033, w);
        CHECK(!s.ambushing);
    }

    for (int species : {0, 1, 3}) {
        engine::World w = MakeWorld();
        w.meetFriends = true;
        double width = engine::CatWidth(w);
        w.friendCount = 1;
        w.friends[0] = {};
        w.friends[0].x = 500 - width * 1.5;
        w.friends[0].dir = 1;
        w.friends[0].pouncing = true;
        w.friends[0].id = 0;
        CatState v = CatWith({90, 50, 50}, 5, 500);
        v.species = species;
        v = engine::StartSit(v, 0);
        v = engine::Step(v, 33, 0.033, w);
        if (species == 0) {
            CHECK(v.activity == Activity::Startle && v.dir == -1);
        } else {
            CHECK(v.activity == Activity::Trot && v.targetX > 500);
        }
        CHECK(v.pouncedAtMs == 33);
        CHECK((v.thumpAtMs == v.startMs) == (species == 3));  // bunnies thump first
        CatState again = engine::StartSit(v, 100);
        again = engine::Step(again, 133, 0.033, w);
        CHECK(again.activity == Activity::Sit);  // only once
    }
}

// A dog asks a sitting friend to play with a bow, then runs at them; the
// friend looks round at it.
static void TestPlayBow() {
    engine::World w = MakeWorld();
    w.meetFriends = true;
    double width = engine::CatWidth(w);
    w.friendCount = 1;
    w.friends[0] = {};
    w.friends[0].x = 300 + width * 2.2;
    w.friends[0].sitting = true;
    w.friends[0].id = 1;
    CatState d = CatWith({90, 50, 50}, 9, 300);
    d.species = 1;
    d.me.playfulness = 1.3;
    uint64_t now = 0;
    for (int i = 0; i < 60000 / 33 && !d.bowing; i++) {
        if (d.activity != Activity::Sit) {
            d = engine::StartSit(d, now);
            d.untilMs = now + 60000;
        }
        now += 33;
        d = engine::Step(d, now, 0.033, w);
    }
    CHECK(d.bowing && d.activity == Activity::Alert && d.anim == sprites::kCrouch && d.dir == 1);
    d = Run(d, w, now, now + 3000, [](const CatState& c) { return c.activity == Activity::Trot; });
    CHECK(d.activity == Activity::Trot && !d.bowing);
    CHECK(d.targetX > 300 && d.targetX < w.friends[0].x);

    CatState c = CatWith({90, 50, 50}, 5, 500);
    c = engine::StartSit(c, 0);
    w.friends[0] = {};
    w.friends[0].x = 500 - width * 2;
    w.friends[0].dir = 1;
    w.friends[0].inviting = true;
    c = engine::Step(c, 33, 0.033, w);
    CHECK(c.activity == Activity::Alert && c.dir == -1 && c.invitedAtMs == 33);

    w.playTag = false;  // part of tag
    CatState off = engine::StartSit(CatWith({90, 50, 50}, 5, 500), 0);
    off = engine::Step(off, 33, 0.033, w);
    CHECK(off.activity == Activity::Sit);
}

// A yawn is catching: a pet sitting near a yawning friend yawns too, but
// not again right away, and not with the setting off or the friend far off.
static void TestCatchingYawns() {
    engine::World w = MakeWorld();
    w.meetFriends = true;
    double width = engine::CatWidth(w);
    w.friendCount = 1;
    w.friends[0] = {};
    w.friends[0].x = 400 + width * 2;
    w.friends[0].yawning = true;
    w.friends[0].id = 1;
    auto sitThere = [&](uint64_t until) {
        CatState c = engine::StartSit(CatWith({90, 50, 50}, 7, 400), 0);
        c.untilMs = until;
        uint64_t now = 0;
        for (int i = 0; i < 5000 / 33 && c.activity != Activity::Yawn; i++) {
            now += 33;
            c = engine::Step(c, now, 0.033, w);
            if (c.activity != Activity::Yawn && c.activity != Activity::Sit) {
                c = engine::StartSit(c, now);
                c.untilMs = until;
            }
        }
        return c;
    };
    CatState c = sitThere(60000);
    CHECK(c.activity == Activity::Yawn && c.yawnedAtMs > 0);
    uint64_t at = c.yawnedAtMs;
    c = Run(c, w, at, at + 6000, [](const CatState& x) { return x.activity != Activity::Yawn; });
    CHECK(c.activity != Activity::Yawn);
    // Right after, the friend still yawning doesn't set it off again.
    c = engine::StartSit(c, at + 6000);
    c.untilMs = at + 60000;
    bool again = false;
    for (uint64_t now = at + 6000; now < at + 20000; now += 33) {
        c = engine::Step(c, now, 0.033, w);
        again |= c.activity == Activity::Yawn;
        if (c.activity != Activity::Sit) {
            c = engine::StartSit(c, now);
            c.untilMs = at + 60000;
        }
    }
    CHECK(!again);

    w.catchYawns = false;
    CHECK(sitThere(60000).activity != Activity::Yawn);
    w.catchYawns = true;
    w.friends[0].x = 400 + width * 6;
    CHECK(sitThere(60000).activity != Activity::Yawn);
}

// Grooming each other: a pet sitting right next to a friend licks it, the
// friend purrs, and the licking stops once the friend walks off.
static void TestGroomingEachOther() {
    engine::World w = MakeWorld();
    w.meetFriends = true;
    w.myId = 0;
    double width = engine::CatWidth(w);
    w.friendCount = 1;
    w.friends[0] = {};
    w.friends[0].x = 400 + width * 0.9;  // where a visit ends
    w.friends[0].sitting = true;
    w.friends[0].id = 1;
    CatState c = engine::StartSit(CatWith({90, 50, 50}, 3, 400), 0);
    c.untilMs = 120000;
    uint64_t now = 0;
    for (int i = 0; i < 100000 / 33 && !c.groomingFriend; i++) {
        now += 33;
        c = engine::Step(c, now, 0.033, w);
        if (c.activity != Activity::Sit && !c.groomingFriend) {
            c = engine::StartSit(c, now);
            c.untilMs = now + 120000;
        }
    }
    CHECK(c.groomingFriend && c.activity == Activity::Groom && c.dir == 1 && c.preyId == 1);
    CHECK(wcscmp(engine::MoodName(c), L"grooming a friend") == 0);
    c = engine::Step(c, now + 33, 0.033, w);
    CHECK(c.groomingFriend);
    w.friends[0].walking = true;  // gets up and goes
    c = engine::Step(c, now + 66, 0.033, w);
    CHECK(!c.groomingFriend && c.activity == Activity::Sit);

    // The one being licked purrs.
    w.friends[0] = {};
    w.friends[0].x = 400 - width;
    w.friends[0].groomingMe = true;
    w.friends[0].id = 1;
    CatState g = engine::StartSit(CatWith({90, 50, 50}, 3, 400), 0);
    g = engine::Step(g, 33, 0.033, w);
    CHECK(g.activity == Activity::Purr && g.dir == -1);

    w.groomFriends = false;
    CatState off = engine::StartSit(CatWith({90, 50, 50}, 3, 400), 0);
    off = engine::Step(off, 33, 0.033, w);
    CHECK(off.activity == Activity::Sit);
}

// Talking to each other: a friend meows, this pet answers, facing it, and
// doesn't answer again right away.
static void TestTalkingToEachOther() {
    engine::World w = MakeWorld();
    w.meetFriends = true;
    double width = engine::CatWidth(w);
    w.friendCount = 1;
    w.friends[0] = {};
    w.friends[0].x = 400 - width * 3;
    w.friends[0].meowing = true;
    w.friends[0].id = 1;
    auto listen = [&](CatState c, uint64_t from, uint64_t ms) {
        for (uint64_t now = from; now < from + ms && c.activity != Activity::Meow; now += 33) {
            if (c.activity != Activity::Sit) {
                c = engine::StartSit(c, now);
                c.untilMs = now + 60000;
            }
            c = engine::Step(c, now + 33, 0.033, w);
        }
        return c;
    };
    CatState c = engine::StartSit(CatWith({90, 50, 50}, 6, 400), 0);
    c.untilMs = 60000;
    c = listen(c, 0, 4000);
    CHECK(c.activity == Activity::Meow && c.dir == -1 && c.answeredAtMs > 0);
    uint64_t at = c.answeredAtMs;
    c = listen(engine::StartSit(c, at + 2000), at + 2000, 20000);
    CHECK(c.activity != Activity::Meow);

    w.chatter = false;
    CHECK(listen(engine::StartSit(CatWith({90, 50, 50}, 6, 400), 0), 0, 4000).activity !=
          Activity::Meow);
}

// Tagging along: a friend strolls off, this pet follows it the same way,
// but not one walking toward it, and not with the setting off.
static void TestTaggingAlong() {
    engine::World w = MakeWorld();
    w.meetFriends = true;
    double width = engine::CatWidth(w);
    w.friendCount = 1;
    auto follow = [&](double fx, int fdir) {
        w.friends[0] = {};
        w.friends[0].x = fx;
        w.friends[0].dir = fdir;
        w.friends[0].walking = true;
        w.friends[0].id = 1;
        CatState c = engine::StartSit(CatWith({90, 50, 50}, 8, 400), 0);
        c.untilMs = 120000;
        c.me.curiosity = 1.3;
        for (uint64_t now = 33; now < 60000 && c.activity != Activity::Walk; now += 33) {
            c = engine::Step(c, now, 0.033, w);
            if (c.activity != Activity::Sit && c.activity != Activity::Walk) {
                c = engine::StartSit(c, now);
                c.untilMs = now + 120000;
            }
        }
        return c;
    };
    CatState c = follow(400 + width * 1.5, 1);
    CHECK(c.activity == Activity::Walk && c.targetX > 400 + width * 1.5 && c.taggedAlongAtMs > 0);
    CHECK(follow(400 + width * 1.5, -1).activity != Activity::Walk);  // coming this way
    w.tagAlong = false;
    CHECK(follow(400 + width * 1.5, 1).activity != Activity::Walk);
}

// The laser dot darts about, cats and dogs chase it and pounce, it's never
// caught, a bunny only watches, and a click switches it off.
static void TestLaserPointer() {
    for (int species : {0, 1, 3}) {
        engine::World w = MakeWorld();
        CatState s = CatWith({90, 70, 50}, 4, 400);
        s.species = species;
        s = engine::OnGiveLaser(s, w, 0);
        CHECK(s.toy.kind == engine::ToyKind::Laser);
        double firstX = s.toy.x, minX = s.toy.x, maxX = s.toy.x;
        int pounces = 0;
        Activity last = s.activity;
        uint64_t now = 0;
        for (int i = 0; i < 25000 / 33; i++) {
            now += 33;
            s = engine::Step(s, now, 0.033, w);
            if (s.toy.kind == engine::ToyKind::Laser) {
                minX = std::min(minX, s.toy.x);
                maxX = std::max(maxX, s.toy.x);
                CHECK(s.toy.x >= w.minX && s.toy.x <= engine::MaxX(w));
            }
            if (s.activity == Activity::Pounce && last != Activity::Pounce) {
                pounces++;
            }
            last = s.activity;
        }
        CHECK(maxX - minX > engine::CatWidth(w) * 3);  // it gets about
        CHECK(firstX >= 0);
        CHECK(species == 3 ? pounces == 0 : pounces >= 3);
    }
    engine::World w = MakeWorld();
    CatState s = engine::OnGiveLaser(CatWith({90, 70, 50}, 4, 400), w, 0);
    s = engine::OnToyClicked(s, w, 100);
    CHECK(s.toy.kind == engine::ToyKind::None);
    CatState asleep = engine::StartSleep(CatWith({20, 70, 50}, 4, 400), 0, false);
    CHECK(engine::OnGiveLaser(asleep, w, 10).toy.kind == engine::ToyKind::None);

    // Switched off mid-crouch: no leap at the mouse pointer instead.
    engine::World pointerFar = MakeWorld();
    pointerFar.cursorX = 900;
    CatState c = engine::OnGiveLaser(CatWith({90, 70, 50}, 4, 400), pointerFar, 0);
    c = engine::StartCrouchAt(c, pointerFar, 0, engine::ToyCenter(c, pointerFar), true);
    c = engine::OnToyClicked(c, pointerFar, 50);
    c = engine::Step(c, c.untilMs + 33, 0.033, pointerFar);
    CHECK(c.activity != Activity::Pounce);
    CHECK(engine::TickIntervalMs(engine::OnGiveLaser(engine::StartSit(CatWith({90, 70, 50}, 4, 400), 0), pointerFar, 0)) ==
          engine::kFastTickMs);
}

int main() {
    TestGetsUpAndLiesDownSmoothly();
    TestLongestUncovered();
    TestJumpsOntoWindows();
    TestWindowMovesAndCloses();
    TestDroppedOntoWindow();
    TestScratchesEdges();
    TestClickSpots();
    TestComputeScale();
    TestPremultiply();
    TestDecodeRleFrame();
    TestGeneratedSprites();
    TestFrameInAnim();
    TestWindowOrigin();
    TestTaskbarGeometry();
    TestStartsSittingWithTailFlick();
    TestNeedsDrift();
    TestNightIsHoursElevenToSeven();
    TestExhaustedCatAlwaysNaps();
    TestBoredCatMovesMore();
    TestTiredCatNapsMoreAtNight();
    TestWalkStaysInBoundsAndArrives();
    TestTrotIsFasterThanWalk();
    TestNapRestoresEnergyThenWakes();
    TestSleepsWhileUserAwayAndGreetsOnReturn();
    TestStayStillNeverMoves();
    TestClampsToShrunkenTaskbar();
    TestPetting();
    TestLongDayStaysSane();
    TestComposeCanvas();
    TestHoverPurrsWithHearts();
    TestLooksAtNearbyCursor();
    TestWigglingCursorMeansPlaytime();
    TestPassingCursorIsNotPlay();
    TestHoldsStillUnderTheCursor();
    TestPounceReachIsLimited();
    TestDoubleClickBellyRoll();
    TestPickUpCarryDropLand();
    TestMenuCommands();
    TestClingyCatSeeksCursor();
    TestWindowOpenedAlertsOrStartles();
    TestStartleHopsAndLands();
    TestFlashingButtonSendsCatOver();
    TestGreetsYouAfterIdleNap();
    TestUnlockSaysHello();
    TestRoamRange();
    TestActivityLevel();
    TestSettingsSwitchesInTheWorld();
    TestMoodNames();
    TestRestoreNeeds();
    TestAnchorsAreOnTheHead();
    TestWakeRoutine();
    TestSleepShowsZzzAboveHead();
    TestEffectsFollowTheHead();
    TestSelfCareHappens();
    TestKneading();
    TestChaseTail();
    TestButterflyVisitsAndCrosses();
    TestCatHuntsButterfly();
    TestCaughtButterflyMakesCatProud();
    TestYarnPlay();
    TestYarnRollsAndBounces();
    TestToyClicks();
    TestGiftsAfterStrolls();
    TestToyFrames();
    TestSeasonalHats();
    TestMealKeys();
    TestMusicDetection();
    TestDanceTempo();
    TestDancesToMusic();
    TestMealtime();
    TestHatTurnsWithTheCat();
    TestWavHeader();
    TestAnimalCalls();
    TestVoicesDiffer();
    TestGroundShadow();
    TestLoudnessBalance();
    TestLoops();
    TestTickRate();
    TestHuntChanceIndependentOfTickRate();
    TestPutYarnAway();
    TestDates();
    TestStayHere();
    TestInviteButterfly();
    TestButterflyLandsOnPet();
    TestSleepPoses();
    TestSniffsRestingCursor();
    TestImportFromTaskbarCat();
    TestPetsReactInTheirOwnTime();
    TestLoveMeter();
    TestThrowAndHardLanding();
    TestClickZones();
    TestFriends();
    TestHabitsCanBeSwitchedOff();
    TestNightAndMealHours();
    TestSettingsTable();
    TestOverridesAndWindhawk();
    TestFormatDate();
    TestSettingsLayout();
    TestIgnoredApps();
    TestTellsMusicFromTalking();
    TestCatnipMakesEveryoneSilly();
    TestCatnipWakesSleepersAndCanBePutAway();
    TestFurnitureGetsUsed();
    TestFurnitureSentOnFromInside();
    TestFurnitureBusyAndShy();
    TestFurnitureOnTheirOwn();
    TestComesDownForCatnipAndFurniture();
    TestAnimalsHaveTheirOwnWays();
    TestBoxGameAndTreeBall();
    TestFurnitureMischief();
    TestSleepShuffle();
    TestDogFetches();
    TestGivesUpGettingDown();
    TestBunnyBinkies();
    TestFetchAndGetDownEdges();
    TestSneakAttacks();
    TestPlayBow();
    TestLaserPointer();
    TestCatchingYawns();
    TestGroomingEachOther();
    TestTalkingToEachOther();
    TestTaggingAlong();
    printf("%d checks, %d failures\n", g_checks, g_failures);
    return g_failures == 0 ? 0 : 1;
}
