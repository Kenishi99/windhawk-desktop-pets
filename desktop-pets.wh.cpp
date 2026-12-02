// ==WindhawkMod==
// @id              desktop-pets
// @name            Desktop Pets
// @description     Little pixel-art pets that live on your Windows 11 taskbar. They wander, nap, purr when you hover, hunt butterflies, play with yarn and react to you.
// @version         0.12.5
// @author          Kenishi99
// @github          https://github.com/Kenishi99
// @homepage        https://github.com/Kenishi99/windhawk-desktop-pets
// @license         MIT
// @include         explorer.exe
// @architecture    x86-64
// @compilerOptions -lgdi32 -lshell32 -lwtsapi32 -ladvapi32 -lcomctl32 -lole32 -luuid -lwinmm -ldwmapi
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# Desktop Pets

![Desktop Pets](https://raw.githubusercontent.com/Kenishi99/windhawk-desktop-pets/dev/art/readme/parade.gif)

Little pixel-art pets that live on your Windows 11 taskbar. One orange cat
to start with, and up to 7 friends if you like: more cats, dogs, foxes,
bunnies, raccoons or red pandas, in six coats. They wander, nap, play, get
hungry, make friends with each other and (slowly) with you.

Desktop Pets started out from [Taskbar Cat](https://github.com/viraj-rgb/windhawk-taskbar-cat)
by viraj-rgb. The cat and most of what it does come from there, so a big
thank you for that lovely little cat.

---

## 🐾 Say hi

![Petting the cat](https://raw.githubusercontent.com/Kenishi99/windhawk-desktop-pets/dev/art/readme/hello.gif)

- **Hover** over a pet: it purrs, with hearts.
- **Click** it, and where you click matters:
  - the top of the head is petting, keep going and it purrs and trills
    (too much and it walks off for a bit, cats are like that)
  - the nose gets a boop, boop it a few times and it starts grooming
  - the back gets a stretch
  - the tummy makes it roll over, then you can rub its belly as much as you
    like... until it grabs your hand
  - the tail is fun at first, it chases it. Keep at it and it gets annoyed
  - a sleeping pet only stirs at first, a few more clicks wake it up
- **Drag** it: you pick it up by the scruff; let go and it drops back down.
  You can also throw it. Throwing or dropping it from high up isn't nice
  though: it lands dizzy, trusts you a bit less for a while and might get a
  plaster and a little limp for a few minutes. It always heals, and a treat
  helps.
- **Play with the cursor**: wiggle it back and forth on the taskbar near
  the pet. It trots after it, crouches, wiggles its bum and pounces, again
  and again as long as you keep playing. Just passing by on the way to a
  taskbar button doesn't count.
- **Rest the cursor** on the taskbar near it: after a moment it comes over
  for a sniff, and if it likes you it rubs against it and purrs.
- **Right-click** it for a little speech bubble: its portrait, mood, age,
  how much it likes you, and buttons to pet it, give a treat, nap or wake
  up, play with yarn, let a butterfly in, give catnip, move over, "Stay
  here" (it keeps doing everything else but won't wander off), hide it for
  an hour, or open the settings.

There's a love meter too: petting, treats and playing make your pet like
you more, from Shy over Curious and Friends to Close and Best friends.
Hover a pet and the tooltip tells you where you two are at. The more it
likes you, the more often it comes to say hi, and it learns the times
you're usually around.

---

## 💤 Moods and naps

![Three cats napping](https://raw.githubusercontent.com/Kenishi99/windhawk-desktop-pets/dev/art/readme/naps.gif)

Every pet has moods. Energy, boredom and a need for attention drift over
time and decide what it does next: strolls, the odd burst of zoomies,
sitting, loafing, and naps when it gets tired (more of them at night). Naps
look different each time: curled up, stretched out on its side with a paw
twitching in a dream, or a quick doze in the loaf. Leave the PC for
5 minutes and they go to sleep until you're back.

In between they have a proper wash (paws, face, ears, chest and flank),
scratch behind their ears, knead before a nap, chase their own tail when
bored, and stretch and yawn when they wake up. Every pet has its own
character too: some are bold, some shy, some sleepy, some chatty, and they
all react in their own time.

---

## 🦋 Toys

![Butterfly](https://raw.githubusercontent.com/Kenishi99/windhawk-desktop-pets/dev/art/readme/butterfly.gif)

Now and then a butterfly flutters along the taskbar. The pet watches it,
stalks it and pounces. When it catches one (about a third of the time) it
lets it go again right away, so no butterfly ever gets hurt. Sitting still
pays off too: sometimes a butterfly lands on its head and rests there.

![Yarn](https://raw.githubusercontent.com/Kenishi99/windhawk-desktop-pets/dev/art/readme/yarn.gif)

Pick "Play with yarn" in the right-click popup to toss it a ball of yarn.
Click the ball to send it rolling, right-click it to put it away. Once in a
while a pet leaves you a gift (a toy mouse): click it to collect it.

![Dog fetching the yarn](https://raw.githubusercontent.com/Kenishi99/windhawk-desktop-pets/dev/art/readme/fetch.gif)

Give the dog the yarn and it fetches: it brings the ball to your mouse
pointer and waits for you to click it again.

---

## 🌿 Catnip

![Catnip party](https://raw.githubusercontent.com/Kenishi99/windhawk-desktop-pets/dev/art/readme/catnip.gif)

A little pouch lands in front of the pet. It has a good sniff, rolls in it,
and then goes completely silly for about 20 seconds: mad dashes, rolling
about on its back, purring, a little dance, all with green sparkles. The
others smell it too, wake up if they have to and come running. Afterwards
they're all very mellow, and it only works again after a 2 minute break,
like with real cats. Catnip works on cats and foxes, the others just have a
sniff. Click the pouch to put it away.

---

## 📦 Furniture

![Fish tank, box, bed and cat tree](https://raw.githubusercontent.com/Kenishi99/windhawk-desktop-pets/dev/art/readme/furniture.gif)

Put a cardboard box, a cosy bed, a soft cushion, a scratching post, a cat
tree, cat grass or a fish tank on the taskbar (settings, page
"Furniture") and drag them wherever you like. The pets use them on their
own: they hop into the box (and sometimes play hide and seek in it,
peeking over the edge), knead the bed and curl up in it, loaf on the
cushion, jump up the cat tree or swipe at the ball dangling off it, stretch
up the post, nibble the grass and watch the fish. To send one, right-click
the furniture, or right-click the pet and pick "Play with...", or just
drop the pet onto it.

---

## 🐶 Friends

![Nose boop](https://raw.githubusercontent.com/Kenishi99/windhawk-desktop-pets/dev/art/readme/friends.gif)

With more than one pet they visit each other, say hi nose to nose, nap next
to each other and play tag.

![Sneak attack](https://raw.githubusercontent.com/Kenishi99/windhawk-desktop-pets/dev/art/readme/sneak.gif)

Cats and foxes like to lie in wait for a friend walking by and pounce at
them (landing just short, it's only a game). The bunny bolts, the dog is
thrilled. Dogs ask for a game with a play bow.

Each animal has its own ways. The dog barks, wags its tail, pants when it's
happy and stays down on the taskbar. The fox yips and climbs like a cat.
The bunny hops instead of walking, does happy binkies and hardly makes a
sound. The raccoon, in its bandit mask, chitters and loves the fish tank,
and the red panda twitters and climbs everything.

---

## 🎵 Music and mealtimes

![Dancing to music](https://raw.githubusercontent.com/Kenishi99/windhawk-desktop-pets/dev/art/readme/music.gif)

When music is playing they bob their heads to the beat. Calls and meetings
don't count (Teams, Zoom, Webex, Skype, Slack and GoTo are left out,
Discord and WhatsApp can be, and you can add any .exe), and neither do
fullscreen apps like games. A podcast or a talking video shouldn't make
them dance either, that's a best guess from how the sound comes and goes.

![Treat time](https://raw.githubusercontent.com/Kenishi99/windhawk-desktop-pets/dev/art/readme/treat.gif)

Around 8:00 and 19:00 (or whenever you set the mealtimes) they get hungry
and ask for a treat: right-click, "Give a treat". A bowl shows up, the pet
has a sniff, eats, licks its lips and has a wash.

They wear a witch hat in late October, a Santa hat in December, and a party
hat on New Year's and on their own birthday. With "Sounds" switched on they
meow, bark, trill and purr out loud. The sounds are made by the mod itself,
and it stays quiet during Do Not Disturb and fullscreen apps.

---

## 🪟 Windows

A pet sees a window close enough above the taskbar, walks a bit to the
side, looks up, wiggles its bum and jumps up onto it. Up there it walks
along, naps or enjoys the view, and hops back down when it feels like it
(or when you have food). Move the window and it rides along, holding on,
close it and it slips down, no harm done. Cats also stand up and scratch the
side of a window or the edge of the screen.

They notice Windows too: they look up when a new window opens, trot over to
a taskbar button that flashes, say hello when you unlock the PC, and hide
during fullscreen apps.

---

## 🐱 Coming from Taskbar Cat?

The first time Desktop Pets starts, it offers to bring your cat over: its
age, gifts, mood and name. You see exactly what changes before anything
happens. You can do it again any time with "From Taskbar Cat..." in the
right-click popup, and it only ever adds: the older birthday and the
higher gift count are kept. Taskbar Cat itself isn't touched, so you can
always go back to it.

---

## ⚙️ Settings

Right-click a pet and pick "Settings..." for the pets' own settings window.
Pets get their names, animals, coats and birthdays there, friends move in
and out with a click, and every behaviour has its own switch: zoomies,
grooming, kneading, tail chasing, nose boops, tag, sneak attacks, napping
together, sleep poses, gifts, how many butterflies come by, night and meal
times, opacity, sounds and lots more. Changes take effect right away. It's
the same settings as in Windhawk, so you can use either. If you change
something in Windhawk later, Windhawk wins for that setting, and a little
round arrow in the window shows it, to go back with one click.

A new friend starts at day 1, or switch on "Same age as the first cat".
Leaving a name empty keeps that pet hidden without deleting it. Friends
remember their age and gifts by name. Rename one in the pets' own settings
window and it keeps everything, rename it in Windhawk and it starts fresh.

---

Good to know: the pets live on the main taskbar only (not on other
monitors), and only on a horizontal taskbar. Jumping onto windows needs the
taskbar at the bottom of the screen. With an auto-hiding taskbar, pets up
on windows stay out while it's tucked away, see "While an auto-hiding
taskbar is hidden". Empty taskbar space stays click-through.
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- catName: Mango
  $name: Cat's name
  $description: Shown with its mood when you hover over the cat
- birthday: ""
  $name: Birthday (YYYY-MM-DD)
  $description: Day 1 of the cat's life. Leave empty to use the day the mod first ran.
- species: cat
  $name: Animal
  $description: What your first pet is. The cat is the one from Taskbar Cat.
  $options:
  - cat: Cat
  - dog: Dog
  - fox: Fox
  - bunny: Bunny
  - raccoon: Raccoon
  - panda: Red panda
- catCoat: orange
  $name: Coat
  $options:
  - orange: Orange tabby
  - black: Black
  - grey: Grey tabby
  - white: White
  - brown: Brown
  - cream: Cream
- friends:
  - - name: ""
      $name: Name
      $description: A pet with no name stays hidden, so you can switch one off without deleting it
    - species: cat
      $name: Animal
      $options:
      - cat: Cat
      - dog: Dog
      - fox: Fox
      - bunny: Bunny
      - raccoon: Raccoon
      - panda: Red panda
    - coat: black
      $name: Coat
      $options:
      - orange: Orange tabby
      - black: Black
      - grey: Grey tabby
      - white: White
      - brown: Brown
      - cream: Cream
    - birthday: ""
      $name: Birthday (YYYY-MM-DD)
      $description: Leave empty to start counting from the day it moved in
    - sameAge: false
      $name: Same age as the first cat
      $description: Shares the first cat's birthday instead of having its own
  $name: More pets
  $description: Give one a name and it moves in. Up to 7 cats, dogs, foxes, bunnies, raccoons or red pandas, and they all follow the settings below.
- catSize: auto
  $name: Cat size
  $options:
  - auto: Automatic (follows display scaling)
  - "1": Small
  - "2": Medium
  - "3": Large
  - "4": Huge
- opacity: 100
  $name: Opacity (%)
  $description: 20 to 100. Lower it to see the taskbar through the pets
- activityLevel: normal
  $name: Activity level
  $options:
  - lazy: Lazy (naps a lot)
  - normal: Normal
  - hyper: Hyper (zoomies)
- zoomies: true
  $name: Zoomies
  $description: Sudden mad dashes from one end to the other
- chaseTail: true
  $name: Chase their own tail when bored
- grooming: true
  $name: Grooming
- kneading: true
  $name: Knead before a nap
- walkSpeed: 100
  $name: Walk speed (%)
  $description: 25 to 400
- roamZone: avoidTray
  $name: Where the cat can go
  $options:
  - avoidTray: The taskbar, except the system tray
  - whole: The whole taskbar
  - custom: Between the margins below
- leftMargin: 0
  $name: Left margin (px)
  $description: Only used with "Between the margins below"
- rightMargin: 0
  $name: Right margin (px)
  $description: Only used with "Between the margins below"
- idleNapMinutes: 5
  $name: Nap when I'm away for (minutes)
  $description: 0 = never
- sleepierAtNight: true
  $name: Sleepier at night
- nightStartHour: 23
  $name: Night starts at (hour, 0 to 23)
- nightEndHour: 7
  $name: Night ends at (hour, 0 to 23)
- sleepOnSide: true
  $name: Sleep stretched out on their side
- dozing: true
  $name: Quick dozes in the loaf
- reactToWindows: true
  $name: React to new windows and flashing taskbar buttons
- chaseCursor: true
  $name: Play with the cursor
  $description: Wiggle it back and forth on the taskbar near a pet and it chases it and pounces
- hoverPurr: true
  $name: Purr when you hover over them
- comeSayHi: true
  $name: Come over to say hi when they miss you
- meowOnOwn: true
  $name: Meow at you now and then
  $description: Hungry pets still ask for food
- sniffCursor: true
  $name: Come over to sniff a resting cursor
  $description: Leave the cursor still on the taskbar near a pet and it comes to have a sniff
- toys: true
  $name: Butterfly visits and gifts
  $description: The yarn ball from the right-click menu works either way
- butterfliesPerHour: 12
  $name: Butterflies per hour
  $description: 1 to 30, while a pet is awake
- gifts: true
  $name: Leave gifts
- furnBox: false
  $name: "Furniture: cardboard box"
  $description: Drag furniture along the taskbar to move it, right-click it to send a pet
- furnBed: false
  $name: "Furniture: cosy bed"
- furnCushion: false
  $name: "Furniture: soft cushion"
- furnPost: false
  $name: "Furniture: scratching post"
- furnGrass: false
  $name: "Furniture: cat grass"
- furnTank: false
  $name: "Furniture: fish tank"
- furnTree: false
  $name: "Furniture: cat tree"
- useFurniture: true
  $name: Pets use the furniture on their own
  $description: Off means only when you send them
- boxGame: true
  $name: Hide and seek in the box
  $description: Ducks down, peeks over the edge and pops up again
- treeBall: true
  $name: Swiping at the ball on the cat tree
- fetch: true
  $name: Dogs fetch the yarn
  $description: A dog brings the yarn ball back to the mouse pointer and waits for you to click it again
- catnip: true
  $name: Catnip in the right-click menu
  $description: >-
    Every pet comes over for a sniff, then goes silly for about 20 seconds.
    Works again after a 2 minute break
- danceToMusic: true
  $name: Dance when music is playing
  $description: Listens to every sound output, app by app
- musicNotTalk: true
  $name: Only music, not talking
  $description: >-
    A best guess from how the sound comes and goes, so podcasts and talking
    videos don't count
- ignoreApps:
  - teams: true
    $name: Microsoft Teams
  - zoom: true
    $name: Zoom
  - webex: true
    $name: Webex
  - skype: true
    $name: Skype
  - slack: true
    $name: Slack
  - goto: true
    $name: GoTo Meeting
  - discord: false
    $name: Discord
  - whatsapp: false
    $name: WhatsApp
  $name: Sound from these apps doesn't count as music
- ignoreExes: ""
  $name: More apps whose sound doesn't count
  $description: .exe names separated by commas, like vlc.exe, obs64.exe
- ignoreFullscreenAudio: true
  $name: Sound from fullscreen apps doesn't count
  $description: Like games, or a video in fullscreen
- mealtimes: true
  $name: Mealtimes (asks for a treat)
- breakfastHour: 8
  $name: Breakfast at (hour, 0 to 23)
- dinnerHour: 19
  $name: Dinner at (hour, 0 to 23)
- seasonalHats: true
  $name: Seasonal hats
- sounds: false
  $name: Sounds (meows, purring, barks)
  $description: Quiet during Do Not Disturb and fullscreen apps
- soundVolume: 50
  $name: Sound volume (%)
- meowSound: true
  $name: Meows, barks and yips
- purrSound: true
  $name: Purring (and a happy dog's panting)
- showEffects: true
  $name: Show hearts and other effects
- showHearts: true
  $name: Hearts
- showZzz: true
  $name: Zzz while sleeping
- showNotes: true
  $name: Music notes while dancing
- showTooltip: true
  $name: Tooltip when hovering
- ghost: false
  $name: Ghost cat
  $description: Clicks pass straight through the cat to the taskbar
- stayStill: false
  $name: Stay still
  $description: Keep the cat in one place
- loveMeter: true
  $name: Love meter
  $description: >-
    Pets get closer to you over time when you pet them, give treats and play.
    Hover a pet to see how much it likes you
- loveCanDrop: true
  $name: Rough handling lowers love
  $description: Throwing a pet around or dropping it from high up makes it trust you a bit less
- bumps: true
  $name: Bumps and bruises
  $description: >-
    A hard landing gives a plaster and a little limp for a few minutes.
    Nothing worse ever happens, they always heal
- meetFriends: true
  $name: Pets play together
  $description: Visiting, napping next to each other and playing tag
- noseBoops: true
  $name: Nose boops between pets
- playTag: true
  $name: Play tag
  $description: Chasing each other around. Dogs ask with a play bow first
- napTogether: true
  $name: Nap together
- pounceFriends: true
  $name: Sneak attacks
  $description: Cats and foxes lie in wait for a friend walking by and pounce at them
- learnRoutine: true
  $name: Learn when I'm usually around
  $description: Pets come to say hi at the times you usually pet them
- climbWindows: true
  $name: Jump onto windows
  $description: >-
    Pets jump up onto the top of windows near the taskbar, walk along them and
    hop back down. Only windows on the taskbar's screen
- climbHeight: 3
  $name: How high they jump (pet heights)
  $description: Windows higher up than this get climbed in steps, from one window to the next
- rideWindows: true
  $name: Ride along when I move a window
  $description: When off, moving the window makes them hop off instead
- peekOverEdges: true
  $name: Peek over the edge of a window
- hiddenTaskbar: windows
  $name: While an auto-hiding taskbar is hidden
  $options:
  - hide: Hide all pets
  - windows: Pets up on windows stay out
  - bottom: All pets stay out, the ones on the ground at the bottom of the screen
- scratchEdges: true
  $name: Scratch window and screen edges
  $description: >-
    Cats stand up and scratch the side of a window they can reach, or the edge
    of the screen (also where two screens meet, there's a frame there too)
*/
// ==/WindhawkModSettings==

#include <windows.h>
#include <commctrl.h>
#include <dwmapi.h>
#include <audiopolicy.h>
#include <mmdeviceapi.h>
#include <mmsystem.h>
#include <shellapi.h>
#include <windhawk_utils.h>
#include <wtsapi32.h>

#include <algorithm>
#include <atomic>
#include <cmath>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <cwchar>
#include <cwctype>
#include <iterator>
#include <new>
#include <vector>

// ---------------------------------------------------------------------------
// Pure helpers (no Win32 state). Covered by tests/engine_tests.cpp.
// ---------------------------------------------------------------------------
namespace cat {

constexpr int kSpriteSize = 32;
constexpr int kMaxScale = 4;
constexpr double kWalkSpeedPerScale = 30.0;  // physical px per second at 1x

struct AnimInfo {
    int firstFrame;
    int frameCount;
    int frameMs;
    bool loop;
};

// Top of the cat's head in a frame, in sprite pixels (facing right).
struct Anchor {
    int8_t x;
    int8_t y;
    bool upright;  // false when the head is upside down (belly up)
};

inline uint32_t PremultiplyArgb(uint32_t argb) {
    uint32_t a = argb >> 24;
    uint32_t r = ((argb >> 16) & 0xFF) * a / 255;
    uint32_t g = ((argb >> 8) & 0xFF) * a / 255;
    uint32_t b = (argb & 0xFF) * a / 255;
    return (a << 24) | (r << 16) | (g << 8) | b;
}

// Decodes one run-length encoded frame into premultiplied BGRA pixels (the
// layout a 32bpp DIB expects). Each byte is one run: high nibble = length - 1,
// low nibble = palette index. Returns false unless the runs fill exactly
// pixelCount pixels with valid palette indices.
inline bool DecodeRleFrame(const uint8_t* data, size_t size,
                           const uint32_t* palette, size_t paletteSize,
                           uint32_t* out, int pixelCount) {
    int filled = 0;
    for (size_t i = 0; i < size; i++) {
        size_t index = data[i] & 0x0F;
        int run = (data[i] >> 4) + 1;
        if (index >= paletteSize || filled + run > pixelCount) {
            return false;
        }
        uint32_t pixel = PremultiplyArgb(palette[index]);
        for (int j = 0; j < run; j++) {
            out[filled++] = pixel;
        }
    }
    return filled == pixelCount;
}

// Frame within an animation after elapsedMs. Animations that don't loop hold
// their last frame.
inline int FrameInAnim(const AnimInfo& anim, uint64_t elapsedMs) {
    int step = (int)(elapsedMs / (uint64_t)anim.frameMs);
    if (anim.loop) {
        return step % anim.frameCount;
    }
    return step < anim.frameCount ? step : anim.frameCount - 1;
}

inline bool AnimDone(const AnimInfo& anim, uint64_t elapsedMs) {
    return !anim.loop &&
           elapsedMs >= (uint64_t)anim.frameMs * (uint64_t)anim.frameCount;
}

// sizeSetting 1..kMaxScale is a fixed multiplier; anything else means auto,
// which rounds the display scale to the nearest whole multiplier.
inline int ComputeScale(UINT dpi, int sizeSetting) {
    if (sizeSetting >= 1 && sizeSetting <= kMaxScale) {
        return sizeSetting;
    }
    int scale = (int)((dpi + 48) / 96);
    if (scale < 1) {
        return 1;
    }
    return scale > kMaxScale ? kMaxScale : scale;
}

// The window canvas: the cat in the bottom kSpriteSize rows, with headroom
// above it for effects such as hearts.
constexpr int kCanvasWidth = kSpriteSize;
constexpr int kEffectHeadroom = 16;
constexpr int kCanvasHeight = kSpriteSize + kEffectHeadroom;

// Premultiplied "source over destination".
inline uint32_t BlendOver(uint32_t src, uint32_t dst) {
    uint32_t inverse = 255 - (src >> 24);
    uint32_t out = 0;
    for (int shift = 0; shift < 32; shift += 8) {
        uint32_t s = (src >> shift) & 0xFF;
        uint32_t d = (dst >> shift) & 0xFF;
        out |= (s + d * inverse / 255) << shift;
    }
    return out;
}

// Where a click landed on the pet, in the same order as engine::Zone.
enum class Spot { Head, Face, Back, Belly, Tail };

// Works out the spot from a point in sprite pixels (sx, sy), facing right.
// The head is around the anchor, the tail is the far end of the body from
// the head, and the rest is back (upper half) or belly (lower half).
inline Spot SpotAt(const uint32_t* frame, const Anchor& head, int sx, int sy) {
    int left = kSpriteSize, right = -1, top = kSpriteSize, bottom = -1;
    for (int y = 0; y < kSpriteSize; y++) {
        for (int x = 0; x < kSpriteSize; x++) {
            if (frame[y * kSpriteSize + x] >> 24) {
                left = x < left ? x : left;
                right = x > right ? x : right;
                top = y < top ? y : top;
                bottom = y > bottom ? y : bottom;
            }
        }
    }
    if (right < 0) {
        return Spot::Back;
    }
    int towardsHead = head.x >= (left + right) / 2 ? 1 : -1;
    int fromHead = (sx - head.x) * towardsHead;  // > 0 is past the head
    if (!head.upright) {
        // On its back: everything but the head is belly.
        return fromHead > -6 ? Spot::Head : Spot::Belly;
    }
    if (fromHead > -6 && sy < head.y + 11) {
        return sy < head.y + 5 ? Spot::Head : Spot::Face;
    }
    int tailEnd = towardsHead > 0 ? left : right;
    int body = head.x - tailEnd;
    if (body < 0) {
        body = -body;
    }
    if (abs(sx - tailEnd) * 10 < body * 3) {
        return Spot::Tail;
    }
    if (fromHead > -6) {
        return Spot::Belly;  // the chest under the chin
    }
    int middle = (head.y + 4 + bottom) / 2;
    return sy < middle ? Spot::Back : Spot::Belly;
}

// Little extras drawn over the pet, all in canvas pixels.
constexpr uint32_t kPlasterColour = 0xFFF2C7A0;
constexpr uint32_t kPlasterDot = 0xFFD9A77E;
constexpr uint32_t kStarColour = 0xFFFFE066;
constexpr uint32_t kLoveColour = 0xFFFF7AA8;
constexpr uint32_t kLoveEmpty = 0x99503040;
constexpr uint32_t kLoveFrame = 0xFFFFFFFF;

inline void PutPixel(uint32_t* canvas, int x, int y, uint32_t colour) {
    if (x >= 0 && y >= 0 && x < kCanvasWidth && y < kCanvasHeight) {
        canvas[y * kCanvasWidth + x] = PremultiplyArgb(colour);
    }
}

// A plaster crossed over the forehead. (hx, hy) is the top of the head in
// canvas pixels.
inline void DrawPlaster(uint32_t* canvas, int hx, int hy, bool mirror) {
    int d = mirror ? -1 : 1;
    for (int i = -2; i <= 2; i++) {
        PutPixel(canvas, hx + i * d, hy + 2 + (i + 2) / 2, kPlasterColour);
        PutPixel(canvas, hx + i * d, hy + 4 - (i + 2) / 2, kPlasterColour);
    }
    PutPixel(canvas, hx, hy + 3, kPlasterDot);
}

// Three little stars going round above the head.
inline void DrawDizzyStars(uint32_t* canvas, int hx, int hy, uint64_t now) {
    for (int i = 0; i < 3; i++) {
        double angle = (double)(now % 1200) / 1200.0 * 6.2832 + i * 2.0944;
        int x = hx + (int)lround(cos(angle) * 6.0);
        int y = hy - 3 + (int)lround(sin(angle) * 2.0);
        PutPixel(canvas, x, y, kStarColour);
        PutPixel(canvas, x - 1, y, kStarColour);
        PutPixel(canvas, x + 1, y, kStarColour);
        PutPixel(canvas, x, y - 1, kStarColour);
        PutPixel(canvas, x, y + 1, kStarColour);
    }
}

// How much it likes you, as a small bar above the pet (love 0-100).
inline void DrawLoveBar(uint32_t* canvas, int y, double love) {
    constexpr int kWidth = 16;
    int x0 = (kCanvasWidth - kWidth) / 2;
    int filled = (int)lround(love / 100.0 * (kWidth - 2));
    for (int x = 0; x < kWidth; x++) {
        PutPixel(canvas, x0 + x, y, kLoveFrame);
        PutPixel(canvas, x0 + x, y + 3, kLoveFrame);
    }
    for (int row = 1; row <= 2; row++) {
        PutPixel(canvas, x0, y + row, kLoveFrame);
        PutPixel(canvas, x0 + kWidth - 1, y + row, kLoveFrame);
        for (int x = 1; x < kWidth - 1; x++) {
            PutPixel(canvas, x0 + x, y + row, x - 1 < filled ? kLoveColour : kLoveEmpty);
        }
    }
}

// Hats are drawn with the brim's centre at this point of their cell.
constexpr int kHatPivotX = 16;
constexpr int kHatPivotY = 11;

// Builds the 1x canvas: the cat (mirrored when facing left) at the bottom,
// an optional hat placed in sprite coordinates at (hatX, hatY) that turns
// with the cat, and an optional effect sprite drawn over everything at
// canvas coordinates (effectX, effectY). Everything is clipped.
inline void ComposeCanvas(const uint32_t* catFrame, bool mirror,
                          const uint32_t* hatFrame, int hatX, int hatY,
                          const uint32_t* effectFrame, int effectX,
                          int effectY, uint32_t* canvas) {
    for (int i = 0; i < kCanvasWidth * kCanvasHeight; i++) {
        canvas[i] = 0;
    }
    for (int y = 0; y < kSpriteSize; y++) {
        for (int x = 0; x < kSpriteSize; x++) {
            int sx = mirror ? kSpriteSize - 1 - x : x;
            canvas[(y + kEffectHeadroom) * kCanvasWidth + x] =
                catFrame[y * kSpriteSize + sx];
        }
    }
    for (int y = 0; hatFrame && y < kSpriteSize; y++) {
        for (int x = 0; x < kSpriteSize; x++) {
            uint32_t px = hatFrame[y * kSpriteSize + x];
            int sx = hatX + x;
            int cx = mirror ? kSpriteSize - 1 - sx : sx;
            int cy = hatY + y + kEffectHeadroom;
            if (!(px >> 24) || cx < 0 || cy < 0 || cx >= kCanvasWidth ||
                cy >= kCanvasHeight) {
                continue;
            }
            uint32_t& dst = canvas[cy * kCanvasWidth + cx];
            dst = BlendOver(px, dst);
        }
    }
    if (!effectFrame) {
        return;
    }
    for (int y = 0; y < kSpriteSize; y++) {
        for (int x = 0; x < kSpriteSize; x++) {
            uint32_t px = effectFrame[y * kSpriteSize + x];
            int cx = effectX + x;
            int cy = effectY + y;
            if (!(px >> 24) || cx < 0 || cy < 0 || cx >= kCanvasWidth ||
                cy >= kCanvasHeight) {
                continue;
            }
            uint32_t& dst = canvas[cy * kCanvasWidth + cx];
            dst = BlendOver(px, dst);
        }
    }
}

// Days since 1970-01-01 for a calendar date (Howard Hinnant's algorithm).
constexpr int DaysFromCivil(int y, int m, int d) {
    y -= m <= 2;
    int era = (y >= 0 ? y : y - 399) / 400;
    int yoe = y - era * 400;
    int doy = (153 * (m + (m > 2 ? -3 : 9)) + 2) / 5 + d - 1;
    int doe = yoe * 365 + yoe / 4 - yoe / 100 + doy;
    return era * 146097 + doe - 719468;
}

// The calendar month and day of a day number from DaysFromCivil.
inline void CivilMonthDay(int days, int* month, int* day) {
    days += 719468;
    int era = (days >= 0 ? days : days - 146096) / 146097;
    int doe = days - era * 146097;
    int yoe = (doe - doe / 1460 + doe / 36524 - doe / 146096) / 365;
    int doy = doe - (365 * yoe + yoe / 4 - yoe / 100);
    int mp = (5 * doy + 2) / 153;
    *day = doy - (153 * mp + 2) / 5 + 1;
    *month = mp + (mp < 10 ? 3 : -9);
}

// A day number back to "YYYY-MM-DD", empty for 0 (not set).
inline void FormatDate(int days, wchar_t* out, int chars) {
    if (days <= 0) {
        out[0] = L'\0';
        return;
    }
    int month = 0, day = 0;
    CivilMonthDay(days, &month, &day);
    int year = 1970 + days / 365;  // close, then exact
    while (DaysFromCivil(year, 1, 1) > days) {
        year--;
    }
    while (DaysFromCivil(year + 1, 1, 1) <= days) {
        year++;
    }
    swprintf(out, chars, L"%04d-%02d-%02d", year, month, day);
}

// "YYYY-MM-DD" to a day number, or 0 if it isn't a valid date.
inline int ParseDate(const wchar_t* text) {
    int y = 0, m = 0, d = 0;
    if (!text || swscanf(text, L"%d-%d-%d", &y, &m, &d) != 3 || y < 1970 || m < 1 ||
        m > 12 || d < 1 || d > 31) {
        return 0;
    }
    return DaysFromCivil(y, m, d);
}

// Day 1 is the birthday itself.
inline int DayOfLife(int birthday, int today) {
    return today >= birthday ? today - birthday + 1 : 1;
}

enum class Hat { None, Witch, Santa, Party };

// Which hat to wear on a given date. birthdayMonth is 0 when the cat is less
// than a year old (no birthday yet).
inline Hat SeasonalHat(int month, int day, int birthdayMonth, int birthdayDay) {
    if (birthdayMonth != 0 && month == birthdayMonth && day == birthdayDay) {
        return Hat::Party;
    }
    if ((month == 12 && day == 31) || (month == 1 && day == 1)) {
        return Hat::Party;
    }
    if (month == 10 && day >= 15) {
        return Hat::Witch;
    }
    if (month == 12 && day <= 26) {
        return Hat::Santa;
    }
    return Hat::None;
}

// Mealtimes are 8:00-8:59 and 19:00-19:59 unless set otherwise. Returns an id for the meal at
// this hour (unique per day and meal), or -1 outside mealtimes.
constexpr int kBreakfastHour = 8;
constexpr int kDinnerHour = 19;

inline int MealKey(int dayNumber, int hour, int breakfast = kBreakfastHour,
                   int dinner = kDinnerHour) {
    if (hour == breakfast) {
        return dayNumber * 2;
    }
    if (hour == dinner) {
        return dayNumber * 2 + 1;
    }
    return -1;
}

// Tells music from silence (and from short notification sounds) using the
// audio output's peak level, and estimates the beat.
constexpr double kMusicThreshold = 0.04;
constexpr double kMusicStartSeconds = 4.0;
constexpr double kMusicStopSeconds = 2.5;
constexpr double kBeatRise = 1.4;  // a beat is a peak this far above average
constexpr double kBeatFloor = 0.08;
constexpr uint64_t kMinBeatMs = 280;
constexpr uint64_t kMaxBeatMs = 1500;

struct MusicDetector {
    double loudSeconds;
    double quietSeconds;
    bool playing;
    double average;  // slow-moving average of the peak level
    uint64_t lastBeatMs;
    double beatMs;  // 0 until a steady beat is found
};

inline MusicDetector UpdateMusic(MusicDetector m, double peak, double dtSeconds,
                                 uint64_t now) {
    if (peak > kMusicThreshold) {
        m.loudSeconds += dtSeconds;
        m.quietSeconds = 0;
    } else {
        m.quietSeconds += dtSeconds;
        m.loudSeconds = m.loudSeconds > dtSeconds ? m.loudSeconds - dtSeconds : 0;
    }
    if (!m.playing && m.loudSeconds >= kMusicStartSeconds) {
        m.playing = true;
    } else if (m.playing && m.quietSeconds >= kMusicStopSeconds) {
        m = MusicDetector{};
        return m;
    }
    bool beat = peak > kBeatFloor && peak > m.average * kBeatRise &&
                now - m.lastBeatMs >= kMinBeatMs;
    if (beat) {
        uint64_t interval = now - m.lastBeatMs;
        if (m.lastBeatMs != 0 && interval <= kMaxBeatMs) {
            m.beatMs = m.beatMs > 0 ? m.beatMs * 0.7 + interval * 0.3 : (double)interval;
        }
        m.lastBeatMs = now;
    }
    m.average = m.average * 0.95 + peak * 0.05;
    return m;
}

// Talking or music? Speech comes in bursts, with short pauses between
// words and sentences where the level drops to almost nothing. Music keeps
// going. Fed the output level every kVoiceSampleMs.
constexpr int kVoiceSamples = 150;      // the last 6 seconds
constexpr int kVoiceSampleMs = 40;
constexpr double kVoiceDipLevel = 0.15;  // of the usual loud level
constexpr double kTalkDipShare = 0.2;   // this much pause and it's talking
constexpr double kMusicDipShare = 0.1;  // this little and it's music again

struct VoiceGuess {
    float samples[kVoiceSamples];
    int next;
    int count;
    bool talking;
};

inline void UpdateVoiceGuess(VoiceGuess& g, double peak) {
    g.samples[g.next] = (float)peak;
    g.next = (g.next + 1) % kVoiceSamples;
    if (g.count < kVoiceSamples) {
        g.count++;
    }
    if (g.count < kVoiceSamples / 2) {
        return;
    }
    float sorted[kVoiceSamples];
    for (int i = 0; i < g.count; i++) {
        sorted[i] = g.samples[i];
    }
    std::sort(sorted, sorted + g.count);
    double loud = sorted[g.count * 9 / 10];  // a spike doesn't count
    if (loud < kMusicThreshold) {
        g.talking = false;  // nothing much playing at all
        return;
    }
    int dips = 0;
    for (int i = 0; i < g.count; i++) {
        dips += sorted[i] < loud * kVoiceDipLevel;
    }
    double share = (double)dips / g.count;
    if (share > kTalkDipShare) {
        g.talking = true;
    } else if (share < kMusicDipShare) {
        g.talking = false;
    }
}

// The cat sits on the bottom edge of the taskbar, wherever it is docked.
inline POINT ComputeWindowOrigin(const RECT& taskbar, double catX,
                                 int catHeight) {
    POINT origin;
    origin.x = taskbar.left + (LONG)catX;
    origin.y = taskbar.bottom - catHeight;
    return origin;
}

// The longest piece of the line y from left to right that none of the
// rects in front covers. Returns false when all of it is covered.
inline bool LongestUncovered(LONG left, LONG right, LONG y, const RECT* front, int count,
                             LONG* outLeft, LONG* outRight) {
    // Pieces still showing, at most one more per covering rect.
    constexpr int kMaxPieces = 64;
    LONG pl[kMaxPieces], pr[kMaxPieces];
    int pieces = 0;
    if (right > left) {
        pl[0] = left;
        pr[0] = right;
        pieces = 1;
    }
    for (int i = 0; i < count && pieces > 0; i++) {
        const RECT& r = front[i];
        if (y < r.top || y >= r.bottom) {
            continue;
        }
        int next = 0;
        LONG nl[kMaxPieces], nr[kMaxPieces];
        for (int p = 0; p < pieces; p++) {
            if (r.right <= pl[p] || r.left >= pr[p]) {
                nl[next] = pl[p];
                nr[next++] = pr[p];
                continue;
            }
            if (r.left > pl[p] && next < kMaxPieces) {
                nl[next] = pl[p];
                nr[next++] = r.left;
            }
            if (r.right < pr[p] && next < kMaxPieces) {
                nl[next] = r.right;
                nr[next++] = pr[p];
            }
        }
        for (int p = 0; p < next; p++) {
            pl[p] = nl[p];
            pr[p] = nr[p];
        }
        pieces = next;
    }
    int best = -1;
    for (int p = 0; p < pieces; p++) {
        if (best < 0 || pr[p] - pl[p] > pr[best] - pl[best]) {
            best = p;
        }
    }
    if (best < 0) {
        return false;
    }
    *outLeft = pl[best];
    *outRight = pr[best];
    return true;
}

enum class RoamZone { AvoidTray, Whole, Custom };

struct RoamRange {
    double minX;
    double maxX;
};

// Where the cat's left edge may go, relative to the taskbar's left edge.
// trayLeft is the system tray's left edge (same frame), or <= 0 if unknown,
// in which case fallbackTrayWidth is assumed.
inline RoamRange ComputeRoamRange(int taskbarWidth, int catWidth, RoamZone zone,
                                  int trayLeft, int fallbackTrayWidth,
                                  int leftMargin, int rightMargin) {
    double minX = 0;
    double right = taskbarWidth;
    if (zone == RoamZone::AvoidTray) {
        right = trayLeft > 0 && trayLeft < taskbarWidth
                    ? trayLeft
                    : taskbarWidth - fallbackTrayWidth;
    } else if (zone == RoamZone::Custom) {
        minX = leftMargin;
        right = taskbarWidth - rightMargin;
    }
    double maxX = right - catWidth;
    return {minX, maxX > minX ? maxX : minX};
}

inline bool IsHorizontalTaskbar(const RECT& taskbar) {
    return (taskbar.right - taskbar.left) > (taskbar.bottom - taskbar.top);
}

// Taskbar counts as hidden when less than half of it is on its monitor
// (auto-hide slides it off screen).
inline bool IsMostlyOffMonitor(const RECT& taskbar, const RECT& monitor) {
    RECT visible;
    if (!IntersectRect(&visible, &taskbar, &monitor)) {
        return true;
    }
    LONG fullArea =
        (taskbar.right - taskbar.left) * (taskbar.bottom - taskbar.top);
    LONG visibleArea =
        (visible.right - visible.left) * (visible.bottom - visible.top);
    return visibleArea * 2 < fullArea;
}

}  // namespace cat

// BEGIN GENERATED SPRITES (tools/sprites_to_cpp.py, do not edit by hand)
namespace sprites {

constexpr uint32_t kPalette[] = {
    0x00000000,  // transparent
    0xFF3B2314,  // outline
    0xFFF28C28,  // orange body
    0xFFC8641A,  // dark orange stripes
    0xFFF8B25A,  // light orange
    0xFFFDE6C4,  // cream
    0xFFF4A0A8,  // pink
    0xFF1A1A1A,  // pupil
    0xFFFFFFFF,  // eye shine
    0xFF6BBF59,  // eye green
    0xFFE8475B,  // heart red
    0xFF9A9AA6,  // toy grey
    0xFF7A4FB5,  // witch purple
    0xFFD6AA70,  // cardboard
    0xFF9C6E40,  // wood
    0xFF9ADCEB,  // water
};

constexpr int kFrameCount = 162;  // per animal
constexpr int kSpeciesCount = 6;  // cat, dog, fox, bunny, raccoon, panda
constexpr int kPackedByteCount = 104020;
constexpr int kFrameByteCount = 162399;  // all frames unpacked

// The packed frames, base64 so the file stays small. Each frame is a
// 2-byte code (0 = run-length bytes as they are, 0xFFFF = same as the
// cat's, else 1 + the frame these bytes are the difference to), then a
// 2-byte size and the run-length bytes. See tools/sprites_to_cpp.py.
constexpr char kFrameText[] =
    "AAABDfDw8PDw8PDw8PDw8PDwMBHwAAEQEWABEwHgAQIREgFQARMB0AECBiIGAUABEgHgARIDAgMCAUABEgHQAXIB"
    "MAEiAcABQgcJAgFAARIBwAFCBxIBQAESATCRQhUGAUABIgEAERIDIgMSAUIlAVABIgEDIgMiAyIBQgUBcAECAQID"
    "IgMiAyIDUZAB8gIBwAESEXIRIgHAAQIBEgFSARIBFQHQERIBUgESAQUB8AESAVQBEiHwARIBVAESAQMB8AEScRIB"
    "AwHwARIBAwEwARIBAwHwARIBAwEwARIBAwHwARIBAwEwARIBAwHwARQBAwEwARIBAwHwARQBAwEwARQR8BARAwFA"
    "ARQB8EABYBGgAAABB/Dw8PDw8PDw8PDw8PDwQAHw0AEDAfABEBFwARMB0AECERIBUAECEwHAAQIGIgYBUAESAdAB"
    "EgMCAwIBUAESAcABcgFAARIBwAFCBwkCAUABEgHAAUIHEgFAARIBMJFCFQYBQAEiAQAREgMiAxIBQiUBUAEiAQMi"
    "AyIDIgFCBQFwAQIBAgMiAyIDIgNRkAHyAgHAARIRchEiAcABAgESAVIBEgEVAdAREgFSARIBBQHwASIBNAEiIfAB"
    "IgE0ASIBAwHwERJREgEjAeAREgEwARIBIwHgESIBEAEiERMB4AEDARQBEAEiESMBwAETARQBEAEUARABAwHgAQMh"
    "IAEUASAB8AABYBHAAAIAePDw8PDw8PDw8PDw8PDwQA8B8MAPDgIB8PDwoB/w8AAR8PDw8PDw8NAR8PDw8PDw8PDw"
    "8PDw8PDw8PDw4AIB8PDwIBEQESAO8AABEg9wHyACAcABAhAeMRAf8HADEQNgAgHAAQIgAwEwDQ8QAQIDAdABIAFA"
    "DzARYAADAHnw8PDw8PDw8PDw8PDw8EABD/DAAQIOD/Dw8KAR8PAAH/Dw8PDw8PDQH/Dw8PDw8PDw8PDw8PDw8PDw"
    "8OAOD/Dw8CAfEB8gAvAADx4BcBEgDg/gDgEQPxJADg/ADw4wDR8NMAEC8A8NDgADMA8NUA4P0B8AAUAPUA9gAAQB"
    "BfDw8PDw8PDw8PDw8PDwMAHwEAEQEWABAvAAYVABAgAOD8ARBBEABFARAA4ND+AMAQABDFARAB/AERAPAA8AETAR"
    "8FAFB/DgCeCBUA4DBIARADECIQIRcA9QHxARAgGAAQ8wDQAMD1AfAA8BsAJPDA9wHwEADyAPIA8gDxEAL8AfcB/w"
    "IA8RD1APEQ8T0B/gDA/QDzBSMAzwMA8DMAMPIALwMA8APQAP8FABAA8CAE8AAQ4ADg/wAQAPAgEgHwABDgAOD/AB"
    "AA8BIA8ODwABEA4P0A8OAQAPASAPDA0DBBAOD/ABAx0PEA8MDQMEEA4ND9ABEw0MDyAfEQMADQ/wER9wAQAPcAAA"
    "AQLw8PDw8PDw8PDw8PDw8DAB8NABAwHwAAEQEVABEwHwAQIREgFAARMB4AECBiIGATABIgHgARIDAgMCATABEgHg"
    "AXIBIAEiAdABQgcJAgEwASIBwAFCBxIBQAESATCRQhUGAUABIgEAERIDIgMSAUIlAVABIgEDIgMiAyIBQgUBcAEC"
    "AQIDIgMiAyIDUZAB8gIBwAESEXIRIgHAAQIBEgFSARIBFQHQERIBUgESAQUB4AEiAVQBIgHwASIBVAEiAfABEpES"
    "AfABEgEjASAREgHgASIREwEgESIB0AEiESMBEAEDARQB0AEUARABAwEQARMBFAHQARQBIAEwAQMh8BGQAbAABgB6"
    "8PDw8PDw8PDw8PDw8PAgAQ/wwAECDg/w8PCgEfDwAB/w8PDw8OAf8KAR8PDw8PDw8PDw8PDw8PDw8PDw8PDw8BAR"
    "IA6QEfAAHyACAQABEg/wERAfUAECEB4RsAEDYAIBYAMB4A0PEAECAwEAAQIgAwHwDzARIAEgAYAABwB98PDw8PDw"
    "8PDw8PDw8PAgDwHwwA8OAgHw8PCgH/DwABHw8PDw8OAR8KAf8PDw8PDw8PDw8PDw8PDw8PDw8PDw8BAfIAKQH/AA"
    "ESAODwAPHgHwHxJADg8gDgEQH7APDTABAjAPDjAND8APDVAODwAPDQ4AA/AAD1APIB8AAZAAAAD18PDw8PDw8PDw"
    "8PAgARAR8JABAhESAfBwAQIGIgYB8HABEgMCAwIB8GABcgHwUAFCBwkCAfBQAUIHEgHwUAFCFQYB8FABQiUB8DAR"
    "AgFCBQHwMAEyUfBAAWIB8FABUiUB8EABUiUB8BAxUiUB8AABIgFSMaABMAEiAwFCASIBkAEDARABIgMCAUIBIgGA"
    "ASMBAAESAxIBQgEiAYABIwEAAQIDIgMBMgEiAYABIgEAAQMiAwIBMgEiAYABIgEAAWIREgEiAZABEiGCMRIBkAFC"
    "AXIBEwESAaABQgFiARMBFAGwAQIhACESMQMBBAHQAWARMAEAAaAACQBA8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8AAKAFDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8BHw0BMB8MAT8NADAQ4P8LABHw4P8LAfDg/w0B/w8PDw8PDw8PDw8PDwoAALAFnw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAAIfDAAhMB8KAOAAIDAfCgDg8BAgHwoA4AAQIB8KAPEBHw"
    "0BHw0BHw8PDw8PDw8PDw8PDwoAAMAFnw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAAL/CwDy0P"
    "8KAPHQ7wsA8ODwECAfCQDw4PAQIB8JAfACHwkB/w0B/w8PDw8PDw8PDw8PDw0AAAAIrw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDwQAEQEfCQAQIREgHQoQIGIgYBoCECAxIDEgMSARIDAgMCAZABAgMSAxIDEgMC"
    "AXIBcAHCAXIBcAHCAUIRAgFgAdIBQhUGAWAB0gFCJQFw8UIFAXAB0hNRkAHCIxHQMYITAfAwobAADgBu8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBwAfAQYRABEBHgIRIDEgMCIfAAEQIBAhECEQIR8BARAgHwoBEA"
    "DxAPEA8QD/Dw8BAR8EAD8PBwH8ABD/DwDzAM8OAP8LAP8PDw8IAAAACY8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PBwAfCgEQABAgHwgAESERIB8HABAgYiBgHwcAESAwIDAgHwYAFyAcCRQgcJAgGQIQIDEgMSAwIBQgcVAYAB"
    "AgMSAxIDEgMCAUIVBgFwAdIBMiUBcAHiATIRcAHyAkGAAfJCAZDxMgGQAdITARIBsAHCIxHQMYITAfAwobAAAAC0"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8DABEBHwkAECERIB8HABAgYiBgHwcAESAwIDAgHwYAFyAfBQAUIHCQIB"
    "8FABQgcSAfBQAUIVBgHQgUIlAbARAgMSAxIDAgFCBQGwAQMSAxIDEgMSUbABAgMSAxIDEgMSAxUBwAHiJQGwAeIl"
    "AYARAAHiJQFwARMhslFwARMiAZIBVAFgAUIRcgF0AWABAiEQMTIRVAGAAYAxEFFwAAAA9fDw8PDw8PDw8PDwIAEQ"
    "EfCQAQIREgHwcAECBiIGAfBwARIDAgMCAfBgAXIB8FABQgcJAgHwUAFCBxIB8FABQhUGAfBQAUIlAfAwEQIBQgUB"
    "8DABMlHwQAFiAfBQAVIlAfBAAVIlAfAQMVIlAfAAASIBUjGgATABIgMBQgEiAZABAwEQASIDAgFCASIBgAEjAQAB"
    "EgMSAUIBIgGAASMBAAECAyIDATIBIgGAASIBAAEDIgMCATIBIgGAASIBAAFiERIBIgGQARIhgjESAZABQgFyARMB"
    "EgGgAUIBYgETARQBsAECIQAhEjEDAQQB0AFgETABAAGgAAAAtPDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAwARAR"
    "8JABAhESAfBwAQIGIgYB8HABEgMCAwIB8GABcgHwUAFCBwkCAfBQAUIHEgHwUAFCFQYB0IFCJQGwEQIDEgMSAwIB"
    "QgUBsAEDEgMSAxIDElGwAQIDEgMSAxIDEgMVAcAB4iUBsAHiJQGAEQAB4iUBcAETIbJRcAETIgGSAVQBYAFCEXIB"
    "dAFgAQIhEDEyEVQBgAGAMRBRcAAAAK/w8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBgASAB8JABAgEA"
    "AQIB8IABAhESAfCAAQYCAQIGAaAxkAECAwIDEgFwESIDEWABYgFgAQMiAyIBQAFCBwkSAUABAyIDApFCByIBQAEi"
    "AxGCAUIlBgEgIRIDAbIBMjUBEAESASIBwgEyFQEQAQMSASIBoiVRIBMCIRIBogVRQCEgEQIRggFUAbDBVAHwgFFA"
    "ABQAafDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBwDyAB8IAPAA8gAQAB8FAPDmACAfAw"
    "Dw7wsBEAD/CgMQ/wkAECEAEP8JACEA8AD/CQHk/wgC8gDwAP8OAP8PDwYAAAANDw8PDw8PDw8PDw8JAB8KABEAEC"
    "AfCAAQIBAAECAfCAARIBEgHwgAEGIgYB8HABEgMCAxIB8FABggHwQAFCBwkSAfBAAUIHFQIB8EABQiUGAbChQiUB"
    "EFEQESIDIgMSISIhICMiEQIDIgMiAwIBIjFAAQMyARIDIgMiAwIBIhFwUcIhAgHAARIRwgHQERIBogHgASIBghHw"
    "ARKh8AABIgEDAfCAARIBAwHwgAEiEfCAASIBAwHwgAESAQMB8IABJAEDAfCQAQQBAwHwsAEAAfBwAAAAv/Dw8PDw"
    "8PDw8PDw8PCQAfCgEQABAgHwgAESERIB8HABAgYiBgHwcAESAwIDAgHwYAFyARAhgGEAAUIHCQIBEBMCESAxAgMi"
    "AwIRQgcVARABAyIhAgMiAyIDEgFCFQYBIAEyARIDIgMiAyIBMiUBMBECARIRIgMiAyIRMhFgMRIBggESMZABMgGC"
    "AVIhQBFCAYIBggEgAUIxYlESJAEQASQCETBhUEEwAQQR8MAB8PDw8PDw8PDw8PDw8PDw8PCwAAAAr/Dw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8GABIAHwkAECAQABAgHwgAECERIB8IABBgIBAgYBoDGQAQIDAgMSAXAR"
    "IgMRYAFiAWABAyIDIgFAAUIHCRIBQAEDIgMCkUIHIgFAASIDEYIBQiUGASAhEgMBsgEyNQEQARIBIgHCATIVARAB"
    "AxIBIgGiJVEgEwIhEgGiBVFAISARAhGCAVQBsMFUAfCAUUAAAAD28PDw8PDw8PDw8PAgARAR8JABAhESAfBwAQIG"
    "IgYB8HABEgMCAwIB8GABcgHwUAFCARIB8FABMgECAQIB8FABQhUGAfBQAUIlAfAwEQIBQgUB8DABMlHwQAFiAfBQ"
    "AVIlAfBAAVIlAfAQMVIlAfAAASIBUjGgATABIgMBQgEiAZABAwEQASIDAgFCASIBgAEjAQABEgMSAUIBIgGAASMB"
    "AAECAyIDATIBIgGAASIBAAEDIgMCATIBIgGAASIBAAFiERIBIgGQARIhgjESAZABQgFyARMBEgGgAUIBYgETARQB"
    "sAECIQAhEjEDAQQB0AFgETABAAGgABkAa/Dw8PDw8PDw8CABIAHwkCEQEfCwH/CQHxAP8KAfQBHwUB/w8GAR8NAR"
    "8MAPBQHwUA9gBAHwUAEPQAQB8HABQAHw8PDw8PDw8PDwcAHw0AEC8PAADg/wsB8OD/DQH/Dw8PDw8PDw8PDw8PCg"
    "ABoAcfDw8PDw8PDw8CAPIA/wkC8AL/Dw8MAPABHw8PDw8FAf8NAf8NAfMA3wcAFQDfBwAYAEAfCAIRAB8JAPAAHw"
    "8PDgBAHw0AQBcBGADwGABAFwAwLw0AIADg/wsAEAD/Dw8PDw8LAB8OAP8PDw8PDw8PDwABsAcfDw8PDw8PDw8CAB"
    "IAHwkCEAIfDw8MABAB/w8PDw8FAR8NAR8NARMAPwcA9QA/BwD4AMD/CALxAP8JABAA/w8PDgDA/w0AwPcB+AAQ+A"
    "DA9wDQ7w0A4AAgHwsA8AAfDw8PDw8LAP8OAB8PDw8PDw8PDwABwAbvDw8PDw8PDw8CAPEAEP8KAfER/wcBEQEfCQ"
    "ERAB8KARQB/wUBHw8DAGBwAf8JABBQQDH/DAAQsP8NAMD/CwHA/wwB/w8PDw8PDw8PDwcA/w0A8O8PAAAgHwsBEC"
    "AfDQEfDw8PDw8PDw8PDw8PCgAB0AbvDw8PDw8PBQAfCgEQAh8IAxEBHwkAQRAATwoAwBAAEM8HAREA8ADwAR8PDw"
    "sAoIA/DADgAB8GAfUA/wgA8gDRzwgAFPBQbwgBEADwAR8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBQ"
    "AB4AbvDw8PDw8PBQD/CgHwAv8IA/EB/wkAwfAAzwoAQPAA8E8HAfEAEAAQAf8PDwsAYIDfDAAgAP8GARUAHwgAEg"
    "AxTwgA9BCwrwgB8AAQAf8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBQAAAArvDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PCAAfCgEQABAgHwgAESERIBwJEAAQIGIgYBkCEDIgMiAwIREgMCAwIBgAEi"
    "AyIDIgMCAXIBYAEDIgMiAyIDAgFCBwkCAVAB4gFCBxUBUAFCITIxQhUGATAxIgEiMSIRMiUBIAETEgEVAVIBQgEy"
    "ETAjAmEiFBEiBDFQAQMRQEEUQRQBgAGwEUARgAAAAMXw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8LAR"
    "IAEQAfAwIRQBAAEEEQQB8BABRBFUAfABRAEQAUQBIAGgAVIBIAEiAQIBAAECAaABEgESASABIgEGAgECBgIBkAES"
    "AQJRIgECAwIDEgGQQVUhYgGQAbUBMgEiAXABAqUBMgECARIBEBEgARKlAVIVBgEQEzHSAUIlARABAyIB4gEyJQEQ"
    "AUIBEgMiAyIDIgMREiEwAQJhIgMiAxIhABFwAWCRsAAhAEDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwACIAa/Dw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDwsA8AARAPEQ/wIAEAHw0AAwEPDRMND/AAAQMAHRADAA0wDQ/wIA0QAwEADw3w8PDw8PDw8PDw8PDQH/DQHvDQ"
    "AgAB8NAB8PDw8PDQAAAA4tABIAHwkAECAQABAgHwgAECERIB8IABBgIBAgYB8IABAgMCAxIB8GABYgHwUAGCAfBA"
    "AUIREgHwQAFCJQYB8FABMjUB8GABMhUB8GABAlHwYAFCFQHwYAFCFQHwYAFCFQHwUAFSJQHwQAFSJQHwQAFSJQHw"
    "QAFSJQHwQAFSARUB8FABMgECEfBgAQIBAgEiAfBgEQIBAgESAfBQESIREgHwUBESAQIBEgHwUBESIRIB8EABAgES"
    "AQABEgHwQAECARIBAAEUAfBAAQIBEgEQEfBQAQMBFAHwgAEjEfCgAQMB8DAAJAB58PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwgCEPAAEP8IAhDwABMBHwIBEQDwARHwAR8CAREA8AEQ8NAAMB"
    "8CAREA8AEQAPAAHwMAECEA0AAwHwYAECEA4PAAHwgAECDg/wMAAAAFkQEQAR8JABGgEaAfBwAWoB8GABagHwcAFK"
    "AfCQASoB8LABCgHw0AHw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwoAAA"
    "AFMQAQAB8LABCgEKAfCQAUoB8JABKgHwsAEKAfDQAfDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDwsAAAAFPw8AAR8MABGAHwsAEYAfCwARgB8LABGAHwwBHwwAEYAfDAEfDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwwAAoAE8AEfDAARcB8PDw8PDw8LAPGQ/wsAEX"
    "AfCwDxkP8MAf8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDAAAAA6/Dw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8IAB8KABEAECAfCAAQIBAAECAWAB8AABEgESAVABAwHwAQYiBgFAASMB0AESAwIDEgFA"
    "AQMCASAxUAGCATABEgEQAQIDEjEQAUIHCRIBMAEiERIDIgMSIUIHFQIBQAESASIDIgMiAwFCJQYBUAECAcIBQiUB"
    "YBHSESIhgAESIaIhwBEiAVIhIgHQASIBQgEiAQIB4AEiAUIBMhHgASIxIgEyAeABIgEDAQBBMgHQASIBAwEwITIB"
    "wAEkAQMBQAEDAQIUAdABBAEDAWABAwEUAeABAAGAMWAAAADq8PDw8PDw8PDw8PDwUAHw0AEDAfCwASMB8KABEwHw"
    "sAESAfCwARIB8KABIgHwsAESAfCwARIB8MABEjHwgAECAQIDEhHwYBESAyIDEWABEBGQARIDIgMSETABAhESAXAB"
    "sgEQAQIGIgYBgAECEYIhEgMCAwIBgBESAYIBcgGAARIBggFCBwkCAYABEgGCAUIHEgGAARIRYhFCFQYBgAESAQMR"
    "MgECAUIlAXABIgEDAQARAgEiAUIFAYABIgEDASAhIlGQASIBAwEwMWIBgAEkAQMBYDESJAGAAQQBEwGAQQQBoAEA"
    "EbARAAEwACsAQPDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PAALABA8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8AAAAOvw8PDw8PDw8PDw8PDw8PDw8PDw8PCAAfCgARABAgHwgAECAQABAgFgAfAAARIBEgFQAQMB"
    "8AEGIgYBQAEjAdABEgMCAxIBQAEDAgEgMVABggEwARIBEAECAxIxEAFCBwkSATABIhESAyIDEiFCBxUCAUABEgEi"
    "AyIDIgMBQiUGAVABAgHCAUIlAWAR0hEiIYABEiGiIcARIgFSISIB0AEiAUIBIgECAeABIgFCATIR4AEiMSIBMgHg"
    "ASIBAwEAQTIB0AEiAQMBMCEyAcABJAEDAUABAwECFAHQAQQBAwFgAQMBFAHgAQABgDFgAAAA9vDw8PDw8PDw8CAB"
    "EAHwoAECEQIB8IABAgYRAgYB8HABEgMCAwIB8HABUgHwYAFyAfBQAUIRAgHwUAFCFQYB8FABQjUB8EARMhUR8DAR"
    "EhESIfAwAVIR8GABYgHwUAFSJQHwQAFSJQHwEDFSJQHwAAEiAVIxoAEwASIDAUIBIgGQAQMBEAEiAwIBQgEiAYAB"
    "IwEAARIDEgFCASIBgAEjAQABAgMiAwEyASIBgAEiAQABAyIDAgEyASIBgAEiAQABYhESASIBkAESIYIxEgGQAUIB"
    "cgETARIBoAFCAWIBEwEUAbABAiEAIRIxAwEEAdABYBEwAQABoAAvAFzw8PDw8PDwUAHwoAEQIfCAETAR8KAR8PDw"
    "kBFQEfDw8PDw8PDgDA/wYA8gDQzwkAEAHwAVBvCQASAW8MAh8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "UAAwAEDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDwADEAXPDw8PDw8PBQD/CgDxAv8IAfMB/woB/w8PCQH1Af8PDw8PDw8OAEAfBgASADBPCQDwARABsK8JAPIBrw"
    "wC/w8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBQADIAqPDw8PDw8PDw8CAPEA/woD8O8JAfDAAfDPCAHwAO"
    "H/CQHwQADwAE8HAPDg8AAQAB8IAfMBHw0B0MEfCgHB3wYAEwDA0VAfBQDxEADyMR8GAPAAEAFBHwgB8BFAHwoAwN"
    "AwQB8JAMHQMB8KAMHQMB8LAR8PDwsAEPAA/wsAEAD/DAARAf8KABEB/woAEfDg/wsAIPDg/wsAIPDg/wsAINDA/w"
    "wAwP8NAPoAAzAELw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBwC/Dw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8GAANABt8PDw8PDw8PDw8PDw8PDw8PBQDwvwwB8AD/CwDxIP8LAPEg/woA8AEw/woA8AAwLwsA8B"
    "AA0BBPCQDwEADQTwoAEQDfCgDAEQDQ/wwA0P8NAND/CQDwHw8PDw8PDw8PDw8PDw8PDw8PDw8PDwsAA1AJbw8PDw"
    "8PDw8PDw8DABEA/wwAEPDvCgDwEADg8R8IALICHwgA8DAQ8ABfBwHxACDg8B8GAPDg8QAR4B8GAfEAEAHgEAEfBA"
    "DxABAA4NAAwR8HABAA4EEAUB8HABAA4EAAQFAfBQDyAOMfBgDwMfDQAB8IAPAwLwwA8DAvDQEvDQEvDgAvDw8PDw"
    "8PDw8PDw8PDw8PDw8KAANgC88PDw8PDw8PDw8PAgH/DADw4fEA/wgB8ODwAPDg/wcA8ADi8OD/CAAQsOEAsP8JAP"
    "DT/wgAQADwAEDw4P8FAfAAEAARAPDg/woBEPDg/wMA8BQC0LD/AwDwABIA8MHQwP8DAPABEgEwXwYA8BDhEkBQHw"
    "cB4AARUB8HABHQABFvCAAR0P8MAe8MAPAQ4B8LAPAAHwwA8QEfCgDxAR8KAPEQIB8LAOAQIB8LAOAQIB8LAOAwQB"
    "8MAEAfDQAaAANwBt8PDw8PDw8PDw8PDw8PDw8PAgDyAP8JAvAC/w8PCQDCAM8KAEDwAPBB/wcA8AAQAB8IABD/Dw"
    "MBHw0A8MAAzwUA8BYAHwYA8BUAQB8GAPERAMCwHwwAHw8PDw8PDw8PDw8PDw8PDw8PDw8PDwcAA4ALvw8PDw8PDw"
    "8PDw8PDw8PDw8PDwIA8gD/AgASABEA8ODwAPDg/wAAECAQABAgEADx4PHg/wAAESEQIBAA8KLgoP8AABBgIBAgYg"
    "Dg0ODR4P4AESAxIBDwEAH04P0AEiARABDyAPPg/AATIBEAEADxAvCw4PwAESATABAA8jDBsKD8ABBhUEMAEPIw8r"
    "D8ABBAUUMA8BIw8OH+APEwEgD1AP8BAPDgAv8PDw8PDw8PDw8PDw8PDw8PDw8PDwADkAcvDw8PDw8PDw8PDw8PDw"
    "8PDw8PDwoA8gD/CQDw4QDw4P8IAfEB/woAwQDwwB8HAfBA8ADwQBD/BgHwABAAHwgB/w0B8AEfCgDwsAHPCgDwxg"
    "AQ/wgAMgAQ/wkDEP8LAv8PDw8PDw8PDw8PDw8PDw8PDw8AA6ANXw8PDw8PDw8PDw8GAB8KARAAECAfCAARIRAgHw"
    "YCEGAgECBgIB8EABFAECAwIDEgHwQAEEAWIB8BAPEAECATIBIgHwDw4PAA8AMgECARIB4A8eHw4PAAEyFQYB4A8K"
    "Hg8LDxAREiUB4A8ODR8ADwEPEAECFQHgDy4PEA8AAR8AIfAPHg8gDwABDPBADwsPMA8AAQ0M8EALHCAPAAENDPAw"
    "AR0MEA8AAfBwAQIPAA8AAfDAEfCgDzAf8HAPAA8BAA/wkB8AAQ/wsC/w8PDw8PDw8PDw8BAAOwBJ8PDw8PDw8PDw"
    "8PDw8PDw8PAf8MAPHPDADwzw0B/w8PDw8PDw8PDw8PAQAQzw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwoAA8"
    "AE/w8PDw8PDw8PDw8PDw8PDw8PDwEfDAAQTw0AED8NAB8OAR8OAB8NAPAfDw8PAQDwTw0A8E8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PCgAD0AT/Dw8PDw8PDw8PDw8PDw8PDw8PAf8MAPDPDQDw3w0A/w4B/w4A/w0AEP8PDw8BAB"
    "DPDQAQzw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8KAAPgCm8PDw8PDw8PDw8PAgARAB8KARABHwkBEEABEE8IAR"
    "DCEMH/BQAQIBAA8AD/CAETAP8JABIA8BDwAf8JABAxQf8FABMAMQCw/wQAFgDAsP8EABED8MCw/wUAEQEQAv8GAB"
    "EAME8KABEAME8KABEAME8JAB8NAB8NAB8MABMBHwcAEAAQ8AAfCQEQAPAfCwITABD/DwEvDQAh/wsAINDA/wwAwP"
    "8NAPoAA/AFbw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8BAPAfDw"
    "HvCQAQ4QDhHwgAEuAwQB8JAPDQAEAfCwDwABoAAAAFIAQfCQAUgB8JAhGAHwoAEYAfCgARgR8JABSAHwkEHw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PCQAAAATwAx8KABOAHwoBEYAfCg"
    "ARgB8KABOAHwoDHw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8KAA"
    "AADv8PDw8PDw8PDwYAHwoAEQAQIB8IABAgEAAQIB8IABEgESAfCAAQYiBgHwcAESAwIDEgHwUAGCAfBAAUIHCRIB"
    "8EABQgcVAgHwQAFCJQYB8CARAgFCJQHwEAEyESIh8CABUiHwQAFSJQHwQAFSJQHwEDFSBVHQASIBUgFSAWABMAEi"
    "AwFCAUIUAVABAwEQASIDAgFSARIxUAEjAQABEgMSAWIhgAEjAQABAgMiAwFiAZABIgEAAQMiAwIBYgGQASIBAAFi"
    "ESIRsAESIYIhAwGwAUIBcgEjAcABQgFiASMB0AECIQAhEjEDAfABYBEwAcAAQwBk8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDwQAQAL/CgHy4P8KAPDhwP8KABAB/woBECAfCgDwEiAfCwMgHwoAEiAfCwASIB"
    "8LABJAHwsAEEAfDQAfDwQABEAGPw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBQ"
    "H/CgDwEQH/DQDw4P8JAPARAPDg/wkAIBAA8OD/CQAQQDDx4P8JARDywP8LAPDA/w0A/w8EAAAABh8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwwBEgEfBwARYBAAEWAfBgASYBJgHwcAEWBxYB"
    "8JABBgcGAfCQARYBFgHwkBEAEfDwwAAAAFfw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDwAfDQAQcB8LABBgcGAfCgAQYHBgHwoAEGBwYB8LABBwHw0AHw8OAAAABn8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8NAx8KABOgHwgAFaAfBwAQoIOgHwcAEaCCoB8CARIAEqCBoB"
    "8BABGjE6CAoB8CAROgE6AfBQMQAx0ABIAEnw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw0AIgDvCwAgAO8PDwwA4AAvDw8PDQAAAAY/Dw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PAAIfCQISYB8HABKyYB8BARIAFLBgsB8AABFiFrBwsB8AABNgFrBgHwEDEAAUsR"
    "8IBBwAAAAGjw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwAAHwwBEJAfCgARkBCQHw"
    "gAEJMfCQESoB8IABXQHwYAF9AfBQAR0JPQ4B8FABTQkNDgHwYBEOCR4R8JAx0AAAAF0wAfDQAQkB8LABCQgJAfCw"
    "AQkBEAHwoAEQAQgB8LABCAkIAfCwAQgB8NAB8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8GAAAABecAHw0AEJAfBwASABCQgJAfBQAQgBIAEJAfBQAQgJCAEgAfBwAQgB8NAB8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwwAAAAIXw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8BAB8JABIAENEfBQEQ0BEAEtAfAwAS0BIAEt8TEtAUAB/n4BUAH+fgFQAf5+AVAB/n4BUAH0dAFQAf19"
    "AVAB/X0BUAH9fQFQAX1+fQFQAf19AVAB/X0BUAH9fQFQAf19AVAB/X0BUAH9fQEgAAAAY/Dw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8CAB9HQBUAH9fQFQAf19AVAB/X0BUAF9fn0BUAH9fQFQAf19AVAB"
    "/X0BUAH9fQFQAf19AVAB/X0BIAAAAGXw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDQ"
    "MfBQUTxR0BH8EZAR/DwRYAH8fAFAAUz1TAEwASz1NSwBMAEcFfwcFRwBMAH2lgEwAfycATAB/JwBEAAAAE3w8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8DAh/BwhYAH2dgFAAfyc"
    "ATAB/JwBEAAAAHLw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8IDRwAEA"
    "IdYhAAFgAQYB9jYBBgFgASYIBggGCAYIBggGCAYIBggGCBYBcAH2VgFgAQYR9hYRBgFgARAxljEQATAAAACmgNHw"
    "AAHWAfAB1gHwAdYB8AAxXREIAfBAAV0RCAHwQAFeASoB8DABXQEqAfAwAV0BKgHwMAFeMfBAAV0B8HABXQHwcAFe"
    "AfBwAV0B8HABXQHwcAFeAfBwAV0B8HABXQHwcAFeAfBwAV0B8HABXQHwcAFeAfBwAV0B8HABXQHwcAFeAfBwAV0B"
    "8HABXQHwEGFeYaAB/T0BkAH+PgGQAf4+AZAB/j4BQAAAAKXw8PDw8PDw8PDw8PDw8PDwMPFxYAEWCBYIFggWCBYI"
    "FggWCCYBUAH2dgFQAf5+AWCBXkEIIfABXQEgAQgB8BABXQEQASoB8AABXgEQASoB8AABXQEQASoB8AABXQEgIfAQ"
    "AV4B8HABXQHwcAFdAfBwAV4B8HABXQHwcAFdAfBwAV4B8HABXQHwcAFdAfCBXoFgAf19AVAB/n4BUAH+fgFQAf5+"
    "ASAAVABX8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwYA8JBwHwoA8HEAkB8JAPBxAJAfCQDwcQCQHwoA8QAfDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBAAFUAV/Dw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8GABBwkP8KAB"
    "CRAHD/CQAQkQBw/wkAEJEAcP8KABEA/w8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwQABWAFTw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PBQAfDQAQkQBw/wkAEJEAcP8JABCRAHD/CgARAP8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8FAAAADO8PDw8PDw8PDw8PDw8PDw8PDw8PDgAfCgARABCQHwgAEJAQABCRHwcAEJIQkBCQHwYAEJAQkB"
    "CQEJEfBQAQkBCQEJAQkBCQHwQAEJASkBCQEJAfBAAQkBKQEJAQkB8EABCQEpAQkBCQHwQAEJASkBCQEJAfBAAQkB"
    "KQEJAQkB8EABCQEpAQkBCQHwQAEJASkBCQEJAfBAAQkBKQEJAQkB8EABCQEpAQkBCRHwIAG9AfAQAb4B8BABvgHw"
    "IAGeAfAwAZ4B8EABfgHwUAF+AaAAWAB98PDw8PDw8PDw8PDw8PDw8PDw8PDgDwHwkA8BAA8YAfBwDxgBDxjwgA8Y"
    "AA8oD/BgDygPKB8B8EAPKA8oDxgB8DAPGAA4DxgB8DAPGAA4DxgB8DAPGAA4DxgB8FAIAAgACBAYAfDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8JAAWQB98PDw8PDw8PDw8PDw8PDw8PDw8PDgAQ/wkAEPAAEYD/BwARgPARjwgAEYAAEo"
    "AfBgASgBKBEP8EABKAEoARgP8DABGAA4ARgP8DABGAA4ARgP8DABGAA4ARgP8FAIAAgACBAYD/Dw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8JAAWgB+8PDw8PDw8PDw8PDw8PDw8PDw8PDQAQ/wkAEPAAEYD/BwARgPARgfAfBQARgPABgP"
    "GAHwQAEYDygPGPBQARgPKA8oD/AwARgPCCAoD/AwARgPCCAoD/AwARgPCCAoD/AwAQhgGA/w8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PCgAAAAq/Dw8PDw8PDw8PDw8PDw8PDw8PDwIPGRQAH4mAEwAf+fATABjwj/ATABHxj/XwEwAR8I"
    "Xwj/ATABHwj/bwEwAf9PCT8BMAEvAg8iB78JPwEwAS8CDzK/CT8BMAFPCd8JTwEwAU8J3wlPATABTwnfCU8BMAFP"
    "Cd8JTwEwAT8J/wk/ATABPwn/CT8BMAE/Cf8JPwEwAf2dASAB/r4BEAH+vgEQAf6+ARAB/r4BAABcAE7w8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwkAMAIwjwUA0AHQAIM/BQDQA98PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8DAAXQBO8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8JANAC0I8JANAD3w0AMAIwjwkAMAM/Dw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PCwAF4AVfDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwsAdgCfDw8GAH8PBQCfDw"
    "8PDwkA0ALQjwkA0ALQAIEwAD8JAzAAPw8PDw8PDw8PDw8PDw8PDw8PDw8GAAXwBR8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAgDQgdAA3wUAMIEw0AHQAN8FAzAAPw8PDw8PDw8PDw8PDw8PDw8PCgAGAA"
    "UPDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwoAMIEwAD8JAzAAPw0A0IHQAN8JA9AA3w8PDw"
    "8PDw8PDw8PDw8PDw8PCgAAAA9vDw8PDw8PDw8PDwQAHwoAEQAQIB8IABAgEAAQIB8IABBgIBAgYCAfBwAQIDAgMS"
    "AfBgAWIB8GABMgEiAfBAATIBAgESAfBAAVIVBgHwQBFCJQHwMAESATIlAfAwASJh8DABUiUB8EABUjUB8AAxUjUB"
    "cAFgARIBYiEFAXADAUABIgMBQgEiAYATASABIgMCAUIBIgGAAwIBIAESAxIBQgEiAYAiARABAgMiAwEyASIBgAES"
    "ARABAyIDAgEyASIBgAEiAQABYgEyARIBkAESIXJBFAGQAUIBcgETAQQBsAFCAWIBIwHQAQIhACESMQMB8AFgETAB"
    "wABiAKLw8PDw8PDw8PBQAfCgASACAfCQAgEfEfBwHwUCEAUB8HAPCwACAA3wsA8ADxAR8LAPAAECAfCwDwAR8DAf"
    "IAEABBMFAfAwH2APBAHwUA8wDfCQAR8QLA/wcBEgH/DwgAHwMAwPcAEDAfAgDA9wAhMBYAEPgAwPcA4CAwHwsA4P"
    "EfCwDgAR8LAP8PDw8NAP8OABMB7w4AMB8LAOAwHw0AHw8KAAYwCO8PDw8PDw8PDwIAHw4AIB8NAFEQAFAfCADAAC"
    "AA0R8GARAA8ADwABAgHwsAUHEfBAHzABBfBwHyABAAQDBPBQHzANEA/wUC8gDfCQAQA/HPCAESAf8KARwAHw4AMB"
    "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"
    "ByAv8GABBQQADwEfABHwgAshL/BwDA0BAA8BH/CAAQAPEfCQARAf8MAPAA/w8PDw8PDw8GAf8MAPHg/w8PDw8MAR"
    "8PDw8PDw8PDw8PDw8MAAcQBL8PDw8PDw8PDw8PDw8PDw8PDw8PDwIAoJ8MAPCwzw8PDw8PDw8PDw8PDw8PDw8PCw"
    "EfDAARIB8PDw8PDAH/Dw8PDw8PDw8PDw8PDAAAAA9vDw8PDw8PDw8PDw8PBAARAR8JABAhESAfBwAQIGIgYB8HAB"
    "EgMCAwIB8GABcgHwUAFCBwkCAfBQAUIHEgHwUAFCFQYB8FABQiUB8DARAgFCBQHwMAECAxJR8CAREgMiAwIB8CAR"
    "ogHwAAGCASIBgAFAEYIBAgEVAXABAwEgAaIBEhFwASMBAAGyARIBgAECAwIBAAGyARIBgAEiESIRcgESAYABIhES"
    "ARIBUhESAZABEiECARIBMhEDARIBkAEyESIBEhEAAQMBEgGgATIBIgECASABAwESAbABAiEUITABAwEUAcABEAEU"
    "AQMBQBEUAfAAMWAhkAAAAPfw8PDw8PDw8PDw8PDwUAEgAfCQAQIBAAECAfCAAQIBAAECAfCAAQYCAQIGAfCAAQID"
    "AgMSAfBgAWIB8FABQgcJEgHwQAFCByIB8EABQiUGAfAgMTI1AeAxAyIBMhUBwCEDIgMiA1FQISARIgMiAyIDAgGA"
    "ASMBAAHyAXABEwEAAcIBIgFwARIRwgECARUBcAESESIRcgESEXABIhESARIBYgESEYABEhESARIBYgESAZABMgEC"
    "ARIBUhESAaABMhESARIxAwESAbBREiEgAQMBEgHwAAESETABAwESAfAAARQRMAEDARQB8AABFBFAERQB8BAhYCGQ"
    "AAAA7PDw8PDw8PDw8PDw8KARUBHwQAESATABEgHwMAECBgIxAgYCAfAwATIDAgMiAfAwAZIB8DABkgHwMAESBwki"
    "BwkCAfAwARIHMgcSAfAwASI1IgHwQAESBRYFEgEAEfAwARIVEgEAARMB8CBxAAETAgHwAAFyAQABEgHwAZIRIgHQ"
    "ASJVIgESAeABIlUiARIB4AEiVSIBEgHgARIRNRESARIB4AECARIBFQESAQIBAgHwAQIBEgEVARIBAhHwEBESARUB"
    "EiHwMAESARUBEhHwQAESMRIB8FABFAEQARQB8FABFAEQARQB8GARMBGwAAAA8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "MBHwwAETAfCgAQITAfCQASIB8LABEgHwsAESAfCwARIBQGFwAWABIgEQERIDIgMREAEQAQIBUAEyEQMiAyIDEhEC"
    "AQABAgFgARIBEgMiAyIDIgESARIBcAECARIDIgMiAyIBBiIGAYABEhFiEQIBEgMCAxIBgBESAUIBEgGCAXAREgFC"
    "ARIBQgcJEgGAARIBRAESAUIHFQIBgAESAUQBEgFCJQYBgAESYSIBQiUBcAEiETABIiEiIYABIhFAARIBAzGwASQR"
    "QAEUAQMB8AEEAQMBQAEUEfAQIWAhoAB2AErw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8AAf8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDwUAoJ8MAPCwzw8PDw8PDw8PDw8PDw8BADEAB3AHrw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAQH/Dw"
    "ABHw8PDw8PDwIA/woA8QL/CQH/DgL/CwDAAPAAzwgAEPBA8ADwQf8GAPEAEAARAf8KAB8NABDwEN8LAPDQwADPBQ"
    "DwEwAxAB8HARICQB8GAOAFHwkCHw8DAD8NANEAAAAFPw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8MBR8IABUwHwYAFzAfBAAZgB8EABCEYIEfBgAVgB8IBRwAB5AEXw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8MBf8IAPXQ/wcH7w8PDw8PDw8LAAegBG8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8MARACHwkBIAIvDw8PDw8PDwwAAA"
    "APLw8PDw8PDw8PDw8CABEBHwkAECERIB8HABAgYiBgHwcAESAwIDAgHwYAFyAfBQAXIB8FABQhECAfBQAUIVBgHw"
    "UAFCJQHwMBECAUIFAfAwATJR8EABYgHwUAFSJQHwQAFSJQHwEDFSJQHwAAEiAVIxoAEwASIDAUIBIgGQAQMBEAEi"
    "AwIBQgEiAYABIwEAARIDEgFCASIBgAEjAQABAgMiAwEyASIBgAEiAQABAyIDAgEyASIBgAEiAQABYhESASIBkAES"
    "IYIxEgGQAUIBcgETARIBoAFCAWIBEwEUAbABAiEAIRIxAwEEAdABYBEwAQABoAB8AFDw8PDw8PDw8PDw8CAP8MAB"
    "AA4P8KARAAsP8KAR8PDw8DAFB/DQBgHw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwcAB9"
    "AH3w8PDw8PDwEAEgAfCQAQIBAAECAfCAAQIBABHwoAUCEQQf8GAfAAIRAAzwsA8AD/BwETAFB/BwETAFCwnwYBEw"
    "Aw4DBPCwAxAP8HAPMA0ADA/wYAFPDA/wgCEAH/Dw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwcAB+AILw"
    "8PDw8PDwEA8gD/CQDw4PEA4P8JAODxEf8HARCw4QCw/wcAEFAA4AAw8OD/CAAQABEB/wsAsJDw4P8JAFAhAf8DAR"
    "MAUtCw/wMAECAVABDA/wQCEQI/CgISQB8GAfMBHwkC/w8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PCgAH8A"
    "iPDw8PDw8PDw8EAP8KAPAAEPDgAB8HAPDgACAA8BAgHwYA8LAAUADAEGAfBgLyAh8FAfUAECAfBAHyALCQ8AEfAw"
    "Dw4PIAsPAA8R8DAPDg8wDQAPBQHwQB8gHRAEAfBgDyAd8IARL/DAIfDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8KAAgABh8PDw8PDw8PDw8PDw8PDw8PDw8PDwUAYH8MABBQHw8PBgAfDgAfDw8LARYBHwsA3w8BAEAfAwAYAE"
    "AfAgDwGABAHwIA4BkAHw8PDw8DAOAfDw8PAAAfDgD/Dw8PDw8PDw8ACBAJTw8PDw8PDw8PDw8CAPEA/woE/wkB8M"
    "Dw4PDPCAHwAv8IAPDg8EIAQf8FAfEAEADAnwcB8wCxAR8KACBAwR8DAPUAIQEfAwD1ADAAQGAfBQD0EEFQHwAB8w"
    "HxABAhHwgAMcAAHw0AwP8DAPgAwP8CABD4AMD/AgAg+QD/Dw8PDwMAIP8PDw8AAP8OAB8PDw8PDw8PDwAAAAjfDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBAARAR8JABAhESAdChAgYiBgGgIQIDEgMSAxIBEgMC"
    "AwIBkAECAxIDEgMSAwIBcgFwAcIBcgFwAcIBQhECAWAB0gFCFQYBYAGyIUIlAXCxEgMBQgUBcAHSE1GQAcIRAhHQ"
    "MTJx8DBx4ACDAIDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8HAB8BBhAAEADwAR4CESAxIDAgEC"
    "AA/wEQIBAhECEQIBAAEADOARAgGADwHwEQAPEA8QDxAP8PDwEBHwQAPw8HAfoCEP8LAfDgAPMAzw4A/wcBIBAA/w"
    "UEES8MAhsAAAAOnw8PDw8PDw8PBAAfCgEQABAgHwgAESERIBECHwIAECBiIGAQABIwHwEAESAwIDAhEzAfAAAXIB"
    "EyHwAAFCBwkCAQMBIgHwAUIHFRECJAHwAUIVBgESFAHwAQIBMiUBEhHwASIBMhESAfAQATIxIgHwEAFCATIR8BAB"
    "UgEiAfAgAXIh8DABcgHwQAGCAfAwAYIB8DABggHwQAEiIRIB8FABEgEiAQIB8FABEgEiEfBQAQIBAgESEfBQAQIB"
    "AwEiAfAgMRIBAwESAfAgARMiAQMBIgHwIAETEhEDASIB8DARAgEAAQMBFAHwMAAAAMrw8PDw8PDw8PDw8PDwgAHw"
    "oAEQAQIB8IABAgEAAQIB8IABEgESAfCAAQYiBgHwcAESAwIDEgHwUAGCAdBxQgcJEgGwERIDIgMBQgcVAgGgAQMi"
    "AyIDAUIlBgGAEQIDIgMiAwIBQiUBYCHCESIhYAESAeIhgAEiASIhUiECAYABIiECASIBMgEiAYABEwIBIBEiATQB"
    "MgFwARMBQBEiATQBMgFwEWARIjEAESIB8AARIgEwERQB8AARJAFAIfAgMfDw8PDw8PDw8PDwAAAA6vDw8PDw8DAB"
    "8NABAwHwsAETAfCwAQIDAfCgASIB8LABEgHwsAECIfCwASMBEAHQAYABA0ECEXABEAECAYABIgEDIgFQAQIBAAEC"
    "AYABJAIREgMBQAESARIBkBEEIgEiESABBiIGAaARMgEyAQABEgMCAxIBkAECERIBQgGCAZABEhFSAUIHCRIBoAGC"
    "AUIHFQIBsAFyAUIlBgHAEWIBQiUB4AFCAQIRIiHwAAEiASIx8EABIgESAfCAEQIBIgHwkCESAfCgESIB8JARIgHw"
    "kAEDARIB8JABAwEiAfCQAQMBFAHwkAEDARQBYAAAALHw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwMAEQEfCQAQIR"
    "EgHwcAECBiIGAfBwARIDAgMCAfBgAXIB8FABcgHwUAFCEQIB8FABQhUGAdCBQiUBsBECAxIDEgMCAUIFAbABAxID"
    "EgMSAxJRsAECAxIDEgMSAxIDFQHAAeIlAbAB4iUBgBEAAeIlAXABEyGyUXABEyIBkgFUAWABQhFyAXQBYAECIRAx"
    "MhFUAYABgDEQUXAAiABQ8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8DAP8MABAA4P8KARAAsP8KAR8PDw8DAFB/DQ"
    "BgHw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8GAAiQBR8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8DAB8MAPAAIB"
    "8KAfAAUB8KAf8PDw8DAKCfDADwsP8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBgAAAA6vDw8PDw8PDw8PDw8PDw"
    "8CABIAHwkAECAQABAgHwgAECERIB8IABBiIGAfBwARIDAgMSAfBQAXIB8FABQgcJEgHwQAFCBxUCAfBAAUIlBgHw"
    "IBECATI1AfAQATIBMiHwEAFSMfAgIVIlAgHwERIBUiUCAeABIgFiNQHQASIDAWIFEQIBgBEQASIDAgFiARIRcAET"
    "AQABEgMiAVIBEhFwARMBAAECAyIDAVIBEgGAAQIDAQABYgFCASIBcAEiIWIBMgEiAYABMgFyQSIBgAFCEXIBEwEU"
    "AZABAjEAESIxEwEEAbABYCEwEQABkACLANjw8PDw8PDw8PDw8PDw8PAgDyAP8JAPDg8ADw4P8IA/Dh/wkAwPDg8M"
    "8IAfAB8OAB/wUA8ODwQADwAEH/BQDw4PAAEADAkAH/BAHzALHR/woAIEDQzwMC8BMAIt8CAPHg8AATAUBQHwAA8O"
    "PwAhBCUB4D8wDy0AAQUB8B9gLA8AAfCQDRANEfCgFAMRcB/wBB8EEWAPHg8RQA8BkBGgEUAOAYAhcAEQEVAPAfAg"
    "EQ8QAVAPATABD6ARsA9BDxAR4AFQHwAeIAMB0A8BcA8OEA0DAfCQDxAPAYAAAACm8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDwQAEgAfCQAQIBAAECAfCAAQIREgFAEXBhIAEGAgECBgFAEwEgMSIDIjECAwID"
    "EgEwExEAASIDIgMiAwIBYgEwMgEDIgMiAyIDAYIBIAESAdIBQhESATAh0gFCJQYBUAHiATI1AUABBBHVATIVAQQB"
    "MAEUAhGlcRQBQDEAoTBRIACNAFXw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PCgQfBg"
    "IQARAhEAIfAAAQARAmACEfABAvDADwHw8PDw8OAP8OAD8PDw8PCgAI4AYfDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8KBP8GAvAB8OHwAv8AAPAB8OYA4f8A8O8MABD/Dw8HAB8OAEAUAB8HAUATAN8HAD"
    "AfCwHfCQXyAAjwCS8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBAARAR8JABAhESAfBwAQIFIgUB"
    "8HARACLwgAECAQAREBHwUAECAQwAAQUDEfBgEQAPAATwgA8BMBME8MAjH/BAAQ8wAQQPDh/wMAEAPxwLCg8MD/Aw"
    "ASAPPAAcD/AwBB8QDQ8DAA0P8HAhI/CQUSAAAACX8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwMAEQEfCQAQIR"
    "EgHwcAECBiIGAfBwARIDAgMCAfBgAXIB8FABcgHwYUIRAgHAIRIDEgMBQhUGAbABEgMSAxIDAUIlAaABAxIDEgMS"
    "AwIBQgUBoAHCUbAB8gIBwAHSJQHAAdIlAcARwhUBwAESAbIFAdABIhGCEfDh8FCBwACRAGfw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PAwDyAP8KAfEB/wkAwfAAzwoAQPAA8E8HAfEAEAAQAf8PDwsBHw0Czw4AHwYA8BMAMABAHw"
    "YA8AMQAB8JAv8PDw8PDw8PDw8PDw8PCAAJIAbfDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8GAP8KAfAA8OD/CA"
    "Dw5f8HAfDB8ADPCgBA8ADwTwcB8QAQABAB/w8PCwEfDQLPDgAfBgDxEgAxQB8GAPADEFAfCADywAAfDw8PDw8PDw"
    "8PDw8GAAAAD08PDw8PDw8PDw8PDw8PDw8PDw8FABEBHwkAECERIBYAHwAQIGIgYBUAEDAeABEgMCAwIBQAEjAcAB"
    "cgFAARMCAbABQgcJAgFQASIBQEEAAUIHEgFgASIBEBEDIgMRQhUGAXABIhESAyIDAgFCJQGAARIBIgMiAxIBQgUB"
    "oBEDIgMiAyJRwAESAXIBAgHwAAECAQIBUgECEfAQARIBQgEiEfAAASIBNAESEfAQASIBJAEiEfAgARJBEgEDAfAg"
    "ARIBAxEiAQMB8CABIiEiEfBAARIBAwESAQMB8EABFBEkAQMB8EABFAEDAQQBAwHwYDEAAQABsAAAAPvw8PDw8PDw"
    "8PDw8PDwoAHwoAEQAQIB8IABAgEAAQIB8IABEgESAfCAAQYiBgHwcAESAwIDEgHwUAGCASAR8AFCBwkSARABExFg"
    "QRABQgcVAgEQARMSASAhAyIDIUIlBgEgATIhIgMiAyIBQiUBMBESAQIDIgMiAyIDESIhYBESAyIDIgMiAxIhoAES"
    "AaIRAgHAAQIBAgGCARIR0AEiAXIBEhHQARIBhAESAQMBsAEiIUQhIhGwASIRAEEgARIRsAESAQMBgAESAQMBkAEi"
    "AQMBgAEiEZABEgEDAZABJAEDAXABJAEDAaAhEwGAAQQBEwHAIaARAwHw0AHwYAAAAODw8PDw8PDw8PDw8PDwoAHw"
    "oBEAAQIB8IABEhESAfBwAQIGIgYB8HABEgMCAwIB8GABcgHwUAFCBwkCAdBBIAFCBxUBEDEwMQMiAzFCFQYBAAEj"
    "AjEDIgMiAyIDATIlAQABIyIBAgMiAyIDIgMCATIRICESARIDIgMiAyIDEjFwIRIBsgECAcABAgECAZIBAhHQARIB"
    "ggEiEbABIgGUARIRoAEiMUQxIhGQASIREEEwASIRcAEiAQMBsAEiAXABFAETAbABJBFgARQBAwHQIQMBcBETAfAR"
    "oBHw8PDw8PDwYAAAAPnw8PDw8PDw8PDw8PDw8PBgASAB8JABAgEAAQIB8IABAhESAfCAAQYCAQIGAfCAAQIDAgMS"
    "ATAB8BABYgEgAQMR4AFCBwkSAQABIwIBYEEQAUIHIgEQARMSASAhAyIDIUIlBgEgESIhIgMiAyIBMjUBQAESAQID"
    "IgMiAyIDATIVAWABAgECAyIDIgMiAwJRgAESAaIBEgHQEQIBggECEeAREgFiASIR0AEiAXQBEhHQASIRRCESEdAB"
    "ImEQARIR0AESAQMBYAESAQMBwAEUAQMBYAESAQMBwAEUAQMBYAEiEdAREwFgASIR8BFwASQR8KABBAEDAfCwIWAA"
    "AAD68PDw8PDw8PDw8PDw8PDw8PBQASAB8JABAgEAAQIB8IABAhESAVAR8AABBgIBAgYBQAETAfABAgMCAxIBMAEj"
    "AdABYgFAAQMSAbABQgcJEgFAASIBQEEAAUIHIgFQASIBACEDIgMRQiUGAWABEhEiAyIDEgEyNQFgARIBAyIDIgMi"
    "ATIVAYARAgMiAyIDIgNRoAESAYIRAgHgAQIBAgFiARIR8AEiAVIBEhHwAAESAUQBIhHwAAESAUQBIhHwAAEiUSIR"
    "8AABIhEgARIBAwHwEAESAQMBEAESEfAgARQBAwEAASIR8DAREwEAASQR8FARIAEEAQMB8LAhkAAAAOLw8PDw8PDw"
    "8PDw8PDw8PDw8PDwgAHwoBEAAQIBcBHgARIREgFQARMB0AECBiIGAVABEwIBwAESAwIDAgFgASIBoAFyAWABIgGQ"
    "AUIHCQIBcAESASBxQgcVAXABIiECAyIDAgFCFQYBgAESASIDIgMSATIlAZARAyIDIgMiATIRoBHCMdABAhFiEQUB"
    "8AAREgFCARIR8BABIgEyARIR8CABEgE0ARIR8CABIjEiEfAgASIBAxEiEfAwARIBAxESAQMB8DABIhEiAQMB8EAB"
    "FBEkAQMB8EABFAEDIQMB8GAxIAGgAAAAvfDw8PDw8PDw8PDw8PDw8PDw8PBAASAB8JABAgEAAQIB8IABEhESAfBw"
    "AQYiBgIB8HABAgMCAxIB8GABcgHwUAEyBwkSAfBQATIHJQHwUAFCFQYB0HEAATIlAcABcgEAATIRwAGSAQAx0AGy"
    "AfAQAbIB8AARchEVAfAAEWIBEgEFAfAAAQIBIhECASIB8CABAgEEARIRIgHwMAECASIRIgHwQAEiMRIB8EABNCEU"
    "AfBQARQBABEUAfBgESAhsAAAAMXw8PDw8PDw8PDw8HABIAHwkAECAQABAgHwgAESARIB8IABBiIGAgHwcAECAwID"
    "EgHwYAFyAfBAAUIHCRIB8EABQgclAfBQATIlBgGQkRABQiUBcBGSEQARMhFgEdIRADFwAfISAbAB8hIBoBHyIaAR"
    "4gESAaABAhHCARIBsAESEZQRIgGQASIBApEAERIBgAEiASIRcBEiAWABIgEAIZABAwESAVABIgHwESIBQAEkAfAB"
    "AwEUAVAh8BARFAHwsCHw8PDwQAAAAMXw8PDw8PDw8BABIAHwkAECAQABAgHwgAESEQIB8IABBiIGAfBwARIDAgMS"
    "AfBgAXIB8FASCQdCAfBQAhUHQgHwUAYlQgHwUDUyASCRkBFCAQAhkiGAQQAB8gHAAfISAaAB8jIBkCHyEgGQARIB"
    "8hGAASIB4iGAASIRtCESAWABIhEAsRIBIgFQASIRkAEyESIBMAEiEbAxAAEiATABIhHwEAEiARABIgEDAfAQATQQ"
    "ASQR8DABJCABBBHwUCEwAfDw8PDwoAAAAMXw8PDw8PDw8PDw8HABIAHwkAECAQABAgHwgAESARIB8IABBiIGAgHw"
    "cAECAwIDEgHwYAFyAfBAAUIHCRIB8EABQgclAfBQATIlBgGQkRABQiUBcBGSEQARMhFgEdIRADFwAfISAbAB8hIB"
    "oBHyIaAR4gESAaABAhHCARIBsAESEZQRIgGQASIBApEAERIBgAEiASIRcBEiAWABIgEAIZABAwESAVABIgHwESIB"
    "QAEkAfABAwEUAVAh8BARFAHwsCHw8PDwQAAAAPXw8PDw8PDw8PAgASAB8JABAgEAAQIB8IABAhESAfCAAQYCAQIG"
    "AfCAAQIDAgMSAfBgAWIB8FABQgcJEgHwQAFCByIB8EABQiUGAfBAETI1AfAgERIBMhUB8CABQmHwIAFiESIB8AAB"
    "UhUBAiQB8AABUgUBEhQB4DFSASIEAeABIgFCATIBkAEwASIDAUIBIgGQAQMBEAEiAwIBUjGAASMBAAESAxIBggGA"
    "ASMBAAECAyIDAWIBkAEiAQABAyIDAgFiAZABIgEAAWIRIhGwARIhgiEDAbABQgFyASMBwAFCAWIBIwHQAQIhACES"
    "MQMB8AFgETABwACeAH/w8PDw8PDw8PDw8PDwIAQBAA8EEfCADCEMEfBgEQAPAA/w4AUHABHwQB9ACfBwHzALEwTw"
    "UB8wDRAPABHwQA8gDTASAfAwAQ8gHAACFAHwQAEgDwABAgQB8JAPEBHwoC7wwB7w0A7w8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PBwAJ8AivDw8PDw8PDw8PDw8PAgDA8AAQwf8IAELwQf8GAfAAEAAfDgCwkAH/BAEUAH8HARMAUdDPBQ"
    "ETADEAEAH/BAASADMB4P8DAPASAUAA8cD/BADyABAA8ADQ/wgA8QEgMB8HAEDxACAwHwgA8gAwHwwBHw0AHw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDwYACgALvw8PDw8PDw8PAgDyAP8JAPDhAPDvCQHwEADg8R8HAPCwABDwsR8HAfAwAO"
    "AAQR8FAPDg8AAQABABHwQA8ODyALCRAR8DAfMAsFBwAR8DAfMA0CDQ8R8FAPIB0QBQHwoA0AFAHwcEEAH/BwDwAB"
    "AA8sD/CQHhwP8HAUDx4MD/BwBBMPHg/wcAFf8PDwgA8h8LAP8OAPEBHwoA8QEfCgDxECAfCwDgECAfCwDgECAfCw"
    "DgMEAfDABAHw0AGgAKEAv/Dw8PDw8PDw8PDwMA8gDwAB8HAPDg8BDw4AAgHwYA8ODwEADgACAfBgDwoPBQALAAUB"
    "8GAPHiAh8FAPDg9QEfAwDw4PIAsJEAECAfAgDw4PIAsADA8BAgHwAAEgDzANAA8EBgHwAAEQAQ8wDRAEBQHwQAEP"
    "MAEEBQHgEVABEEHwYA0gEfDABAHwMAGABAHwIA8BgAQBgAGADgGQAXABAvDwAA4P8LAfDg9gDgHwQB/w8JAB8OAP"
    "8PDw8PDw8PDwAAEAh/Dw8PDw8PDw8PDw8DAR8MAx8A8QH3Af8B8ADx4PQBEf4B8NAR8LD3AR4A8BAB/wkA8hD/Cg"
    "DyEPcBHwAA8hDwATBAHwUA8RDyAPBgHQDyAPICEPMAQBkA8gDyAPMB8gDQABoA8gDyAPIA/w8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDwkAACAIXw8PDw8PDw8PDw8PDw8FAB8NAPEeAPEB+AH+AfAA8eD3Af0B8NAR8LD/CADwEA"
    "H/CQDyEP8KAPIQ/woA8hDwATBAFgEcAPEQ8gDwYB0A8gDyAhDzAEAZAPIA8gDzAfIA0AAaAPIA8gDyAP8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PCQAKQAdPDw8PDw8PDw8PDw8PDw8PDw8PDwIB/w8AAR8NAR8NAR8NAR8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDgAgHw8PAgERARIA7wAAESD3AfIAIBwAECEB4xEB/wcAMRA2ACAcABAiADATANDxABAgMB"
    "0AEgAUAPMBFgAKUAdfDw8PDw8PDw8PDw8PDw8PDw8PDwIBHw8AAf8NAf8NAf8NAf8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDgDg/w8PAgHxAfIALwAA8eAXARIA4P4A4BED8SQA4PwA8OMA0fDTABAvAPDQ4AAzAPDVAOD9AfAAFAD1APYAAF"
    "AIfw8PDw8PDw8PDw8PAwEfDAMfAPEB9wH/AfAA8eD0ARH+AfDQEfCw9wEeAPAQAf8JAPIQ/woA8hD3AR8AAPIQ8A"
    "EwQB8FAPEQ8gDwYB0A8gDyAhDzAEAZAPIA8gDzAfIA0AAaAPIA8gDyAP8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8JAABgCJ8PDw8PDw8PDw8PDw8PAgAfDQEQ/wEA8QH2Af8AAfAA8eD1Af8B8NAR8LD/CADwEAH4AR4A8hD/Cg"
    "DyEP8KAPIQ8AEwQBIBHwAA8RDyAPBgHQDyAPICEPMAQBkA8gDyAPMB8gDQABoA8gDyAPIA/w8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8JAAqABz8PDw8PDw8PDw8PDw8PDw8PDwABHw0BHw8AAf8NAf8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8BEgDpAR8AAfIAIBAAESD/AREB9QAQIQHhGwAQNgAgFgAwHgDQ8QAQIDAQABAiADAfAPMBEgASAB"
    "gACpAHbw8PDw8PDw8PDw8PDw8PDw8PAAH/DQH/DwABHw0BHw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwHyAC"
    "kB/wABEgDg8ADx4B8B8SQA4PIA4BEB+wDw0wAQIwDw4wDQ/ADw1QDg8ADw0OAAPwAA9QDyAfAAGQAAkAp/Dw8PDw"
    "8PDw8PDwIA8QH/CQHwAPHg/wcB8NAR8LD/CADwEAH/CQDyEP8KAPIQ/woA8hDwATBAHwUA8RDyAPBgHwUCEPMAQB"
    "8GAfIA0AAfDw8PDw8IAR8MABEgHwsAEiAfCwIgEwD/BADw0AEjAP8EAPHQ4BAiAP8FAPLQACEA8gD/AgDy4PAQAP"
    "IA/wMA8uD/CwDx4f8KAPTvCgD07woA8OL/CwD/CgAKsAQPDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAArABO8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8AAh8LABEgHwsAECAQAf8KAREB/w8PCgEfDw8PDw8PDw8PDw8PDw8PDw8PCwAK0AWvDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDwIBHwsA8AAQIB8JAPDg8AAQIB8IAPDg8AAQIB8JAfEBHwoB/w0B/w8PDw8PDw8PDw"
    "8PDw8PDw8PDwsACuAFrw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8CAf8MAPHgAB8KAPDg8AEfCQDw4P"
    "ABHwkA8ODwAR8KAfAAHwsB/w0B/w8PDw8PDw8PDw8PDw8PDw8KAAAAB68PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDwQBHwELETIbAhkhETARIBkAGyESMBIgFwAcIRIwEiAXABwhEjIRUBUAHSERMBAiUHAVAB"
    "AgGyASMBAjUBYAEC8TIRYAHyUYAB8gIRwDGyAfAgsbAAsABX8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDwoGHwUCFiIRAB0BECofAAMaAC4BHw8PDAEfDw0ALgH8ABDvDwMB/wkAEgH/CwD/Dw8PCAAAAAiPDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8EAh8LABEyHwgAEjARIB8GARIwEiAcChIwEHCQIBkCGCESMBByUB"
    "cAGyASMBAiUHAWAB0gETAQI1AWAB4hESMWAB8hIRAgGAAQIB8iIBkAEC4SIBkAHyAgECAaAB8gIRwDGyAfAgsbAA"
    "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"
    "DgEwDA/wYA4BAA8sD/BwARA/8PBwD/DQDw4AAfCgDw4PABHwkA8ODxAR8JAfEBHwoB/w8PDw8PDw8PDw8PDw8PDw"
    "8PDwsAC/AGnw8PDw8PDw8PDw8CAh8LABEgAR8IABAiAh8GABYBHw8PCwCggDBAHwUAIQDgEOEALwUA8OYA7wcB4B"
    "ADwP8GABAD8V8JABIBHw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8FAAwABp8PDw8PDw8PDw8PAgL/Cw"
    "Dx4AH/CADw4gL/BgD2Af8PDwsAYIDQwP8FAOEAIPAhAO8FABAmAC8HASDwA0AfBgDwAxG/CQDyAf8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBQACAAjfDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PCA"
    "D/CgHwAPDg/wgA8ODxAeD/BwHw0BHwsPwA8gDyAPIBEAH+APIA8gDxAPIQ+wDyAPIA8gDxAPIQ/woA8hDyAEAfBQ"
    "IQ8gDwYBQAHwABEPMAQBIB/wIA8QDxABIC/wIAMQD2AP8PDw0AAhAH7w8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PCQD/CQASAPDg/wgAELDwAPCw4P8IABAAEOAB/wcA8hD/CgDyFgEfAABB8RAA8AEyAh8AQP"
    "IQ8gDwYBAB/wICEPAyAEAQABD/AwAQ/w8B+AAfAwH4AB8LAAwwBA8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8ADEAGnw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8LAPAAEQDxEP8CABAB8NAAMBDw0TDQ/wAAEDAB0QAwANMA0P8CANEAMBAA8N8PDw8PDw8PDw8NAf8NAv"
    "8PDw8PDAAfDgAfDw8OAAJAB/0A8gD/CQDw4PAA8OD/CADw4ADx4P8IAPCwEADwsP8JABAAEOAB/wcA8hD/CgDxEP"
    "8KAPIQ8QE/BgDyEPIA8GAfBQIQ8wBAHwYB8QDRAB8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAgEfDw8PDw"
    "8PDAEQ/w0C/w0A/wQADGAHbw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8JAB8PDw"
    "0CEPAAEP8KABDwABMBHwIBEAAQ8AER8AEfAgERAPABEPDQADAfAgERAPABEADwAB8CARIA0AAwHwYBEQHwAB8IAR"
    "H/Aw//////////8AKgCN8PDw8PDw8PDw8PDw8PDw8PDw8PDwgA/woA8QDw4P8IAPDg8ADw4PUAEAAfAvAA8OD0AR"
    "DxHwDREPC2Av8A8BAAEOgA/gLyEPEB9wASAPgA8hD8ABIA8gD0APIQ8gAwQBIBFQDyAPIA8BDyEPIA8GATAB8AAR"
    "D/Dw8PDw8PDw8PDw8PDw8PDw8PDw8PCAACsAgfDw8PDw8PDw8PDw8PDwUA/w0C/wwB8R8PDwkBHw8PDw8PAQEfCg"
    "EfDwIA/w4A8gD4APEB/ADyAPcB8ADx4P8HAfDQEfCw/wgA8BAB/wkA8hD/CgDyEP8KAPIQ8AEwQB8FAPEQ8gDwYB"
    "8FAhDzAEAfBgHyANAAHw8PDw8PDw8PDwEADNAEDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwAM4AQPDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAALgCN8PDw8PDw8PDw8PDw8PDw8PDw8PDwgA/woA8QDw4P8IAP"
    "Dg8ADw4PUAEAAfAvAA8OD0ARDxHwDREPC2Av8A8BAAEOgA/gLyEPEB9wASAPgA8hD8ABIA8gD0APIQ8gAwQBIBFQ"
    "DyAPIA8BDyEPIA8GATAB8AARD/Dw8PDw8PDw8PDw8PDw8PDw8PDw8PCAAC8AofDw8PDw8PDw8CAPEA/woA8OHw4P"
    "8IAPDgsQDwoP8HAfAQA/8IAhD/CgDyEP8KAPIQ/woA8hDxAPBgHwUCEP8MARDzAEAfDQAfDw8PDw8IAR8MABEgHw"
    "sAEiAfCwIgEwD/BADw0AEjAP8EAPHQ4BAiAP8FAPLQACEA8gD/AgDy4PAQAPIA/wMA8uD/CwDx4f8KAPTvCgD07w"
    "oA8OL/CwD/CgANEAZvDw8PDw8PDw8PDwIBHwwAESEAHwgAFAEfBgAWAR8PDw0AMEAfBQAhAOAfCQDw7w8B4BAA0M"
    "AAwP8GABAB8AJfCQASAW8MAh8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwUADSAEDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwANMAZvDw8PDw8PDw8PDw"
    "IB/wwA8eEA/wgA9AH/BgD2Af8PDw0A0MD/BQDhACD/CQAQLw8BIPAAMEAAQB8GAPABEAK/CQDyAa8MAv8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwUAAzAI3w8PDw8PDw8PDw8CAPIA/wkA8ODwAPDg/wgA8OAA8eD/CADwsB"
    "AA8LD/CQAQABDgAf8HAPIQ/woA8RD/CgDyEPEBPwYA8hDyAPBgHwUCFABAHwYB9AAfDw8PDw8PDw8PDwD/BQD2AP"
    "8FAvQA/wYC8wDyAP8JAPIA/w8PAwERAB8PDw8PDwARAB8LAB8JAA1QBC8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDwcAvw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBgANYAafDw8PDw8PDw8PDw8PDw8PDw8PBA"
    "DgHw0A4DAg/wwBIP8KAOARMM8KAOAQMC8LAOAQANAQTwoAEADQTwoAEQDfCgDAEQDQ/wwA0P8NAND/CQDwHw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDwsAA2AIzw8PDw8PDw8PDw8PDwMAEgD/CQAwIQDw4P8IADAgAPHg/wgAMLAQAPCw/w"
    "gA8BAAEO8KAPIQ/wkA8hD/CgDyEPEBPwYA8hDyAPBgHwUCEPMAQB8GAfQAHw8PDw8PDw8OAP8FAPYA/wUC9AD/Bg"
    "LzAPIA/wkA8gD/Dw8DAREAHw8PDw8PABEAHwsAHwkAA3AJfw8PDw8PDw8PDw8PDw8PDw8CAPIA/wkA8ODwAPDg/w"
    "gA8ODwAPDg/wgA8LDwAPCw/wkAEAAQ4AH/BwDyEP8IABHyEP8JAPIQ8QA/BwDyEPAxAPBgHwUCEPMAQB8GABDzAE"
    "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"
    "H/BAESAOAAsNDA/wQAEAAjAMAA0KD/AwAUADIALwYAIgExAEAfBADwECABEkAfBgPwAhkB/wsAEADw4P8JABAgEA"
    "Dw4P8IABAgEADw4P8JAREB/woBHw0BHw8PDw8PDw8PDw8PDw8PDw8PDwsP////////////8AbwCD8PDw8PDw8DAP"
    "8KAPEA8OD/CADw4PAA8OD/CALwAPDg/wkA0RDwvwkA8BAAEO8IAvIQ8QD/BgDyEP8KAPIQ8gAwQO8DAfIQ8gDwbw"
    "YBEP8PDw8PDw8PDw8PDw8PDw8PDw4B9QD/BgH0AP8HAf8MAR8PDw8PDwAAHw4AEQARAB8LAB8IABEQBI8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDwIAoJ8NAODPDw8PDw8PDw8PDw8PDw8PDw8LAR8MAx8PDw4BHw8PDw8PDw8PDw8PDw8PCg"
    "ARIAcfDw8PDw8PDw8PDwoB/w0BHwwA8R8LAfAfCgDw4fAwHwUAYHIC/wcAIEAAwNAQ8AEfCADAsRL/BwDA0BAA8B"
    "H/CAAQAPEfCQARAf8MAPAA/w8PDw8PDw8GAf8MA/8PDw4B/w8PDw8PDw8PDw8PDw8PCgARMASPDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8CAKCfDQDgzw8PDw8PDw8PDw8PDw8PDw8PCwEfDAMfDw8OAR8PDw8PDw8PDw8PDw8PDwoABzAILw"
    "8PDw8PDw8PDw8PDwQA8QH/CQHwAPHg/wcB8NAR8LD/CADwEAH/CQDyEP8KAPIQ/woA8hDwATBAHwUA8RDyAPBgHw"
    "UCEPMAQB8GAfIA0AAfBAD/DgDyAP8PDw8KABAAHwsBEPEfCwL/DQD/Dw8PDwwBEQAfDw8PDw8AHw4AHw8PCQAHQA"
    "jfDw8PDw8PDw8PDw8PBQDyAP8JAPDg8ADw4P8IAPDhAPDg/wgA8LAQAPCw/wkAEAAQ4AH/BwDyEP8KAPIfCgDyEP"
    "ACPwYA8hDyAPBgHwUCEPMAQB8BAPMAEPMAQB4A8gDyAPUAHwDyAPIA+wL/DAHxHw8PDw8PDwkBEQAfDw8PDw4AHw"
    "4AHw8PDw8PDwoAB1AKnw8PDw8PDw8PDw8PCgH1Af8EAPHg8wDx4P8EAPCw8wDwsP8DABAhEPAA8AHxECAfAQAQIR"
    "DzAPEQIB8AABAwIBD1APAQIDAfABAwIBD2ABAgMB8AEDAgEPADMADwECAwHwAQMCAQ8DMAMPAQIDAfABExADABEA"
    "AxADAgAB8BEgAxADMA4P8NAf8PAAEfDw8PDw8PDw8PDwwBHw0AHw8PDw8PDw8PDw8PBgAHYAkPDw8PDw8PDw8PDw"
    "8PDw8PDw8DAR8MAx8KARH/DQH/Dw8KAR8NAR8PDwYA/wEA8gDzAPEA8OD8APIA8gDzAODwAPDg/ADyAPIA8gAR8A"
    "Dw4PwA8gDyAPMA0RDwvwkA8BAAEO8JAfIQ8QH/BQDyEP8KAPIQ8gAwQB8DABDyEPIA8GAfBQEQ/w8PDw8PDw8PDw"
    "cAEYAEzw8PDw8PDw8PDw8PDw8PDw8PDw8PDwEB/w8PDAH/DQH/DQH/Dw8PDw8PDw8PDw8PDw8PDwUAoJ8NAODPDw"
    "8PDw8PDw8PDw8PDwEAMQARkAbfDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwQBHw0BHw0BHw8PDw8PDw8PAv8KAB"
    "LgAf8HABQC/w8PBwDhACIB/woAwBHQwP8DAPUAwQDvCAAg8DIAYB8FASDxAkAfBgDgBR8JAh8PAwA/DQDRD/////"
    "//8AfACn8PDw8PDw8PDw8PAgDxAf8JAfAA8eD/BwHw0BHwsP8IAPAQAf8JAPIQ/woA8hD/CgDyEPEAMEAfBQDxEP"
    "IA8GAfBQIQ8wBAHwYB8gDQAB8PDw8PDwgBHwwAESAfCwASIB8LAiATAP8EAPDQASMA/wQA8dDgECIA/wUA8tAAIQ"
    "DyAP8CAPLg8BAA8gD/AwDy4P8LAPHh/woA9O8KAPTvCgDw4v8LAP8KABHgBd8PDw8PDw8PDw8PDw4DEAD/CAASMC"
    "AA7wgAETEvCwAQAC8PAuAQUH8IABLwEGBPCAAR8B8LAvAfDAEfDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PCwAR8AdvDw8PDw8PDw8PDwIAHwoC8AAiHwYA8dDhACAAHwYA8NHvDQAQ4gBgfwcAEAIgAFDgwD8FABACEP"
    "Aw4QAvBgIQ8DIA7wYC8QDSwP8FABTw4f8HAhAB/w8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8HABIACA"
    "8PDw8PDw8PDw8PAgD/DQDw0v8KAuDw4P8IACEA4ADw4P8GAPAhAOCwkPDg/wkAYCHQwP8DABAAIQDgYtDAkP8CAR"
    "AhAOBCACDA/wMAEiACMU8GARABEUBQHwYC8gEfCgH/Dw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8KABIQCL"
    "8PDw8PDw8PDw8PDw8CAR8LAPABIh8HAPHgACAAECAfBQDwAOEAIPAAECAfBADwAOEAwIDwAR8DAfHgACDA8DDwQF"
    "AfAgHx4AAgwNEA4GAfAwDw4QAgwNIAQB8EAPDgAPAC0AAfBQEQAf8NAR8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDwoAEiAGDw8PDw8PDw8PDw8PDw8PDw8PDw8PBQBgfw0AIE8PDwYAHw4AHw8PCwEWAR8LAN8PAQBAHwMAGA"
    "BAHwIA8BgAQB8CAPAZAB8PDw8PAwDwHw8PDwAAHw4A/w8PDw8PDw8PABIwCd8PDw8PDw8PDw8PDw8CAf8MAPHS/w"
    "gB8eAA8OD/BgHw4QAj/wUB8OEAIKCfBwDwAOEAIKHQwP8FABDgACDwIEDQvwQA8ADhACDwIgBAHwIA8QEgEPExQH"
    "AfBADyIAAQQVAfAAHzAvADHwgAMc8PAMD/AwD4AMD/AgAQ+ADA/wIAEPkA/w8PDw8DABD/Dw8PAAD/DgAfDw8PDw"
    "8PDw8AAAAHvw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBAEfAQsRMhsCGSERMBEgGQAbIR"
    "IwEiAXABwhEjASIBcAHCESMhFQFQAdIREwECJQcBUAECAYIxIwECNQFgAQKBMiEyEWAB8lGAAdJBwDFSYfAggeAB"
    "JQBt8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwoIHwMCFSARMBEAHQEQJhADLwMXAPARLgEdAO"
    "8NABDx4BoBHQAS8B8KABHwGwH5AxDh8B8HA/QB/wkAEgH/BwIQAP8GBR8MAhsACFAIPw8PDw8PDw8PBAD/CgHwAP"
    "Dg/wgA8ODxAeD/BwHw0BHwsP8IARAB/wkA8hD/CgDyEP8KAPIQ8gBPBgIQ8gDwYP8GARDzAED/BwDxAPEA/wgAEQ"
    "AfDw8PDw8PDw8PDw8PDw8PDw8PDw8PDQAfCgASAB8KABH/DAAR8QAfCQAQABEAHwkACGAI7w8PDw8PDw8PDw8PDw"
    "gA/woA8QDw4P8IAPDg8ADw4P8IAvAA8OD/CQDREPC/CQDwEAAQ7wgC8hDxAf8FAPIQ/wQA8gDwAPIQ8gAwQBoA8g"
    "DyAPAQ8hDyAPBgFgASAPIA8gDxARD7ABAAHwsBHwwBHw8PDQH/DQHxHwoDHwwBHw8PDw8PDw8PDw8PDw8PDAAIcA"
    "g/Dw8PDw8CABAAHwsBEPEfCwHxHwwA/w8PDw8PDwwAHwUA/woA8QDw4P0A+QDw4PAA8OD/AQD1AvAA8OD/CQDREP"
    "C/CQDwEAAQ7wkB8hDxAf8FAPIQ/woA8hDyADBAHwMAEPIQ8gDwYB8FARD/Dw8PDw8PDw8PDw8PDw8PDw8PDw8PCA"
    "AIgAifDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAwDxAf8JAfAA8eD/BwHw0BHwsP8IAPAQAf8JAPIQ/woA8hD/Cg"
    "DyEPEAMEAfBQDxEPIA8GAfBQIQ8wBAHQDxAPEA8QHyANAAGwDxAPEA8QD/BQDxAPEA8QDxAP8PDAAfDQEfDgH/DQ"
    "H/Dw8PDw8PDAASoAXfDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8DEAD/CAASMCAA7wgAETEvCwAQAC8PAuAQUH"
    "8IABLwEGBPCAAR8B8LAvAfDAEfDw8PDw8PDw8PDw8PDw8PDw8PDwoAErAF3w8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PA/AAHwgA8tDgAC8IAPHR7wsA8ADvDwIg8KCfCADyEPDgzwgA8RD/CwIQ/wwB/w8PDw8PDw8PDw8PDw8PDw"
    "8PDw8KAAiwCA8PDw8PDw8PDw8PDw8PDwIA8gD/CQDw4PAA8OD/CAHxAeD/CQDQEfCw/wgA8BAAEOAB/wUC8hD/CQ"
    "DyEP8KAPIQ8gA/BgDyEPIA8GAfBQEQ/w0A/w4AHw8PDw8PDwUA/w0A/wYB9AD/BwHzAPIA/wUA/w8PDw8PDw8AAB"
    "8OAB8KAAjACD8PDw8PDw8PDw8PDw8PDw8PDw8CAPIA/wkA8ODwAPDg/wgA8OLw4P8IAPCwEADwsP8JABAAEOAB/w"
    "cA8hD/CALyHwsA8RDwAj8FAfIQ8DEA8GAfBQIQ8NIAQB8GABD0AB8PDw8OAP8NAP8NAP8HAfMA/wgB/w0B/w8PDw"
    "8NAR8OAB8MAAAACM8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwAfBAAYACAXBhMAED"
    "IVASASAxYjEjAQIBQBIRAAHCESMBEgEwMgHCAQIBEwEyASABEgHSESMhFQEwIdIRIwE1BwFAAeIBIwFFATABBBHV"
    "ISIFITABFAIRpXEUAUAxAKEwUSABLwBQ8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "oEHwYCEAQQAh8AABACFgIfAR8MAPAfDw8PDw4A/w4APw8PDw8KABMABb8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDwoE/wYC8ATwAv8AAPAC9gL/Af8MABD/Dw8HAB8PABQAHwgAQBMA3wcAMB8LAd8JBf"
    "IACQAIbw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8EAPEB/wkB8ADx4P8HAfDQEfCw/wgA8BAB9g"
    "AfAQDyEPcAHwEA8hD3AfoA9ADyEPABMEASAfYA8gDyAPAA8RDyAPBgFwDyAPIA8gDwAhDzAEAfBgHyANAAHw8PDw"
    "8PDw8PDwMACRAIPw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAwDxAf8JAfAA8eD/BwHw0BHwsP8IAPAQAf8JAP"
    "IQ/woA8hD/CgDyEPEAMEAfAADxAPAA8RDyAPBgHQDxAPEA8AIQ8wBAGgDxAPEA8QDxAfIA0AAfDw8PDw8PDw8PDw"
    "8PDw0AHw4AHwUAEzAGHw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8DAf8MAPHi/wgA8wL/BgDwAOQB/w8PCw"
    "EQ0MD/CAAg8cAA7w4ALwcBIPABMUAfCAIQAR8IAv8PDw8PDw8PDw8PDw8PCAATQAbPDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PAwH/DADx4v8IAPMC/wYA8ADkAf8PDwsBENDA/wUA4QAg8cAA7wUA9wAvBQDwESDwADJAHw"
    "UB8AIQIR8HAPLAAB8PDw8PDw8PDw8PDwYACUAITw8PDw8PDw8PDw8PDw8PDw8PDwUA8QH/CQHwAPHg/wcB8NAR8L"
    "D2AP8AAPAQAfcC/gDyEPkB/gDyEP8KAPIQ8AEwQB4A8gDxAPEQ8gDwYB4A8gDxAhDzAEAeAPIA8gHyANAAGwDyAP"
    "IA/wQAHw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8HAAlQCS8PDw8PDw8PDw8PDw8KAP8KAPEA8OD/CADw4PAA8OD/CA"
    "LwAPDg/wkA0RDwvwkA8BAAEO8IAvIQ8QHxAB8CAPIQ9QER/wAA8hDyADBCEfgA8gDyAPIQ8gDwYBAAGgDyAPMBEP"
    "oAEwDyAPIA8gD9ABMA8gDyAPIA/w8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8JAAlgCT8PDw8PDw8PDw8PDw8KAP"
    "8KAfAA8OD/CADw4PEB4P8HAfDQEfCw/wgBEAH/CQDyEP8KAPIQ/woA8hDyAEAUABYA8gDzAhDyAPBgEALwABIA8g"
    "DyAPIA8AEQ8wBAEAL0APIA8gDyAPEA8QDxABkA8gDyAPIA9AD/Dw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAw"
    "AJcAl/Dw8PDw8PDw8PDw8PDw8GAPIA/wkA8ODwAPDg/wgA8OAA8eD/CADwsBAA8LD/CQAQABDgAf8HAPIQ9gD/Ag"
    "DxEPYC/wAA8hDwAjMB+ADyAPIA8hDyAPBgEgAYAPIA8wIQ8wBAEgAUAPIA8gDyAPAB8QDRABkA8gDyAPIA/w8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8JAAmACU8PDw8PDw8PDw8PDw8PDw8PBQDyAP8JAPDg8ADw4P8IAPDgAPHg/w"
    "gA8LAQAPCw9QH/AQAQABDgAfQC/wDyEPgA/wAA8RD/CgDyEPACPwDyAPEA8hDyAPBgFAERABMA8gDyAhDzAEAZAP"
    "IA8gDzAfEA0QAaAPIA8gDyAP8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwkACZAIbw8PDw8PDw8PDw8PDw8PDw8PDw"
    "gA+AEfAfAA8OD2Ax0A8ODxAeD2AfEcAfDQEfCw9gH/ARAB/wkA8hD/CgDyEPoBHQDyEPIAQB4A8gDxAhDyAPBgHg"
    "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"
    "IAQB8FABDzMMAAHwcAEwD/Dw8PDw8PDw8PCAAQABYA/wMAEEAgQBQA/wUCJAD/BgIjAPIA/wMCMgDyAP8HAR8JAR"
    "EBHwkBHw4BHw4BEAMfCQAQAh8HABTQBA8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8AFOAFLw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAR8NAV"
    "AfDAJQHwsAUU8MAEEAwP8KABLfCwAS3wsAEt8LAB8PDw8PDw8PDw8PDgAU8AWfDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PAAIfDABBUB8KAMAAQFAfCgDBAEAfCgDBAEAfCgDB0R8KAP8OAP8OAP8OAP8PDw8PDw8PDw"
    "8PDgAVAAXfDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAAL/CwDysP8KAPGwzwsA8LDAAEAfCQDwwQ"
    "BAUB8IAfEwQF8LATBAHw0BHw0BHw8PDw8PDw8PDw8PDwkAAAAInw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PAwASAB8JABBwEAAQcB8IABAgEAARIB8HABEhESAdChAgEiEaAhkgFSAZABwgFiAXABwgFyAXABwgFCEQIR"
    "UAHSAYIHAUBxQjECZQFQAWJBEhUBNSFgAcI1MZABwjURsAHCNQHQYUJBoAFSAGTw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDwMAHw0AEGAfDw8EBhIBHwACFiATAB0BECkfAQMfCgEbAPAfDwcAFQEfBQIfBgY2AP8FAc8IAM"
    "EAwAH/CwD/DAD/Dw8PCAABAAlfDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAwAfDQAQcBEAHwkAEHAQABBgHwgDEQ"
    "EfCwAfDACyAL8LAPAA/w8PDwIAHADxAPEA9wHQECAYAPEA8QDxAPMCMQDwQHAfBgIxAMAAHwcA8TDwAP8JABEAGg"
    "b0A/4HFAERQP8LADEgQPwBGwAyLQAQIxcAMSBAHQQRBBMAGgABEAl/Dw8PDw8PDw8PDw8PDw8PDw8PDw8CABIAHw"
    "kAEHAQABBwHwgAECEDHwcBHw8AsgC/CwDwAP8IAf8PDw8HAB8KAdDAEHAfBADwAjIAQB0A8QDxAPAAEPMwwAAbAP"
    "EA8QDxAPEAEwD9APEA8QDxAPEA/w8LAh8MAFFAHwsAQSBAHwoAQSA/DAEyAB8IARABEAAfCQAQAR8KAAEgCS8PDw"
    "8PDw8BABIAHwkAEHAQABBwHwgAECEDHwcBHw8AsgC/CwDwAP8IAf8PDw8HAB8KAdDAEHAfBADwAjIAQB8FABDzMM"
    "AAHwcAEwD/Dw8PDw8PDw8PCAAQABYA/wMAEEAgQBQA/wUCJAD/BgIjAPIA/wMCMgDyAP8HAR8JAREBHwkBHw4BHw"
    "4BEAMfCQAQAh8HAAEwCX8PDw8PDw8PDw8PDw8PDw8PDw8PDwIAEgAfCQAQcBAAEHAfCAAQIQMfBwEfDwCyAL8LAP"
    "AA/wgB/w8PDwcAHwoB0MAQcB8EAPACMgBAHQDxAPEA8AAQ8zDAABsA8QDxAPEA8QATAP0A8QDxAPEA8QD/DwsCHw"
    "wAUUAfCwBBIEAfCgBBID8MATIAHwgBEAEQAB8JABABHwoAAUAHrw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8KAB8NABBwHwwAEGAfDw8KAB8LARCyALEfBgEQAPAA/wD/CQDyAP8JAPIA/wcBEwD/AALQwGAQAhIA/wEzAEEQTw"
    "UCMADAABAAQCA/CADyASAxHwoCQR8KAh8PDwwAFYAGzw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDwcA8gAfCADwAPIAEAAfBQH2AR8EAP8KABEAEP8JABBBABD/CQBAADAAEP8NABD/DAHwAP8IAsHwAPAA/w"
    "YC9AD/Dw8GAAFgCN8PDw8PDw8PDwkAHwoAEQAQYB8IABBgEQBfDAEfCQEfDQEQsgCxHwkA8AD/CAH2Af8PDwsB0A"
    "EfAwHxATIA8GAQBB8BAjEAwgJBEAEUAPIA9ADwMPEA8gIgMQARAPIA8gD0ABcAQCA1APIA8gD9ABAAQh8LAx8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PCQABcAkPDw8PDw8PDw8FAB8NABBwEQAfCQAQcBAAEGAfCAMRAR8LAB8MALIAvw"
    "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"
    "JQB28AABBgHw8PCgAfCwEQsgCxHwYBEADwAP8PDw8PDw8OAtDAYB8HATMAQB8HAjAAwAAfDAD/Dw8PDw8PDw8PDw"
    "8PDw8PDw8PBQAfDgAfDQEfDAEfDQEfDAERAB8KAREAHwoAEEEwHwoAEEEvDAIvCwAQQCBAHwMP//////////ACoA"
    "m/Dw8PDw8PDw8PDw8PDw8PDw8PCAAfCgARABBgHwgAEGARAFYCHwIBFgAQUEBQHQEaABBAIEAdARCyALEUAiBAHw"
    "DwAPYAEEAgMRsB9gHyARECEQD/BQESABIA8gD6AdABEgEVAPIA8gDwEPEBMgDwYBIAECAfAQIxAMUBHwEA8DDxAP"
    "8JABAA/w8PDw8PDw8PDw8PDw8PDw8PBgACsAlvDw8PDw8PDw8PDw8EABAAHwsAEEAgQB8LAi8KABBBIEAfCQERME"
    "AfCQERAR8NAR8JAREBHwkBEQEfCgEfABIAGAESAPoAEHAQABBwFwESAPIA9gAQIQMXABIA8gD2AR8PALIAvwsA8A"
    "D/CAAQ/w8PDwcAHwoB0MAQcB8EAPACMgBAHwUAEPMwwAAfBwAfDw8PDw8PDwgAFvAEDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwAXAAQPDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAALgCb8PDw8PDw8PDw8PDw"
    "8PDw8PDw8IAB8KABEAEGAfCAAQYBEAVgIfAgEWABBQQFAdARoAEEAgQB0BELIAsRQCIEAfAPAA9gAQQCAxGwH2Af"
    "IBEQIRAP8FARIAEgDyAPoB0AESARUA8gDyAPAQ8QEyAPBgEgAQIB8BAjEAxQEfAQDwMPEA/wkAEAD/Dw8PDw8PDw"
    "8PDw8PDw8PDw8GAALwCP8PDw8PAQAfDQAQcBEAHwkAEHEAEGAfCAETAR8JALAAEAC/CwDwAP8PDw8PDwIAHwoB0M"
    "AQcB8GAjMAQB8GAjMAHwgB8QD/CgAfDw8PDw8PDw8PCwAQABYA/wMAEEAgQBQA/wUCJAD/BgIjAPIA/wMCMgDyAP"
    "8HAR8JAREBHwkBHw4BHw4BEAMfCQAQAh8HABcwBe8PDw8PBQAfDQAQYB8JALEQALEfDw8KAB8PDwoBFQEfDw8OAB"
    "8PDwUB9wDA/wUA8wDBAP8GABMAUW8NAW8MAh8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwUAF0AEDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwAXUAXvDw"
    "8PDwUA/w0A8KD/CQBR8ABR/w8PCgD/Dw8KAfUB/w8PDgD/Dw8FARcAQB8FABMAQQAfBgDzALGvDQGvDAL/Dw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8FAAMwCD8PDw8PDw8GAB8NABBwHwwAEGAfDw8KAB8LARCyALEfBgEQAP"
    "AA/w8PDw8PDw8BAMBgHwcANABAHwcANAAfDw8PDw8PDw8PBQAQABYA/wMAEEAgQBQA/wUCJAD/BgIjAPIA/wMCMg"
    "DyAP8HAR8JAREBHwkBHw4BHw4BEAMfCQAQAh8HABdwBC8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwcAvw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBgAXgAbPDw8PDw8PDw8PDw8PDw8PDwUA/w0A8QD/CwDxIP"
    "8LAPEg/woA8AEw/woA8AAwLwsAwBAA0BBPCQDAEADfCwARAND/CQDAEQDQ/wwA0P8NAND/CQDwHw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDwsAA2AIHw8PDw8PDw8PDw8HAB8NABBgHwsBHwoAHw4AELIAvwsA8ADwAR8PDw4B/w8PCgLQwG"
    "AfBwEzAEAfBwMxAB8PDw8PDw8PBAAQABYA/wMAEEAgQBQA/wUCJAD/BgIjAPIA/wMCMgDyAP8HAR8JAREBHwkBHw"
    "4BHw4BEAMfCQAQAh8HAANwCI8PDw8PDw8PDw8PDw8PDwYAHw0AEGAfCQBSAF8MAR8LALIAsR8GARAA8AD/Dw8IAB"
    "D/Dw8PBAHQwGAfBwEzAEAfBwIwAMAAHwkB/w8JABAAFgD/AwAQQCBAFAD/BQIkAP8GAiMA8gD/AwIyAPIA/wcBHw"
    "kBEQEfCQEfDgEfDgEQAx8JABACHwcAF7AF/w8PDw8PDw8PDw8PDw8PDw8PDw8PBAH/CwASABH/CADwAPAA/w8PDw"
    "AB/woBHw0B8QC/CAbQYB8DAPAUAUAAHwUA8AJBsB8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwUAA5AIXw8PDw8PDw"
    "8PDw8PDw8PDwoAHw0AEHAfDAAQYB8PDw8AAB8JARCyALAfCgDwAPAAEP8PDw8PDw8EABBgwt8JABBDAT8KAMACPw"
    "EAEAAVAB8EABBAIEAUAP8FAiQA/wYCIwDyAP8DAjIA8gD/BwEfCQERAR8JAR8OAR8OARADHwkAEAIfBwAX0AdfDw"
    "8PDw8PDw8PDw8PDw8PCgD/DQDwkPIAHwgA8JMAcB8HAfBgEfBgHwsA8AEfBgHwEAAQ8B8IAvIA/wgB/wwB/w4A8A"
    "EfCgCxAf8KACAA8wAwABD/CwAwEP8KAUAA/wsB/w8PDw8PDw8PDw8PDw8PDw8PDwAAA7AIvw8PDw8PDw8PAgASAB"
    "8JABBwEAAQYB8IABBiAF8NABABHwgAsgC/CwDwAP8PDw8PCQD4AB8KAdDAEHAfBgIyAEAfBwIwAMAAHwwA/w8PDw"
    "8PDw8HABAAFgD/AwAQQCBAFAD/BQIkAP8GAiMA/wcCMgD/CwEfCQERAR8JAR8OAR8OARADHwkAEAIfBwAX8ASfDw"
    "8PDw8PDw8PDw8PDw8PDwH/DADxzwwA8M8NAf8PDw8PDw8PDw8PDwEAEM8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8KABgABQ8PDw8PDw8PDw8PDw8PDw8PDw8BHwwAEE8NABA/DQAQPw0BHw4AHw0A8B8PDw8BAPBPDQDwTw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8KABgQBQ8PDw8PDw8PDw8PDw8PDw8PDw8B/wwA8M8NAPDfDQDw3w0B/w4A/w"
    "0AEP8PDw8BABDPDQAQzw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8KAAPwCS8PDw8PDw8BABIAHwkAEHAQABBwHw"
    "gAECEDHwcBHw8AsgC/CwDwAP8IAf8PDw8HAB8KAdDAEHAfBADwAjIAQB8FABDzMMAAHwcAEwD/Dw8PDw8PDw8PCA"
    "AQABYA/wMAEEAgQBQA/wUCJAD/BgIjAPIA/wMCMgDyAP8HAR8JAREBHwkBHw4BHw4BEAMfCQAQAh8HABgwBW8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAQDwHw8B7wkAEOEA4R8IAB"
    "LgMEAfCQDw0ABAHwsA8AAaD/////AEMAk/Dw8PDw8PBgAfCgARABBgHwgAEGARAF8MAR8JAR8NARCyALEfCQDwAP"
    "8IAfYB/w8PCwHQAR8EAPEBMgDwYB8HAjEAzwkA8DDxAP8JABAA/w8PDw8PDw8JABAAFgD/AwAQQCBAFAD/BQIkAP"
    "8GAiMA8gD/AwIyAPIA/wcBHwkBEQEfCQEfDgEfDgEQAx8JABACHwcAGHAGTw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PBABAAv8KAfLg/woA8OHA/woAEAH/CgEQIB8KAPASIB8LAyAfCgASIB8LABIgHwsAEk"
    "AfCwAQQB8NAB8PBAAYgAY/Dw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8FAf8KAP"
    "ARAf8NAPDg/wkA8BEA8OD/CQAgEADw4P8JABBAMPHg/wkBEPLA/wsA8MD/DQD/DwQP//////////////////////"
    "////////////////////////////////////////////////////AGIAm/Dw8PDw8PDw8AABIAHwkAEHAQABBgHw"
    "gAEGARAF8LAREBHwgAsgC/CwDwAP8PDw8PCAH4AB8DAfQB0MAQcB8GAjIAQFAfBgIwAcAAHwsB/w8PDwcBHw0AQF"
    "AfDAAgQBcA/wMBIEAVAP8EACAxFAD/CAESAPIA/wIAEQERAPIA/wMAEgEfCQERAR8JAR8OAR8OARADHwkAEAIfBw"
    "AaYAn/Dw8PDw8PBQAfCQDwEgBwHwcA8KBgEPCgYB8IALEQALEfCQDwEQD/CQAQABAAEAEfDQEfCwDwAR8MAPABHw"
    "gAEAARABBgHwMB8QUw7wYA8NMCwP8EABADwAL/BgMfDwoCHwIAwPcBQFAfAQDA+QBAFgAQ+ADA+QBAUB8NAR8KAd"
    "ABHw8PDw8KAP0A/w4AEwHvDgAwHwsA4DAfDQAfDwoABkAIvw8PDw8BAB8NABBwEQEfCAAQcQAQYHAfBwETAR8JAL"
    "IAvwsA8AD/CAH/Dw8PBwAfCgHQwBBwHwYCMgBAUB8GAjEAwAAfDAD/Dw8PBwAQAB8LABBAIEAfCwIvDAIvDAI2AP"
    "8NAP8NAP8NAPIA/wkA8gD/BwEfCQERAR8JAR8OAR8OARADHwkAEAIfBwAagAjvDw8PDwEA/w0A8JDxAP8JAPCRAP"
    "CvCQHwUAHwXwgB8BAA8AAfCALwAPAA8R8PDwUB8wCwnwcB8wChAB8KAPAA8QCg/wYG0C8HANMCQB8GABNCHwcB8A"
    "EfDwgC/wsA8LHPCwDwwQBAHwkA8MEAQB8NAEAfCwEwQB8NAR8NAR8NAR8PDw8PDw8PDw8PDw8JAAZgCf8PDw8PDw"
    "8PDw8PAgERAR8IABBwYRFgHwcBHw0BELIAvwsA8AD/Dw8PDw8BAP8LAtDAYB8DABDxATMAQB8EABDwAjAAwAAfBg"
    "AUAP8PDw8IAh8LABBQQFAfCgAQQCBAEwD/BAAQQSBDAP8FARAwIEIA/wUBEgARAPIA/wIBEQEQAPIA/wMBEQEfCQ"
    "ERAR8JAR8OAR8OARADHwkAEAIfBwAGcAmvDw8PDw8PBgAfDQAQYB8JAFIAXwwBHwsAsgCxHwYBEADwAP8PDwgB/w"
    "8PDwQB0MBgHwcBMwBAHwcCMADAAB8JAfAA/wwA/w8KABAAHwsAEEAgQB8LAi8KABBBIEAUAP8DAREwQBMA/wQBEQ"
    "ESAP8FAREBEQDyAP8CAREBEADyAP8HAR8JAREBHwkBHw4BHw4BEAMfCQAQAh8HAAaACL8PDw8PAQAfDQAQcBEBHw"
    "gAEHEAEGBwHwcBEwEfCQCyAL8LAPAA/wgB/w8PDwcAHwoB0MAQcB8GAjIAQFAfBgIxAMAAHwwA/w8PDwcAEAAfCw"
    "AQQCBAHwsCLwwCLwwCNgD/DQD/DQD/DQDyAP8JAPIA/wcBHwkBEQEfCQEfDgEfDgEQAx8JABACHwcAGsAJPw8PDw"
    "8BAP8NAPCQ8gD/CADwoPIAoP8IAFHwAFH/BgEVAP8GARDwAPAC/wYBFQH/CwCwkf8EARMA8LAC/wMBEgDwAPEA8J"
    "D/AgERBdAgwP8EABUBTwYA8BNAAR8HAvAAHw8JAv8MAcCw/woAQQDA/woAQQDA/woATw4AQT8MAB8OAB8OAB8PDw"
    "8PDw8PDw8PDw8OD/////////////AG8AjfDw8PDwMAHwoAEQAQYB8IABBgEQBfDAEfCQEfDQEQsgCxHwkA8AD/CA"
    "H2AP8PDwwB0AAQ7wMB8QEyAPBvCAIxAM8JAPAw/wwAEAAfDw8PDw8PDw8PDAEfDAARQB8LAEEgQBMA/wUAQSBAEg"
    "D/BgBBID8LARECHwgBEgIfBwEfDgIfDQIQAx8JABACHwYAGzAFHw8PDw8PDw8PDw8PDw8PDw8PDw8PAgCgnwwA8L"
    "D/Dw8PDw8PDw8PDw8PDw8PCwEfDAARQB8LAEEAQB8PDw8PCgDC0R8PDw8PDw8PDw8PDw8JABtAB58PDw8PDw8PDw"
    "8PCgH/DQEfDADxHwsB8B8KAPDh8DAfBQBgcgL/BgAQUBAA8AAQ8AEfCADAsRL/BwDBEADwEf8IABAA8R8JABEB/w"
    "wA8AD/Dw8PDw8GAf8MAPHA/wsAwQDA/w8PDw8KAEIx/w8PDw8PDw8PDw8PDwkAG1AFHw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PAgCgnwwA8LD/Dw8PDw8PDw8PDw8PDw8PCwEfDAARQB8LAEEAQB8PDw8PCgDC0R8PDw8PDw8PDw8PDw8JAA"
    "cwCN8PDw8PDw8PDwMAEgAfCQAQcBAAEHAfCAAQIQMfBwEfDwCyAL8LAPAA/wgB/w8PDwcAHwoB0MAQcB8EAPACMg"
    "BAHwUAEPMwwAAfBADxABMA/wYA8gD/DwoCHwsAEFBAUB8KABBAIEAfCwIvDAAwID8PDw8AHwoBEQEfCQEfDgEfDg"
    "EQAR8LABABHw8PCAAHQAjPDw8PDw8PDw8JAB8NABBwHwwAEGAfCQBSAF8MAR8JARCyALEfBgEQAPAA/w8PCAH2Af"
    "8PDwoC0MBgHwcBMwBAHwEA9AIwAMAAEwIXAPIA8gD0APQAEkAWAPIA8gD7Ai8KABBBIEAfCQERME8KAREAHw4AHw"
    "oBEQAfCgEfDgEfDgQfCwMfDw8PDw8PCAAHUAfvDw8PDw8PDwoAFwAfBAAQcBUAEHAfAwMTAx8PDw8PCADwAP8PDw"
    "8PDw8PDwgCMwIwAh8CATABEAEwAFFAUB8CATEBMAAQQSBAHwkAEEEgMR8JABBAMAEfCgAfDwEBHw0BHw0BHw0BHw"
    "wBHwwAECAfCwIfDAAfDw8PDw8PDwgAB2AK3w8PDw8PDw8PDw8PDw8PDw8PAgMfCgAQUUBQHwkAEEEgQB8IARAxIE"
    "AfCwAwQB8JAREBHwkBEQEfAgAVAREBHgARABBgFAESARQA8gDyABBgEQBVARUA8gDyAPUBFwEUAPIA8gDxAPAcAR"
    "MA8gDyAPEA8BCyALEWAB8BAPAA+gAdAPYB/w8PCwHQAR8DABDxATIA8GAfBwIxAM8JAPAw8QD/CQDwAP8PDw8PDw"
    "UAG6AEjw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8IAKCfDADwsP8PDw8PDw"
    "8PDw8PDw8PAQAxABuwCC8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwAB/w0B/w8PDw8GAP8KAPEA8KD/CADwoP8NAF"
    "AB8F8IABDwAP8NABAA8AAR/wgA8gD/Dw8IAPMAEQH/CQAQ8BEB/wMA8BEA0MDQwdC/DQBAYB8FARBAAkEfBgDgAB"
    "BCHwsAHw8EAD8NANEP///////wB8AJLw8PDw8PDwEAEgAfCQAQcBAAEHAfCAAQIQMfBwEfDwCyAL8LAPAA/wgB/w"
    "8PDwcAHwoB0MAQcB8EAPACMgBAHwUAEPMwwAAfBwATAP8PDw8PDw8PDw8IABAAFgD/AwAQQCBAFAD/BQIkAP8GAi"
    "MA8gD/AwIyAPIA/wcBHwkBEQEfCQEfDgEfDgEQAx8JABACHwcAHAAFnw8PDw8PDwEA/w0A8JD/CwAQ8OD/CgAQIA"
    "Dw4P8KAREA/woBHw0BHw8DAFB/DQBgHw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwcAHB"
    "AHPw8PDw8FAB8KABEAEGAfCAAQIBEAvwgA8BEhEAH/BQDw4QAhEP8LAREAHw8PDABQfwcBEwBQsJEAHwoAsQAQYB"
    "8GBjCg/woCwP8HA8L/CAEQAP8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PCAAcIAjfDw8PDwUA/woA8g"
    "CQ/wkA4PAQYf8HABBg8OAAUf8HARAA8BEA4P8HAPAA8ADwAf8FARUB/wUBEwCwkPDg/wkAUCAA8OH/AgAQIBIAUg"
    "Dw4JD/AQAQIBEE0CDA/wMCEDMBTwYA8ARBHwcD8AAfDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwgAHD"
    "AI7w8PDw8PDwEAEQDwHwoAcBDwoGAfBwDwoRDwoBAgHwYB8RHwECAfBgDzABEAHwUA8OD0AR8FAPDg9AAQIB8EAf"
    "IAsJDwECAfAwDw4PIAsPAA8h8CAPDg9gCwEHAfAgLw1QBAHwQAEADFAB8GAR8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDAAcQAYfDw8PDw8PDw8PDw8PDw8PDw8PDw8FAGB/DAAQUB8PDwYAHw4AHw8PCwEWAR8LAN8PAQ"
    "BAHwMAGABAHwIA8BgAQB8CAPAZAB8PDw8PAwDwHw8PDwAAHw4A/w8PDw8PDw8PAAggCM8PDw8PDw8PDwYAHwoAEQ"
    "AQYB8IABBgEQBfDw8PAR8GARCwAPAAsR8JAPAA/w8BAf8PDwsB0AEfCQLQwBBwHwYCMwAfBwIw/w4A/w8PDw8PCA"
    "AQABYA/wMAEEAgQBQA/wUCJAD/BgIjAPIA/wMCMgDyAP8HAR8JAREBHwkBHw4BHw4BEAMfCQAQAh8HAAAACL8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwMAEgAfCQAQcBAAEHAfCAAQIBAAESAfBwARIREgHQoQIBIhGg"
    "IZIBUgGQAcIBYgFwAcIBcgFwAcIBQhECEVABsiGCBwFAcQIxAhUBAmUBUAFiAUIlATUhYAHCNTGQAdIlEbABwjHg"
    "YRIx4AHHAHrw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAwD/DQDwkP8EBhEA4P8BAhYhEfAAHQEQKB"
    "AAEAAeAxgA8B8BGwDwHw8HABUBHwUCHwEBEgY2APcDEPHGAc8D8ADSAMEAwAH/CwD/BwAzAP8JA0AfBgIQAxoACF"
    "AILw8PDw8AAB8NABBwEQAfCQAQcBAAEGAfCAMRAR8LAB8MALIAvwsA8AD/Dw8PAgDvCwHREP8GAjEA8EBQ/wYCMQ"
    "DAAP8HAPEw8AAfCQARAB8PDw8PDw8PDw8PDw8PDw8PDw8AHw0BHwgFHwkAUUEfCgBBID8LAEEgMAAfCQBRQAEfCQ"
    "AIYAl/Dw8PDw8PDw8PDwgAHwoAEQAQYB8IABBgEQBfDAEfCQEfDQEQsgCxHwkA8AD/CAH2Af8PDwDyAPYB0AEXAR"
    "AA8gDyAPAQ8QEyAPBgFQIRAPIA8gDzAjEAxQMfAPAw8QD0ABAgHwEAEAD3AR8MABBAMQAfCQBBIDEfCQBBIEAfCg"
    "BRQFAfCgMfDw8PDw8PDw8PDw8PDw8LAAhwCS8PDw8CAh8LABBQQFAfCgAQQCBAHwkAEEEgQB8JARAwIEAfDQEfCQ"
    "ERAR8JAR8FABcAFAAbABEAEGAWAB8AABBgEQBYABQA/AEfAwD0AR8NARCyALEfCQDwAP8JAPYB/w8PCwHQAR8DAB"
    "DxATIA8GAfBwIxAM8JAPAw8QD/CwD/Dw8PDw8PDw8PDw8PDw8PDw8GAAiACX8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "IAEgAfCQAQcBAAEHAfCAAQIQMfBwEfDwCyAL8LAPAA/wgB/w8PDwcAHwoB0MAQcB8EAPACMgBAHQDxAPEA8AAQ8z"
    "DAABsA8QDxAPEA8QATAP0A8QDxAPEA8QD/DwsCHwwAUUAfCwBBIEAfCgBBID8MATIAHwgBEAEQAB8JABABHwoAHM"
    "AFnw8PDw8PDw8PDw8PDw8PDw8PDw8PAgD/DQDwkP8LABDw4P8KABAgAPDg/woBEQD/CgEfDQEfDwMAUH8NAGAfDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwYAHNAFrw8PDw8PDw8PDw8PDw8PDw8PDw8PAgAfDQAQcB8LAPAQIB8KAP"
    "DgABAgHwoB8QAfCgH/DQH/DwMAoJ8MAPCw/w8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8GAAiwCJ8PDw8PDw8PDw"
    "8PBgAfDQAQcB8MABBgHwsBHwkBEAAfCwEQsgCxHwkA8AD/CAH/Dw8PBAHQAR8JAtDAYB8HAT8MAPI/CwAfDw8PDw"
    "8MARYA/wQAEUAUAP8FAEEgQBIA/wYAQSBAEQDyAP8DAEAwIEAfCgASAR8JAR8NAR8OARACEAAfCAAQAh8IAAjACK"
    "8PDw8PDw8PDw8PDw8PDw8PAgASAB8JABBgEAAQYB8PDwwAEAEfCACyALEfCQDwAP8PDwgB/w0B+AAfAwH0AdDAEH"
    "AfBgEzAEAfBwMwwAAfDAD/Dw8AAP8NAP8FABEAEwD/BgBBIEIA/wcAQSBPCwBBIEAfCgARPwwBHw0AECAQARAAHw"
    "gBEAEfCQAI0Af/Dw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwgAHw0AEHAfDAAQYB8PBAEfAwAYAU"
    "AfARCyALETASBAGAD1ABAA8AD2ASBBEwDyAPIA/QEyAPIA8gDyAP0AHw4CHwQC0MBgEgEfAgEzAEAfBwIwAMAA3w"
    "wAPw8EAB0QBR8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwoEHwYCEAQQAR8BABACFg"
    "EfAQAfDADwHw8PDw8OAP8OAD8PDw8PCgAdIAXPDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8KBP8GAvAE8AH/AQDwAvYB/wEA/wwAEP8PDwcAHw8AFAAfCABAEwDfBwAwHwoC3wkF8gAJAAi/Dw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAwASAB8JABBwEAAQcB8IABAhAx8HAR8PALIAvwsA8AD2AR8B+wFAHwwBIE"
    "AYAP0AEgEgQRMA8gDyAPUB0MAQcBEBMgDyAPIA8gDwEPACMgBAEgAfAQAQ8zDAABMCHwAAEwD2AR8PDw8PDw8MAA"
    "kQCH8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAgASAB8JABBwEAAQcB8IABAhAx8HAR8PALIAvwsA8AD/CAH/Dw8PBw"
    "AfAADxAPUB0MAQcBwA8QDxAPAQ8AIyAEAaAPEA8QDxAPAAEPMwwAAfBwATAP8PDw8PDwoBHwwBHw0BHw4FGABAHw"
    "QQAxMAGwAdUAbfDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwIA8gD/CQDwoPAA8KD/CQBSAFH/Dw8JABHwAB8KAPIA/w"
    "8B/w8PCwERAP8KAfEAoP8DAPAQBtBgHwQA8BMCQB8GAPNCHwgC/w8PDw8PDw8PDw8PDw8IAB1gB08PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8CAPIA/wkA8KDwAPCg/wkAUfAAUf8JAf8NABHwAB8KAPIA/wcB9QH/BgD/DwMBEAH/Cg"
    "HwAPCg/wMA8BAG0GAfBADwEwJAHwYA80IfCALPDw8PDw8PDw8PDw8IAAlACg8PDw8PDw8PDw8PDw8PDwQAEgAfCQ"
    "AQcBAAEHAfCAAQIQMfBwEbABAAHwAAsgC1ABBAIEAfAADwAPcCIEAbAfsAEEEgMR8JABBAMQEfAwAUARIBEgDyAP"
    "YB0MAQcBQBEgASAPIA8AAQ8AIyAEAWARUA8gDxABDzMMAAGAEQAPIA8gDyABMA+wAfDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDwcACVAJrw8PDw8PDw8PDw8KAB8KABEAEGAfCAAQYBEAXwwBHwkBHw0BELIAsR8JAPAA9QIfAfYB8AAQUU"
    "EfCQAQQSBBHwMB0AIQQSAwARQA8gDyAPEBMgDwYRBQQDIAFADyAPUCMQDCAxMA8gDyAPIA8QDwMPEA9AISAPIA8g"
    "DyAPMA+QAfDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PCQAJYAl/Dw8PDw8PDw8GAB8NABBwEQAfCQAQcBAAEGAfCA"
    "MRAR8LAB8MALIAvwsA8AD/Dw8PAgAQAx8GAdAQIBJCFQDyAPUCMQDwQHBCIAERAPIA8gDyAPECMQDAABBCJADyAP"
    "IA8gDxAPEw8ADxABJEAPIA8gDyAPQA9AIQAB8OAB8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8JAAlwCT8PDw8PDw"
    "8PDw8PCgAfDQAQcB8MABBgHw8PCgAfCwEQsgCxHwYBEADwAPUAEAAfCwAQQCBAAB8KAiAxHwgAEEEgMAEUAPIA9w"
    "LQwGAQABFCABQA8gD1ATMAQBECEwDyAPIA8gDxAjAAwAAUARIA8gDyAPIA9QD3AB8PAB8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PCAAJgAl/Dw8PDw8PDw8PDw8PCQAfDQAQcB8MABBgHw8FAR8CABgAEUAeARCyALESABBBIEAdARAA8A"
    "D1ABBCIR8JABBAIDABHwkBEgEfCQESARIA8gD2AtDAYBQBEQATAPIA9AEzAEAUARIA8gDyAPQCMADAABYBEQDyAP"
    "IA8gD0APkAHw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8IAAmQCf8PDw8PDw8PDw8PDw8PDwQAHw0AEHARAB8JABBwEA"
    "AQYBYDHQMRARQAEFFAUB8AABcAEEEgQB4AsgC1ABBBIDEeAPAA9wAQQDEBHwkBHwcAFQERAR8B0BAgFAESABIA8g"
    "DzAjEA8EBwFQEVAPIA8wIxAMAAFwEQAPIA8gDzAPEw8AD5AR8AAPwAHw8PDw8PDw8PDw8PDw8PDw8PDw8PBwAJoA"
    "avDw8PDw8PDw8PDw8PDw8PDwQAEgAfCQAQYBAAEGAfCgERAR8LAB8LALIAvwsA8AD/Dw8PDw8C0R8HAjEA8EBwHw"
    "YCMQDAAB8HAPEw8AD/CQDxAP8PDw8PDw8PDw8PDw8PDw8PDw8PDw8FAAmwBk8PDw8PDw8PDwcAEgAfCQAQYBAAEG"
    "AfDw8OAR8IALIAvwgBEADwAP8PDwgB/w0B9ALQHwoC0MBvBQHwAj8KAPACMP8OAP8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDwIACcAGTw8PDwEAHw0AEHAfDAAQYB8OAR8PABABHwYBELAA8ACxHwkA8AD/DwEB/w8PBgHfDA"
    "AS0wH/CQE/CwDyMP8KAPIA/w8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PCAAJ0AZPDw8PDw8PDw8HAB"
    "IAHwkAEGAQABBgHw8PDgEfCACyAL8IARAA8AD/Dw8IAf8NAfQC0B8KAtDAbwUB8AI/CgDwAjD/DgD/Dw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8CAAngCF8PDw8PBgAfDQAQcB8MABBgHw8PCgAfCwEQsgCxHwYBEADwAP8PDw"
    "8PDw8OAtDAYB8HATMAQB8HAjAAwAAfDw8PDw8PDw8PDw8FABAAFgD/AwAQQCBAFAD/BQIkAP8GAiMA8gD/AwIyAP"
    "IA/wcBHwkBEQEfCQEfDgEfDgEQAx8JABACHwcAHiAI7w8PDw8CABIA/wkAEHAQAPCg/wgAEGAfDgERAR8IAPIA8R"
    "8GAfAQABAAHwgB/w8CAFBwAR8EAfQAkgAfAwHzALIAEHAfAgHxBTDgAB8EAPUBwBAgHwMAEPPBABFAHwQBEAHwAB"
    "AgQB8JAPEBHwoC7wwB7w0A7w8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBwAKAAg/Dw8PDwYAHw0AEHAfDAAQYB8PDw"
    "oAHwsBELIAsR8GARAA8AD/Dw8PDw8PDgLQwGAfBwEzAEAfBwIwAM8PDw8PDw8PDw8PDwcAEAAWAP8DABBAIEAUAP"
    "8FAiQA/wYCIwDyAP8DAjIA8gD/BwEfCQERAR8JAR8OAR8OARADHwkAEAIfBwAKEAkfDw8PDw8PDw8DABIAHwkAEG"
    "AQABBgHw8PDAAQAR8IALAAEAC/CwDwAP8PAQH/BAH/DQH1ANABHwoB0MAQcB8GAjIAQB8GAPMxAB8HAB8PDw8PDw"
    "8PCwAQABYA/wMAEEAgQBQA/wUCJAD/BgIjAPIA/wMCMgDyAP8HAR8JAREBHwkBHw4BHw4BEAMfCQAQAh8HAAogCe"
    "8PDw8PDw8PDwkAHwoAEQAQYB8IABBgEQBfCAERAR8JARCyAL8IARAA8ADwAR8PDw4B/w8PCgLQwGAfAwAQ8QEzAE"
    "AfBAAQ8AIwAMAAHwYAEAHxAP8KAf8PDw8GAh8MAFFAHwsAQSBAFAD/BABBIEATAP8FAEExEgD/BgARAREA8gD/Aw"
    "ASAR8JAREBHwkBHw4BHw4BEAMfCQAQAh8HAAAADW8PDw8PDw8GAB8LABAAECAfCQAQMBIgHwgAETIgHwgAETIgHw"
    "gAETAQYCAfCAASMGAgHwkAETEgHwkAETEgHwkGHwgAFCAfBwAWIB8GABMgcJEgHwUAEyBxUCAfBQAUIVBgGgEQBx"
    "AAEyJQGQARUBcgEAATIRkAE1AXIBADGwATUBggHwAAEVAZIB8AAhYhEVAfAAEWIBEgEFAfAAAQIBIhECASIB8CAB"
    "AgEEARIRIgHwMAECASIRIgHwQAEiMRIB8EABNCEUAfBQARQBABEUAfBgESAhsAAAAMvw8PDw8GAR8LAREgHwkAED"
    "ASIB8HABIyIB8IABEwIGAgHwgAETAgYCAfCAARMiAfCAASMSAfCQARMSAfCQUfCQAUIB8HABMgcJAgHwYAEyByIB"
    "8FABQhUGAfBQATI1AYAhAHEQATIVAYABJQFyEQABIhGAATUBkgEAIaABNQGiAeABFQGyAeAhkhEFAeARkgESEfAR"
    "AiFCARIB8AABAgEiATQBEgHwEAEiYSIB8AEiMRARIgHgASQRUBESAeABJAFgERQB8CGAIfDwkAAAAMrw8PBwEfCg"
    "IRIB8IABEwESAfCAASMSAfCAASMCBgIB8IABEwIGAgHwgAETIgHwgAETIgHwgAETIgHwkFHwkAFCAfBwATIHCQIB"
    "8GABMgcSAfBQAVIFBgHwYAEyNQFgIQCRAAFCFQFgASUBkjEiEWABRQGiAQAhgAE1AcIBwAElAcIB0CGiEQUB0BGi"
    "ARIB4AECIXIBEgHgIRIBZAEiAdABMoEiAcABMgECEUAREgGwASIxYBEiAaABJAGQESQBsCGwERQB8LAh8PBwAAAA"
    "0vDw8FABACHwkAEDASIB8IABEyIB8IABEyIB8IABEwEGAgHwgAEjBgIB8JABExIB8JABExIB8JABA0HwgBEyAfCA"
    "AVIB8GABMgcJEgHwUAEyBwIFAgHwUAFCFQYBYBEgcSABMiUBUAEVIXIREAEyEVABNQGiEQAxcAE1AcIBsAElAdIB"
    "wCHCIcARwgESAcABAiGCASIB0BESAYQBEgHQASKhIgGwASIBIgFAAQMBEgGgASJBYBEiAYABJAGwESIBgAEkAbAB"
    "AwEUAZAh0DHw8PDwYAHqAJLwgAHwwAEAAfDAAvDw8PAP8OAC8PAMBPDwEfDQEfDw8IAPQBHw4BHwoAsOB/DACwUA"
    "A/DwYAEwAXAB8AEEMAFwAQAB8OAB8PDQDwzwABHw0AQB8PDwAYABD/AQAQAPA7ARsBEQD6AP0BEQDwEQH0APDiAR"
    "gBEQHyAP8EABA/APAA/wwA8OIAMB8JAPIAHw8PDwUAHrAJLwgA/wwA8AD/DADvDw8PAB8OAO8PAEDPDwH/DQH/Dw"
    "8IABQB/w4B/woAUCCfDABQsADfDwYA8wD3AP8A8MMA9wDwAP8OAP8PDQAQTwAB/w0AwP8PDwD4APAfAQDwABDbAf"
    "sB8QAaAB0B8QAQ8QEUABAiAfgB8QESAB8EAPDfABAAHwwAECIA0P8JABIA/w8PDwUAAAAMrw8PBwEfCgIRIB8IAB"
    "EwESAfCAASMSAfCAASMCBgIB8IABEwIGAgHwgAETIgHwgAETIgHwgAETIgHwkFHwkAFCAfBwATIHCQIB8GABMgcS"
    "AfBQAVIFBgHwYAEyNQFgIQCRAAFCFQFgASUBkjEiEWABRQGiAQAhgAE1AcIBwAElAcIB0CGiEQUB0BGiARIB4AEC"
    "IXIBEgHgIRIBZAEiAdABMoEiAcABMgECEUAREgGwASIxYBEiAaABJAGQESQBsCGwERQB8LAh8PBwAAAAy/Dw8PDw"
    "YBHwsBESAfCQAQMBIgHwcAEjIgHwgAETAgYCAfCAARMCBgIB8IABEyIB8IABIxIB8JABExIB8JBR8JABQgHwcAEy"
    "BwkCAfBgATIHIgHwUAFCFQYB8FABMjUBgCEAcRABMhUBgAElAXIRAAEiEYABNQGSAQAhoAE1AaIB4AEVAbIB4CGS"
    "EQUB4BGSARIR8BECIUIBEgHwAAECASIBNAESAfAQASJhIgHwASIxEBEiAeABJBFQERIB4AEkAWARFAHwIYAh8PCQ"
    "AAkAofAAESIB8IABEyIB8IABEyIB8IABEwEGAgHwgAEjAgYB8JABAyIAD/CAAQIhDw4P8IABCy8LD/CADwAPAC/w"
    "YB9QH/Dw8PDw8PDw8MAN8PDw8PDw8PDw8PDwkA9wD/BADw0PUA/wQA8tDzAP8FAPLQ8gDyAP8CAPLg8QDyAP8DAP"
    "Lg8B8KAPHgAE8KAPHg8T8KAPHg8T8KAPDg8QAfCgD/CgAe8AQPDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAB8ABA8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8AHxAEDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwAfIAQPDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAAAACU8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8EAh8KARIgHwgAETIgHwgAETIgHwgAETAQYCAfCAASMCBgHwkAETEgHwkAETEgHwoQNBsCGSETIBoAHCAVIB"
    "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"
    "8KACDAQR8HAPDjAR8NAR8NAR8KACAQAB8JAPAB8AD/CQH/DAH/DQH/DQHzAN8JAPYAQB8FABDzADBAHwcAEQARAB"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBgAgAAd/AADxAP8KAPDgACEBHwcA8O8NAPDvDwEAHw4AHw"
    "sA8OAAHwsA8OABHw4A8QAfDgEfDw8OAR8MAPBQHwMAFQDfBwAfDwMAEAAfDADwAB8PDw4AQB8NAEAfAgDwGABAHw"
    "8PDw8PDw8PDw8GAB8OAP8PDw8PDw8PDwAgEAd/AAARAB8KABAgAOEB/wcAEC8NABAvDwEA/w4A/wsAECAA/wsAEC"
    "AB/w4AEQD/DgH/Dw8OAf8MABCw/wMA9QA/BwD/DwMA8AD/DAAQAP8PDw4AwP8NAMD/AgAQ+ADA/w8PDw8PDw8PDw"
    "8GAP8OAB8PDw8PDw8PDwAgIAa/ABEgHw4AHw4A8QH/CwBAwf8HABAjAf8NAf8PDwkB4PAA/wkDEAIfBwEfDAETAG"
    "B/BwESABBQTwcBEwA/DwEAwP8LAcD/CgDwAf8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBgAgMAZfDw"
    "8PDwIAEE8OAMBPCQDw4gDPDwEfCQHi/woGHw8PBgEVAR8LAKCPDQDgAE8GAfUA/wgA8gDRzwgAFPBQbwgBEADwAR"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBQAgQAZfDw8PDwIA8M8OAEDPCQAQIgBPDwH/CQEiHwoG/w"
    "8PBgH1Af8LAGCPDQAgAM8GARUAHwgAEgAxTwgA9BCwrwgB8AAQAf8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PBQACAAi/Dw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBgAfCwIQIB8JABEyIB8IABEyIB8IABEyIB8IABIwYC"
    "AfCAASMCBvCgASIBH/CQMQAf8IAPCy8LD8APIA8gD0APAA/gDyAPIA8AAQ9QH3APIA8gDyAP8PCADVAB8OAU8LAP"
    "DQ4T8KAtD/CwDw0f8MAP8NAAIQCV8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwYBHwsBESAfCQARMiAfBwAQIT"
    "IgHwgA0CAwIGAgHwgA0PEgYCAfCADQ8CAxLwkA8CARIBH/CQDREACw4P8IAPDg8OL/BwD/DwUB9gAcAED6AfEAHQ"
    "BA+gHQ8ABPCgDw0PE/BgDA8QDx4PE/AAATAPMA8OD/AgAZAP8MACBwBA8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8AIIAF/w8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8LAPAAEQDwHwQAEAHw0AAwEPDRPwIAEDAB0QAwAN8IANEAMBAA8N8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw0AAkAHywAQMSBgLwkAECEQIBH/BwAQIhAB/wkA0PAA8LD/CQHwA/8PDwUB9gH/BAH2Af8EAfUAELD/Dw"
    "8LANDPDgD/Dw8PDw8PDw8PDw8PDw8PDwUAHw0AEF8OAB8OAP8OAP8OAP8NAPDvDQDw7w0A8O8NAPDfDADy3wwA8N"
    "D/AwAgoAZ/Dw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8KAfAAEP8KAfAAEw"
    "EfBQHwARHwAR8FAfABEPDQADAfBQHwARAA8AAfBgDw0AAwHwsA8AAfDw8AD//////////wAqAKbw8PDw8PDw8PDw"
    "8FAR8LAREgHwkAEDARIB8IABIyIB8HABIyIB8IABEwIGAvCQAQMSBgEf8HABAhECAR9gD/ABAgEAAQAfUA8ND/AA"
    "Cy8LD0APLQ/QHwAPAA8AH0APDQ4PwB9gHzAPHg8REA9wH2AfMA8eDwQgDyAPQA9gH0AfAzAPIA8gDwEP8APwUAwP"
    "8NAP8PDw8PDw8PDw8PDw8PDw8PDw8PAwACsAnPDw8PDw8PDw8PDw8FAP8NAPDQ/wsA8tD/CgDx0P8LAPHg/wsA8e"
    "D+AhgA8uD8ARIgGADx4PsAETIgGAL8ABEyIBgAEEE7ABEwEGAgGAAQQDEA+QASMCBgGAAQQgDyAPYAEDIgAPgAEg"
    "DyAPYAECIQ8OD/CAAQsvCw/wgA8ADwAv8GABD1Af8PDw8PDw8PDwwA3w8PDw8PDw8PDwMAIRAEDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwAhIAQPDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAALgCm8PDw8PDw"
    "8PDw8PBQEfCwERIB8JABAwESAfCAASMiAfBwASMiAfCAARMCBgLwkAEDEgYBH/BwAQIRAgEfYA/wAQIBAAEAH1AP"
    "DQ/wAAsvCw9ADy0P0B8ADwAPAB9ADw0OD8AfYB8wDx4PERAPcB9gHzAPHg8EIA8gD0APYB9AHwMwDyAPIA8BD/AD"
    "8FAMD/DQD/Dw8PDw8PDw8PDw8PDw8PDw8PDwMAAvAJ7wARMiAfCAARMiAfCAARMBBgIB8IABIwIGAfCAARMi8KAB"
    "AiEf8JABDREACw/wgB8ODw4f8PDw8PDw8PDw8AwP8PDwcAEQAfCwDxAB8PDw8PDw8PDw8KAPcA/wQA8ND1AP8EAP"
    "LQ8wD/BQDy0PIA8gD/AgDy4PEA8gD/AwDy4PAfCgDx4ABPCgDx4PE/CgDx4PE/CgDw4PEAHwoA/woAIVAFjw8PDw"
    "8CAC8PDwsA8O8PAwEfCgDi/wsDHw8PDw8PDw8PCAH/DwDyANDPCQAT8VBvCAEQAPABbwwCHw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PBQAhYAQPDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PACFwBY8PDw8PAgDvDw8LABAvDwMB/woAIh8LA/8PDw8PDw8PDwgBHw8AEgAwTw"
    "kA8xGwrwgB8AAQAa8MAv8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwUAIYAKXwDx0OL/CADx4P8PAM8PAM"
    "EfDABBHwwAQR8PDwkBIh8JAfAU/wYA8OHyAv8FAfMBHwcB8wHQzwYB8wHA3wwAwNBfBwDwEQDwITEfBgDxEAAwQR"
    "8IAfARQB8KAMDQMEAfCQDB0DAfCgDB0DAfCwEfDw8LABDwAP8LABAA/wwAEQH/CgARAf8KABHw4P8LACDw4P8LAC"
    "Dw4P8LACDQwP8MAMD/DQD6ACGQBC8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwcAvw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PBgAhoAa/Dw8PDw8PDw8PDw8PDw8PDw8PBADwAB8MAPEg/wsA8SD/CgDwATD/Cg"
    "DwADAvCwDwEADQEE8JAPAQAN8LABEA0P8JAMARAND/DADQ/w0A0P8JAPAfDw8PDw8PDw8PDw8PDw8PDw8PDw8PCw"
    "AhsAo/AwH/CgLw4P8JAPDQ4ADwAR8HAPDhAP8KAPDhABDPDQAQwEEfBwDw4AAQAEEfBwDw4AARAR8KACMfCQAgEA"
    "H/CAPwEe8IAfEAEeIfBQHwABAB4h8IABAA4NABHwUAEPAAEADgQAAfCQAQAOJAHwYA8gDgECAfBwDwMfDQAB8IAP"
    "AwLwwA8DAvDQEvDQEvDgAvDw8PDw8PDw8PDw8PDw8PDw8KAANwCv8PDw8PDw8DAR8KAhEgHwgAETASIB8HABIyIB"
    "8IABEwIGAgHwgAEDEgYC8JABAhECAR/wcAECEQIBH/CQDREACw/wkA8ODw4PDg/wcA9AH/BQAQ9gH/BAAQ/w0AEP"
    "8PDw8PDwEAHw8MAPcA/wQA8ND1AP8EAPLQ8wD/BQDy0PIA8gD/AgDy4PEA8gD/AwDy4PAfCgDx4ABPCgDx4PE/Cg"
    "Dx4PE/CgDw4PEAHwoA/woAIdAGHw8PDw8PDwMB/woA8AP/CADw4wH/Dw8HABAiAM8PDw4ATw8PCgAQLw8PDw8PDw"
    "8CARAB/woA8MAAzw4AHwYA8B8OAPASAMC/DQAfDw8PDw8PDw8PDw8PDw8PDw8PDw8PBwADkArvDw8PDw8PDw8PDA"
    "EfDAARIh8JABEgETAfBwASIjAfBwAQIGAiMB8IACBhIDAfBwHwECEQIB8HAfACECAfBwDwsPAA8N8IA/AB/w8PBw"
    "H2APAfBAH2APAfBADwsBUA8B8PDwYAwN8FAPYAHwUA8ND1AP8EAPLQ8wD/BQDy0PIA8gD/AgDy4PEA8gD/AwDy4P"
    "AfCgDx4ABPCgDx4PE/CgDx4PE/CgDw4PEAHwoA/woAIfAHjw8PDw8PDw8PDwwA/w0B/w8AAB8KAfEA/woB8MAA/w"
    "oB8MBBACAfBwHwQgAgHwcB/w4CEAAvCADwAvEA/wYB/w0B/w8BEwAQ/wYCwwAQ/wQA8MYAEP8GAEEyABD/BwDwAx"
    "D/CwL/Dw8PDw8PDw8PDw8PDw8PDw8PAAOwCd8DAR8LAREgHwkAETIgHwcAEjIgHwgAETAgYCAfCAARMCBgLwkAED"
    "IgEf8JAxH/CQDQ8ADwsOD/CAHwA/8GADD/DwUB/wUA/w8PDw8PBADfDw8PDw8PDw8PCQD3AP8EAPDQ9QD/BADy0P"
    "MA/wUA8tDyAP8GAPLg8QD/BwDy4PAfCgDx4ABPCgDx4PE/CgDx4PE/CgDw4PEAHwoA/woAIhAErw8PDw8PDw8PDw"
    "8PDw8PDw8B/wwA8c8MAPDA3wwB/w8PDw8PDw8PDw8PAQAQzw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwoAIi"
    "AFHw8PDw8PDw8PDw8PDw8PDw8PDwEfDAAQQD8MABA/DQAQPw0BHw4AHw0A8B8PDw8BAPBPDQDwTw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8KACIwBR8PDw8PDw8PDw8PDw8PDw8PDw8B/wwA8MDfDADw3w0A8N8NAf8OAP8NABD/Dw"
    "8PAQAQzw0AEM8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PCgAD8AofAAESIB8IABEyIB8IABEyIB8IABEwEGAgHw"
    "gAEjAgYB8JABAyIAD/CAAQIhDw4P8IABCy8LD/CADwAPAC/wYB9QH/Dw8PDw8PDw8MAN8PDw8PDw8PDw8PDwkA9w"
    "D/BADw0PUA/wQA8tDzAP8FAPLQ8gDyAP8CAPLg8QDyAP8DAPLg8B8KAPHgAE8KAPHg8T8KAPHg8T8KAPDg8QAfCg"
    "D/CgAiUAVvDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwEA8B8PAe"
    "8JABDhAOEfCAAS4DBAHwkA8NAAQB8LAPAAGg/////wBDALPwEBESAfCQAQMBEgHwgAEjIgHwcAEjIgHwgAETAgYC"
    "8JABAxIGAR/wcAECEQIBH/BwAQIBAAEAH/CQCy8LD/BwHwAPAA8AH/BQH2Af8EAfYB/wQB9gH/BQD/DwYAwP8NAP"
    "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"
    "oA8ODxAB8KAP8JACVQBG8PDw8PDw8PDw8PDw8PDw8PDw8PDwIAoJ8MAPCwzw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDwoAJWAGrw8PDw8PDw8PDw8KAf8NAR8MAPEfCwHwHwoA8OHwMB8FAGByAv8GABBQQQ"
    "LwAR8IALIS/wcAwRAA8BH/CAAQAPEfCQARAf8MAPAA/w8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBQAlcA"
    "RvDw8PDw8PDw8PDw8PDw8PDw8PDw8CAKCfDADwsM8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8KAAcwCX8EAh8KARIgHwgAETIgHwgAETIgHwgAETAQYCAfCAASMCBgHwkAEDIgAP8IABAiEPDg/wgAELLwsP"
    "8IAPAA8AL/BgH1Af8PDw8PDw8PDwwA3wYA/w4A8gD/Dw8PCwD/DQDw0P8LAPLQ/woA8ODQ4P8KAPLg/woA8uD/Cw"
    "Dx4ABPCgDx4PA/CwDx4PA/CwDw4P8NAP8PDwoAB0AKzw8PBgEfCgIRIB8IABEwESAfCAASMiAfBwASMCBgIB8IAB"
    "AxIGAvCQAQIRAgEf8HABAhECAR/wcAECDSALD/CQDw4ADg8OD/BgH0Af8FAfYB/wQB9gH/BAHzANAAELD/Dw8CAP"
    "8KAPIA8gDxABgC9wDyAPIA8QAXAPLQ/woA8dD/CwDx4P8LAPHg/woA8uD/CwDx7wwA8eDwPwsA8eDwPwsC/w8PDw"
    "8PDw8PCQAHUAraABAgEwAQIB8EABIgEQASIB8DABIgEQASIB8EABEgEQARIB8FABAgYBEAECBgHwUAECBgIREgYB"
    "8GABEhESAfBQHwABAhECAQAf8DAfDAABEAEADB/wMA8ODxAPAA8ADw4P8DAfcB/w8PDw8PDw8PDwH/DADx0P8LAP"
    "HQ4P8LAPHg/wsA8uD/CwHg/wwB4P8MAeD/DAHg/wwA4P8NAP8NAP8NAP8PDw8PDw8PCQAHYAvfDw8PDw8PDw8PDw"
    "8PDw8PDw8PDwMB/wwA8dD/ARgA8OHQ/QERIBYA8uD9ABAwESAXAPHg/AASMiAWAPHg/AASMiAWAPHg/QARMCBgJw"
    "Dx4PAAFADyAPEAEDEgYBH1APDg8TEA8gDyAPIAIRAgEfcBMgDyAPIA8QDwIBAAEAH2ABBAMgDyAPIA8wCy8LD3AB"
    "4AEPAA8ADwAfcAHQD2Af8FAPYB/wUA9gH/BAAQ/w8GAMD/DQD/Dw8PDw8PDwIAJcAEjw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8IAKCfDADwsM8PDw8PDw8PDw8PDw8PAQAxACXQBy8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PBgH/CwT/CQDw7wwA8OAA4QH/Dw8HABAiAM8PDw4ATw8PCgDxIh8LBf8HABD0Af8LAB"
    "8NABDwEN8LAPDQwACw/woAMQBQHwYBEgFAHwcA4AQfCgIfDwMAPw0A0Q////////AHwAofAAESIB8IABEyIB8IAB"
    "EyIB8IABEwEGAgHwgAEjAgYB8JABAyIAD/CAAQIhDw4P8IABCy8LD/CADwAPAC/wYB9QH/Dw8PDw8PDw8MAN8PDw"
    "8PDw8PDw8PDwkA9wD/BADw0PUA/wQA8tDzAP8FAPLQ8gDyAP8CAPLg8QDyAP8DAPLg8B8KAPHgAE8KAPHg8T8KAP"
    "Hg8T8KAPDg8QAfCgD/CgAmIAc/AAHy4P8IAPHS4P8IAPHS4P8GARDx0PCg4P8FABEgAOHQ4KD/BAATIBPg/wQAEy"
    "AU/wQAEyAQ8wD/BAERIB8MAR8PBABQfw0AYB8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8HACYwCT4AEjIgHwcAEjIgHwgAETAgYCAfBgHwETAgYCAfBQDx4AAgMiAfBADy4PAQIBEgHwQA8+DwEPEAHwQA8+"
    "HyEAAfBAHx4PATAR8FAPAAEgBQfw0AULCfDAAw4DBPCwAxAP8HAPMA0cD/BgAU8OD/CAIQAf8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PBwAmQAnOAPHg8ADw4P8JAODxAf8GABAwIADwAMH/BgAQMCAA8EDB/wcAECAA8E"
    "AB/wcAECAA8QH/BwAQMCDxEAD/CAARIQL/BwAQA/Hg/wsAsIDg/wUBEgBQIADw4P8EARIAUtCw/wQBFQAQwP8EAh"
    "ECME8HAPACEUAfCADzAB8KAv8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwoACAAKHwABEiAfCAARMiAfCA"
    "ARMiAfCAARMBBgIB8IABIwIGAfCQAQMiAA/wgAECIQ8OD/CAAQsvCw/wgA8ADwAv8GAfUB/w8PDw8PDw8PDADfDw"
    "8PDw8PDw8PDw8JAPcA/wQA8ND1AP8EAPLQ8wD/BQDy0PIA8gD/AgDy4PEA8gD/AwDy4PAfCgDx4ABPCgDx4PE/Cg"
    "Dx4PE/CgDw4PEAHwoA/woAJmAGHw8PDw8PDw8PDw8PDw8PDw8PDw8PBQBgfwwAEFAfDw8GAB8OAB8PDwsBFgEfCw"
    "DfDwEAQB8DABgAQB8CAPAYAEAfAgDwGQAfDw8PDwMA8B8PDw8AAB8OAP8PDw8PDw8PDwAmcAm/AAHx4f8IAPDR4P"
    "8KAPDgAP8OACDAAR8MAMEfDABBHwwAQR8KACIfCgAhHwsH/wYA8ODyALCR/wUB8wC/CAHzACBAzwUA8ADzACEBHw"
    "MA9QEwQGAfBQD0EEBQHwEB8wHxABAgHwkAMcAAHw0AwP8DAPgAwP8CABD4AMD/AgAQ+QD/Dw8PDwMAEP8PDw8AAP"
    "8OAB8PDw8PDw8PDwAAAAlPDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBAIfCgESIB8IABEyIB8IABEyIB8IABEwEG"
    "AgHwgAEjAgYB8JABExIB8JABExIB8KEDQbAhkhEyAaABwgFSAYABwgFyAXABwgFCEQIBYCGyAUIVBgFgARUBogFC"
    "JQFQATUBogFSAWABNQGyUXABJRHCEbAhEDFCMfBgQeAAAACE8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDgMfCgATIR8FAxUhHwACEiAXIB0BFSAUJRoAGCIQIBUgGAAcIRUgGAAcIBcgFgAdIBQhECAWAhsgFCFQYBYAEV"
    "AbIBMiUBUAE1AbIBMhFgATUBwjGAASURwgHAIRBBIkHwcCHwAIUAeuABEyIB8IABEyIB8IABEyIB8IABIwYCAfCA"
    "ASMCBvCgASIBH/CQMQAf8IAPCy8LD/CgDwAP8IAfUA8C8PDw0A3w8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDQAfDg"
    "AfDwA/DADw7wkD8e8IAPHS7wkA8dHg/woB8OD/CgAIYAqvDw8FAR8LAREgHwkAEDARIB8IABIyIB8HABIyIB8IAB"
    "EwIGAvCQAQMSBgEf8HABAhECAR/wcAECAQABAB/wkAsvCw/wcB8ADwAPAB/wUB9gH/BQD2AfgBFADyAPAQ9gH3AB"
    "FQAPIA8gDwEP8AEFBBAPIA8gD4AMD3AE8EAPYB8D8LAPHg/woA8uH/CADx0OD/CgDx0P8MAf8PDw8PDw8PDw8PDw"
    "8PDw8PDAAIcAnfDw8PDw8DAP8NAPDQ/wsA8dD/ARkA8ODQ/QERIBcA8uD8ABAwESAYAPHg+wASMiAXAPDtABIyIB"
    "0AGQARMCBgLwkAEDEgYBH9APgAECEQIBH/AQD0ABAgEAAQAf8JALLwsP8HAfAA8ADwAf8GAPYB/wQAEPYB/wQAEP"
    "YB/wQAEP8PBgDA/w0A/w8PDw8PDw8PDw8PDw8PDw8PDw8DAAiACZ8PDw8PDw8PDw8PDw8DAh8KARIgHwgAETIgHw"
    "gAETIgHwgAETAQYCAfCAASMCBgHwkAEDIgAP8IABAiEPDg/wgAELLwsP8IAPAA8AL/BgH1Af8PDw8PDw8PDgDxAP"
    "EA9gDdAPEA8QDxAP8FAPEA8QDxAPEA/w8OAB8MAPAAXwsA8NDhTwoA8NDiPwkA8eDxPwoA8OD/DQD/DAAm4AdPDw"
    "8PDw8PDw8PDw8PAwL/CgHy4P8IAPHS4P8IAPHS4P8GARDx0PCg4P8FABEgAOHQ4KD/BAATIBPg/wQAEyAU/wQAEy"
    "AQ8wD/BAERIB8MAR8PBABQfw0AYB8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBgAm8AdfDw8PDw8PDw8PDw8PAw"
    "IfCgESIB8IABEyIB8IABEyIB8GAfARMBBgIB8FAPHgACEwIGAfBADz4PMgHwQA8+D0HwQA8+DwEwAfBAHx4P8MAf"
    "8PBACgnwwA8LD/Dw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwYACLAKjw8PDw8BABABHwoAEDARIB8IABEwESAfCA"
    "ASMSAfCAASMGEgHwgAEDEgYC8JABAhECAR/wcAECIQAf8JALLwsP8HAfAA8ADwAf8FAf8NAfYB/w0B/wUA9QAQsP"
    "8NAMD/CwAQAP8MAB8PDw8PDw8BAP8FAfUA/wUA8dDzAP8GAPHQ8gDyAP8DAPDg0PAfCgDx4PFPCgDw4PE/CgDx4P"
    "E/CgDw4P8NAP8LAAjACN8PDw8PDw8PDwMBHwoCESAfCAASMiAfBwASMiAfCAARMCBgIB8IABAxIGAvCQAQIRAgEf"
    "8HABAjEf8JANDwAPCw/wkB8AP/BgH/DAH2Af8EAf8NAf8PDw8PDw8PDwcA/w0A/wYB9AD/BgDx0PIA/wcA8d8MAP"
    "HQAE8KAPHg8T8KAPDg8j8KAPDvDgD/CwAI0AnfDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwUBHwoCESAfCA"
    "ARMBEgHwgAEjIgHwcAEjAgYCAfCAAQMSBgLwkAECEQIBH/BwAQIhAB9AH/AgDQ8ADwsPQB0PEXAPYB8APzAdAAQF"
    "MA8gDyAP0A4PEwAPIA8gDyAPAQ9gHyAfA+ABD2AfQATgAQ9QAQsPQAHw8PBQDQzw4APw8EACcwBR8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwoEHwYCEAQQAh8AABACFgIfAMAfDADAHw8PDw8OAP8OAD"
    "8PDw8PCgAnQAXvDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8KBP8GAvAE8AL/AADwAv"
    "YC/wBA/wwAQP8PDwcAHw0AEEAUAB8HAUATAN8HADAfCgLfCQXyAAkACP8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBA"
    "IfCgESIB8IABEyIB8IABEyIB8IABEwEGAgHwgAEjAgYB8JABAyIAD/CAAQIhDw4P8IABCy8LD/CADwAPAC/wYB9Q"
    "HzAf8NAdDxFwD/AQHQAEBTAPIA8gD9AODxMADyAPIA8gD9AfA/BQDXAE8OAB8PDw8PDw8MAAAACh8PDw8PDw8PDw"
    "8PDw8PDwMCHwoBEiAfCAARMiAfCAARMiAfCAARMBBgIB8IABIwIGAfCQARMSAfCQARMSAfCQAQNB8IARMgHwgAFS"
    "AfBgAXIB8ABRQhECAdAhQgFCFQYBsBFyAUIlAaABogFSAaABwlGwAfICAbAR0iUBoAEFAdIlAZABFQHSJQGQASUB"
    "whUBsAElAbIFAdAhABGCEfBAgcACdwBh8PDw8PDw8PDw8PDw8PDwMC/woF/wgA8e8PDw8AEM8OAEDPCQAQIgBPDw"
    "8MACIfCgAj/woA8wH/BgH1Af8LAR8NAs8OAB8MATBAHwgDEAAfCQL/Dw8PDw8PDw8PDw8PDwgAJ4AHHw8PDw8PDw"
    "8PDw8PDw8PDw8DAv8KBf8IAPHvDw8PAPDPDQDgQM8JABAiAE8PAf8KACEQAP8JACP/CgDzAf8GAfUB/wsBHw0Czw"
    "YA8BUAHwYA8AASADFAHwYA8AMQIB8IAPLAAB8PDw8PDw8PDw8PDwYAAAANbw8PDw8PDwYAHwsAEAAQIB8JABAwEi"
    "AfCAARMiAfCAARMiAfCAARMBBgIB8IABIwYCAfCQARMSAfCQARMSAfCQYfCAAUIB8HABYgHwYAEyBwkSAfBQATIH"
    "FQIB8FABQhUGAaARAHEAATIlAZABFQFyAQABMhGQATUBcgEAMbABNQGCAfAAARUBkgHwACFiERUB8AARYgESAQUB"
    "8AABAgEiEQIBIgHwIAECAQQBEhEiAfAwAQIBIhEiAfBAASIxEgHwQAE0IRQB8FABFAEAERQB8GARICGwAAAAz/Dw"
    "8HAR8KAhEgHwgAETARIB8IABIyIB8HABIwIGAgHwgAETAgYCAfCAARMiAfCAARMiAfCQARMBAgHwkCECEfCQAUIB"
    "8HABMgcJAgHwYAEyByIB8FABQhUGAfBQATI1AWAhAJEQATIVAWABJQGSEQABIhFgATUBsgEAIYABNQHCAcARBQHS"
    "AdARshEFAdARogESAeABAiFyASIB0BEiAWQBIgHQASKhEgHAASJBQBEiAaABIgGQESIBoAEkAZABAwEUAbAhsBEU"
    "AfCwIfDwcAAAANzwYAEAAQIB8JABAwEiAfBwASMiAfCAARMiAfCAARMCBgIB8IABEwIGAgHwgAEjEgHwkAETEgHw"
    "kFHwkAFCAfBwAWIB8GABMgcJEgHwUAEyBxUCAfBQATIlBgFAIRCRIAEyJQEwASURkhEQATIRMAE1AcIRADFQATUB"
    "4gGgASUB4gGgMdIhoBHiARIBoAECEcIBEgGwARIRlBEiAZABIgECkQAREgGAASIBIhFwESIBYAEiAQAhkAEDARIB"
    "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"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8AKSAFfw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAR8NAHAwHwwBcCAfCwBwYB8MAGGwoP8KABCwwKD/CgARwL8LAC8PDw"
    "8PDw8PDw8PDw8OACkwBd8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8AAh8MAGFwHwoAoEBgcB8KAK"
    "AAUGAfCgCgsAEfCgChACAfCgDxACAfCgD/DgDvDw8PDw8PDw8PDw8PDgApQAXPDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PAAL/CwDykP8KAPGQrwsA8JCgAR8JAfFQYB8JAfBQQGAfCQHwAEEfDQEfDQEfDw8PDw8PDw"
    "8PDw8PCQAA4AkPDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwMBEAIfCAAQIRAiHwYAECARABA/CQ"
    "AQAMDwADDPAPEA8QD0ACAwIDwA8QDxAPEA/w8DBV8JAlEAXw4A8GAWBf8AAEAVABAiES4A0AAaARIBEgARTgEQAR"
    "IBEgESTgARIRABEgEQAUBgHgMaABoAKWAGbw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8CAB8GCB"
    "MAPgIWLwMBECgTABAA0fkDHwoBHgVfDwcBHwUAQB8PBQD9ABDzANEAwP8GAfEB8AD/BwBiAf8LAP8PDw8IAAEACa"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAgIQABAAHwcAECMQMR8GARIAED8IARAAwgCw/woAIDAgPwoFXw"
    "kCUADwXgDxAPEA8wJQASBAGQDxAPEA8QD4APBgHwoA3wsA8QD/CwARABoF/wgAECIRKQD/AQESARIAEUBg/AEQAR"
    "IBEgESTgARIRABEgEQAUBgHgMaABoAARAJPw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8CARACHwgAECEQIh8GABAgEQ"
    "AQPwgBEADA8AAwzwsAIDAgPw8PCgJQAPBfCQJQAV8OAPBgHw0AQB0A8QDxAPYA0AAbAPEA8QDxAP8FAPEA8QDxAP"
    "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"
    "AfDgAfDQEfDwAfCwMfCgQfCgAQIBAAHwoAEC8NABBhTwwCTwsAEGBAYB8DD//////////wAqAI/w8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PCAD/CQAQARAB9gAfARAAECBHABBgHQAQIBEAETETABBgQGAdARDCAMYCTwEA8DAhNAEQQAAgHg"
    "VUARAAECERAPoCUADwVgEQABIA8gD2AlABIDQAECUA8gDyAPgA8GATAR8OAB8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "sAArAJXw8PDw8PDw8PDw8PBAAQAB8LABBgQGAfCwJPCgERQGAfCQUfCQAQIBABHwoAHw0BEQAgHwkBEAAQIB8KAB"
    "AgHwwAECIA+wEQAhwA8gD2ABAhECIXABIA8gD1ABAgEQAQPwgBEADA8AAwzwsAIDAgPw8PCgJQAPBfCQJQAV8OAP"
    "BgHw0AQB8LANAAHw8PDw8PDw8PDwEAKzAEDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwArQAQPDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAALgCP8PDw8PDw8PDw8PDw8PDw8PDw8PDwgA/wkAEAEQAfYAHwEQAB"
    "AgRwAQYB0AECARABExEwAQYEBgHQEQwgDGAk8BAPAwITQBEEAAIB4FVAEQABAhEQD6AlAA8FYBEAASAPIA9gJQAS"
    "A0ABAlAPIA8gD4APBgEwEfDgAfDw8PDw8PDw8PDw8PDw8PDw8PDw8LAALwCN8PDw8PDw8FAB8JARECHwcAECARAB"
    "AxHwYBEADAABAwzwcBEQAgMCH/Dw8JBV8JAlEAXw4A8GAfDw8KAN8PDw8PDw8PDw8PDw8PCQAQABYA/wMAEGBAYB"
    "QA/wUCRAD/BgJDAPIA/wMAFADyAP8IAB8JARAAECAfCwEfDAAQIgEfCQEQASAAHwkAEAEfCAArcAX/Dw8PDw8PAA"
    "IQABAAHwcFEAEfCwA/DwDfCAH0AEAfBgEVAR8PDw8PDw8PDwcA8wDPCQAQAfABUG8JABIBbwwCHw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PBQArgAQPDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PACuQBf8PDw8PDw8AAvAA8AD/BwXwAf8LAN8PAD8IARQAwP8GAfUB/w8PDw"
    "8PDw8PBwATAE8JAPABEAGwrwkA8gGvDAL/Dw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8FAAMwCM8PDw8PDw"
    "8PDw8PAQASAB8JAREBHwgAECAQARExHwYBEMAAEDDPCwDwMCAx/w8PCAVfCQJRAF8PAPBgHw8PDw8PDw8PDw8PDw"
    "8EABAAFgD/AwAQYEBgFAD/BQJEAP8GAkMA8gD/AwAUAPIA/wgAHwkBEAAQIB8LAR8MABAiAR8JARABIAAfCQAQAR"
    "8IACuwBC8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwcAvw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PBgArwAbPDw8PDw8PDw8PDw8PDw8PDwUAwP8MAMHfDADxIP8LAKHQrwoAoLEwrwoA8AAwLwsA8BAA0BBPCQ"
    "DwEADfCwARAND/CQDAEQDQ/wwA0P8NAND/CQDwHw8PDw8PDw8PDw8PDw8PDw8PDw8PDwsAA2AIzw8PDw8PDw8PDw"
    "8PDwIA8gAfCgARAR8IAhABET8HAhDAABAAzwkA8ADwMCA/Dw8KBV8JAlEAUD8OAPBgHwkA3w8PDw8PDw8PDwgAEA"
    "AWAP8DABBgQGAUAP8FAkQA/wYCQwDyAP8DABQA8gD/CAAfCQEQABAgHwsBHwwAECIBHwkBEAEgAB8JABABHwgAA3"
    "AJXw8PDw8PDw8PDw8PDw8PDw8CAPEAHwsA8AEfCQEQABAgQDEfBgEQwAAQMPEfBgEQAPAwIDH/Dw8JBF8KAVEAXw"
    "8A8GAfDQBAHwoB0AAfCQH/DwkAEAAWAP8DABBgQGAUAP8FAkQA/wYCQwDyAP8DABQA8gD/CAAfCQEQABAgHwsBHw"
    "wAECIBHwkBEAEgAB8JABABHwgAK/AGfw8PDw8PDw8PDw8PDw8PDw8FAf8LBP8KAfHR/w8PCgDB3wkA8QM/BgAQ8Q"
    "S/DAFvCwFQ8MAgAKD/AwDwFwAvBQDwEwEwTwcA8AIQwLAfDAAfDw8PDw8PDw8PDw8PDw8PDw8PDw8PBwADkAkPDw"
    "8PDw8PDw8PDw8PDw8PDw8PDwsAEgAfCgERAR8GARExEAAQIB8HAMAwEADAHwcB8DAgMP8PDwoFXwkAUQJfBgAQYP"
    "8PAQDfDADA3wQAEAAVAB8EABBgQGAUAP8FAkQA/wYCQwDyAP8DABQA8gD/CAAfCQEQABAgHwsBHwwAECIBHwkBEA"
    "EgAB8JABABHwgALBAHPw8PDw8PDw8PDw8PDw8PDw8PDw8KAfEB/wgC8AL/BwHw0QD/DgDxAB8HAPDB0QAQAP8FAf"
    "M/CAH/DQHwAW8JAPCgACHCXwgAIPAAMwAQ/wYAQDMAEP8HAPEBEAD/CwH/Dw8PDw8PDw8PDw8PDw8PDw8PAAADsA"
    "jfDw8PDw8PDw8PDwIAEQAfCgEQAR8JARIAQDEfBwAQwgD/CwDwMCAx/w8PCQFQAV8KAFAAUABfDwDwYB8NAEAfCg"
    "HQAB8PDw8PDw8PDw8FABAAFgD/AwAQYEBgFAD/BQJEAP8GAkMA/wcAFAD/DAAfCQEQABAgHwsBHwwAECIBHwkBEA"
    "EgAB8JABABHwgALDAEnw8PDw8PDw8PDw8PDw8PDw8A/w0A8c8MAPDPDQH/Dw8PDw8PDw8PDw8BABDPDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PCgAsQAT/Dw8PDw8PDw8PDw8PDw8PDw8PAR8MABBPDQAQPw0AHw4BHw4AHw0A8B"
    "8PDw8BAPBPDQDwTw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8KACxQBP8PDw8PDw8PDw8PDw8PDw8PDw8B/wwA8M"
    "8NAPDfDQD/DgH/DgD/DQAQ/w8PDwEAEM8NABDPDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwoAA/AJbw8PDw8PDw"
    "8PAQEQAh8IABAhECIfBgAQIBEAED8IARAAwPAAMM8LACAwID8PDwoCUAFfCQFQAFAAXw4A8GAfDQBAHwsA0AAfDw"
    "8PDw8PDw8PDw8GABAAFgD/AwAQYEBgFAD/BQJEAP8GAkMA8gD/AwAUAPIA/wgAHwkBEAAQIB8LAR8MABAiAR8JAR"
    "ABIAAfCQAQAR8IACxwBW8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PAQDwHw8B7wkAEOEA4R8IABLgMEAfCQDw0ABAHwsA8AAaD/////AEMAk/Dw8PDw8PDw8GAP8JABABEAH/BwEQAB"
    "AgTwgAECARABExHwYBEMIAzwsA8DAhPwkFXwkCUADwXwkCUAEgPw4A8GAfDw8PDw8PDw8PDw8PDwQAEAAWAP8DAB"
    "BgQGAUAP8FAkQA/wYCQwDyAP8DABQA8gD/CAAfCQEQABAgHwsBHwwAECIBHwkBEAEgAB8JABABHwgALLAGTw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBABAAv8KAfLg/woA8OHA/woAEAH/CgEQIB8KAPASIB"
    "8LAyAfCgASIB8LABIgHwsAEkAfCwAQQB8NAB8PBAAswAY/Dw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8FAf8KAPARAf8NAPDg/wkA8BEA8OD/CQAgEADw4P8JABBAMPHg/wkBEPLA/wsA8MD/DQD/Dw"
    "QP//////////////////////////////////////////////////////////////////////////AGIAnPDw8PDw"
    "8PDw8PDwAAEQAfCgQfCQEQARBAMR8GARDCAP8IARAA8DAgMf8PDwkBUAFfCgBQAFAAXwYB9gDwYB8NAEAfCgHQzw"
    "4A/w8PDwcAHw4AYB8NAEBgFwD/AwFBFQD/BABAACAUAP8GARQA8gD/AgAgEAERAPIA/wMAIwAfCQEQABAgHwsBHw"
    "wAECIBHwkBEAEgAB8JABABHwgABjAKbw8PDw8PDw8PBAAfCQEQAh8IABAgEAAQIEA/BwAQIBDAABAw/wgBEADwMC"
    "A/Dw8KAlABXwkBUABQAF8PAB8PAEAfCgDQwAAfCAHxAP8KAR8PCgAQAB8MAGBAYB8LAk8MAGFHAP8DABEAIBQA/w"
    "QAEAAQIBMA/wUEEgDyAP8DABABEQDyAP8IAB8JARAAECAfCwEfDAAQIgEfCQEQASAAHwkAEAEfCAAGQAmfDw8PDw"
    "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"
    "kBHwEBEADFAMABHwEBEwDwAPIBHwEBEQUxAR8DA1EDXwUBUADxAFAA8F8FAVAAUQBQAV8PAAEfBgETABFgHwoAEG"
    "FAYB8LAUIfCQAQIBABHw8PDQAgHwwAECAfCwMfCwAfDwEfDAEfDAEfDQAfDw8PDw8PDwgAB2AJfw8PDw8PDw8PDw"
    "8PDw8PDw8PAwEfDAARYB8KABBhQGAfCAIRTwsBEAEfCQAQLw0BHw0BEAAQIB8CAPUDFwDyAPIAEAEQAfYAFADyAP"
    "IA8gAQABAgTgDyAPIA8ADwABEAETEXABIA8gDyAPEA8BDCAM8LAPAwIT8JBV8JAlAA8F8JAlABID8OAPBgHw8PDw"
    "8PDw8PDw8PAAAv4ATvDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8AAf8PDw8BAR8NACAfDw8PDw8PDw8PDw8PDw8PDw"
    "EAoP8MAKAArw8PDw8PDw8PDw8PDw8BADEAL/AH7w8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBQEfCADw7w0A8O8NAf"
    "8PDw8PAQX/CQPwwf8GABD0ANH/BQDwEwExHwoC0MD/BgDwAbPh/woAbw0AYKBgAN8IAVDwIMAgAKD/AwDwEwAyAG"
    "AfBQESAkAfBgDgBR8JAh8PAwA/DQDRD///////8AfACS8PDw8PDw8PDwEBEAIfCAAQIRAiHwYAECARABA/CAEQAM"
    "DwADDPCwAgMCA/Dw8KBV8JAlEAXw4A8GAfDQBAHwsA0AAfDw8PDw8PDw8PDw8GABAAFgD/AwAQYEBgFAD/BQJEAP"
    "8GAkMA8gD/AwAUAPIA/wgAHwkBEAAQIB8LAR8MABAiAR8JARABIAAfCQAQAR8IADBABV8PDw8PDw8PDwEB/wsAEA"
    "HvCgEQAPDvCQAQIBAB/wkAESAfDAEfDwUAHw0Bbw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDwcAMFAHnw8PDw8PDwABEQEfCAARIx8JABEgET8HAfAAECAQAN8GAPHg8RBAMAH/BADw4PID3woCUGBfBgEVAP"
    "C/BQERAbPgYB8NAO8GAPMA0sD/BQAU8OH/BwIQAf8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBwAwYA"
    "h/Dw8PDw8PAAHxAf8IAPHg8ADw4P8IAvAA0MDg/wUBEgEwAf8FABAgEwDfBwERAjDw4P8JArGg4P8HAFEAEACx/w"
    "MBEQJRINDAkP8CABAgEwAxACDA/wMCEQIxTwgDEEEfBgLyAB8LAf8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDwoACAAJbw8PDw8PDw8PAQEQAh8IABAhECIfBgAQIBEAED8IARAAwPAAMM8LACAwID8PDwoCUAFfCQFQAFAAXw"
    "4A8GAfDQBAHwsA0AAfDw8PDw8PDw8PDw8GABAAFgD/AwAQYEBgFAD/BQJEAP8GAkMA8gD/AwAUAPIA/wgAHwkBEA"
    "AQIB8LAR8MABAiAR8JARABIAAfCQAQAR8IADCABh8PDw8PDw8PDw8PDw8PDw8PDw8PDwUAYB8MAGAAbw8PBgAfDg"
    "AfDw8LARYBHwsA3w8BAEAfAwAYAEAfAgDwGABAHwIA8BkAHw8PDw8DAPAfDw8PAAAfDgD/Dw8PDw8PDw8ACCAJDw"
    "8PDw8PDw8PDw8GAP8JABAAEQH/BwEQAh8JAREAETEfBgEQwgDPCwDwMCE/Dw8KAVAA8F8KAVABID8OAPBgHw8PCg"
    "D/DgD/Dw8PDw8IABAAFgD/AwAQYEBgFAD/BQJEAP8GAkMA8gD/AwAUAPIA/wgAHwkBEAAQIB8LAR8MABAiAR8JAR"
    "ABIAAfCQAQAR8IAAgwCX8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAwEQAh8IABAhECIfBgAQIB"
    "EAED8JABAAwPAAMM8A8QDxAPQAIDAgPADxAPEA8QD/DwMFXwkCUQBfBQD3APBgFgXyAvAAGABAFQAQIhEiASARAE"
    "UA0AAaARIBEgARTgEQARIBEgMQ/gARIRABEAEQLwQDHwYAMLAILw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8DAf8EBxAB4QA+AhQgECAQAPDvARAmEAEQAfAQANH5AxcA8AAfAR4FXw8HAR8FAEAfAwAfAAD4AxAAEP"
    "MA0QDA/wHi8KAB8QHwAP8HAGIB/wcBUGAA/wgAIBJgHwoDGgAIUAfvDw8PDw8PDw8CEAAQAB8HABAjEDEfBgESAB"
    "A/CAEQAMIAsP8KACAwID8KBV8JAlAA8F8JAlABIE8NAPBg/woA3wsA8QD/CwARAB8PDw8PDw8PDw8PDw8PDw8PDw"
    "8AHw0BHwkEHwkAEGEgHwoAYU8MAGFBAC8JABBgEAAgHwkACGAJDw8PDw8PDw8PDw8PDwgA/wkAEAEQAf8HARAAEC"
    "BPCAAQIBEAETEfBgEQwgDPCwDwMCE/CQVfCQJQAPBfAQDyAPICUAEgOgAQAPIA8gD4APBgFQESAPIA8gD/AAAQIB"
    "8LABAvDAAQLwwAECIALwoBQAAgHwkAYUBgHwoAEWAfDAEfDw8PDw8PDw8PDw8PDw8MAAhwCI8PDw8DAB8NABBgHw"
    "sAEGBAYB8JARFAYB8JARAAQCAfCwEfCwAQIBABHw8PCgAfBQD3AB8AABABEAH3ABQA+AEQABAgTwMA8wAQIBEAET"
    "EfBgEQwgDPCwDwMCE/CQVfCQJQAPBfCQJQASA/DgDwYB8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwEACIAJDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8CARACHwgAECEQIh8GABAgEQAQPwgBEADA8AAwzwsAIDAgPw8PCgVfCQJRAF8OAP"
    "BgHw0AQB0A8QDxAPYA0AAbAPEA8QDxAP8FAPEA8QDxAPEA/w8MAR8MABFgHwsAYUEvCgARQB8MARIALwgAECABEA"
    "AfCQAQAR8KADEABV8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAgH/CwAQAe8KARAA8O8JABAgEAH/CQARIB8MAR8PBQ"
    "AfDQFvDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwYAMRAFjw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8CAR8LAPABLw"
    "oB8AAQLwkA8ODwAR8JAPHg/wwB/w8EAKD/DACgAK8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBgAIsAiPDw8PDw"
    "8PDw8PDw8PDw8BABEBHwkBEQAgHwgAECAQARE/CAEQwPEAzwsA8DAgMf8PDwgCUADwXwkCUAEgPw4A8GAfCQDfDw"
    "8PDw8PDw8PCQEWAP8EARBgFAD/BgFAYBIA/wcBQGARAPIA/wUAQR8NABAgHwkDHw0AEgAfCQEQABAvCwAQAR8JAA"
    "jACH8PDw8PDw8PDw8PDw8PDw8PDw8BABIAHwkBEQEfCQERABBAMR8GARDCAPEfCQDwMCAx/w8PCQFQAPBfCgFQAV"
    "8MADEA8GAfCQDSAEAfCwDAAB8MAP8PDwAA/w0A/w0A/wcBQwD/BwBhQG8LABFBLwwBHwsAECASAB8JARAAECAAHw"
    "kAEAEfCQAI0AhfDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8DABIAHwkBEQEWAR8AECAQAR"
    "ExEwFgHwEQwAAQMMUBSgD3APAwIDHzAUAgABMA8gDyAP4BEQDyAPIA8gDyBVQAIB8CAlEAVAAQAB8HAPBgEwAfBA"
    "DfDwDQzw4APw8EADFQBR8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwoEHwYCEAQQAR"
    "8BABACFgIfAAAfDADwHw8PDw8OAP8OAD8PDw8PCgAxYAXPDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8KBP8GAvAE8AH/AQDwAvYC/wAA/wwAEP8PDwcAHw8AFAAfBwFAEwDfBwAwHwoC3wkF8gAJAAivDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8DARACHwgAECEQIh8GABAgEQAQPwgBEADA8AAwzwsAIDAgNQ"
    "EfDQFgHwECUADwVAFKAPYCUAFUAUAgABMA8gDyAPcA8GATAREA8gDyAPIA+ABAEgAgHwYA0AATABAAHw4AHw8PDw"
    "8PDwwACRAITw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwIBEAIfCAAQIRAiHwYAECARABA/CAEQAMDwADDPCwAgMC"
    "A/Dw8KBV8JAlEAXwIA8QD3APBgHQDxAPEA+ABAGgDxAPEA8QD2ANAAHw8PDw8PDw8IAR8MAR8NARABHwsAEAAiGA"
    "BgHwADGAAbADGQBj8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8CAfAC/wkG/wwA3w0APwkBEQDC3wcB8QMx/wgFvw"
    "wBbwoCUcAgoP8NAC8FAPATATFAHwUA8AMQAR8IAv8PDw8PDw8PDw8PDw8PCAAxoAbPDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8BAvAC/wcA8Ob/BgHyAd8OAD8IAREAwNAA3wcB8QMx/wgFvwwBbwoCUcAgoP8NAC8FAPESADJAHw"
    "UA8AMQIR8HAPLAAB8PDw8PDw8PDw8PDwYACUAJzw8PDw8PDw8PDw8PDw8PDw8EARACHwgAECEQIh8GABAgEQAQNw"
    "AQAB0BEADA8AAwxQAQYEBgHwAAIDAgNgJBHwkAEGFAACAdAlAA8FUBEAMcAlABVgAQIBEBEgDyAPgA8GAVAREAEC"
    "IA8gD5AEAWAxMA8gD3ANAAGAAQIADyAPIA/wQAHw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8HAAlQCb8PDw8PDw8PDw"
    "8PDw8KAP8JABABEAH/BwEQABAgTwgAECARABExHwYBEMIAzwsA8DAhNAAfAwVTABBgAB8BAlAA8FIAEGFAEAAfAl"
    "ABIDEAEGFAABAgFADyAPoA8GAQABBgARAAFADyAP8AEAAjAPIA8gDyAP0BEgDyAPIA8gD+AB8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8JAAlgCa8PDw8PDw8PDw8PDw8FAhAAEAAfBwAQIxAxHwYBEgAQPwgBEADCALD/CgAgMCA/Cg"
    "VfCQJQAPBSAh8DAlABIEERYBABFQDyAPoA8GAQYkABIQDyAPIA8gD0ANMAYkESAPIA8gDyAPEA8QDzABFgIBMA8g"
    "DyAPIA9AD0AhAAHw4AHw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwkACXAJvw8PDw8PDw8PDw8PDw8PBQASAB8JAR"
    "EBHwgAECAQARExHwYBEMAAEDDPCwDwMCAx8gAQAB8LABBgQGAAHwACUADwUwJAAR8CUAFSABBhQAAQIBQA8gD6AP"
    "BgEAQQABQA8gD3ANYBECMA8gDyAPIA9ADQxgESAPIA8gDyAPUA9wAfDwAfDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "gACYAJ7w8PDw8PDw8PDw8PDw8PDw8EABIAHwkBEQEXAR4AECAQARExEwARYB4BEMAAEDDEABBhQGAfAADwMCAx8g"
    "AQYkEfCQAQYEEAIB0CUADwVQEQAxwCUAFWABAgFgDyAPkA8GAUAREAIwDyAPYA3AAQAPIA8gD3ANDIABAhAPIA8g"
    "DyAPQA+QAfDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwgACZAJnw8PDw8PDw8PDw8PDw8PDw8PDwMCEAAQABcBHQAQIx"
    "AxFQARYBwBEgAQNgAQYUBgGwEQAMIAsPYBQAEeACAwIDYBEQAQIBwFVgMeAlAA8FcAECEBGwJQASBAFQERABAiAP"
    "IA+ADwYBYDEwDyAPYA2wAQIADyAPIA8wDxAPsBHwAA/AAfDw8PDw8PDw8PDw8PDw8PDw8PDw8HAAmgBr8PDw8PDw"
    "8PDw8PDw8PDw8PDw8DABAAEAAQAB8HARACEDEfBgESAEA/CAEQwgDB/wkA8DAhPwoEXwoBUADwXwoBUAEgAEAfDA"
    "DwYB8KAN8OAP8OAP8PDw8PDw8PDw8PDw8PDw8PDw8PDw8FAAmwBo8PDw8PDw8PDw8PBgAQABAAEAAfBwEQAhAxHw"
    "YBEQARMR8GARDCAMH/CQDwMCE/Dw8KAVAA8F8KAVABIABPDQDwbw8PCwD/DgD/Dw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8CAAnABo8PDw8PDw8PAgERAB8KABAhAR8GARExEAAQIB8HAMAB8MEfBgHwMCAw/w8BAf8GAFDwAl"
    "8IADEgAl8IAB8PAQDfDQD/DgD/Dw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8MAAnQBo8PDw8PDw8PDw"
    "8PBgAQABAAEAAfBwEQAhAxHwYBEQARMR8GARDCAMH/CQDwMCE/Dw8KAVAA8F8KAVABIABPDQDwbw8PCwD/DgD/Dw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8CAAngCS8PDw8PDw8PDwEAEgAfCQERAR8IABAgEAERMR8GARDAAB"
    "AwzwsA8DAgMf8PDwgCUADwXwkCUAFfDwDwYB8JAN8PANDPDw8PDw8PDw8PDw8HABAAFgD/AwAQYEBgFAD/BQJEAP"
    "8GAkMA8gD/AwAUAPIA/wgAHwkBEAAQIB8LAR8MABAiAR8JARABIAAfCQAQAR8IADJgCE8PDw8PDw8GAB8LABEBHw"
    "oAEQAxHwUB8gD/DgAwAD8MAtEfCQJQYFEfBAHwALIA/wcB8AOx4DBgHwMB8wDSAOAAHwQA8wDSASAfAwAR8QDxAC"
    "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"
    "AAEWDvABAhAOD1ABBjACAbABAmAGAWACAeAODxABBgcBAAEGIAIB8A8wESABIAGAAzEAgvDw8PDw8PDw8PDw8PDw"
    "EA8QAfCgDw4QEfDw8NACAfCAH/Dw8NAf8PDw8PDwH/Dw8PDw8PDw8PDw8PDw8PDw8PDwEA8OIAaQDg/wAAIBIAoP"
    "AA8aAvAPDmAKDyAKAhAOD7APDjABBjAPCjAOD8APDlAKDwAPCQoAAvAAD1APIB8AAZAACQCl8PDw8PDw8PDwEBEA"
    "IfCAAQUEAQUUAfBgAQIBEAHwkBEADA8QDPCwDwAP8OAD8PAP8OAT8OAPBgHwgAMBIAQB8IADAQMNAAHw8PDw8PDw"
    "8PDw8PBgAQABYA9gIZARDwIBQA9wIaAPYA+AIcAPMA8gD1AhoAFADyAPYCHgAcAhkBEAAQIB0BGwEcAUABGgAQIg"
    "EYAUAB+wEQASAAGABAAP0AEAEfCAAzMAQPDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PADNABT8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwEfDQ"
    "AgMB8MATAgHwsAMR8MABEA4P8KABEA4P8KAB8OAC8PDw8PDw8PDw8PDw8OADNQBZ8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8AAh8MABEwHwoA8AEgHwoA4QEfCgDhAR8KAPEAIB8KAPEAIB8KAP8OAO8PDw8PDw8PDw"
    "8PDw8OADNgBb8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8AAv8LAPDh0P8KAPHQ/wsA8NDwAR8JAf"
    "EAIB8JAfEAIB8JAfEBHw0BHw0BHw8PDw8PDw8PDw8PDwkAAOAJTw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8DARACHwgAEFBAEFFAHwYAECARAB8KABAAwPEAzwDxAPEA9ADwAP0A8QDxAPEA9gA/Dw8PAAA/DgDwYB"
    "YF+wAwEgBAFQAQIhErADAQMNAAGgESARIAEAD+ARABEgESARL+ABEhEAESARAB8CAeAxoAGgAzgAZfDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwIAHwYHEE8DAhYvAwEQKBMAEQH5Ax8KAR8PDwwBHwUAQB8IADAaAP"
    "0AEPYAwP8GAfEAwPAA/wcAEgH/CwD/Dw8PCAABAAm/Dw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwICEAAQAB"
    "8HABBRQBBAMEAfBgESAB8JARAAwgCw/woA8AD/DgA/DwD/APEA8QD5AEAZAPEA8QDxAPQAMBEA8GAfCAAwHwwA8D"
    "AQ/wsAEQAaBf8IABAiESkA/wEBEgESABAA8BD8ARABEgESARL+ABEhEAESARAB8CAeAxoAGgABEAk/Dw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDwIBEAIfCAAQUEAQUUAfBgAQIBEAHwkBEADA8QDPCwDwAP8OAD8PAP8OAT8OAPBgHwgAMB"
    "IAQB0A8QDxAPMAMBAw0AAbAPEA8QDxAP8FAPEA8QDxAPEA/w8MAR8MAx8LABHxLwoAEPAAHwwBEgAvCAAQIAEQAB"
    "8JABABHwoAASAKXw8PDw8PDw8PAQEQAh8IABBQQBBRQB8GABAgEQAfCQEQAMDxAM8LAPAA/w4APw8A/w4BPw4A8G"
    "AfCAAwEgBAHwgAMBAw0AAfDw8PDw8PDw8PDw8GABAAFgD2AhkBEPAgFAD3AhoA9gD4AhwA8wDyAPUCGgAUAPIA9g"
    "IeABwCGQEQABAgHQEbARwBQAEaABAiARgBQAH7ARABIAAYAEAA/QAQAR8IAAEwCT8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PAgEQAh8IABBQQBBRQB8GABAgEQAfCQEQAMDxAM8LAPAA/w4APw8A/w4BPw4A8GAfCAAwEgBAHQDxAPEA8w"
    "AwEDDQABsA8QDxAPEA/wUA8QDxAPEA8QD/DwwBHwwDHwsAEfEvCgAQ8AAfDAESAC8IABAgARAAHwkAEAEfCgABQA"
    "i/Dw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8FABIAHwkAEEAwABBAPwcAECAQAREBHwYBEMAAEADPCw"
    "DwAPAB/AD9ADoA8gD/APgA8gD/AQA1ABMA/wMA8GAQABAAEgD/ADAVAR8FADAQMADCABDwAB8HAPIB8BAvCwAQIA"
    "AfCwEfDw8NADPgBr8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8HAPIAHwgA8ADyABAAHw"
    "UB9gEfAwH/CgERAP8JABAgEAAQ/wkAIgAg/w0AIP8LAeEA/wgA8OHxAPAA/wYB9QD/Dw8GAAFgCn8PDw8PDw8PDw"
    "8PCQD/CQAQARAB/wcAEEAwQFBAPwcAECARABEBHwYBEMIAzwsA8AD/DgA/DwD/DwAAPwkAMBIA8GAQBB8BADAQNQ"
    "AiECABFADyAPQAMBA1AvEQABEA8gDyAPECGAAQ8RQA8gDyAPECGAARAh8MAh8PAgEfDAIfDAEfDAIQAE8KARAATw"
    "oCHwsCEABPCgEQAE8KAvAATwsA8ABPDw8HAAFwCi8PDw8PDw8PDw8PDw8EAhAAEAAfBwAQUUAQQDBAHwYBEgAfCQ"
    "EQAMIAsP8KAPAA9AEfBwA0ARAAHwYA8wHwECAAFgDyAPoAQBAAEAARABIA8gDyAPUAMBEA8GAQABAiABIA8gDyAP"
    "UAMBYDFwDyAPQA8DAQ9gETARoBHgMaBRkEGggUBB8AARLzAvAfDAD/Dw8PDw8PDw8PDw8PDw8PDw8PCwABgAi/Dw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8FABIAHwkAEEAwABBAPwcAECAQAREBHwYBEMAAEADPCwDwAP"
    "AB/AD9ADoA8gD/APgA8gD/AQA1ABMA/wMA8GAQABAAEgD/ADAVAR8FADAQMADCABDwAB8HAPIB8BAvCwAQIAAfCw"
    "EfDw8NAAGQCl8PDw8PDw8PDwEBEAIfCAAQUEAQUUAfBgAQIBEAHwkBEADA8QDPCwDwAP8OAD8PDw8AAD8OAPBgHw"
    "gAMBIAQB8IADAQMNAAHw8PDw8PDw8PDw8PBgAQABYA9gIZARDwIBQA9wIaAPYA+AIcAPMA8gD1AhoAFADyAPYCHg"
    "AcAhkBEAAQIB0BGwEcAUABGgAQIgEYAUAB+wEQASAAGABAAP0AEAEfCAA0MAavDw8PDw8PDw8BAPEA/woA8MEAzw"
    "kB8TBCMEAfCQAfDw8KAf8PBgEfDADRHw0A4GAfBAD3AEAfBAAQ8wAxAB8GAB8PDw8PDw8PDQEfDAIfDAARAOD/Cg"
    "AfDgAfDw8PDw8PDw8PDw8PDw8OADRAB18PDw8PDw8PDwIA8QD/CwDAAPDPDQDPCQHyAPEBHw8PBgH/DAH/DQH/DQ"
    "HzAN8HABMA3wkAEwDSAU8KACBAAR8LAB8PDw4AQBcBHwMAQBcAMCgA8BgAQBcALw8PDwEA4P8PDwoALw8NAB8OAP"
    "8PDw8PDw8PDwA0UAdfDw8PDw8PDw8CABEAHwsAQAAQTw0ATwkBEgARAf8PDwYBHwwBHw0BHw0BEwA/BwDzAD8JAP"
    "MAMgHPCgDgwAH/CwD/Dw8OAMD3Af8DAMD3ANDoABD4AMD3AO8PDw8BACAfDw8KAO8PDQD/DgAfDw8PDw8PDw8ANG"
    "AHLw8PDw8PDw8PAAERAB8JABBQQQBPCQER0MLQwP8MAf8PDwYBHw8DAWAB/wkAEFBBPwkAMBIAIKD/DADAsP8GAP"
    "EBwAH/BwARAf8PDw8PDw8PCAH/DAL/DADxACAfCgD/DgD/Dw8PDw8PDw8PDw8PDw8OADRwBz8PDw8PDw8AAhACHw"
    "cAEkASQB8HAtAC3wsAEQH/BgH0AR8GARMAMAEfCwDfDgCgkDBAHwgAMBDhAC8FAfYAoP8GAfECzwgAEADA4fBQbw"
    "kAEgEfDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwUANIAHPw8PDw8PDwAC8AL/BwDywPLA/wcCMAI/Cw"
    "DxAR8GARQB/wYB8wDQAf8LAD8OAGBw0MD/CADQ8CEA7wUBFgBgHwYBEQJPCADwAEAhELCvCQDyAf8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBQACAAlvDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAw"
    "IQABAAHwcAEFFAEEAwQB8GARIAHwkBEADCALD8APIA8gD0APAA/gDyAPIA9gA6APIA8gDyAPcA/w8AAEATAB8DAD"
    "ARAPBgEQAQABAvAgAwFgAQ8AAfAQDwMBD1APIBHwAxAPUAIAAQAR8JABAAHwwAAhAIbw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDwgBHwkA0AEQUEAfBwDwQDBAEEAwQB8GAPAQwgDPCADwEADwAPAB/wsAPw8FAR"
    "8NACEfCADwYBAB8B8EABAyAEAQABDxHwMAEDAA0MMBHwQB8QDyABAgAREvAAH2ABADHwgANLAEDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwA0wAavDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwsA8AARAPEQ/wIAEAHw0AAwEPDRMND/AAAQMAHRADAA0wDQ/wIA0QAwEA"
    "Dw3w8PDw8PDw8PDw0B/w0A4f8OAP8PDwwAHw8PDw8OAAJAB9wAEgAfCQAQQDAAEEA/BwAQIBABEQEfBgEQwAAQAM"
    "8LAPAA8AH/CwA/Dw8PAAA/DwDwYB8HADAfDQAwEDAAzw4A/w8PDw8PDw8PDw8PDw8PDw8PDwUAHw4AHw8PDQEfDQ"
    "AQLwwAECAfDAAQLw0BHw0BEP8NAP8NABAgAR8CADTgB98PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8IAR8PACDwABD/BwEQACDwABMBHwEBEQAQ8AER8AEfAQAQIQAQ8AEQ8NAAMB8BABAiAPABEA"
    "DwAB8CARIA0AAwHwYBEQDg8AAfBwERAf8CD//////////wAqALTw8PDw8PDw8PDw8PDw8PDw8PDw8PCAD/CQAQAR"
    "AB9gAfABBAMEBQQDYAECAdABAgEQARARMAECABHQEQwgDHAf8BAPAA9gEQ8AAgHwEANgEQABAhEQD+APcBEAASAP"
    "IA/AA0ABAlAPIA8gDzADASAPBgEwEfAQAwEDkAHwEAMBA/Dw4CHwwCFgIfAgIWAx8BAhcDHwACEABGAx8CEABHAx"
    "4C8ABGAEAAEf8A8ABIAEAB/w8GAAKwC48PDw8PDw8PDw8PDwQAEAAfCwEQ8R8LAf8LARDwACAfCQUfCQAQIBABHw"
    "oAHw0BEQAgHwkBEAAQIB8KABAgHwwAECIA+wEQAhwA8gD2ABBQQBBRQBcAEgDyAPUAECARAB8JARAAwPEAzwsA8A"
    "D8AR8APAEfAAD7AR8AAToBHwEA8GAYARAARgATADASAEAXAhAARQISADAQMNAAGAIQAEYCHwACEABIBhoC8ABLAR"
    "L6APABTgD/DwMANVAEDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDwA1YAQPDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PAALgC08PDw8PDw8PDw8PDw8PDw8PDw8PDwgA/wkAEAEQAfYAHwAQQDBAUEA2ABAgHQAQIB"
    "EAEQETABAgAR0BEMIAxwH/AQDwAPYBEPAAIB8BADYBEAAQIREA/gD3ARAAEgDyAPwANAAQJQDyAPIA8wAwEgDwYB"
    "MBHwEAMBA5AB8BADAQPw8OAh8MAhYCHwICFgMfAQIXAx8AAhAARgMfAhAARwMeAvAARgBAABH/APAASABAAf8PBg"
    "AC8AovDw8PDw8PBQAfCQERABBAHwcAEFBAMABAMEAfBgEQAMAAEADPBwERAPAC/wwAPw8PDw8PAADwYB8IADAfDQ"
    "AwHw0AMB8PDw8PDw8PDw8PDwoAEAAWAPYCGQEQ8CAUAPcCGgD2APgCHADzAPIA9QIaABQA8gD2Ah4AHAIZARAAEC"
    "AdARsBHAFAARoAECIBGAFAAfsBEAEgABgAQAD9ABABHwgANZAGXw8PDw8PDwACEAAQAB8HABJAEEAAQB8HAtAC3w"
    "8PBwH0AR8GARUBHw8PDQA/Dw8PDwgA8wDPCQAQAMDgAVBvCQASAW8MAh8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDwUANaAEDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDwA1sAZfDw8PDw8PAALwAPAA/wcA8sDwwADA/wcCMAI/Dw8HARQB/wYB9QH/Dw8NAN8PDw8PCAATAE"
    "8JAPAAQCABsK8JAPIBrwwC/w8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBQADMApfDw8PDw8PDw8PDwEAEg"
    "AfCQAQQDAAEEA/BwAQIBABEQEfBgEQwAAQAM8LAPAA8AH/CwA/Dw8PAAA/DQAQAPBgHwcAMAL/CgAwAf8MABH/DA"
    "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"
    "FPABAgEQARARMBTwABEMIAxAJPAwDwAPQCTwYAMwJPCADyAk8KADABQAEfAwAwEgDwYQAR/wMAMBAzAhH/AwAwED"
    "IDHwoDHwkDHwsCHw8PDw8PCQEfDAMfCwAQ8AAgEwD/BQARARIA/wgA+gEfARIBFgEfARAEFQIfAAESABUCHwEAEQ"
    "EWAf8BAhAgEAAUAf8CABABHwcAOZAE7w8PDw8PDw8PDw8PDw8PDw8PDw8PAgGvDADwsM8PDw8PDw8PDw8PDw8PDw"
    "8LAR8MAx8LABEAIB8PDwoA/w8PDwIALw8PDw8PDw8PDw8KADmgBy8PDw8PDw8PDw8PCgHPDQHPDALPCwLPCwChwC"
    "AfBQFiAs8GABBQQADAIcABTwgBwSDhTwcAwOAgAOJPCAAgAOFPCQAhAe8MAOAA/w8PDw8PBgH/DAP/CwDxAOD/Dw"
    "8KAB8PDw8CAO8PDw8PDw8PDw8PCgA5sATvDw8PDw8PDw8PDw8PDw8PDw8PDw8CAa8MAPCwzw8PDw8PDw8PDw8PDw"
    "8PDwsBHwwDHwsAEQAgHw8PCgD/Dw8PAgAvDw8PDw8PDw8PDwoABzAKjw8PDw8PDw8PDw8DARACHwgAEFBAEFFAHw"
    "YAECARAB8JARAAwPEAzwsA8AD/DgA/DwD/DgE/DgDwYB8IADASAEAfCAAwEDDQAB8EAP8OAPIA/w8LAB8NAh8AGg"
    "EQ8R4BGgH/AAEcAB8BGgEfAAEaABYBGAEZAREBIgEWAEABHAESAhYAQAEaABAgEwIWAEABGwEQABAgAfcAQAH8AB"
    "ABEAHwAEcB/w8JAAdAC98PDw8PDw8PDw8PDw8IAB8LADAAEEA/CAAQQDBAUEAwQB8FABAgEMAAEADPCAEQAPAA8A"
    "H/CwA/DwD/Dw8PAADwYB8HADATAEAfAQD0ADAQMADAABMCFwDyAPIA9AD0ABEhFgDyAPIA/AH/DAHxHwkBEQAuAB"
    "oBEAAQLgEbARQBGAEZABAgEAATARgBHgASARgBGgEQARIBFgBAARsAESASARYAQAEcAhIBFgBAAR8CAfYAQAH/Ag"
    "H4Af8PCQAHUAo/Dw8PDw8PDw8PDw8JABkAHwIAEEE1ATBAHwEAEEAw8DMAMPAwQB8BARMA8ADyAR8BAREAMwAxAR"
    "8PDw8PDw8EATMBMQEfAwEwARABMAMfAwExATABEfAgHwsA8AIfCQAQIBABHw8PDQAgHwwAECAfCwMfCwAfAwETAR"
    "MBHwEBEwESAR8CARMBEQEfAwETAREAHwQBEwEfBwHzAf8HAfMB/w8LAAdgC58PDw8PDw8PDw8PDw8PDw8PDwMBHw"
    "wBECAfCgERAR8IAhAA/wsBEAEfCQAQLw0BHw0BEAAQIB8CAPUDFwDyAPIAEAEQAfYAFADyAPIA8gBAMEBQQD0A8g"
    "DyAPAA8AARABEBFwASAPIA8gDxAPAQwgDPCwDwAP0BFgEVAD0BFgEWAPwBFgEYADoBFgETADASAPBgGAEWAhIAMB"
    "A8AhYCEgAwEDwCFwEQAE8AAvcB8ABPAQDwAEYB/w8LADoABN8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwAB/w8PDw"
    "EBHw0AIB8PDw8PDw8PDw8PDw8PDw8PAQGvDADwsM8PDw8PDw8PDw8PDw8PAQAxADoQB48PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDwUBHwgA8O8NAPDvDQH/Dw8PDwEF/wkFwP8GABD1Mf8FAPAVAR8NAf8GAPMA0QH/CgBPDQAQ8BHfCQ"
    "DQ4NDBAKD/AwDgFwBgHwUBEgJAHwYAoABAIEIfCQIfDwMAPw0A0Q////////AHwApfDw8PDw8PDw8BARACHwgAEF"
    "BAEFFAHwYAECARAB8JARAAwPEAzwsA8AD/DgA/Dw8PAAA/DgDwYB8IADASAEAfCAAwEDDQAB8PDw8PDw8PDw8PDw"
    "YAEAAWAPYCGQEQ8CAUAPcCGgD2APgCHADzAPIA9QIaABQA8gD2Ah4AHAIZARAAECAdARsBHAFAARoAECIBGAFAAf"
    "sBEAEgABgAQAD9ABABHwgAOmAFfw8PDw8PDw8PAQH/CwAQAb8KARAA8O8JABAgEAH/CQARIB8MAR8PBABQbw0AYE"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8HADpwB/8PDw8PDw8AAREBHwgAEVERTwkAES"
    "AS3wYB8AAQIB8IAPHg8hEB/wQA8ODzAD8OAFA/BwETAFCw3wYBEwAw4QBgHwgAEDIA7wYA8QDgIALA/wUAEfDA4M"
    "Dh/wcCEAH/Dw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwcAOoAIjw8PDw8PDwAB8QH/CADxsPAAwLD/CA"
    "LxMPDg/wUAEEUx/wUAECAfDAETANDw4P8KADCwoPDg/wkAUBAA0f8DARMAUtDAkP8CABAgEgDyACDA/wMCEAAQIQ"
    "FPCAAQIkEfBgLwEDAAHwsB/w8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PCgA6kAmfDw8PDw8PDw8BARDwAR"
    "8HAPABQMAAQFAfBQDwwtDB0R8FAfIA8QEfBQDw4PMAECAfBQHyANAAMBAgHwQB8gCwoPABHwMA8ODyALDwAPBAHw"
    "MA8ODzANEA4GAfAwHxAPAA4gBAHwUA8ADwAOAAEAAfBQEQAODBAB8KAR8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDwoAOqAGDw8PDw8PDw8PDw8PDw8PDw8PDw8PBQFvDAAQUE8PDwYAHw4AHw8PCwEWAR8LAN8PAQBAHwMAGA"
    "BAHwIA8BgAQB8CAPAZAB8PDw8PAwDwHw8PDwAAHw4A/w8PDw8PDw8PADqwCY8PDw8PDw8PDwEB8AL/CADxsPKw/w"
    "YA8OHwAOL/BgHxMEDxPw8BHwUB8wDQAf8FAfMAsK8HAfMA4dEfCgAgMNC/BADzANDwLwcA8wDQ8AAxQHAfBADyEC"
    "FBUB8AAfMB8AAQQh8IADHPDwDA/wMA+ADA/wIAEPgAwP8CABD5AP8PDw8PAwAQ/w8PDwAA/w4AHw8PDw8PDw8PAA"
    "AACZ8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAwEQAh8IABFQElAfBgASIBIgHQkSIBIgGgIZIB"
    "UgGQAbIBQgUSAXABwgFyAXABwgFCEQUBYAHCEUIlBwFQYSIxAgEiBQM1AVABAyITIRMiAwESBQMFAhFgASITIhMi"
    "EwJRgAESEyITIhMSIcABEyITIgNB8LHgA60Af/Dw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwMB/w"
    "QHEAG/AQIUIBAgEADw7wEQJhABEAHwEQH5AxcA8AAfAR8PDwwBHwUAQB8DABMAMBoA+AMQABD2AMD/AeLw4AHxAM"
    "DwAP8HABIB/wkAEAD/CAAiECAfCgMaAAhQCr8PDw8PDw8PDwIQABAAHwcAEFFAEEAwQB8GARIAHwkBEADCALDxAk"
    "8FAPAA8gNPBwAyAU8KAPEAQAIfCQBAABL/BAAwEQDwYPAR/wUAMBMBHwYA8DAQ8QEfBwARACIfCQMfCwIfDw8PDw"
    "8PDw8PDw8PBAIfBwATAh8GARMBHwMEEQBAAh8CAREgEgBAAR8DABUAQAIfAwAgAPEAIABAAh8DAhAAIBAAQAH/BA"
    "AIYApPDw8PDw8PDw8PDw8PCAD/CQAQARAB/wcAEEAwQFBAPwcAECARABEBHwYBEMIAzwsA8AD/DgA/DwD/AgDyAP"
    "gAOgAQAPIA8gDzADASAPBgFQESAPIA8gDzADAQOQAQIB8AMBA4ABAvDAAQLwwAECIAIwIVAhoB8AAgEwIVAxgAEf"
    "AgFQIVAxcBECAXAhYCFwEZAhYB/wMC/w8PDw8PDw8PDw8PDwAIcAqPDw8PAwAfDQIfCwEQ8R8JARHwIB8JAREAIB"
    "8LAR8LABAgEAEfDw8KABACTwEA9wAQAE4AEAEQAfcAEAIQAPgAEEAwQFBAOgLwEwDzABAgEQARARoA8hcBEMIAzQ"
    "MZAPAA/wABGwA/DwD/DwAAPwkAMBIA8GAfBwAwED8JABEAMBA/CAIfDQEfDQIfDQEfDQIfDAIfCwBAAR8LAEACHw"
    "sAQAH/CwBAAfcACIAJPw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8CARACHwgAEFBAEFFAHwYAECARAB8JARAAwPEAzw"
    "sA8AD/DgA/Dw8PAAA/DgDwYB8IADASAEAdAPEA8QDzADAQMNAAGwDxAPEA8QD/BQDxAPEA8QDxAP8PDAEfDAMfCw"
    "AR8S8KABDwAB8MARIALwgAECABEAAfCQAQAR8KADsgBX8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PAgH/CwAQAb8KAR"
    "AA8O8JABAgEAH/CQARIB8MAR8PBABQbw0AYE8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PBgA7MAV/Dw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDwIBHwsA8AFfCgHwABAvCQDw4PABHwkA8eD/DAH/DwQBrwwA8LDPDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDwYACLAJPw8PDw8PDw8PDw8PDw8PAQARAR8JABBAMABQQD8HABAgEAEfCgEQwPEAzwsA8ADwAf"
    "8LAD8PAP8PAAA/DgDwYB8HADAfDQAwED8PDw8PDw8PCQEWAP8EARAgFAD5ARwBEgD6ARsA8REA8gD3ARsA8R4CGw"
    "AQIB0CGAMfAhoAEgAaAUAB+QEQABArAUAA+wAQAR8JAAjACS8PDw8PDw8PDw8PDw8PDw8PDw8BABIAHwkAEEAwAB"
    "BAPwgBEQEQAR8GARDCAMEfCQDwAPAB/wsAPw8A/w8APwwAMQDwYB8IABMAQB8IABEwwAAfDAD/Dw8AAP8NAP8NAP"
    "oBGwDzAPsCGAAh8B8CGAAR8S8BGgEfAAIXABAgEgAdAvgBEAAQIAAaAEEA+gAQAR8JAAjQCL8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwMAEgAfCQAQQDAAEEA1AR8AECAQAREBEwAhHwEQwAAQAMUB+gD3AP"
    "AA8AHzAfAgABMA8gDyAPUANwERAPIA8gDyAP0AIB8HADQAEAAfBwDwYBMAHwIAMB8NADAQMADPDgA/DwQAO3AFHw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PCgQfBgIQBBABHwEAEAIWAh8AAB8MAPAfDw"
    "8PDw4A/w4APw8PDw8KADuABc8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDw8PDwoE/wYC8A"
    "TwAf8BAPAC9gL/AAD/DAAQ/w8PBwAfDwAUAB8HAUATAN8HADAfCgLfCQXyAAkACM8PDw8PDw8PDw8PDw8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDwMBEAIfCAAQUEAQUUAfBgAQIBEAHwkBEADA8QDPCwDwAPYBHwUANgAhHwUA9QH6APoBNA"
    "HwIAATAPIA8gD3APBgEwERAPIA8gDyAPMAMBIAQBIAIB8DADAQMNAAEwAQAB8OAB8PDw8PDw8MAAkQCH8PDw8PDw"
    "8PDw8PDw8PDw8PDw8PDw8PDw8CARACHwgAEFBAEFFAHwYAECARAB8JARAAwPEAzwsA8AD/DgA/Dw8PAAA/AgDxAP"
    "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"
    "ABHwgA=="
;

inline int Base64Value(char ch) {
    if (ch >= 'A' && ch <= 'Z') return ch - 'A';
    if (ch >= 'a' && ch <= 'z') return ch - 'a' + 26;
    if (ch >= '0' && ch <= '9') return ch - '0' + 52;
    return ch == '+' ? 62 : ch == '/' ? 63 : -1;
}

constexpr int kAllFrames = kSpeciesCount * kFrameCount;
constexpr int kFramePixels = cat::kSpriteSize * cat::kSpriteSize;

// Every frame as plain run-length bytes (index in the low nibble, run - 1
// in the high one), unpacked once.
struct FrameBytes {
    uint8_t bytes[kFrameByteCount] = {};
    uint32_t start[kAllFrames] = {};
    uint16_t size[kAllFrames] = {};
    int used = 0;

    // Run-length bytes to palette indices. False if they don't fit.
    static bool Expand(const uint8_t* data, int count, uint8_t* out) {
        int n = 0;
        for (int i = 0; i < count; i++) {
            int run = (data[i] >> 4) + 1;
            if (n + run > kFramePixels) {
                return false;
            }
            for (int j = 0; j < run; j++) {
                out[n++] = data[i] & 0x0F;
            }
        }
        return n == kFramePixels;
    }

    // Palette indices to run-length bytes, appended to `bytes`.
    bool Append(const uint8_t* pixels, int frame) {
        start[frame] = (uint32_t)used;
        for (int i = 0; i < kFramePixels;) {
            int run = 1;
            while (i + run < kFramePixels && run < 16 && pixels[i + run] == pixels[i]) {
                run++;
            }
            if (used >= kFrameByteCount) {
                return false;
            }
            bytes[used++] = (uint8_t)(((run - 1) << 4) | pixels[i]);
            i += run;
        }
        size[frame] = (uint16_t)(used - start[frame]);
        return true;
    }

    FrameBytes() {
        std::vector<uint8_t> packed;
        packed.reserve(kPackedByteCount);
        int bits = 0;
        uint32_t acc = 0;
        for (const char* p = kFrameText; *p; p++) {
            int v = Base64Value(*p);
            if (v < 0) {
                continue;
            }
            acc = (acc << 6) | (uint32_t)v;
            bits += 6;
            if (bits >= 8) {
                bits -= 8;
                packed.push_back((uint8_t)(acc >> bits));
            }
        }
        uint8_t pixels[kFramePixels];
        uint8_t base[kFramePixels];
        size_t at = 0;
        for (int f = 0; f < kAllFrames; f++) {
            if (at + 2 > packed.size()) {
                return;  // leaves the rest empty, they fail to decode
            }
            int code = (packed[at] << 8) | packed[at + 1];
            at += 2;
            if (code == 0xFFFF) {
                start[f] = start[f % kFrameCount];
                size[f] = size[f % kFrameCount];
                continue;
            }
            if (at + 2 > packed.size()) {
                return;
            }
            int count = (packed[at] << 8) | packed[at + 1];
            at += 2;
            if (at + count > packed.size() || !Expand(packed.data() + at, count, pixels)) {
                return;
            }
            at += count;
            if (code > 0) {
                int ref = code - 1;
                if (ref >= f || !Expand(bytes + start[ref], size[ref], base)) {
                    return;
                }
                for (int i = 0; i < kFramePixels; i++) {
                    pixels[i] = (uint8_t)((pixels[i] + base[i]) & 0x0F);
                }
            }
            if (!Append(pixels, f)) {
                return;
            }
        }
    }
};

// The run-length bytes of one frame, unpacked on first use.
inline const uint8_t* Frame(int species, int frame, size_t* size) {
    static const FrameBytes data;
    if (species < 0 || species >= kSpeciesCount) {
        species = 0;
    }
    int i = species * kFrameCount + frame;
    *size = data.size[i];
    return data.bytes + data.start[i];
}

enum Anim {
    kWalk,
    kSit,
    kSitTail,
    kSleep,
    kWake,
    kLoaf,
    kCrouch,
    kPounce,
    kHappy,
    kMeow,
    kRoll,
    kBelly,
    kDangle,
    kHeart,
    kAlert,
    kStretch,
    kYawn,
    kGroom,
    kScratch,
    kKnead,
    kZzz,
    kBat,
    kButterfly,
    kYarn,
    kGift,
    kCatnip,
    kSparkle,
    kBox,
    kBoxFront,
    kBed,
    kBedFront,
    kCushion,
    kPost,
    kTree,
    kGrass,
    kTank,
    kDance,
    kNote,
    kFish,
    kHatWitch,
    kHatSanta,
    kHatParty,
    kScratchUp,
    kRise,
    kTurn,
    kEat,
    kBowl,
    kBlink,
    kSitIdle,
    kSleepIdle,
    kJump,
    kLoafIdle,
    kSettle,
    kSleepSide,
    kSprawl,
    kDoze,
    kRun,
    kBinky,
    kBatHigh,
    kBoop,
    kAnimCount,
};

// Top of the head in each frame (sprite pixels), for effects and hats.
constexpr cat::Anchor kAnchors[kSpeciesCount][kFrameCount] = {
    {  // cat
        {25, 9, true}, {25, 10, true}, {25, 10, true}, {25, 10, true}, {25, 9, true},  // walk
        {25, 10, true}, {25, 10, true}, {25, 10, true},
        {21, 7, true},  // sit
        {21, 7, true}, {21, 7, true}, {21, 7, true}, {21, 7, true},  // sit_tail
        {23, 20, true}, {23, 20, true},  // sleep
        {23, 16, true}, {22, 14, true}, {21, 7, true},  // wake
        {22, 14, true},  // loaf
        {26, 19, true}, {26, 19, true},  // crouch
        {24, 8, true}, {25, 8, true}, {26, 19, true},  // pounce
        {21, 7, true}, {22, 7, true}, {22, 7, true}, {22, 7, true},  // happy
        {21, 6, true}, {21, 6, true}, {21, 6, true},  // meow
        {24, 20, true}, {25, 21, false},  // roll
        {25, 21, false}, {25, 21, false},  // belly
        {16, 3, true}, {16, 3, true},  // dangle
        {16, 8, false}, {16, 8, false},  // heart
        {16, 8, false}, {16, 8, false},  // alert
        {24, 14, true}, {25, 19, true}, {25, 19, true}, {25, 19, true}, {24, 14, true},  // stretch
        {21, 6, true}, {21, 6, true}, {21, 6, true}, {21, 6, true},  // yawn
        {22, 8, true}, {22, 8, true}, {22, 8, true}, {22, 9, true}, {22, 11, true},  // groom
        {22, 12, true}, {14, 13, true}, {14, 14, true},
        {22, 8, true}, {22, 8, true}, {22, 8, true}, {22, 8, true},  // scratch
        {21, 7, true}, {21, 7, true},  // knead
        {16, 8, false}, {16, 8, false},  // zzz
        {22, 8, true}, {22, 8, true}, {22, 8, true},  // bat
        {16, 8, false}, {16, 8, false},  // butterfly
        {16, 8, false}, {16, 8, false},  // yarn
        {16, 8, false},  // gift
        {16, 8, false},  // catnip
        {16, 8, false}, {16, 8, false},  // sparkle
        {16, 8, false},  // box
        {16, 8, false},  // box_front
        {16, 8, false},  // bed
        {16, 8, false},  // bed_front
        {16, 8, false},  // cushion
        {16, 8, false},  // post
        {16, 8, false}, {16, 8, false}, {16, 8, false}, {16, 8, false},  // tree
        {16, 8, false}, {16, 8, false}, {16, 8, false}, {16, 8, false},  // grass
        {16, 8, false}, {16, 8, false}, {16, 8, false}, {16, 8, false}, {16, 8, false},  // tank
        {16, 8, false},
        {20, 8, true}, {20, 7, true}, {21, 6, true}, {22, 7, true}, {22, 8, true},  // dance
        {22, 7, true}, {21, 6, true}, {20, 7, true},
        {16, 8, false},  // note
        {16, 8, false},  // fish
        {16, 8, false},  // hat_witch
        {16, 8, false},  // hat_santa
        {16, 8, false},  // hat_party
        {18, 6, true}, {18, 6, true}, {18, 6, true}, {18, 6, true},  // scratch_up
        {23, 8, true}, {24, 9, true},  // rise
        {16, 8, true},  // turn
        {24, 20, true}, {24, 20, true}, {24, 20, true},  // eat
        {16, 8, false}, {16, 8, false}, {16, 8, false},  // bowl
        {21, 7, true},  // blink
        {21, 7, true}, {21, 6, true}, {20, 7, true}, {21, 7, true}, {21, 7, true},  // sit_idle
        {22, 9, true},
        {23, 20, true}, {23, 20, true},  // sleep_idle
        {20, 6, true}, {24, 10, true}, {24, 14, true},  // jump
        {22, 14, true}, {22, 14, true}, {22, 14, true},  // loaf_idle
        {21, 10, true}, {22, 12, true},  // settle
        {24, 22, true}, {24, 22, true}, {24, 22, true},  // sleep_side
        {23, 19, true},  // sprawl
        {22, 15, true}, {22, 16, true}, {22, 17, true},  // doze
        {24, 11, true}, {26, 10, true}, {26, 8, true}, {26, 10, true}, {24, 11, true},  // run
        {24, 12, true},
        {24, 12, true}, {27, 8, true}, {27, 7, true}, {27, 8, true},  // binky
        {22, 7, true}, {22, 6, true}, {22, 7, true},  // bat_high
        {23, 8, true}, {24, 8, true},  // boop
    },
    {  // dog
        {25, 10, true}, {25, 11, true}, {25, 11, true}, {25, 11, true}, {25, 10, true},  // walk
        {25, 11, true}, {25, 11, true}, {25, 11, true},
        {21, 8, true},  // sit
        {21, 8, true}, {21, 8, true}, {21, 8, true}, {21, 8, true},  // sit_tail
        {23, 21, true}, {23, 20, true},  // sleep
        {23, 18, true}, {22, 15, true}, {21, 8, true},  // wake
        {22, 15, true},  // loaf
        {26, 20, true}, {26, 20, true},  // crouch
        {24, 10, true}, {25, 10, true}, {26, 20, true},  // pounce
        {21, 8, true}, {22, 8, true}, {22, 8, true}, {22, 8, true},  // happy
        {21, 8, true}, {21, 6, true}, {21, 8, true},  // meow
        {24, 22, true}, {25, 21, false},  // roll
        {25, 21, false}, {25, 21, false},  // belly
        {16, 4, true}, {16, 4, true},  // dangle
        {16, 8, false}, {16, 8, false},  // heart
        {16, 8, false}, {16, 8, false},  // alert
        {24, 14, true}, {25, 20, true}, {25, 20, true}, {25, 20, true}, {24, 14, true},  // stretch
        {21, 7, true}, {21, 7, true}, {21, 7, true}, {21, 7, true},  // yawn
        {22, 9, true}, {22, 9, true}, {22, 9, true}, {22, 10, true}, {22, 12, true},  // groom
        {22, 13, true}, {14, 13, true}, {14, 14, true},
        {22, 9, true}, {22, 9, true}, {22, 9, true}, {22, 9, true},  // scratch
        {21, 8, true}, {21, 8, true},  // knead
        {16, 8, false}, {16, 8, false},  // zzz
        {22, 8, true}, {22, 8, true}, {22, 8, true},  // bat
        {16, 8, false}, {16, 8, false},  // butterfly
        {16, 8, false}, {16, 8, false},  // yarn
        {16, 8, false},  // gift
        {16, 8, false},  // catnip
        {16, 8, false}, {16, 8, false},  // sparkle
        {16, 8, false},  // box
        {16, 8, false},  // box_front
        {16, 8, false},  // bed
        {16, 8, false},  // bed_front
        {16, 8, false},  // cushion
        {16, 8, false},  // post
        {16, 8, false}, {16, 8, false}, {16, 8, false}, {16, 8, false},  // tree
        {16, 8, false}, {16, 8, false}, {16, 8, false}, {16, 8, false},  // grass
        {16, 8, false}, {16, 8, false}, {16, 8, false}, {16, 8, false}, {16, 8, false},  // tank
        {16, 8, false},
        {20, 9, true}, {20, 8, true}, {21, 7, true}, {22, 8, true}, {22, 9, true},  // dance
        {22, 8, true}, {21, 7, true}, {20, 8, true},
        {16, 8, false},  // note
        {16, 8, false},  // fish
        {16, 8, false},  // hat_witch
        {16, 8, false},  // hat_santa
        {16, 8, false},  // hat_party
        {18, 8, true}, {18, 8, true}, {18, 8, true}, {18, 8, true},  // scratch_up
        {23, 9, true}, {24, 10, true},  // rise
        {16, 8, true},  // turn
        {24, 20, true}, {24, 20, true}, {24, 22, true},  // eat
        {16, 8, false}, {16, 8, false}, {16, 8, false},  // bowl
        {21, 8, true},  // blink
        {21, 8, true}, {21, 7, true}, {20, 8, true}, {21, 8, true}, {21, 8, true},  // sit_idle
        {22, 10, true},
        {23, 21, true}, {23, 20, true},  // sleep_idle
        {20, 8, true}, {24, 10, true}, {24, 14, true},  // jump
        {22, 15, true}, {22, 15, true}, {22, 15, true},  // loaf_idle
        {21, 11, true}, {22, 13, true},  // settle
        {24, 23, true}, {24, 23, true}, {24, 23, true},  // sleep_side
        {23, 20, true},  // sprawl
        {22, 16, true}, {22, 17, true}, {22, 18, true},  // doze
        {24, 12, true}, {26, 10, true}, {26, 10, true}, {26, 11, true}, {24, 12, true},  // run
        {24, 12, true},
        {24, 12, true}, {27, 9, true}, {27, 8, true}, {27, 9, true},  // binky
        {22, 8, true}, {22, 7, true}, {22, 8, true},  // bat_high
        {23, 9, true}, {24, 9, true},  // boop
    },
    {  // fox
        {25, 9, true}, {25, 10, true}, {25, 10, true}, {25, 10, true}, {25, 9, true},  // walk
        {25, 10, true}, {25, 10, true}, {25, 10, true},
        {21, 7, true},  // sit
        {21, 7, true}, {21, 7, true}, {21, 7, true}, {21, 7, true},  // sit_tail
        {23, 20, true}, {23, 20, true},  // sleep
        {23, 16, true}, {22, 14, true}, {21, 7, true},  // wake
        {22, 14, true},  // loaf
        {26, 19, true}, {26, 19, true},  // crouch
        {24, 8, true}, {25, 8, true}, {26, 19, true},  // pounce
        {21, 7, true}, {22, 7, true}, {22, 7, true}, {22, 7, true},  // happy
        {21, 6, true}, {21, 6, true}, {21, 6, true},  // meow
        {24, 20, true}, {25, 21, false},  // roll
        {25, 21, false}, {25, 21, false},  // belly
        {16, 3, true}, {16, 3, true},  // dangle
        {16, 8, false}, {16, 8, false},  // heart
        {16, 8, false}, {16, 8, false},  // alert
        {24, 14, true}, {25, 19, true}, {25, 19, true}, {25, 19, true}, {24, 14, true},  // stretch
        {21, 6, true}, {21, 6, true}, {21, 6, true}, {21, 6, true},  // yawn
        {22, 8, true}, {22, 8, true}, {22, 8, true}, {22, 9, true}, {22, 11, true},  // groom
        {22, 12, true}, {14, 13, true}, {14, 14, true},
        {22, 8, true}, {22, 8, true}, {22, 8, true}, {22, 8, true},  // scratch
        {21, 7, true}, {21, 7, true},  // knead
        {16, 8, false}, {16, 8, false},  // zzz
        {22, 8, true}, {22, 8, true}, {22, 8, true},  // bat
        {16, 8, false}, {16, 8, false},  // butterfly
        {16, 8, false}, {16, 8, false},  // yarn
        {16, 8, false},  // gift
        {16, 8, false},  // catnip
        {16, 8, false}, {16, 8, false},  // sparkle
        {16, 8, false},  // box
        {16, 8, false},  // box_front
        {16, 8, false},  // bed
        {16, 8, false},  // bed_front
        {16, 8, false},  // cushion
        {16, 8, false},  // post
        {16, 8, false}, {16, 8, false}, {16, 8, false}, {16, 8, false},  // tree
        {16, 8, false}, {16, 8, false}, {16, 8, false}, {16, 8, false},  // grass
        {16, 8, false}, {16, 8, false}, {16, 8, false}, {16, 8, false}, {16, 8, false},  // tank
        {16, 8, false},
        {20, 8, true}, {20, 7, true}, {21, 6, true}, {22, 7, true}, {22, 8, true},  // dance
        {22, 7, true}, {21, 6, true}, {20, 7, true},
        {16, 8, false},  // note
        {16, 8, false},  // fish
        {16, 8, false},  // hat_witch
        {16, 8, false},  // hat_santa
        {16, 8, false},  // hat_party
        {18, 6, true}, {18, 6, true}, {18, 6, true}, {18, 6, true},  // scratch_up
        {23, 8, true}, {24, 9, true},  // rise
        {16, 8, true},  // turn
        {24, 20, true}, {24, 20, true}, {24, 20, true},  // eat
        {16, 8, false}, {16, 8, false}, {16, 8, false},  // bowl
        {21, 7, true},  // blink
        {21, 7, true}, {21, 6, true}, {20, 7, true}, {21, 7, true}, {21, 7, true},  // sit_idle
        {22, 9, true},
        {23, 20, true}, {23, 20, true},  // sleep_idle
        {20, 6, true}, {24, 10, true}, {24, 14, true},  // jump
        {22, 14, true}, {22, 14, true}, {22, 14, true},  // loaf_idle
        {21, 10, true}, {22, 12, true},  // settle
        {24, 22, true}, {24, 22, true}, {24, 22, true},  // sleep_side
        {23, 19, true},  // sprawl
        {22, 15, true}, {22, 16, true}, {22, 17, true},  // doze
        {24, 11, true}, {26, 10, true}, {26, 8, true}, {26, 10, true}, {24, 11, true},  // run
        {24, 12, true},
        {24, 12, true}, {27, 8, true}, {27, 7, true}, {27, 8, true},  // binky
        {22, 7, true}, {22, 6, true}, {22, 7, true},  // bat_high
        {23, 8, true}, {24, 8, true},  // boop
    },
    {  // bunny
        {24, 12, true}, {25, 11, true}, {25, 10, true}, {26, 9, true}, {26, 9, true},  // walk
        {26, 9, true}, {25, 10, true}, {25, 11, true},
        {21, 8, true},  // sit
        {21, 8, true}, {21, 8, true}, {21, 8, true}, {21, 8, true},  // sit_tail
        {23, 20, true}, {23, 20, true},  // sleep
        {23, 17, true}, {22, 14, true}, {21, 8, true},  // wake
        {22, 14, true},  // loaf
        {26, 20, true}, {26, 20, true},  // crouch
        {24, 9, true}, {25, 9, true}, {26, 20, true},  // pounce
        {21, 8, true}, {22, 8, true}, {22, 8, true}, {22, 8, true},  // happy
        {21, 7, true}, {21, 6, true}, {21, 7, true},  // meow
        {24, 21, true}, {25, 21, false},  // roll
        {25, 21, false}, {25, 21, false},  // belly
        {16, 4, true}, {16, 4, true},  // dangle
        {16, 8, false}, {16, 8, false},  // heart
        {16, 8, false}, {16, 8, false},  // alert
        {24, 14, true}, {25, 20, true}, {25, 20, true}, {25, 20, true}, {24, 14, true},  // stretch
        {21, 7, true}, {21, 6, true}, {21, 6, true}, {21, 7, true},  // yawn
        {22, 8, true}, {22, 8, true}, {22, 8, true}, {22, 9, true}, {22, 12, true},  // groom
        {22, 12, true}, {14, 13, true}, {14, 14, true},
        {22, 9, true}, {22, 9, true}, {22, 9, true}, {22, 9, true},  // scratch
        {21, 8, true}, {21, 8, true},  // knead
        {16, 8, false}, {16, 8, false},  // zzz
        {22, 8, true}, {22, 8, true}, {22, 8, true},  // bat
        {16, 8, false}, {16, 8, false},  // butterfly
        {16, 8, false}, {16, 8, false},  // yarn
        {16, 8, false},  // gift
        {16, 8, false},  // catnip
        {16, 8, false}, {16, 8, false},  // sparkle
        {16, 8, false},  // box
        {16, 8, false},  // box_front
        {16, 8, false},  // bed
        {16, 8, false},  // bed_front
        {16, 8, false},  // cushion
        {16, 8, false},  // post
        {16, 8, false}, {16, 8, false}, {16, 8, false}, {16, 8, false},  // tree
        {16, 8, false}, {16, 8, false}, {16, 8, false}, {16, 8, false},  // grass
        {16, 8, false}, {16, 8, false}, {16, 8, false}, {16, 8, false}, {16, 8, false},  // tank
        {16, 8, false},
        {20, 9, true}, {20, 8, true}, {21, 7, true}, {22, 8, true}, {22, 9, true},  // dance
        {22, 8, true}, {21, 7, true}, {20, 8, true},
        {16, 8, false},  // note
        {16, 8, false},  // fish
        {16, 8, false},  // hat_witch
        {16, 8, false},  // hat_santa
        {16, 8, false},  // hat_party
        {18, 7, true}, {18, 7, true}, {18, 7, true}, {18, 7, true},  // scratch_up
        {23, 8, true}, {24, 10, true},  // rise
        {16, 8, true},  // turn
        {24, 20, true}, {24, 20, true}, {24, 21, true},  // eat
        {16, 8, false}, {16, 8, false}, {16, 8, false},  // bowl
        {21, 8, true},  // blink
        {21, 8, true}, {21, 6, true}, {20, 8, true}, {21, 8, true}, {21, 8, true},  // sit_idle
        {22, 9, true},
        {23, 20, true}, {23, 20, true},  // sleep_idle
        {20, 7, true}, {24, 10, true}, {24, 14, true},  // jump
        {22, 14, true}, {22, 14, true}, {22, 14, true},  // loaf_idle
        {21, 10, true}, {22, 13, true},  // settle
        {24, 22, true}, {24, 22, true}, {24, 22, true},  // sleep_side
        {23, 20, true},  // sprawl
        {22, 16, true}, {22, 16, true}, {22, 18, true},  // doze
        {24, 12, true}, {26, 10, true}, {27, 8, true}, {27, 8, true}, {27, 8, true},  // run
        {26, 10, true},
        {24, 12, true}, {27, 8, true}, {27, 7, true}, {27, 8, true},  // binky
        {22, 8, true}, {22, 7, true}, {22, 8, true},  // bat_high
        {23, 8, true}, {24, 9, true},  // boop
    },
    {  // raccoon
        {25, 10, true}, {25, 10, true}, {25, 10, true}, {25, 10, true}, {25, 10, true},  // walk
        {25, 10, true}, {25, 10, true}, {25, 10, true},
        {21, 8, true},  // sit
        {21, 8, true}, {21, 8, true}, {21, 8, true}, {21, 8, true},  // sit_tail
        {23, 20, true}, {23, 20, true},  // sleep
        {23, 17, true}, {22, 14, true}, {21, 8, true},  // wake
        {22, 14, true},  // loaf
        {26, 20, true}, {26, 20, true},  // crouch
        {24, 9, true}, {25, 9, true}, {26, 20, true},  // pounce
        {21, 8, true}, {22, 8, true}, {22, 8, true}, {22, 8, true},  // happy
        {21, 7, true}, {21, 6, true}, {21, 7, true},  // meow
        {24, 21, true}, {25, 21, false},  // roll
        {25, 21, false}, {25, 21, false},  // belly
        {16, 4, true}, {16, 4, true},  // dangle
        {16, 8, false}, {16, 8, false},  // heart
        {16, 8, false}, {16, 8, false},  // alert
        {24, 14, true}, {25, 20, true}, {25, 20, true}, {25, 20, true}, {24, 14, true},  // stretch
        {21, 7, true}, {21, 6, true}, {21, 6, true}, {21, 7, true},  // yawn
        {22, 8, true}, {22, 8, true}, {22, 8, true}, {22, 9, true}, {22, 12, true},  // groom
        {22, 12, true}, {14, 13, true}, {14, 14, true},
        {22, 9, true}, {22, 9, true}, {22, 9, true}, {22, 9, true},  // scratch
        {21, 8, true}, {21, 8, true},  // knead
        {16, 8, false}, {16, 8, false},  // zzz
        {22, 8, true}, {22, 8, true}, {22, 8, true},  // bat
        {16, 8, false}, {16, 8, false},  // butterfly
        {16, 8, false}, {16, 8, false},  // yarn
        {16, 8, false},  // gift
        {16, 8, false},  // catnip
        {16, 8, false}, {16, 8, false},  // sparkle
        {16, 8, false},  // box
        {16, 8, false},  // box_front
        {16, 8, false},  // bed
        {16, 8, false},  // bed_front
        {16, 8, false},  // cushion
        {16, 8, false},  // post
        {16, 8, false}, {16, 8, false}, {16, 8, false}, {16, 8, false},  // tree
        {16, 8, false}, {16, 8, false}, {16, 8, false}, {16, 8, false},  // grass
        {16, 8, false}, {16, 8, false}, {16, 8, false}, {16, 8, false}, {16, 8, false},  // tank
        {16, 8, false},
        {20, 9, true}, {20, 8, true}, {21, 7, true}, {22, 8, true}, {22, 9, true},  // dance
        {22, 8, true}, {21, 7, true}, {20, 8, true},
        {16, 8, false},  // note
        {16, 8, false},  // fish
        {16, 8, false},  // hat_witch
        {16, 8, false},  // hat_santa
        {16, 8, false},  // hat_party
        {18, 7, true}, {18, 7, true}, {18, 7, true}, {18, 7, true},  // scratch_up
        {23, 8, true}, {24, 10, true},  // rise
        {16, 8, true},  // turn
        {24, 20, true}, {24, 20, true}, {24, 21, true},  // eat
        {16, 8, false}, {16, 8, false}, {16, 8, false},  // bowl
        {21, 8, true},  // blink
        {21, 8, true}, {21, 6, true}, {20, 8, true}, {21, 8, true}, {21, 8, true},  // sit_idle
        {22, 9, true},
        {23, 20, true}, {23, 20, true},  // sleep_idle
        {20, 7, true}, {24, 10, true}, {24, 14, true},  // jump
        {22, 14, true}, {22, 14, true}, {22, 14, true},  // loaf_idle
        {21, 10, true}, {22, 13, true},  // settle
        {24, 22, true}, {24, 22, true}, {24, 22, true},  // sleep_side
        {23, 20, true},  // sprawl
        {22, 16, true}, {22, 16, true}, {22, 18, true},  // doze
        {24, 12, true}, {26, 10, true}, {26, 9, true}, {26, 10, true}, {24, 12, true},  // run
        {24, 12, true},
        {24, 12, true}, {27, 8, true}, {27, 7, true}, {27, 8, true},  // binky
        {22, 8, true}, {22, 7, true}, {22, 8, true},  // bat_high
        {23, 8, true}, {24, 9, true},  // boop
    },
    {  // panda
        {25, 10, true}, {25, 10, true}, {25, 10, true}, {25, 10, true}, {25, 10, true},  // walk
        {25, 10, true}, {25, 10, true}, {25, 10, true},
        {21, 8, true},  // sit
        {21, 8, true}, {21, 8, true}, {21, 8, true}, {21, 8, true},  // sit_tail
        {23, 20, true}, {23, 20, true},  // sleep
        {23, 17, true}, {22, 14, true}, {21, 8, true},  // wake
        {22, 14, true},  // loaf
        {26, 20, true}, {26, 20, true},  // crouch
        {24, 9, true}, {25, 9, true}, {26, 20, true},  // pounce
        {21, 8, true}, {22, 8, true}, {22, 8, true}, {22, 8, true},  // happy
        {21, 7, true}, {21, 6, true}, {21, 7, true},  // meow
        {24, 21, true}, {25, 21, false},  // roll
        {25, 21, false}, {25, 21, false},  // belly
        {16, 4, true}, {16, 4, true},  // dangle
        {16, 8, false}, {16, 8, false},  // heart
        {16, 8, false}, {16, 8, false},  // alert
        {24, 14, true}, {25, 20, true}, {25, 20, true}, {25, 20, true}, {24, 14, true},  // stretch
        {21, 7, true}, {21, 6, true}, {21, 6, true}, {21, 7, true},  // yawn
        {22, 8, true}, {22, 8, true}, {22, 8, true}, {22, 9, true}, {22, 12, true},  // groom
        {22, 12, true}, {14, 13, true}, {14, 14, true},
        {22, 9, true}, {22, 9, true}, {22, 9, true}, {22, 9, true},  // scratch
        {21, 8, true}, {21, 8, true},  // knead
        {16, 8, false}, {16, 8, false},  // zzz
        {22, 8, true}, {22, 8, true}, {22, 8, true},  // bat
        {16, 8, false}, {16, 8, false},  // butterfly
        {16, 8, false}, {16, 8, false},  // yarn
        {16, 8, false},  // gift
        {16, 8, false},  // catnip
        {16, 8, false}, {16, 8, false},  // sparkle
        {16, 8, false},  // box
        {16, 8, false},  // box_front
        {16, 8, false},  // bed
        {16, 8, false},  // bed_front
        {16, 8, false},  // cushion
        {16, 8, false},  // post
        {16, 8, false}, {16, 8, false}, {16, 8, false}, {16, 8, false},  // tree
        {16, 8, false}, {16, 8, false}, {16, 8, false}, {16, 8, false},  // grass
        {16, 8, false}, {16, 8, false}, {16, 8, false}, {16, 8, false}, {16, 8, false},  // tank
        {16, 8, false},
        {20, 9, true}, {20, 8, true}, {21, 7, true}, {22, 8, true}, {22, 9, true},  // dance
        {22, 8, true}, {21, 7, true}, {20, 8, true},
        {16, 8, false},  // note
        {16, 8, false},  // fish
        {16, 8, false},  // hat_witch
        {16, 8, false},  // hat_santa
        {16, 8, false},  // hat_party
        {18, 7, true}, {18, 7, true}, {18, 7, true}, {18, 7, true},  // scratch_up
        {23, 8, true}, {24, 10, true},  // rise
        {16, 8, true},  // turn
        {24, 20, true}, {24, 20, true}, {24, 21, true},  // eat
        {16, 8, false}, {16, 8, false}, {16, 8, false},  // bowl
        {21, 8, true},  // blink
        {21, 8, true}, {21, 6, true}, {20, 8, true}, {21, 8, true}, {21, 8, true},  // sit_idle
        {22, 9, true},
        {23, 20, true}, {23, 20, true},  // sleep_idle
        {20, 7, true}, {24, 10, true}, {24, 14, true},  // jump
        {22, 14, true}, {22, 14, true}, {22, 14, true},  // loaf_idle
        {21, 10, true}, {22, 13, true},  // settle
        {24, 22, true}, {24, 22, true}, {24, 22, true},  // sleep_side
        {23, 20, true},  // sprawl
        {22, 16, true}, {22, 16, true}, {22, 18, true},  // doze
        {24, 12, true}, {26, 10, true}, {26, 9, true}, {26, 10, true}, {24, 12, true},  // run
        {24, 12, true},
        {24, 12, true}, {27, 8, true}, {27, 7, true}, {27, 8, true},  // binky
        {22, 8, true}, {22, 7, true}, {22, 8, true},  // bat_high
        {23, 8, true}, {24, 9, true},  // boop
    },
};
constexpr const cat::Anchor* kFrameAnchors = kAnchors[0];  // the cat's

// first frame, frame count, ms per frame, loops
constexpr cat::AnimInfo kAnims[kAnimCount] = {
    {0, 8, 85, true},  // walk
    {8, 1, 1000, true},  // sit
    {9, 4, 150, false},  // sit_tail
    {13, 2, 900, true},  // sleep
    {15, 3, 380, false},  // wake
    {18, 1, 1000, true},  // loaf
    {19, 2, 150, true},  // crouch
    {21, 3, 130, false},  // pounce
    {24, 4, 300, true},  // happy
    {28, 3, 160, false},  // meow
    {31, 2, 220, false},  // roll
    {33, 2, 320, true},  // belly
    {35, 2, 260, true},  // dangle
    {37, 2, 250, true},  // heart
    {39, 2, 200, true},  // alert
    {41, 5, 230, false},  // stretch
    {46, 4, 200, false},  // yawn
    {50, 8, 240, true},  // groom
    {58, 4, 80, true},  // scratch
    {62, 2, 260, true},  // knead
    {64, 2, 600, true},  // zzz
    {66, 3, 110, false},  // bat
    {69, 2, 120, true},  // butterfly
    {71, 2, 1000, true},  // yarn
    {73, 1, 1000, true},  // gift
    {74, 1, 1000, true},  // catnip
    {75, 2, 260, true},  // sparkle
    {77, 1, 1000, true},  // box
    {78, 1, 1000, true},  // box_front
    {79, 1, 1000, true},  // bed
    {80, 1, 1000, true},  // bed_front
    {81, 1, 1000, true},  // cushion
    {82, 1, 1000, true},  // post
    {83, 4, 800, true},  // tree
    {87, 4, 900, true},  // grass
    {91, 6, 700, true},  // tank
    {97, 8, 150, true},  // dance
    {105, 1, 400, true},  // note
    {106, 1, 1000, true},  // fish
    {107, 1, 1000, true},  // hat_witch
    {108, 1, 1000, true},  // hat_santa
    {109, 1, 1000, true},  // hat_party
    {110, 4, 170, true},  // scratch_up
    {114, 2, 110, false},  // rise
    {116, 1, 130, false},  // turn
    {117, 3, 220, true},  // eat
    {120, 3, 1000, true},  // bowl
    {123, 1, 140, false},  // blink
    {124, 6, 1000, true},  // sit_idle
    {130, 2, 1000, true},  // sleep_idle
    {132, 3, 150, false},  // jump
    {135, 3, 1000, true},  // loaf_idle
    {138, 2, 120, false},  // settle
    {140, 3, 1100, true},  // sleep_side
    {143, 1, 260, false},  // sprawl
    {144, 3, 1300, true},  // doze
    {147, 6, 70, true},  // run
    {153, 4, 130, true},  // binky
    {157, 3, 120, false},  // bat_high
    {160, 2, 220, false},  // boop
};

}  // namespace sprites
// END GENERATED SPRITES

// ---------------------------------------------------------------------------
// Behaviour engine. The cat has three needs that drift over time; whenever
// an activity ends, they weight the dice for what it does next. The mouse can
// interrupt: hover to make it purr, click to make it meow, double-click for a
// belly roll, drag to pick it up, or move the cursor fast to get pounced on.
// Pure (no Win32 calls); covered by tests.
// ---------------------------------------------------------------------------
namespace engine {

constexpr double kNeedMax = 100.0;
constexpr double kTiredEnergy = 40.0;      // naps become likely below this
constexpr double kExhaustedEnergy = 15.0;  // always naps below this
constexpr double kRestedEnergy = 90.0;     // a normal nap sleeps up to this
constexpr double kPetAffection = 25.0;     // affection used up by one pet
constexpr double kTreatAffection = 40.0;
constexpr double kTreatEnergy = 15.0;
constexpr double kClingyAffection = 70.0;  // above this it seeks you out
constexpr double kChattyAffection = 80.0;  // above this it meows for attention
constexpr int kNightStartHour = 23;
constexpr int kNightEndHour = 7;
constexpr double kNightEnergyDrain = 2.0;  // multiplier while awake at night
constexpr double kNightSleepLength = 1.5;
constexpr uint32_t kIdleNapSeconds = 300;  // default for the idle-nap setting
constexpr double kTrotSpeed = 2.2;         // multiplier over walking
constexpr int kTrotPlaybackPercent = 220;
constexpr double kMinStrollSeconds = 2.0;
constexpr double kMaxStrollSeconds = 15.0;
constexpr double kMoveOverWidths = 4.0;
constexpr uint64_t kSitMinMs = 4000;
constexpr uint64_t kSitMaxMs = 12000;
constexpr uint64_t kLoafMinMs = 10000;
constexpr uint64_t kLoafMaxMs = 30000;
constexpr uint64_t kSleepMinMs = 20000;
constexpr uint64_t kSleepMaxMs = 300000;
constexpr uint64_t kPurrMinMs = 1500;  // keeps purring this long after you leave
constexpr uint64_t kPetPurrMs = 3000;
constexpr uint64_t kBellyMinMs = 2500;
constexpr uint64_t kBellyMaxMs = 4500;
constexpr uint64_t kLandMs = 300;
// Hunting: a fast cursor on the taskbar within range sets it off.
constexpr double kNoticeWidths = 5.0;  // looks at a cursor this close
constexpr double kHuntWidths = 10.0;   // hunts a cursor this close
constexpr double kMaxPounceWidths = 5.0;
constexpr double kHuntMinEnergy = 30.0;
// Playing with the cursor. Every time it turns back after a proper swing
// near the pet counts, and the count fades. Passing by on the way to a
// taskbar button never turns back, so it never counts.
constexpr double kPlayWidths = 6.0;        // the cursor has to be this close
constexpr double kPlaySwingWidths = 0.3;   // a swing at least this long counts
constexpr double kPlayScoreToPlay = 2.5;   // about three swings
constexpr double kPlayScoreMax = 6.0;
constexpr double kPlayFadePerSecond = 0.6;
constexpr double kChaseWidths = 2.5;       // further away it trots closer
constexpr uint64_t kLookTurnMs = 900;      // cursor stays on the other side this long
constexpr uint64_t kHuntCooldownMs = 15000;
constexpr uint64_t kCrouchMinMs = 600;
constexpr uint64_t kCrouchMaxMs = 1400;
constexpr double kPounceHeightPerScale = 10.0;
constexpr double kGravityPerScale = 1500.0;  // px/s^2 at 1x
// Reacting to Windows: new windows, flashing taskbar buttons, you coming back.
constexpr uint64_t kReactCooldownMs = 10000;
constexpr uint32_t kStartleChancePercent = 25;
constexpr uint64_t kAlertMs = 900;
constexpr uint64_t kStartleMs = 420;
constexpr double kStartleHeightPerScale = 7.0;
// Self-care and silliness.
constexpr uint64_t kGroomMinMs = 3500;
constexpr uint64_t kGroomMaxMs = 9000;
constexpr uint64_t kScratchMinMs = 1000;
constexpr uint64_t kScratchMaxMs = 2000;
constexpr uint64_t kKneadMinMs = 2500;
constexpr uint64_t kKneadMaxMs = 5000;
constexpr uint64_t kChaseTailMinMs = 1800;
constexpr uint64_t kChaseTailMaxMs = 3200;
constexpr uint64_t kChaseTailFlipMs = 220;
constexpr uint32_t kYawnChancePercent = 50;
constexpr uint32_t kKneadBeforeNapPercent = 40;
constexpr uint32_t kKneadAfterPurrPercent = 30;
// Toys.
constexpr double kButterflySpeedPerScale = 35.0;
constexpr double kButterflyFleeSpeedPerScale = 110.0;
constexpr double kButterflyFleeClimbPerScale = 40.0;
constexpr double kButterflyLiftPerScale = 14.0;
constexpr double kButterflyBobPerScale = 5.0;
constexpr uint64_t kButterflyBobMs = 1300;
constexpr uint64_t kButterflyStaysMs = 90000;
constexpr uint64_t kButterflyFleeMs = 8000;
constexpr double kButterfliesPerHour = 12.0;  // while the cat is awake
constexpr uint32_t kCatchChancePercent = 35;
constexpr double kButterflyLandsPerSecond = 0.12;  // near a pet sitting still
constexpr uint64_t kPerchMinMs = 4000;
constexpr uint64_t kPerchMaxMs = 10000;
constexpr double kWatchWidths = 6.0;
constexpr double kYarnFrictionPerScale = 220.0;  // px/s^2
constexpr double kYarnBounce = 0.6;
constexpr double kBatMinPerScale = 160.0;
constexpr double kBatMaxPerScale = 320.0;
constexpr double kSlowYarnPerScale = 25.0;
constexpr double kReachWidths = 0.7;
constexpr uint64_t kYarnPlayMs = 60000;
constexpr uint64_t kYarnStaysMs = 120000;
constexpr uint32_t kGiftChancePercent = 3;  // after a stroll
// Music and meals.
constexpr double kDanceBeatMs = 600.0;  // the dance animation's natural beat
constexpr int kMinDancePercent = 60;
constexpr int kMaxDancePercent = 200;
constexpr double kHungryMeowWeight = 40.0;
constexpr double kHungrySeekWeight = 60.0;
constexpr uint64_t kGiftStaysMs = 30 * 60 * 1000;
constexpr double kRunStride = 1.6;  // a running frame covers this many walking ones
// Sniffing a cursor that rests close to the pet's face.
constexpr double kSniffReachWidths = 2.5;
constexpr uint64_t kSniffAfterMs = 700;
constexpr double kStillCursorPerScale = 40.0;
// Friends saying hello.
constexpr double kBoopWidths = 0.85;  // nose to nose at this distance
constexpr uint64_t kBoopMs = 1500;

enum class Activity {
    Walk, Trot, Sit, Loaf, LieDown, Sleep, WakeUp,
    Crouch, Pounce, Land, Purr, Meow, RollOver, BellyUp, RollBack, Held, Fall,
    Alert, Startle,
    Stretch, Yawn, Groom, Scratch, Knead, ChaseTail, Bat, Dance,
    LookUp, Ready, Leap,  // jumping onto (and off) windows
    ScratchUp,            // up on the hind legs, scratching an edge
    Eat,
    Greet,                // nose to nose with another pet
    Sniff,                // sniffing your cursor
    Hop,                  // into the box or bed, onto the cushion, and out
    Nibble,               // at the cat grass
    Watch,                // the fish in the tank
};

enum class ToyKind { None, Butterfly, Yarn, Gift, Bowl, Catnip };

// Something on the taskbar besides the cat. x is the left edge of its
// sprite cell, which is as wide as the cat's.
struct Toy {
    ToyKind kind;
    double x;
    double lift;
    double vx;  // px/s
    double baseLift;
    uint64_t spawnMs;
    uint64_t untilMs;      // gone after this
    uint64_t playUntilMs;  // yarn: the cat plays with it until then
    bool fleeing;          // butterfly that has been pounced at
    bool perched;          // butterfly resting on the pet's head
    uint64_t perchUntilMs;
    bool empty;            // bowl: licked clean
    bool half;             // bowl: half eaten
    bool carried;          // yarn: in a dog's mouth, being brought back
};

enum class Effect { None, Hearts, Alert, Zzz, Notes, Fish, Sparkles };

enum class MenuCommand { Pet, Treat, Nap, Wake, MoveOver };

enum class ActivityLevel { Lazy, Normal, Hyper };

struct Needs {
    double energy;     // 100 = fully rested
    double boredom;    // 100 = desperate for something to do
    double affection;  // 100 = desperate for attention
};

constexpr Needs kStartingNeeds = {80.0, 30.0, 50.0};

// What the cat sees of the world on each tick. All x values are relative to
// the taskbar's left edge, in physical pixels.
// Every pet is a bit different. 1.0 is average, the range is about 0.6 to
// 1.4, and the reflex is how long it takes to notice things.
struct Personality {
    double curiosity = 1.0;    // looks at new things, wanders, visits friends
    double playfulness = 1.0;  // hunts, zoomies, tag, dancing
    double sleepiness = 1.0;   // naps
    double boldness = 1.0;     // less startled, less wary
    double chattiness = 1.0;   // meows and trills
    double cuddliness = 1.0;   // enjoys petting longer, comes to you more
    uint32_t reflexMs = 400;
};

// What a pet knows about the others on the taskbar.
struct FriendView {
    double x;  // left edge
    bool asleep;
    bool trotting;
    int dir;
    int id;  // stable index of that pet
    double floor;  // what it stands on, 0 = the taskbar
    bool greeting;  // leaning in for a nose boop
    int species;    // prefs::Species
    bool walking;   // strolling along (not trotting)
    bool pouncing;  // in the air, leaping at another pet
    bool sitting;   // sitting, loafing or grooming, awake
    bool inviting;  // a dog's play bow
};

// The top edge of a window a pet can jump onto. x0/x1 are where the edge
// can be seen (other windows may cover parts of it), height is above the
// taskbar floor. All in the same px as the pet's x.
struct Ledge {
    double x0;
    double x1;
    double height;
    int id;  // stays the same for the same window
};

constexpr int kMaxLedges = 16;

// The side of a window or the edge of a screen, something to scratch. A pet
// scratching it faces `facing` and stands on the other side of x. bottom and
// top are the heights (above the taskbar floor) where it can be seen.
struct Edge {
    double x;
    int facing;  // +1 = the edge is to the pet's right
    double bottom;
    double top;
};

constexpr int kMaxEdges = 24;

// Furniture you put on the taskbar. x is the left edge of its sprite cell,
// which is as wide as a pet's.
enum class SpotKind { Box, Bed, Cushion, Post, Grass, Tank, Tree, Count };

struct Spot {
    int id;  // > 0, the same for the same thing
    SpotKind kind;
    double x;
    int userId;    // the pet that's using it or on its way, -1 = free
    double width;  // of its cell, px (0 = as wide as this pet's)
};

constexpr int kMaxSpots = (int)SpotKind::Count;

constexpr int kMaxFriends = 7;

// Where on the pet a click landed.
enum class Zone { Head, Face, Back, Belly, Tail };
static_assert((int)Zone::Tail == (int)cat::Spot::Tail, "same order as cat::Spot");

struct World {
    double minX;  // roam range for the cat's left edge
    double maxX;
    double walkSpeed;  // px per second
    int scale;         // sprite pixel size
    int localHour;     // 0-23
    uint32_t userIdleSeconds;
    bool toysEnabled;         // butterflies and gifts
    bool musicPlaying;
    double beatMs;  // 0 when unknown
    bool hungry;    // mealtime and not fed yet
    uint32_t idleNapSeconds;  // nap when the user is away this long; 0 = never
    bool nightAware;          // sleepier at night
    bool chaseCursor;         // hunts a fast cursor
    bool sniffCursor;         // sniffs a cursor resting nearby
    ActivityLevel activityLevel;
    bool stayStill;
    bool cursorOnTaskbar;
    double cursorX;
    double cursorSpeed;  // horizontal px per second, smoothed
    bool hovered;        // cursor is over the cat itself
    // Love meter and rough handling (settings).
    bool loveEnabled;
    bool loveCanDrop;
    bool bumpsEnabled;
    // Other pets.
    bool meetFriends;
    int friendCount;
    FriendView friends[kMaxFriends];
    bool learnRoutine;  // remembers the hours you usually cuddle
    // Windows to jump onto.
    bool climbEnabled;
    bool rideWindows;    // stays on when you move the window, or hops off
    double climbReach;   // highest jump, px
    int ledgeCount;
    Ledge ledges[kMaxLedges];
    double groundMinX;  // the taskbar range, also while up on a window
    double groundMaxX;
    // Edges to scratch.
    bool scratchEdges;
    int edgeCount;
    Edge edges[kMaxEdges];
    // Finer settings, from the settings window or Windhawk. All on by
    // default, so a World made with {} behaves like the defaults.
    bool zoomies = true;
    bool chaseTail = true;
    bool grooming = true;
    bool kneading = true;
    bool meowOnOwn = true;
    bool comeSayHi = true;
    bool hoverPurr = true;
    bool noseBoops = true;
    bool playTag = true;
    bool napTogether = true;
    bool pounceFriends = true;
    bool sleepOnSide = true;
    bool dozing = true;
    bool gifts = true;
    bool peekOverEdges = true;
    double butterfliesPerHour = kButterfliesPerHour;
    int nightStartHour = kNightStartHour;
    int nightEndHour = kNightEndHour;
    // Furniture.
    int spotCount = 0;
    Spot spots[kMaxSpots] = {};
    bool useFurniture = true;  // on their own, not just when you send them
    bool boxGame = true;       // hide and seek in the box
    bool treeBall = true;      // swiping at the ball on the cat tree
    bool fetch = true;         // dogs bring the yarn back
    int myId = 0;              // this pet's id, as friends see it
};

struct CatState {
    Activity activity;
    int anim;             // sprites::Anim
    bool reverse;         // play backwards (lying down = waking up reversed)
    int playbackPercent;  // animation speed, 100 = as authored
    uint64_t startMs;     // when the current animation started
    uint64_t untilMs;     // when timed activities end
    double x;             // left edge of the cat
    int dir;              // +1 facing right, -1 facing left
    double targetX;
    double fromX;         // pounce start
    double lift;          // px above the taskbar floor (pounce, held, falling)
    double liftVelocity;  // falling speed, px/s downwards
    Needs needs;
    bool napForIdle;  // sleeping because the user is away
    Effect effect;
    uint64_t effectStartMs;
    uint64_t huntCooldownUntilMs;
    uint64_t reactCooldownUntilMs;
    bool greetPending;  // meow hello once the current wake-up finishes
    bool napAfterKnead;  // kneading is the bed-making before a nap
    bool huntingToy;     // the current crouch/pounce is aimed at the toy
    bool proud;          // meow after landing (caught something)
    Toy toy;
    int gifts;  // gifts you have collected
    bool hungry;  // copied from the world, for the tooltip
    uint32_t rng;

    Personality me;
    int species;  // 0 cat, 1 dog, 2 fox, 3 bunny, 4 raccoon, 5 red panda (prefs::Species)
    double love;  // 0-100, see the love meter
    int loveLevel;  // last level shown, a new one gets a little celebration
    uint64_t hurtUntilMs;  // a bump: plaster, limp, more rest
    uint64_t dizzyUntilMs;  // stars after a hard landing
    uint64_t waryUntilMs;  // keeps away from the cursor after being thrown
    // Throwing: how the cursor moved while the pet was held.
    double vx;  // px/s sideways while flying
    double heldVx, heldVy;
    double heldX, heldLift;
    uint64_t heldAtMs;
    // Reacting to things happens after this pet's own little delay.
    int pendingEvent;
    uint64_t pendingAtMs;
    uint64_t cursorSeenSinceMs;  // fast cursor noticed (0 = not)
    uint64_t musicSinceMs;
    // Friends.
    uint64_t greetCooldownUntilMs;
    uint64_t friendPlayUntilMs;  // tag: running from or after someone
    bool napOnArrival;  // walking to a nap spot or a sleeping friend
    int meetings[kMaxFriends + 1];  // greetings per pet id, the most = favourite
    // Learned things.
    double napSpotX;  // favourite nap spot, < 0 = none yet
    uint8_t hours[24];  // cuddles per hour of the day
    // Clicks.
    int combo;
    uint64_t comboAtMs;
    Zone comboZone;
    double stimulation;  // too much petting and it walks off for a bit
    int rubs;
    bool trapping;  // grabbed your hand during belly rubs
    // Up on a window.
    double floor;    // height of what it stands on, 0 = the taskbar
    int perchId;     // the ledge it stands on, 0 = none
    double perchX0;  // where that ledge was, to ride along when it moves
    bool softFall;   // slipped off, not thrown: no bumps
    // A jump that's being lined up.
    bool jumpPlanned;
    bool jumpDown;
    double jumpToX;
    double jumpToFloor;
    int jumpToId;
    double jumpFromFloor;
    double jumpPeak;
    uint64_t jumpRiseMs;
    uint64_t jumpMs;
    // Off to scratch an edge.
    bool edgePlanned;
    int edgeFacing;
    // Getting from one pose into the next (standing up, sitting down,
    // turning round). Plays before startMs.
    double walked;     // px walked, the legs follow it
    double stridePx;   // px per walk frame
    // In-betweens played before the pose itself starts (at startMs), one
    // after the other: getting up, turning round, settling down. Each one
    // can face its own way (0 = the way the pet faces now).
    int leadCount;
    int leadAnims[4];
    bool leadBackwards[4];
    int leadDirs[4];
    uint64_t leadStartMs;
    int enterDir;  // which way it faced when the current pose started
    bool eatPending;  // got a treat while asleep, eats once awake
    // Playing comes in bursts, with little breaks in between.
    uint64_t playPauseUntilMs;
    int batsInRow;
    bool batHit;  // the paw has already touched the toy this swat
    bool groomNext;   // licks its lips, then washes
    bool watching;    // a butterfly is close, eyes up and on it
    uint64_t answerCooldownUntilMs;  // just booped noses, no boop back yet
    int sleepPose;    // SleepPose: how it sleeps this time
    // Your cursor resting near its face gets a sniff.
    uint64_t cursorStillSinceMs;
    uint64_t sniffCooldownUntilMs;
    bool sniffOnArrival;
    // Up on a window: holding on while it's dragged, peeking over the edge.
    uint64_t ridingUntilMs;
    bool byTheDrop;
    // Copied from the world every step, for the bits that don't get it.
    bool noSideSleep;
    bool noDoze;
    bool noKnead;
    // Playing with the cursor: how much it's been wiggled near the pet.
    double playScore;
    double playLastX;
    double playRunPx;  // how far it went since it last turned
    double playCentre;  // where the cursor swings around, smoothed
    int8_t playLastSign;
    bool playHasLast;
    bool chasingCursor;
    uint64_t turnWantSinceMs;  // cursor on the other side since (for looking)
    // Catnip: where the pouch is, and how long the silliness lasts.
    double catnipX;  // centre of the pouch
    double catnipFloor;  // which level it's on (0 = the taskbar)
    int getDownTries;    // coming down from a window for catnip or furniture
    bool catnipPending;    // smelled it, goes over as soon as it can
    bool catnipOnArrival;  // walking to the pouch
    bool nipPending;       // sniffing the pouch, then it kicks in
    uint64_t nipUntilMs;
    uint64_t nipRestUntilMs;  // catnip does nothing for a while afterwards
    // Furniture.
    int spotId;          // what it's going to or using, 0 = nothing
    bool spotArrive;     // walking there
    bool spotPending;    // you sent it while it was busy or asleep
    bool inSpot;         // in the box or bed, on the cushion
    double seatLift;     // px up while it's in or on something
    double hopFromX, hopToX, hopFromLift, hopToLift;
    uint64_t hopAirMs;   // when the crouch ends and the hop starts
    uint64_t spotWaitUntilMs;  // waiting for someone else to finish
    uint64_t spotRestUntilMs;  // had a go, something else for a bit
    uint64_t saidNoAtMs;       // didn't feel like it when you asked
    uint64_t nextBatMs;        // watching the fish: the next swipe at the glass
    bool fetching;             // a dog bringing the yarn back to you
    double fetchToX;           // where it's taking it
    bool fetchNext;            // picks the yarn up the next time it gets to it
    bool batHigh;              // at the cat tree, swiping at the dangling ball
    bool ambushing;            // crouched for (or pouncing at) a friend walking by
    int preyId;                // that friend
    double preyX;              // its middle, followed while crouching
    uint64_t pouncedAtMs;      // a friend last leapt at this pet
    bool bowing;               // a dog's play bow, front down, then off after preyId
    uint64_t invitedAtMs;      // a dog last asked this pet to play
    // Hide and seek in the box: ducks down, peeks over the edge, pops up.
    bool boxGame;
    int boxPeeks;              // how many more times it pops back up
    double boxSinkTo;          // where the seat is heading, px (below 0 = hidden)
    uint64_t boxNextMs;
    int nextSpotId;            // sent somewhere else while in something: after hopping out
};

enum SleepPose { kCurledUp, kOnItsSide, kDozing };

inline CatState AddLove(CatState s, const World& w, double amount, uint64_t now);

inline const wchar_t* ActivityName(Activity a) {
    switch (a) {
        case Activity::Walk: return L"walk";
        case Activity::Trot: return L"trot";
        case Activity::Sit: return L"sit";
        case Activity::Loaf: return L"loaf";
        case Activity::LieDown: return L"lie down";
        case Activity::Sleep: return L"sleep";
        case Activity::WakeUp: return L"wake up";
        case Activity::Crouch: return L"crouch";
        case Activity::Pounce: return L"pounce";
        case Activity::Land: return L"land";
        case Activity::Purr: return L"purr";
        case Activity::Meow: return L"meow";
        case Activity::RollOver: return L"roll over";
        case Activity::BellyUp: return L"belly up";
        case Activity::RollBack: return L"roll back";
        case Activity::Held: return L"held";
        case Activity::Fall: return L"fall";
        case Activity::Alert: return L"alert";
        case Activity::Startle: return L"startle";
        case Activity::Stretch: return L"stretch";
        case Activity::Yawn: return L"yawn";
        case Activity::Groom: return L"groom";
        case Activity::Scratch: return L"scratch";
        case Activity::Knead: return L"knead";
        case Activity::ChaseTail: return L"chase tail";
        case Activity::Bat: return L"bat";
        case Activity::Dance: return L"dance";
        case Activity::LookUp: return L"look up";
        case Activity::Ready: return L"get ready";
        case Activity::Leap: return L"leap";
        case Activity::ScratchUp: return L"scratch an edge";
        case Activity::Eat: return L"eat";
        case Activity::Greet: return L"greet";
        case Activity::Sniff: return L"sniff";
        case Activity::Hop: return L"hop";
        case Activity::Nibble: return L"nibble";
        case Activity::Watch: return L"watch";
    }
    return L"?";
}

inline uint32_t NextRandom(uint32_t x) {
    x ^= x << 13;
    x ^= x >> 17;
    x ^= x << 5;
    return x ? x : 0x9E3779B9u;
}

inline uint64_t RandomBetween(uint32_t r, uint64_t lo, uint64_t hi) {
    return lo + r % (hi - lo + 1);
}

inline double RandomUnit(uint32_t r) {
    return (r % 100000) / 100000.0;
}

inline double Clamp(double v, double lo, double hi) {
    return v < lo ? lo : (v > hi ? hi : v);
}

inline bool IsNight(int hour, int start = kNightStartHour, int end = kNightEndHour) {
    if (start == end) {
        return false;
    }
    // The night can start before or after midnight.
    return start > end ? hour >= start || hour < end : hour >= start && hour < end;
}

inline bool IsSleepyTime(const World& w) {
    return w.nightAware && IsNight(w.localHour, w.nightStartHour, w.nightEndHour);
}

inline bool IsUserAway(const World& w) {
    return w.idleNapSeconds > 0 && w.userIdleSeconds >= w.idleNapSeconds;
}

struct LevelBias {
    double move;  // multiplier on walking and zoomies
    double rest;  // multiplier on loafing and napping
};

inline LevelBias BiasFor(ActivityLevel level) {
    switch (level) {
        case ActivityLevel::Lazy: return {0.5, 2.0};
        case ActivityLevel::Hyper: return {2.0, 0.5};
        default: return {1.0, 1.0};
    }
}

inline double CatWidth(const World& w) {
    return (double)cat::kSpriteSize * w.scale;
}

inline double MaxX(const World& w) {
    return w.maxX > w.minX ? w.maxX : w.minX;
}

inline bool IsOnFloorAndAwake(Activity a) {
    switch (a) {
        case Activity::Walk:
        case Activity::Trot:
        case Activity::Sit:
        case Activity::Loaf:
        case Activity::Purr:
        case Activity::Meow:
        case Activity::Stretch:
        case Activity::Yawn:
        case Activity::Groom:
        case Activity::Scratch:
        case Activity::Knead:
        case Activity::ChaseTail:
        case Activity::Bat:
        case Activity::Dance:
            return true;
        default:
            return false;
    }
}

// Things the cat does on its own that anything more interesting may interrupt.
inline bool IsPastime(Activity a) {
    switch (a) {
        case Activity::Walk:
        case Activity::Trot:
        case Activity::Sit:
        case Activity::Loaf:
        case Activity::Groom:
        case Activity::Scratch:
        case Activity::Knead:
        case Activity::ChaseTail:
        case Activity::ScratchUp:
        case Activity::Nibble:
        case Activity::Watch:
            return true;
        default:
            return false;
    }
}

// Change per second while doing each activity.
inline Needs RatesFor(Activity a) {
    switch (a) {
        case Activity::Walk: return {-0.15, -1.5, 0.05};
        case Activity::Trot: return {-0.35, -2.5, 0.05};
        case Activity::Sit: return {-0.05, 0.8, 0.05};
        case Activity::Loaf: return {0.02, 0.5, 0.05};
        case Activity::Sleep: return {0.3, 0.0, 0.0};
        case Activity::Crouch:
        case Activity::Pounce:
        case Activity::Ready:
        case Activity::Leap: return {-0.3, -4.0, 0.05};
        case Activity::Purr: return {0.02, 0.2, -5.0};
        case Activity::RollOver:
        case Activity::BellyUp:
        case Activity::RollBack: return {-0.05, -2.0, -1.0};
        case Activity::Held:
        case Activity::Fall: return {0.0, 0.0, 0.0};
        case Activity::Groom:
        case Activity::Scratch: return {-0.02, 0.2, 0.05};
        case Activity::ScratchUp: return {-0.1, -3.0, 0.05};
        case Activity::Eat: return {0.1, -1.0, -1.0};
        case Activity::Knead: return {0.0, 0.0, -2.0};
        case Activity::ChaseTail: return {-0.5, -6.0, 0.05};
        case Activity::Bat: return {-0.3, -5.0, 0.05};
        case Activity::Dance: return {-0.05, -3.0, -0.5};
        case Activity::Nibble: return {0.05, -1.0, 0.05};
        case Activity::Watch: return {0.0, -2.5, 0.05};
        default: return {0.0, 0.0, 0.05};
    }
}

inline Needs DriftNeeds(Needs n, Activity a, double dtSeconds, bool night) {
    Needs rate = RatesFor(a);
    double energyRate =
        rate.energy < 0 && night ? rate.energy * kNightEnergyDrain : rate.energy;
    return {Clamp(n.energy + energyRate * dtSeconds, 0, kNeedMax),
            Clamp(n.boredom + rate.boredom * dtSeconds, 0, kNeedMax),
            Clamp(n.affection + rate.affection * dtSeconds, 0, kNeedMax)};
}

inline uint64_t AnimElapsed(const CatState& s, uint64_t now) {
    if (now < s.startMs) {
        return 0;  // still in the lead-in
    }
    return (now - s.startMs) * (uint64_t)s.playbackPercent / 100;
}

inline uint64_t AnimLengthMs(int anim) {
    const cat::AnimInfo& info = sprites::kAnims[anim];
    return (uint64_t)info.frameMs * (uint64_t)info.frameCount;
}

// Index into the sprite atlas for this moment.
// Little things a resting pet does now and then, so it never looks frozen:
// blinks, an ear flicking, a look around, a slow happy blink, breathing,
// a tail tip twitching in its sleep. Time is cut into short slots and each
// slot rolls its own dice, mixed with the pet's own number so two pets never
// do the same thing at the same moment. Returns -1 for the plain pose.
inline uint32_t SlotDice(uint64_t slot, uint32_t seed) {
    uint32_t h = (uint32_t)slot * 2654435761u ^ seed * 40503u;
    h ^= h >> 15;
    h *= 2246822519u;
    h ^= h >> 13;
    return h % 100;
}

inline int IdleFrame(const CatState& s, uint64_t now, uint64_t elapsed) {
    uint32_t seed = s.me.reflexMs * 7919u + (uint32_t)(s.me.curiosity * 1000);
    uint64_t t = now + seed % 5000;
    if (s.anim == sprites::kSleepSide) {
        // Slow breaths, and now and then a paw twitches in a dream.
        const cat::AnimInfo& side = sprites::kAnims[sprites::kSleepSide];
        uint64_t slot = t / 3000, in = t % 3000;
        if (SlotDice(slot, seed) < 18 && in < 350) {
            return side.firstFrame + 2;
        }
        return side.firstFrame + (int)(t / side.frameMs % 2);
    }
    if (s.anim == sprites::kSleep) {
        const cat::AnimInfo& extra = sprites::kAnims[sprites::kSleepIdle];
        uint64_t slot = t / 3000, in = t % 3000;
        uint32_t dice = SlotDice(slot, seed);
        if (dice < 15 && in < 300) {
            return extra.firstFrame;  // tail tip twitches
        }
        if (dice >= 15 && dice < 25 && in < 200) {
            return extra.firstFrame + 1;  // an ear flicks at something in a dream
        }
        return -1;
    }
    if (t % 4700 < 140) {
        return s.anim == sprites::kLoaf ? sprites::kAnims[sprites::kLoafIdle].firstFrame
                                        : sprites::kAnims[sprites::kBlink].firstFrame;
    }
    uint64_t slot = t / 2300, in = t % 2300;
    uint32_t dice = SlotDice(slot, seed);
    if (s.anim == sprites::kLoaf) {
        const cat::AnimInfo& extra = sprites::kAnims[sprites::kLoafIdle];
        if (dice < 12 && in < 220) {
            return extra.firstFrame + 1;
        }
        if (dice >= 12 && dice < 22 && in < 900) {
            return extra.firstFrame + 2;  // slow happy blink
        }
        return -1;
    }
    const cat::AnimInfo& extra = sprites::kAnims[sprites::kSitIdle];
    uint64_t sitSlot = t / 1800, sitIn = t % 1800;
    uint32_t sitDice = SlotDice(sitSlot, seed + 1);
    if (elapsed > 800) {
        if (sitDice < 14 && sitIn < 220) {
            return extra.firstFrame;  // ear flick
        }
        if (sitDice >= 14 && sitDice < 26 && sitIn < 1500) {
            return extra.firstFrame + 1;  // looks up at something
        }
        if (sitDice >= 26 && sitDice < 36 && sitIn < 1300) {
            return extra.firstFrame + 2;  // glances back
        }
        if (sitDice >= 36 && sitDice < 46 && sitIn < 800) {
            return extra.firstFrame + 3;  // slow happy blink
        }
        const cat::AnimInfo& flick = sprites::kAnims[sprites::kSitTail];
        uint64_t length = (uint64_t)flick.frameMs * flick.frameCount;
        if (sitDice >= 46 && sitDice < 58 && sitIn < length) {
            return flick.firstFrame + cat::FrameInAnim(flick, sitIn);
        }
    }
    // Slow breathing.
    return (t % 3600) < 1500 ? extra.firstFrame + 4 : -1;
}

// A wash is never the same twice: it starts with the paw and the face, then
// goes on in any order, now and then with the chest or the flank. Frames of
// the groom row: 0-1 paw, 2-3 face and ear, 4-5 chest, 6-7 flank.
inline int GroomFrame(const CatState& s, uint64_t elapsed) {
    uint32_t seed = s.me.reflexMs * 7919u + (uint32_t)s.startMs;
    int previous = -1;
    uint64_t t = elapsed;
    for (uint32_t i = 0;; i++) {
        uint32_t dice = SlotDice(i, seed);
        int piece = i < 2 ? (int)i : dice < 25 ? 3 : dice < 45 ? 2 : dice < 75 ? 0 : 1;
        if (piece == previous) {
            piece = piece == 0 ? 1 : 0;
        }
        uint64_t length = 1200 + (uint64_t)SlotDice(i, seed + 7) * 12;
        if (t < length || i > 64) {
            switch (piece) {
                case 0:
                    return (int)(t / 240 % 2);
                case 1: {
                    static constexpr int kWipe[] = {0, 2, 3, 2};
                    return kWipe[t / 260 % 4];
                }
                case 2:
                    return 4 + (int)(t / 300 % 2);
                default:
                    return 6 + (int)(t / 280 % 2);
            }
        }
        t -= length;
        previous = piece;
    }
}

constexpr uint64_t kSniffMs = 500;

// Which in-between is showing right now, and how far into it it is.
inline int LeadPiece(const CatState& s, uint64_t now, uint64_t* into) {
    uint64_t t = now > s.leadStartMs ? now - s.leadStartMs : 0;
    for (int i = 0; i < s.leadCount; i++) {
        uint64_t length = AnimLengthMs(s.leadAnims[i]);
        if (t < length || i == s.leadCount - 1) {
            *into = t;
            return i;
        }
        t -= length;
    }
    *into = 0;
    return -1;
}

// The way the pet is drawn. Mostly its direction, but it gets up facing
// the old way before it turns round.
inline int Facing(const CatState& s, uint64_t now) {
    if (now < s.startMs && s.leadCount > 0) {
        uint64_t into;
        int i = LeadPiece(s, now, &into);
        if (i >= 0 && s.leadDirs[i] != 0) {
            return s.leadDirs[i];
        }
    }
    return s.dir;
}

inline bool IsSittingAnim(int anim);
inline bool IsStandingAnim(int anim);

inline int CurrentFrame(const CatState& s, uint64_t now) {
    if (now < s.startMs && s.leadCount > 0) {
        uint64_t into;
        int i = LeadPiece(s, now, &into);
        const cat::AnimInfo& lead = sprites::kAnims[s.leadAnims[i]];
        int f = cat::FrameInAnim(lead, into);
        return lead.firstFrame + (s.leadBackwards[i] ? lead.frameCount - 1 - f : f);
    }
    const cat::AnimInfo& anim = sprites::kAnims[s.anim];
    uint64_t elapsed = AnimElapsed(s, now);
    if (now < s.ridingUntilMs && s.floor > 0 && s.activity != Activity::Sleep &&
        (IsSittingAnim(s.anim) || IsStandingAnim(s.anim))) {
        return sprites::kAnims[sprites::kCrouch].firstFrame;  // low and holding on
    }
    if (s.byTheDrop && s.anim == sprites::kSit && elapsed > 1500) {
        // Peeks over the edge now and then.
        uint64_t t = now + s.me.reflexMs;
        if (SlotDice(t / 2600, s.me.reflexMs + 3) < 45 && t % 2600 < 1600) {
            return sprites::kAnims[sprites::kSitIdle].firstFrame + 5;
        }
    }
    if (s.watching && s.anim == sprites::kSit && elapsed > 600) {
        // Eyes up, on the butterfly.
        return sprites::kAnims[sprites::kSitIdle].firstFrame + 1;
    }
    if (s.anim == sprites::kSit || s.anim == sprites::kLoaf || s.anim == sprites::kSleep ||
        s.anim == sprites::kSleepSide) {
        int idle = IdleFrame(s, now, elapsed);
        if (idle >= 0) {
            return idle;
        }
    }
    if (s.activity == Activity::LookUp) {
        // Head up, eyes on where it wants to go.
        return sprites::kAnims[sprites::kSitIdle].firstFrame + (s.jumpDown ? 5 : 1);
    }
    if (s.anim == sprites::kJump) {
        // Stretching up while rising, tucked at the top, paws reaching down
        // for the landing.
        if (s.activity != Activity::Leap) {
            return anim.firstFrame + 2;
        }
        uint64_t t = now - s.startMs;
        uint64_t rise = s.jumpRiseMs;
        uint64_t fall = s.jumpMs > rise ? s.jumpMs - rise : 0;
        if (s.jumpDown) {
            // A hop down: tucked for the little push off, then reaching.
            return anim.firstFrame + (t < rise + fall * 25 / 100 ? 1 : 2);
        }
        if (t < rise * 7 / 10) {
            return anim.firstFrame;
        }
        return anim.firstFrame + (t < rise + fall * 35 / 100 ? 1 : 2);
    }
    if (s.anim == sprites::kWalk && s.stridePx > 0 &&
        (s.activity == Activity::Walk || s.activity == Activity::Trot)) {
        // The legs follow the ground actually covered, so the paws don't
        // slide when it speeds up or slows down. Running is a proper bound.
        if (s.activity == Activity::Trot) {
            const cat::AnimInfo& run = sprites::kAnims[sprites::kRun];
            return run.firstFrame + (int)(s.walked / (s.stridePx * kRunStride)) % run.frameCount;
        }
        return anim.firstFrame + (int)(s.walked / s.stridePx) % anim.frameCount;
    }
    if (s.activity == Activity::ChaseTail && s.anim != sprites::kBinky &&
        elapsed % kChaseTailFlipMs < 110) {
        return sprites::kAnims[sprites::kTurn].firstFrame;  // spinning round
    }
    if (s.anim == sprites::kGroom) {
        return anim.firstFrame + GroomFrame(s, elapsed);
    }
    if (s.anim == sprites::kBoop) {
        // Leans in, holds the nose touch with eyes shut, leans back.
        bool touching = elapsed >= (uint64_t)anim.frameMs && elapsed + 300 < kBoopMs;
        return anim.firstFrame + (touching ? 1 : 0);
    }
    if (s.anim == sprites::kEat) {
        // A sniff first, then chewing.
        if (elapsed < kSniffMs) {
            return anim.firstFrame;
        }
        return anim.firstFrame + 1 + (int)((elapsed - kSniffMs) / anim.frameMs % 2);
    }
    int f = cat::FrameInAnim(anim, elapsed);
    return anim.firstFrame + (s.reverse ? anim.frameCount - 1 - f : f);
}

inline bool CurrentAnimDone(const CatState& s, uint64_t now) {
    return cat::AnimDone(sprites::kAnims[s.anim], AnimElapsed(s, now));
}

// Effect sprite to draw over the cat, in 1x canvas coordinates (the cat
// occupies the bottom kSpriteSize rows of a kCanvasHeight tall canvas).
struct EffectDraw {
    int frame;  // atlas index, -1 when there is nothing to draw
    int x;
    int y;
};

constexpr uint64_t kHeartRiseMs = 1500;
constexpr int kHeartRisePx = 8;
constexpr uint64_t kZzzRiseMs = 2400;
constexpr int kZzzRisePx = 9;

inline int SpeciesOf(const CatState& s) {
    return s.species >= 0 && s.species < sprites::kSpeciesCount ? s.species : 0;
}

// Where the top of the head is on the canvas right now (mirrored with the cat).
inline POINT HeadOnCanvas(const CatState& s, uint64_t now) {
    const cat::Anchor& a = sprites::kAnchors[SpeciesOf(s)][CurrentFrame(s, now)];
    int x = Facing(s, now) > 0 ? a.x : cat::kSpriteSize - 1 - a.x;
    return {x, a.y + cat::kEffectHeadroom};
}

inline int Rise(uint64_t elapsed, uint64_t cycleMs, int px) {
    return (int)((elapsed % cycleMs) * (uint64_t)px / cycleMs);
}

inline EffectDraw CurrentEffect(const CatState& s, uint64_t now) {
    if (s.effect == Effect::None) {
        return {-1, 0, 0};
    }
    POINT head = HeadOnCanvas(s, now);
    int ahead = s.dir > 0 ? 1 : -1;  // towards the cat's face
    uint64_t elapsed = now - s.effectStartMs;
    switch (s.effect) {
        case Effect::Alert: {
            const cat::AnimInfo& alert = sprites::kAnims[sprites::kAlert];
            int frame = alert.firstFrame + cat::FrameInAnim(alert, elapsed);
            return {frame, head.x + 3 * ahead - 2, head.y - 10};
        }
        case Effect::Hearts: {
            const cat::AnimInfo& heart = sprites::kAnims[sprites::kHeart];
            int frame = heart.firstFrame + cat::FrameInAnim(heart, elapsed);
            return {frame, head.x - 5, head.y - 9 - Rise(elapsed, kHeartRiseMs, kHeartRisePx)};
        }
        case Effect::Notes: {
            const cat::AnimInfo& note = sprites::kAnims[sprites::kNote];
            int rise = Rise(elapsed, kHeartRiseMs, kHeartRisePx);
            int sway = (int)((elapsed / 400) % 2) * 2 - 1;
            return {note.firstFrame, head.x - ahead * 6 + sway - 3, head.y - 9 - rise};
        }
        case Effect::Fish: {
            const cat::AnimInfo& fish = sprites::kAnims[sprites::kFish];
            int bob = (int)((elapsed / 500) % 2);
            return {fish.firstFrame, head.x + ahead * 5 - 6, head.y - 13 - bob};
        }
        case Effect::Sparkles: {
            const cat::AnimInfo& sparkle = sprites::kAnims[sprites::kSparkle];
            int frame = sparkle.firstFrame + cat::FrameInAnim(sparkle, elapsed);
            int bob = (int)((elapsed / 520) % 2);
            return {frame, head.x - 5, head.y - 10 - bob};
        }
        case Effect::Zzz: {
            const cat::AnimInfo& zzz = sprites::kAnims[sprites::kZzz];
            int frame = zzz.firstFrame + cat::FrameInAnim(zzz, elapsed);
            int rise = Rise(elapsed, kZzzRiseMs, kZzzRisePx);
            return {frame, head.x + ahead * (2 + rise / 3) - 3, head.y - 7 - rise};
        }
        default:
            return {-1, 0, 0};
    }
}

// Poses the pet sits in, and poses it stands in. Going from one to the other
// gets a short in-between instead of a jump cut.
inline bool IsSittingAnim(int anim) {
    switch (anim) {
        case sprites::kSit:
        case sprites::kSitTail:
        case sprites::kMeow:
        case sprites::kHappy:
        case sprites::kGroom:
        case sprites::kScratch:
        case sprites::kKnead:
        case sprites::kDance:
        case sprites::kYawn:
        case sprites::kBlink:
        case sprites::kLoaf:
        case sprites::kBat:
        case sprites::kBoop:
        case sprites::kDoze:
            return true;
        default:
            return false;
    }
}

inline bool IsStandingAnim(int anim) {
    return anim == sprites::kWalk || anim == sprites::kEat;
}

inline CatState Enter(CatState s, Activity activity, int anim, bool reverse,
                      uint64_t now) {
    int before = s.anim;
    bool turned = s.dir != s.enterDir && s.enterDir != 0;
    int oldDir = turned ? s.enterDir : 0;
    s.activity = activity;
    s.anim = anim;
    s.reverse = reverse;
    s.playbackPercent = 100;
    s.startMs = now;
    s.effect = Effect::None;
    s.enterDir = s.dir;
    s.leadCount = 0;
    auto add = [&s](int lead, bool backwards, int dir) {
        if (s.leadCount < (int)std::size(s.leadAnims)) {
            s.leadAnims[s.leadCount] = lead;
            s.leadBackwards[s.leadCount] = backwards;
            s.leadDirs[s.leadCount] = dir;
            s.leadCount++;
        }
    };
    bool fromLoaf = before == sprites::kLoaf || before == sprites::kDoze;
    bool toLoaf = anim == sprites::kLoaf || anim == sprites::kDoze;
    // Stretching out from curled up onto its side, and curling back up.
    if ((before == sprites::kWake && anim == sprites::kSleepSide) ||
        (before == sprites::kSleepSide && anim == sprites::kWake)) {
        add(sprites::kSprawl, false, 0);
    }
    if (before == sprites::kCrouch && (IsSittingAnim(anim) || anim == sprites::kWalk)) {
        // Out of a crouch (after landing or a pounce): halfway up first.
        add(sprites::kRise, IsSittingAnim(anim), 0);
        if (toLoaf) {
            add(sprites::kSettle, false, 0);
        }
    } else if (IsSittingAnim(before) && anim == sprites::kCrouch && !fromLoaf) {
        // Lowers the front first, then the bottom goes up.
        add(sprites::kSettle, false, oldDir);
    } else if (IsSittingAnim(before) && IsStandingAnim(anim)) {
        // Paws forward out of the loaf, up, and round if it's going back.
        if (fromLoaf) {
            add(sprites::kSettle, true, oldDir);
        }
        add(sprites::kRise, false, oldDir);
        if (turned) {
            add(sprites::kTurn, false, 0);
        }
    } else if (IsStandingAnim(before) && IsSittingAnim(anim)) {
        if (turned) {
            add(sprites::kTurn, false, 0);
        }
        add(sprites::kRise, true, 0);
        if (toLoaf) {
            add(sprites::kSettle, false, 0);
        }
    } else if (IsStandingAnim(before) && IsStandingAnim(anim) && turned) {
        add(sprites::kTurn, false, 0);
    } else if (IsSittingAnim(before) && IsSittingAnim(anim)) {
        if (turned) {
            // Gets up, turns round and sits down again.
            if (fromLoaf) {
                add(sprites::kSettle, true, oldDir);
            }
            add(sprites::kRise, false, oldDir);
            add(sprites::kTurn, false, 0);
            add(sprites::kRise, true, 0);
        } else if (fromLoaf != toLoaf) {
            add(sprites::kSettle, fromLoaf, 0);
        }
    }
    if (s.leadCount > 0) {
        s.leadStartMs = now;
        uint64_t total = 0;
        for (int i = 0; i < s.leadCount; i++) {
            total += AnimLengthMs(s.leadAnims[i]);
        }
        s.startMs = now + total;
    }
    return s;
}

inline CatState StartSit(CatState s, uint64_t now) {
    s.rng = NextRandom(s.rng);
    s.untilMs = now + RandomBetween(s.rng, kSitMinMs, kSitMaxMs);
    return Enter(s, Activity::Sit, sprites::kSitTail, false, now);
}

inline CatState StartLoaf(CatState s, uint64_t now) {
    s.rng = NextRandom(s.rng);
    s.untilMs = now + RandomBetween(s.rng, kLoafMinMs, kLoafMaxMs);
    return Enter(s, Activity::Loaf, sprites::kLoaf, false, now);
}

inline CatState StartWalkTo(CatState s, const World& w, uint64_t now,
                            double targetX, bool trot) {
    s.targetX = Clamp(targetX, w.minX, MaxX(w));
    s.dir = s.targetX >= s.x ? 1 : -1;
    s = Enter(s, trot ? Activity::Trot : Activity::Walk, sprites::kWalk, false, now);
    s.playbackPercent = trot ? kTrotPlaybackPercent : 100;
    return s;
}

// A stroll of a few seconds in a random direction, turning back when there
// isn't room ahead.
inline CatState StartWalk(CatState s, const World& w, uint64_t now, bool trot) {
    s.rng = NextRandom(s.rng);
    double speed = w.walkSpeed * (trot ? kTrotSpeed : 1.0);
    double seconds = kMinStrollSeconds +
                     RandomUnit(s.rng) * (kMaxStrollSeconds - kMinStrollSeconds);
    double distance = speed * seconds;
    s.rng = NextRandom(s.rng);
    int dir = (s.rng & 1) ? 1 : -1;
    double roomAhead = dir > 0 ? w.maxX - s.x : s.x - w.minX;
    double roomBehind = dir > 0 ? s.x - w.minX : w.maxX - s.x;
    if (roomAhead < distance && roomBehind > roomAhead) {
        dir = -dir;
    }
    return StartWalkTo(s, w, now, s.x + dir * distance, trot);
}

// Walks a few cat widths towards whichever side has more room.
inline CatState StartMoveOver(CatState s, const World& w, uint64_t now) {
    double distance = CatWidth(w) * kMoveOverWidths;
    bool roomRight = MaxX(w) - s.x >= s.x - w.minX;
    return StartWalkTo(s, w, now, s.x + (roomRight ? distance : -distance), false);
}

// Not every nap looks the same: mostly curled up, sometimes stretched out on
// its side, and short naps can be a doze in the loaf, head slowly sinking.
inline CatState StartLieDown(CatState s, uint64_t now, bool forIdle) {
    s.napForIdle = forIdle;
    s.rng = NextRandom(s.rng);
    uint32_t dice = s.rng % 100;
    bool longSleep = forIdle || s.needs.energy < kExhaustedEnergy;
    s.sleepPose = dice < 50 ? kCurledUp : (dice < 78 || longSleep) ? kOnItsSide : kDozing;
    if (s.sleepPose == kDozing && s.noDoze) {
        s.sleepPose = kCurledUp;
    }
    if (s.sleepPose == kOnItsSide && s.noSideSleep) {
        s.sleepPose = kCurledUp;
    }
    if (s.sleepPose == kDozing) {
        return Enter(s, Activity::LieDown, sprites::kBlink, false, now);  // eyes shut first
    }
    return Enter(s, Activity::LieDown, sprites::kWake, true, now);
}

// Sleeps long enough to get back to kRestedEnergy, longer at night.
inline CatState StartSleep(CatState s, uint64_t now, bool night) {
    double neededSeconds =
        (kRestedEnergy - s.needs.energy) / RatesFor(Activity::Sleep).energy;
    s.rng = NextRandom(s.rng);
    double jitter = 0.8 + 0.4 * RandomUnit(s.rng);
    double ms = neededSeconds * 1000.0 * jitter * (night ? kNightSleepLength : 1.0);
    s.untilMs = now + (uint64_t)Clamp(ms, kSleepMinMs, kSleepMaxMs);
    // Remembers where it likes to sleep.
    s.napSpotX = s.napSpotX < 0 ? s.x : s.napSpotX * 0.8 + s.x * 0.2;
    int pose = s.sleepPose == kOnItsSide ? sprites::kSleepSide
               : s.sleepPose == kDozing  ? sprites::kDoze
                                         : sprites::kSleep;
    s = Enter(s, Activity::Sleep, pose, false, now);
    s.effect = Effect::Zzz;
    s.effectStartMs = now;
    return s;
}

inline CatState StartWakeUp(CatState s, uint64_t now) {
    s.napForIdle = false;
    if (s.anim == sprites::kDoze) {
        return Enter(s, Activity::WakeUp, sprites::kBlink, false, now);  // just sits up
    }
    return Enter(s, Activity::WakeUp, sprites::kWake, false, now);
}

inline CatState StartPurr(CatState s, uint64_t now, uint64_t minMs) {
    s.untilMs = now + minMs;
    s = Enter(s, Activity::Purr, sprites::kHappy, false, now);
    s.effect = Effect::Hearts;
    s.effectStartMs = now;
    return s;
}

inline CatState StartMeow(CatState s, uint64_t now) {
    return Enter(s, Activity::Meow, sprites::kMeow, false, now);
}

inline CatState StartRollOver(CatState s, uint64_t now) {
    return Enter(s, Activity::RollOver, sprites::kRoll, false, now);
}

inline CatState StartTimed(CatState s, Activity a, int anim, uint64_t now,
                           uint64_t minMs, uint64_t maxMs) {
    s.rng = NextRandom(s.rng);
    s.untilMs = now + RandomBetween(s.rng, minMs, maxMs);
    return Enter(s, a, anim, false, now);
}

inline CatState StartGroom(CatState s, uint64_t now) {
    return StartTimed(s, Activity::Groom, sprites::kGroom, now, kGroomMinMs, kGroomMaxMs);
}

inline CatState StartScratch(CatState s, uint64_t now) {
    return StartTimed(s, Activity::Scratch, sprites::kScratch, now, kScratchMinMs,
                      kScratchMaxMs);
}

// Kneading ("making biscuits"); beforeNap means it lies down afterwards.
inline CatState StartKnead(CatState s, uint64_t now, bool beforeNap) {
    s.napAfterKnead = beforeNap;
    s = StartTimed(s, Activity::Knead, sprites::kKnead, now, kKneadMinMs, kKneadMaxMs);
    s.effect = Effect::Hearts;
    s.effectStartMs = now;
    return s;
}

inline CatState StartChaseTail(CatState s, uint64_t now) {
    if (s.species == 3) {
        // Bunnies don't chase their tail, they do binkies: happy leaps
        // with a twist in the air.
        return StartTimed(s, Activity::ChaseTail, sprites::kBinky, now, 1000, 1600);
    }
    s = StartTimed(s, Activity::ChaseTail, sprites::kWalk, now, kChaseTailMinMs,
                   kChaseTailMaxMs);
    s.playbackPercent = kTrotPlaybackPercent;
    return s;
}

inline int DancePercent(double beatMs) {
    if (beatMs <= 0) {
        return 100;
    }
    int percent = (int)(kDanceBeatMs * 100.0 / beatMs);
    return percent < kMinDancePercent ? kMinDancePercent
                                      : (percent > kMaxDancePercent ? kMaxDancePercent : percent);
}

inline CatState StartDance(CatState s, const World& w, uint64_t now) {
    s = Enter(s, Activity::Dance, sprites::kDance, false, now);
    s.playbackPercent = DancePercent(w.beatMs);
    s.effect = Effect::Notes;
    s.effectStartMs = now;
    return s;
}

inline CatState StartStretch(CatState s, uint64_t now) {
    return Enter(s, Activity::Stretch, sprites::kStretch, false, now);
}

// After waking up properly: say hello if you just came back, else sit.
inline CatState FinishWaking(CatState s, uint64_t now) {
    if (s.greetPending) {
        s.greetPending = false;
        return Enter(s, Activity::Meow, sprites::kMeow, false, now);
    }
    return StartSit(s, now);
}

// A voluntary nap, sometimes after making the bed first.
inline CatState StartNap(CatState s, uint64_t now) {
    s.rng = NextRandom(s.rng);
    if (s.rng % 100 < kKneadBeforeNapPercent && !s.noKnead) {
        return StartKnead(s, now, true);
    }
    return StartLieDown(s, now, false);
}

inline double ToyCenter(const CatState& s, const World& w) {
    return s.toy.x + CatWidth(w) / 2;
}

// Crouches facing preyX (a point on the taskbar) before pouncing at it.
inline CatState StartCrouchAt(CatState s, const World& w, uint64_t now,
                              double preyX, bool atToy) {
    s.rng = NextRandom(s.rng);
    s.untilMs = now + RandomBetween(s.rng, kCrouchMinMs, kCrouchMaxMs);
    s.huntCooldownUntilMs = now + kHuntCooldownMs;
    s.huntingToy = atToy;
    s.ambushing = false;
    s.dir = preyX >= s.x + CatWidth(w) / 2 ? 1 : -1;
    return Enter(s, Activity::Crouch, sprites::kCrouch, false, now);
}

inline CatState StartCrouch(CatState s, const World& w, uint64_t now) {
    return StartCrouchAt(s, w, now, w.cursorX, false);
}

// Leaps at the prey (the cursor or the toy), at most kMaxPounceWidths away.
inline CatState StartPounce(CatState s, const World& w, uint64_t now) {
    double reach = CatWidth(w) * kMaxPounceWidths;
    double preyX = s.huntingToy && s.toy.kind == ToyKind::Butterfly ? ToyCenter(s, w)
                                                                    : w.cursorX;
    double aim = preyX - CatWidth(w) / 2;
    if (s.ambushing) {
        // Leaps at a friend but lands just short of them, it's only a game.
        int side = s.preyX >= s.x + CatWidth(w) / 2 ? 1 : -1;
        aim = s.preyX - CatWidth(w) / 2 - side * CatWidth(w) * 0.75;
    }
    s.fromX = s.x;
    s.targetX = Clamp(Clamp(aim, s.x - reach, s.x + reach), w.minX, MaxX(w));
    s.dir = s.targetX >= s.x ? 1 : -1;
    return Enter(s, Activity::Pounce, sprites::kPounce, false, now);
}

inline CatState StartLand(CatState s, uint64_t now) {
    s.lift = 0;
    s.liftVelocity = 0;
    s.untilMs = now + kLandMs;
    return Enter(s, Activity::Land, sprites::kCrouch, false, now);
}

// --- toys ----------------------------------------------------------------------

inline CatState LeaveGift(CatState s, const World& w, uint64_t now) {
    s.toy = {};
    s.toy.kind = ToyKind::Gift;
    s.toy.x = Clamp(s.x - s.dir * CatWidth(w) * 0.6, w.minX, MaxX(w));
    s.toy.spawnMs = now;
    s.toy.untilMs = now + kGiftStaysMs;
    return Enter(s, Activity::Meow, sprites::kMeow, false, now);
}

// A butterfly enters from one end of the cat's range and flutters across.
inline CatState SpawnButterfly(CatState s, const World& w, uint64_t now) {
    s.rng = NextRandom(s.rng);
    bool fromRight = (s.rng & 1) != 0;
    s.toy = {};
    s.toy.kind = ToyKind::Butterfly;
    s.toy.x = fromRight ? MaxX(w) + CatWidth(w) : w.minX - CatWidth(w);
    s.toy.vx = (fromRight ? -1 : 1) * kButterflySpeedPerScale * w.scale;
    s.toy.baseLift = kButterflyLiftPerScale * w.scale;
    s.toy.lift = s.toy.baseLift;
    s.toy.spawnMs = now;
    s.toy.untilMs = now + kButterflyStaysMs;
    return s;
}

inline CatState MaybeSpawnButterfly(CatState s, const World& w, uint64_t now,
                                    double dtSeconds) {
    if (!w.toysEnabled || s.toy.kind != ToyKind::None ||
        !IsOnFloorAndAwake(s.activity)) {
        return s;
    }
    s.rng = NextRandom(s.rng);
    double chance = w.butterfliesPerHour * dtSeconds / 3600.0;
    return RandomUnit(s.rng) < chance ? SpawnButterfly(s, w, now) : s;
}

inline bool IsRestingStill(Activity a) {
    return a == Activity::Sit || a == Activity::Loaf || a == Activity::Sleep;
}

// A butterfly near a pet that sits still may land on its head for a little
// while. It takes off when the pet moves, or when it has rested enough.
inline CatState StepButterfly(CatState s, const World& w, uint64_t now, double dtSeconds) {
    s.watching = false;
    if (s.toy.kind != ToyKind::Butterfly) {
        return s;
    }
    double catWidth = CatWidth(w);
    double d = ToyCenter(s, w) - (s.x + catWidth / 2);
    Toy& t = s.toy;
    if (t.perched) {
        if (IsRestingStill(s.activity) && now < t.perchUntilMs && w.toysEnabled) {
            // Sits between the ears and goes wherever the head goes.
            POINT head = HeadOnCanvas(s, now);
            int top = head.y - cat::kEffectHeadroom;
            t.x = s.x + (head.x - cat::kSpriteSize / 2) * w.scale;
            t.lift = s.floor + s.lift + (cat::kSpriteSize - 1 - top) * w.scale;
            t.untilMs = now + kButterflyStaysMs;
            s.watching = true;
            return s;
        }
        t.perched = false;
        t.spawnMs = now;
        t.baseLift = t.lift - s.floor;
        t.fleeing = true;  // up and away, no hunting it right now
        s.rng = NextRandom(s.rng);
        t.vx = ((s.rng & 1) ? 1 : -1) * kButterflySpeedPerScale * w.scale;
        t.untilMs = now + kButterflyFleeMs;
        s.huntCooldownUntilMs = now + kHuntCooldownMs;
        return s;
    }
    s.watching = !t.fleeing && fabs(d) < catWidth * kWatchWidths;
    if (t.fleeing || !IsRestingStill(s.activity) || fabs(d) > catWidth * 1.5 ||
        now < t.spawnMs + 3000 || s.floor > 0) {
        return s;
    }
    s.rng = NextRandom(s.rng);
    if (RandomUnit(s.rng) < kButterflyLandsPerSecond * dtSeconds) {
        t.perched = true;
        s.rng = NextRandom(s.rng);
        t.perchUntilMs = now + RandomBetween(s.rng, kPerchMinMs, kPerchMaxMs);
        t.vx = s.dir * fabs(t.vx);
    }
    return s;
}

inline Toy StepToy(Toy t, double dtSeconds, const World& w, uint64_t now) {
    if (t.kind != ToyKind::None && now >= t.untilMs) {
        return Toy{};
    }
    switch (t.kind) {
        case ToyKind::Butterfly: {
            if (t.perched) {
                return t;  // the pet carries it, see StepButterfly
            }
            constexpr double kTau = 2 * 3.14159265358979;
            double age = (double)(now - t.spawnMs);
            // It doesn't fly in a straight line: it dawdles, nearly stops in
            // the air for a moment, then hurries on, and drifts up and down.
            double hurry = 0.5 + 0.5 * sin(age / 2700.0 * kTau + 1.3);
            double pace = t.fleeing ? 1.0 : 0.15 + 0.85 * hurry * hurry;
            t.x += t.vx * pace * dtSeconds;
            if (t.fleeing) {
                t.baseLift += kButterflyFleeClimbPerScale * w.scale * dtSeconds;
            }
            double bob = sin(age / kButterflyBobMs * kTau) * kButterflyBobPerScale * w.scale;
            double drift = sin(age / 4300.0 * kTau) * 4.0 * w.scale;
            double lift = t.baseLift + bob + drift;
            t.lift = lift > 2.0 * w.scale ? lift : 2.0 * w.scale;
            double margin = CatWidth(w) * 2;
            if (t.x < w.minX - margin || t.x > MaxX(w) + margin) {
                return Toy{};
            }
            return t;
        }
        case ToyKind::Yarn: {
            if (t.carried) {
                return t;  // goes where the dog goes
            }
            t.x += t.vx * dtSeconds;
            double slow = kYarnFrictionPerScale * w.scale * dtSeconds;
            t.vx = fabs(t.vx) <= slow ? 0.0 : t.vx - (t.vx > 0 ? slow : -slow);
            if (t.x < w.minX) {
                t.x = w.minX;
                t.vx = -t.vx * kYarnBounce;
            } else if (t.x > MaxX(w)) {
                t.x = MaxX(w);
                t.vx = -t.vx * kYarnBounce;
            }
            return t;
        }
        default:
            return t;
    }
}

// A dog lets go of the yarn it was carrying.
inline CatState DropYarn(CatState s) {
    s.fetching = false;
    if (s.toy.carried) {
        s.toy.carried = false;
        s.toy.lift = s.toy.baseLift;
        s.toy.vx = 0;
    }
    return s;
}

// Carried in the mouth: right where the snout is.
inline CatState CarryYarn(CatState s, const World& w) {
    double sc = w.scale;
    if (s.anim == sprites::kTurn) {  // facing you for a moment: in front
        s.toy.x = s.x;
        s.toy.lift = s.toy.baseLift + s.lift + 11.0 * sc;
        return s;
    }
    s.toy.x = s.x + (s.dir > 0 ? 12.5 : -13.0) * sc;
    s.toy.lift = s.toy.baseLift + s.lift + 9.0 * sc;  // up with it over a sleeper
    return s;
}

// Picks the yarn up and takes it over to the mouse pointer.
inline CatState StartFetch(CatState s, const World& w, uint64_t now) {
    s.fetchNext = false;
    s.toy.carried = true;
    s.toy.vx = 0;
    s.fetching = true;
    double width = CatWidth(w);
    double to = Clamp(w.cursorX - width / 2, w.minX, MaxX(w));
    if (fabs(to - s.x) < width * 1.5) {
        to = Clamp(s.x + (s.x > (w.minX + MaxX(w)) / 2 ? -1 : 1) * width * 3, w.minX, MaxX(w));
    }
    s = StartWalkTo(s, w, now, to, true);
    s.fetchToX = s.targetX;
    return CarryYarn(s, w);
}

// The cat notices toys while it has nothing better to do.
inline CatState ReactToToy(CatState s, const World& w, uint64_t now) {
    if (!IsPastime(s.activity) || s.needs.energy < kHuntMinEnergy || s.toy.carried) {
        return s;
    }
    double catWidth = CatWidth(w);
    double d = ToyCenter(s, w) - (s.x + catWidth / 2);
    switch (s.toy.kind) {
        case ToyKind::Butterfly:
            if (s.toy.perched) {
                return s;
            }
            if (s.activity == Activity::Sit && now > s.startMs + 1200 &&
                (d >= 0 ? 1 : -1) != s.dir && fabs(d) > catWidth * 0.7 &&
                fabs(d) < catWidth * kWatchWidths) {
                // Turns round to keep it in sight.
                uint64_t until = s.untilMs;
                s.dir = -s.dir;
                s = Enter(s, Activity::Sit, sprites::kSit, false, now);
                s.untilMs = until;
                return s;
            }
            if (w.stayStill || s.toy.fleeing || now < s.huntCooldownUntilMs ||
                s.activity == Activity::Bat || s.toy.x < w.minX || s.toy.x > MaxX(w)) {
                return s;
            }
            if (fabs(d) < catWidth * kHuntWidths && fabs(d) > catWidth * 0.5) {
                return StartCrouchAt(s, w, now, ToyCenter(s, w), true);
            }
            return s;
        case ToyKind::Yarn: {
            if (now < s.playPauseUntilMs && s.activity == Activity::Sit &&
                now > s.startMs + 1200 && (d >= 0 ? 1 : -1) != s.dir &&
                fabs(d) > catWidth * 0.7) {
                // Keeps an eye on it while it rolls past.
                uint64_t until = s.untilMs;
                s.dir = -s.dir;
                s = Enter(s, Activity::Sit, sprites::kSit, false, now);
                s.untilMs = until;
                return s;
            }
            if (now >= s.toy.playUntilMs || s.activity == Activity::Bat ||
                now < s.playPauseUntilMs) {
                return s;
            }
            if (fabs(d) <= catWidth * kReachWidths) {
                if (fabs(s.toy.vx) >= kSlowYarnPerScale * w.scale) {
                    return s;  // let it roll past
                }
                s.dir = d >= 0 ? 1 : -1;
                if (s.fetchNext && s.species == 1 && w.fetch && !w.stayStill && s.floor <= 0) {
                    return StartFetch(s, w, now);
                }
                s.batHit = false;
                return Enter(s, Activity::Bat, sprites::kBat, false, now);
            }
            if (w.stayStill) {
                return s;  // watches it, but won't chase it
            }
            double side = d > 0 ? 1.0 : -1.0;
            double desired = ToyCenter(s, w) - catWidth / 2 - side * catWidth * 0.5;
            // Runs after it when it's far, strolls over when it's close.
            bool farAway = fabs(d) > catWidth * 3;
            bool moving = s.activity == Activity::Trot || s.activity == Activity::Walk;
            bool onTheWay = moving && fabs(s.targetX - desired) <= catWidth * 0.25;
            return onTheWay ? s : StartWalkTo(s, w, now, desired, farAway);
        }
        default:
            return s;
    }
}

// The paw lands: the yarn rolls away.
inline CatState HitYarn(CatState s, const World& w, uint64_t now) {
    s.batHit = true;
    if (s.toy.kind == ToyKind::Yarn) {
        s.rng = NextRandom(s.rng);
        double speed = kBatMinPerScale + RandomUnit(s.rng) * (kBatMaxPerScale - kBatMinPerScale);
        s.toy.vx = s.dir * speed * w.scale;
        s.toy.untilMs = now + kYarnStaysMs;
    }
    return s;
}

// After a swat it watches the yarn roll for a moment. Every few swats it
// takes a proper break, and sometimes it has a quick wash in between, the
// way cats pretend they weren't playing at all.
inline CatState FinishBat(CatState s, const World& w, uint64_t now) {
    if (!s.batHit) {
        s = HitYarn(s, w, now);
    }
    s.batsInRow++;
    s.rng = NextRandom(s.rng);
    if (s.species == 1 && w.fetch && s.batsInRow >= 2 && s.toy.kind == ToyKind::Yarn) {
        // A dog doesn't bat it about for long: next time it gets to the
        // yarn it picks it up and brings it to you.
        s.batsInRow = 0;
        s.fetchNext = true;
        return s;
    }
    if (s.batsInRow >= 3 + (int)(s.rng % 3)) {
        s.batsInRow = 0;
        s.playPauseUntilMs = now + RandomBetween(s.rng, 4000, 8000);
        return StartLoaf(s, now);
    }
    s.rng = NextRandom(s.rng);
    if (s.rng % 100 < 20 && w.grooming) {
        s.playPauseUntilMs = now + RandomBetween(s.rng, 1500, 3000);
        return StartGroom(s, now);
    }
    s.playPauseUntilMs = now + RandomBetween(s.rng, 700, 1800);
    s = StartSit(s, now);
    s.untilMs = s.playPauseUntilMs;
    return s;
}

// After a pounce at the butterfly: caught it, or it got away.
inline CatState ResolveToyHunt(CatState s, const World& w, uint64_t now) {
    s.huntingToy = false;
    if (s.toy.kind != ToyKind::Butterfly) {
        return s;
    }
    double d = ToyCenter(s, w) - (s.x + CatWidth(w) / 2);
    s.rng = NextRandom(s.rng);
    if (fabs(d) < CatWidth(w) && s.rng % 100 < kCatchChancePercent) {
        // Got it! It flutters out between the paws, not a scale missing.
        s.proud = true;
        s.toy.x = s.x + s.dir * CatWidth(w) * 0.3;
        s.toy.baseLift = 1.0 * w.scale;
        s.toy.fleeing = true;
        // Off into the open, not into the end of the range.
        int away = s.x - w.minX < CatWidth(w) ? 1 : MaxX(w) - s.x < CatWidth(w) ? -1 : s.dir;
        s.toy.vx = away * kButterflySpeedPerScale * w.scale;
        s.toy.untilMs = now + kButterflyFleeMs;
        s.huntCooldownUntilMs = now + kButterflyFleeMs;
        return s;
    }
    s.toy.fleeing = true;
    s.toy.vx = (d >= 0 ? 1 : -1) * kButterflyFleeSpeedPerScale * w.scale;
    s.toy.untilMs = now + kButterflyFleeMs;
    return s;
}

// Right-click menu: "Play with yarn".
inline CatState OnGiveYarn(CatState s, const World& w, uint64_t now) {
    if (s.activity == Activity::Sleep || s.activity == Activity::LieDown) {
        return s;
    }
    s.toy = {};
    s.toy.kind = ToyKind::Yarn;
    s.toy.x = Clamp(s.x + s.dir * CatWidth(w) * 2, w.minX, MaxX(w));
    s.toy.spawnMs = now;
    s.toy.untilMs = now + kYarnStaysMs;
    s.toy.playUntilMs = now + kYarnPlayMs;
    return s;
}

// Right-click menu: "Let a butterfly in". Replaces any toy but a gift.
inline CatState OnInviteButterfly(CatState s, const World& w, uint64_t now) {
    if (s.toy.kind == ToyKind::Gift || s.toy.kind == ToyKind::Butterfly) {
        return s;
    }
    return SpawnButterfly(s, w, now);
}

// Right-click menu: "Put the yarn away". A cat busy with it sits down.
inline CatState OnPutYarnAway(CatState s, uint64_t now) {
    if (s.toy.kind != ToyKind::Yarn) {
        return s;
    }
    s.toy = Toy{};
    bool playing = s.activity == Activity::Bat || s.activity == Activity::Trot ||
                   s.activity == Activity::Walk;
    return playing ? StartSit(s, now) : s;
}

// You clicked the toy: collect a gift, flick the yarn, or shoo the butterfly.
inline CatState OnToyClicked(CatState s, const World& w, uint64_t now) {
    switch (s.toy.kind) {
        case ToyKind::Gift:
            s.toy = Toy{};
            s.gifts++;
            s = AddLove(s, w, 1.5, now);
            return IsPastime(s.activity) ? Enter(s, Activity::Meow, sprites::kMeow, false, now)
                                         : s;
        case ToyKind::Yarn: {
            s = AddLove(s, w, 0.8, now);
            s = DropYarn(s);  // thrown again
            s.playPauseUntilMs = 0;
            double away = ToyCenter(s, w) >= w.cursorX ? 1.0 : -1.0;
            s.toy.vx = away * kBatMaxPerScale * w.scale;
            s.toy.untilMs = now + kYarnStaysMs;
            s.toy.playUntilMs = now + kYarnPlayMs;
            return s;
        }
        case ToyKind::Butterfly:
            s.toy.fleeing = true;
            s.toy.untilMs = now + kButterflyFleeMs;
            return s;
        case ToyKind::Catnip:
            s.toy = Toy{};  // put away
            return s;
        default:
            return s;
    }
}

struct ToyDraw {
    int frame;  // atlas index, -1 when there is no toy
    bool mirror;
};

inline ToyDraw CurrentToyFrame(const CatState& s, uint64_t now, int scale) {
    switch (s.toy.kind) {
        case ToyKind::Butterfly: {
            const cat::AnimInfo& a = sprites::kAnims[sprites::kButterfly];
            if (s.toy.perched) {
                // Resting: the wings open and close slowly.
                return {a.firstFrame + (now % 1600 < 1100 ? 0 : 1), s.toy.vx < 0};
            }
            return {a.firstFrame + cat::FrameInAnim(a, now - s.toy.spawnMs), s.toy.vx < 0};
        }
        case ToyKind::Yarn: {
            const cat::AnimInfo& a = sprites::kAnims[sprites::kYarn];
            int turn = (int)(fabs(s.toy.x) / (3.0 * scale)) % a.frameCount;
            return {a.firstFrame + turn, false};
        }
        case ToyKind::Gift:
            return {sprites::kAnims[sprites::kGift].firstFrame, false};
        case ToyKind::Catnip:
            return {sprites::kAnims[sprites::kCatnip].firstFrame, false};
        case ToyKind::Bowl:
            return {sprites::kAnims[sprites::kBowl].firstFrame +
                        (s.toy.empty ? 1 : s.toy.half ? 2 : 0),
                    false};
        default:
            return {-1, false};
    }
}

// A treat: a bowl appears in front of the pet, it sniffs, eats, then licks
// its lips and has a wash.
inline CatState StartEat(CatState s, const World& w, uint64_t now) {
    s.eatPending = false;
    s.toy = {};
    s.toy.kind = ToyKind::Bowl;
    // Right under the mouth: the head is near the front of the pet's cell.
    double offset = s.dir > 0 ? 11.0 * w.scale : -12.0 * w.scale;
    s.toy.x = s.x + offset;
    s.toy.spawnMs = now;
    s.toy.untilMs = now + 60000;
    s.rng = NextRandom(s.rng);
    s = Enter(s, Activity::Eat, sprites::kEat, false, now);
    s.untilMs = s.startMs + kSniffMs + RandomBetween(s.rng, 3000, 6000);
    return s;
}

struct Option {
    Activity activity;
    double weight;
};

template <size_t N>
inline Activity Pick(const Option (&options)[N], uint32_t r) {
    double total = 0;
    for (const Option& o : options) {
        total += o.weight > 0 ? o.weight : 0;
    }
    double roll = RandomUnit(r) * total;
    for (const Option& o : options) {
        if (o.weight <= 0) {
            continue;
        }
        if (roll < o.weight) {
            return o.activity;
        }
        roll -= o.weight;
    }
    return Activity::Sit;
}

// Called whenever an activity runs its course.
// --- personality ---------------------------------------------------------------

// A pet's personality comes from a number that's saved with it, so it
// stays the same pet across restarts.
inline Personality MakePersonality(uint32_t seed) {
    Personality p;
    uint32_t r = NextRandom(seed ? seed : 1);
    double* traits[] = {&p.curiosity, &p.playfulness, &p.sleepiness,
                        &p.boldness, &p.chattiness, &p.cuddliness};
    for (double* t : traits) {
        r = NextRandom(r);
        *t = 0.6 + 0.8 * RandomUnit(r);
    }
    r = NextRandom(r);
    p.reflexMs = 150 + r % 750;
    return p;
}

// --- love meter ----------------------------------------------------------------

constexpr double kLoveMin = 5.0;  // never lower than this
constexpr double kLoveMax = 100.0;

// Shy, Curious, Friends, Close, Best friends.
inline int LoveLevel(double love) {
    return love < 20 ? 0 : love < 40 ? 1 : love < 60 ? 2 : love < 80 ? 3 : 4;
}

inline const wchar_t* LoveLevelName(double love) {
    static const wchar_t* const kNames[] = {L"Shy", L"Curious", L"Friends", L"Close",
                                            L"Best friends"};
    return kNames[LoveLevel(love)];
}

inline bool IsHurt(const CatState& s, uint64_t now) {
    return now < s.hurtUntilMs;
}

inline bool IsDizzy(const CatState& s, uint64_t now) {
    return now < s.dizzyUntilMs;
}

// Remembers that you cuddled at this hour. Counts are kept small, when one
// gets full they all get halved, so old habits fade.
inline CatState NoteCuddleHour(CatState s, const World& w) {
    if (!w.learnRoutine || w.localHour < 0 || w.localHour > 23) {
        return s;
    }
    if (s.hours[w.localHour] >= 15) {
        for (uint8_t& h : s.hours) {
            h /= 2;
        }
    }
    s.hours[w.localHour]++;
    return s;
}

// Love grows slower the higher it is, so "Best friends" takes a while.
inline CatState AddLove(CatState s, const World& w, double amount, uint64_t now) {
    s = NoteCuddleHour(s, w);
    if (!w.loveEnabled) {
        return s;
    }
    s.love = Clamp(s.love + amount * (1.0 - s.love / 130.0), kLoveMin, kLoveMax);
    int level = LoveLevel(s.love);
    if (level > s.loveLevel) {
        s.effect = Effect::Hearts;  // a new level: a little celebration
        s.effectStartMs = now;
    }
    s.loveLevel = level;
    return s;
}

inline CatState LoseLove(CatState s, const World& w, double amount) {
    if (!w.loveEnabled || !w.loveCanDrop) {
        return s;
    }
    s.love = Clamp(s.love - amount, kLoveMin, kLoveMax);
    s.loveLevel = LoveLevel(s.love);
    return s;
}

// --- friends -------------------------------------------------------------------

// The nearest other pet, or -1.
inline int NearestFriend(const CatState& s, const World& w, double* distance) {
    int best = -1;
    double bestDistance = 1e9;
    for (int i = 0; i < w.friendCount && w.meetFriends; i++) {
        double d = fabs(w.friends[i].x - s.x);
        if (d < bestDistance) {
            bestDistance = d;
            best = i;
        }
    }
    *distance = bestDistance;
    return best;
}

inline int FavouriteFriendId(const CatState& s) {
    int best = -1, most = 2;  // a couple of hellos before someone is a favourite
    for (int i = 0; i <= kMaxFriends; i++) {
        if (s.meetings[i] > most) {
            most = s.meetings[i];
            best = i;
        }
    }
    return best;
}

// Walks to stand next to a friend, on the side we're coming from.
inline CatState StartWalkToFriend(CatState s, const World& w, uint64_t now,
                                  const FriendView& f, bool trot) {
    double side = s.x < f.x ? -1.0 : 1.0;
    return StartWalkTo(s, w, now, f.x + side * CatWidth(w) * 0.9, trot);
}


// Hello! Steps up close first if needed, then leans in nose to nose.
inline CatState GreetFriend(CatState s, const World& w, const FriendView& f, uint64_t now,
                            bool inPlace = false) {
    double width = CatWidth(w);
    double side = s.x < f.x ? -1.0 : 1.0;
    double spot = Clamp(f.x + side * width * kBoopWidths, w.minX, MaxX(w));
    if (!inPlace && fabs(s.x - f.x) > width * 0.95 && fabs(spot - s.x) > 2.0 &&
        !w.stayStill) {
        return StartWalkTo(s, w, now, spot, false);  // greets once there
    }
    s.rng = NextRandom(s.rng);
    s.greetCooldownUntilMs = now + RandomBetween(s.rng, 120000, 360000);
    if (f.id >= 0 && f.id <= kMaxFriends) {
        s.meetings[f.id]++;
    }
    s.dir = f.x > s.x ? 1 : -1;
    if (!w.noseBoops) {
        s = StartSit(s, now);  // a hello from where it is, with hearts
        s.effect = Effect::Hearts;
        s.effectStartMs = now;
        return s;
    }
    s.answerCooldownUntilMs = now + 20000;  // so two pets don't boop forever
    s = Enter(s, Activity::Greet, sprites::kBoop, false, now);
    s.untilMs = s.startMs + kBoopMs;
    return s;
}

// --- reacting with a small delay ------------------------------------------------

enum PendingEvent { kNoEvent, kEventWindow, kEventReturn, kEventFlash, kEventCatnip };

// Instead of reacting right away, every pet notices things after its own
// reflex time plus a bit of chance. Some don't care at all.
inline CatState Notice(CatState s, int event, uint64_t now, double careChance) {
    if (s.pendingEvent != kNoEvent) {
        return s;
    }
    s.rng = NextRandom(s.rng);
    if (RandomUnit(s.rng) > careChance) {
        return s;
    }
    s.rng = NextRandom(s.rng);
    s.pendingEvent = event;
    s.pendingAtMs = now + s.me.reflexMs + s.rng % 700;
    return s;
}

// --- clicks on different spots ------------------------------------------------------

constexpr uint64_t kComboGapMs = 1500;

inline CatState StartBelly(CatState s, uint64_t now, uint64_t ms) {
    s.untilMs = now + ms;
    return Enter(s, Activity::BellyUp, sprites::kBelly, false, now);
}

// --- windows to jump onto -----------------------------------------------------

inline CatState StartLookUp(CatState s, const World& w, uint64_t now);

inline double CatHeight(const World& w) {
    return (double)cat::kSpriteSize * w.scale;
}

inline const Ledge* FindLedge(const World& w, int id) {
    for (int i = 0; id && i < w.ledgeCount; i++) {
        if (w.ledges[i].id == id) {
            return &w.ledges[i];
        }
    }
    return nullptr;
}

// Where on a ledge the pet's left edge can be without hanging over.
inline double LedgeMinX(const Ledge& l) {
    return l.x0;
}

inline double LedgeMaxX(const Ledge& l, const World& w) {
    double right = l.x1 - CatWidth(w);
    return right > l.x0 ? right : l.x0;
}

// Wide enough to land on and turn around.
inline bool RoomyLedge(const Ledge& l, const World& w) {
    return l.x1 - l.x0 >= CatWidth(w) * 1.6;
}

// The surface right under a point, below the given height: a lower window or
// the taskbar (0).
inline const Ledge* LedgeBelow(const World& w, double centreX, double below) {
    const Ledge* best = nullptr;
    for (int i = 0; i < w.ledgeCount; i++) {
        const Ledge& l = w.ledges[i];
        if (l.height < below - 1 && centreX >= l.x0 + 2 && centreX <= l.x1 - 2 &&
            (!best || l.height > best->height)) {
            best = &l;
        }
    }
    return best;
}

// A window within reach above, the closest one to walk to. Nothing too far
// away sideways, cats don't plan that much ahead.
inline const Ledge* LedgeToClimb(const CatState& s, const World& w) {
    const Ledge* best = nullptr;
    double bestDistance = CatWidth(w) * 8;
    for (int i = 0; i < w.ledgeCount; i++) {
        const Ledge& l = w.ledges[i];
        double up = l.height - s.floor;
        if (l.id == s.perchId || up < CatHeight(w) * 0.6 || up > w.climbReach ||
            !RoomyLedge(l, w)) {
            continue;
        }
        double landing = Clamp(s.x, LedgeMinX(l), LedgeMaxX(l, w));
        double d = fabs(landing - s.x);
        if (d < bestDistance) {
            bestDistance = d;
            best = &l;
        }
    }
    return best;
}

// Walks to a spot a little to the side of where it wants to land (cats
// don't jump straight up), then looks up, wiggles and jumps.
inline CatState StartClimb(CatState s, const World& w, uint64_t now, const Ledge& l) {
    double width = CatWidth(w);
    s.rng = NextRandom(s.rng);
    double landX = Clamp(s.x + (RandomUnit(s.rng) - 0.5) * width,
                         LedgeMinX(l) + width * 0.2, LedgeMaxX(l, w) - width * 0.2);
    landX = Clamp(landX, LedgeMinX(l), LedgeMaxX(l, w));
    // Take off from the side the pet is on, or the other side when there's
    // no room there.
    double side = s.x <= landX ? -1.0 : 1.0;
    double takeoff = landX + side * width * 1.1;
    if (takeoff < w.minX || takeoff > MaxX(w)) {
        side = -side;
        takeoff = landX + side * width * 1.1;
    }
    if (takeoff < w.minX || takeoff > MaxX(w)) {
        return StartSit(s, now);
    }
    s.jumpPlanned = true;
    s.jumpDown = false;
    s.jumpToX = landX;
    s.jumpToFloor = l.height;
    s.jumpToId = l.id;
    s = StartWalkTo(s, w, now, takeoff, false);
    return s;
}

// Off the window again: walks to an edge, looks down and hops.
inline CatState StartGetDown(CatState s, const World& w, uint64_t now) {
    const Ledge* l = FindLedge(w, s.perchId);
    if (!l) {
        return StartSit(s, now);
    }
    double width = CatWidth(w);
    // Mostly the nearer edge.
    s.rng = NextRandom(s.rng);
    bool nearLeft = s.x - LedgeMinX(*l) < LedgeMaxX(*l, w) - s.x;
    bool left = s.rng % 100 < 75 ? nearLeft : !nearLeft;
    double edge = left ? LedgeMinX(*l) : LedgeMaxX(*l, w);
    double landX = edge + (left ? -width * 0.8 : width * 0.8);
    const Ledge* below = LedgeBelow(w, landX + width / 2, s.floor);
    if (below) {
        landX = Clamp(landX, LedgeMinX(*below), LedgeMaxX(*below, w));
    } else {
        landX = Clamp(landX, w.groundMinX, w.groundMaxX > w.groundMinX ? w.groundMaxX
                                                                        : w.groundMinX);
    }
    s.jumpPlanned = true;
    s.jumpDown = true;
    s.jumpToX = landX;
    s.jumpToFloor = below ? below->height : 0.0;
    s.jumpToId = below ? below->id : 0;
    if (fabs(edge - s.x) < 1.0) {
        s.x = edge;
        return StartLookUp(s, w, now);
    }
    return StartWalkTo(s, w, now, edge, false);
}

// Stops and has a good look first. Bold pets don't look for long.
inline CatState StartLookUp(CatState s, const World& w, uint64_t now) {
    s.rng = NextRandom(s.rng);
    double look = RandomBetween(s.rng, 400, 900) * (1.6 - s.me.boldness);
    s.untilMs = now + (uint64_t)Clamp(look, 300.0, 1200.0);
    s.dir = s.jumpToX >= s.x ? 1 : -1;
    s = Enter(s, Activity::LookUp, sprites::kSit, false, now);
    return s;
}

// Is the planned jump still possible? Windows move and close all the time.
inline bool JumpTargetOk(CatState& s, const World& w) {
    if (s.jumpToId == 0) {
        return true;  // the taskbar is always there
    }
    const Ledge* l = FindLedge(w, s.jumpToId);
    if (!l || !RoomyLedge(*l, w)) {
        return false;
    }
    double change = l->height - s.floor;
    if (!s.jumpDown && (change > w.climbReach || change < CatHeight(w) * 0.3)) {
        return false;
    }
    s.jumpToFloor = l->height;
    s.jumpToX = Clamp(s.jumpToX, LedgeMinX(*l), LedgeMaxX(*l, w));
    return fabs(s.jumpToX - s.x) < CatWidth(w) * 3;
}

// The butt wiggle before the jump. A hop down needs less of it.
inline CatState StartReady(CatState s, uint64_t now) {
    s.rng = NextRandom(s.rng);
    s.untilMs = now + (s.jumpDown ? RandomBetween(s.rng, 250, 450)
                                  : RandomBetween(s.rng, 500, 900));
    return Enter(s, Activity::Ready, sprites::kCrouch, false, now);
}

// A real jump: up and down under gravity, peaking a little above where it
// lands (or a little above the window when hopping down).
inline CatState StartLeap(CatState s, const World& w, uint64_t now) {
    double g = kGravityPerScale * w.scale;
    double from = s.floor;
    double to = s.jumpToFloor;
    double peak = (from > to ? from : to) + CatHeight(w) * (s.jumpDown ? 0.12 : 0.3);
    double rise = sqrt(2.0 * (peak - from) / g);
    double drop = sqrt(2.0 * (peak - to) / g);
    s.jumpFromFloor = from;
    s.jumpPeak = peak;
    s.jumpRiseMs = (uint64_t)(rise * 1000.0);
    s.jumpMs = (uint64_t)((rise + drop) * 1000.0);
    if (s.jumpMs < 1) {
        s.jumpMs = 1;
    }
    s.fromX = s.x;
    s.targetX = s.jumpToX;
    s.dir = s.targetX >= s.x ? 1 : -1;
    // In the air the height counts from the taskbar.
    s.floor = 0;
    s.lift = from;
    s.perchId = 0;
    s.jumpPlanned = false;
    // The frames follow the arc, see CurrentFrame.
    return Enter(s, Activity::Leap, sprites::kJump, false, now);
}

inline CatState StepLeap(CatState s, uint64_t now, const World& w) {
    double g = kGravityPerScale * w.scale;
    double t = (double)(now - s.startMs) / 1000.0;
    double total = s.jumpMs / 1000.0;
    double rise = s.jumpRiseMs / 1000.0;
    if (t < total) {
        s.x = s.fromX + (s.targetX - s.fromX) * t / total;
        s.lift = s.jumpPeak - 0.5 * g * (t - rise) * (t - rise);
        return s;
    }
    s.x = s.targetX;
    double drop = s.jumpFromFloor - s.jumpToFloor;
    if (s.jumpToId && !FindLedge(w, s.jumpToId)) {
        // The window went away mid-jump: keeps falling, no harm done.
        s.lift = s.jumpToFloor;
        s.liftVelocity = g * (total - rise);
        s.softFall = true;
        return Enter(s, Activity::Fall, sprites::kJump, false, now);
    }
    if (s.jumpToId) {
        const Ledge* l = FindLedge(w, s.jumpToId);
        s.floor = l->height;
        s.perchX0 = l->x0;
        s.x = Clamp(s.x, LedgeMinX(*l), LedgeMaxX(*l, w));
    } else {
        s.floor = 0;
    }
    s.perchId = s.jumpToId;
    s = StartLand(s, now);
    // Soaks up the landing, longer the further down it came.
    double extra = drop > 0 ? drop / CatHeight(w) * 0.5 : -0.2;
    s.untilMs = now + (uint64_t)(kLandMs * Clamp(1.0 + extra, 0.8, 4.0));
    return s;
}

// Keeps a pet on its window: rides along when the window moves, and slips
// off when it's gone, covered or maximised.
inline CatState FollowPerch(CatState s, World& w, uint64_t now) {
    if (s.floor <= 0 || s.activity == Activity::Held || s.activity == Activity::Fall ||
        s.activity == Activity::Leap) {
        return s;
    }
    const Ledge* l = FindLedge(w, s.perchId);
    double width = CatWidth(w);
    bool moved = l && (fabs(l->x0 - s.perchX0) > 0.5 || fabs(l->height - s.floor) > 0.5);
    if (l && w.rideWindows) {
        if (moved) {
            s.ridingUntilMs = now + 450;  // flattens itself and holds on
        }
        double dx = l->x0 - s.perchX0;
        s.x += dx;
        s.targetX += dx;
        s.jumpToX += s.jumpDown ? 0 : dx;
        s.floor = l->height;
        s.perchX0 = l->x0;
    }
    double centre = s.x + width / 2;
    bool standing = l && centre >= l->x0 && centre <= l->x1;
    if (!l || !standing || (moved && !w.rideWindows) || !w.climbEnabled) {
        s.lift = s.floor;
        s.floor = 0;
        s.perchId = 0;
        s.jumpPlanned = false;
        s.liftVelocity = 0;
        s.vx = 0;
        s.softFall = true;
        return Enter(s, Activity::Fall, sprites::kJump, false, now);
    }
    w.minX = LedgeMinX(*l);
    w.maxX = LedgeMaxX(*l, w);
    // Sitting right at the end it faces: worth a look down.
    s.byTheDrop = w.peekOverEdges && ((s.dir > 0 && MaxX(w) - s.x < width * 0.35) ||
                                      (s.dir < 0 && s.x - w.minX < width * 0.35));
    return s;
}

// --- scratching edges -----------------------------------------------------------

// Where the pet's left edge goes to reach an edge with its front paws (they
// are about 2 sprite pixels from the side of the cell it faces).
inline double ScratchSpot(const Edge& e, const World& w) {
    return e.facing > 0 ? e.x - (cat::kSpriteSize - 2.5) * w.scale : e.x - 2.5 * w.scale;
}

// The nearest edge it can reach from where it stands (same level, not too
// far, and the paws get to a visible bit of it).
inline const Edge* EdgeToScratch(const CatState& s, const World& w) {
    const Edge* best = nullptr;
    double bestDistance = CatWidth(w) * 6;
    double paws = s.floor + CatHeight(w) * 0.6;
    for (int i = 0; i < w.edgeCount; i++) {
        const Edge& e = w.edges[i];
        if (e.bottom > s.floor + CatHeight(w) * 0.95 || e.top < paws) {
            continue;
        }
        double spot = ScratchSpot(e, w);
        double reachable = Clamp(spot, w.minX, MaxX(w));
        if (fabs(reachable - spot) > 3.0 * w.scale) {
            continue;  // can't stand there
        }
        double d = fabs(spot - s.x);
        if (d < bestDistance) {
            bestDistance = d;
            best = &e;
        }
    }
    return best;
}

inline CatState StartScratchEdge(CatState s, const World& w, uint64_t now, const Edge& e) {
    double spot = Clamp(ScratchSpot(e, w), w.minX, MaxX(w));
    s.edgePlanned = true;
    s.edgeFacing = e.facing;
    if (fabs(spot - s.x) < 1.0) {
        s.x = spot;
        s.edgePlanned = false;
        s.rng = NextRandom(s.rng);
        s.untilMs = now + RandomBetween(s.rng, 2000, 4000);
        s.dir = e.facing;
        return Enter(s, Activity::ScratchUp, sprites::kScratchUp, false, now);
    }
    return StartWalkTo(s, w, now, spot, false);
}

// Where the pet stands to put its nose to a cursor at cursorX.
inline double SniffSpot(const CatState& s, const World& w) {
    double side = w.cursorX >= s.x + CatWidth(w) / 2 ? 1.0 : -1.0;
    return Clamp(w.cursorX - CatWidth(w) / 2 - side * CatWidth(w) * 0.42, w.minX, MaxX(w));
}

inline bool CursorRestsNearby(const CatState& s, const World& w) {
    double d = fabs(w.cursorX - (s.x + CatWidth(w) / 2));
    return w.sniffCursor && w.cursorOnTaskbar && !w.hovered && s.floor <= 0 &&
           w.cursorSpeed < kStillCursorPerScale * w.scale && d > CatWidth(w) * 0.3 &&
           d < CatWidth(w) * kSniffReachWidths;
}

inline CatState StartSniff(CatState s, const World& w, uint64_t now) {
    s.sniffOnArrival = false;
    s.dir = w.cursorX >= s.x + CatWidth(w) / 2 ? 1 : -1;
    s = Enter(s, Activity::Sniff, sprites::kBoop, false, now);
    s.untilMs = s.startMs + kBoopMs;
    return s;
}

// --- furniture -----------------------------------------------------------------
//
// A cardboard box to sit in, a bed to nap in, a cushion to loaf on, a
// scratching post, cat grass and a fish tank. Pets use them on their own,
// or when you send them. A shy pet, or one that's cross with you, might say
// no the first time.

struct SpotShape {
    int left, right;  // the visible part of its cell, sprite px
    int seat;         // how high a pet in or on it sits, sprite px (0 = beside it)
    int anim;         // sprites::Anim
    int front;        // drawn over a pet that's in it, -1 = none
};

inline SpotShape ShapeOf(SpotKind kind) {
    switch (kind) {
        case SpotKind::Box: return {4, 28, 2, sprites::kBox, sprites::kBoxFront};
        case SpotKind::Bed: return {3, 29, 3, sprites::kBed, sprites::kBedFront};
        case SpotKind::Cushion: return {4, 28, 4, sprites::kCushion, -1};
        case SpotKind::Post: return {12, 20, 0, sprites::kPost, -1};
        case SpotKind::Grass: return {10, 22, 0, sprites::kGrass, -1};
        case SpotKind::Tree: return {4, 28, 23, sprites::kTree, -1};
        default: return {2, 30, 0, sprites::kTank, -1};
    }
}

inline bool SitsIn(SpotKind kind) {
    return ShapeOf(kind).seat > 0;
}

constexpr uint64_t kHopCrouchMs = 380;
constexpr uint64_t kHopMs = 360;
constexpr uint64_t kSpotWaitMs = 20000;
constexpr uint64_t kSpotRestMinMs = 60000;
constexpr uint64_t kSpotRestMaxMs = 150000;
constexpr uint64_t kSaidNoRememberMs = 120000;

inline const Spot* FindSpot(const World& w, int id) {
    for (int i = 0; i < w.spotCount; i++) {
        if (w.spots[i].id == id) {
            return &w.spots[i];
        }
    }
    return nullptr;
}

inline bool SpotFree(const Spot& spot, const World& w) {
    return spot.userId < 0 || spot.userId == w.myId;
}

inline double SpotWidth(const Spot& spot, const World& w) {
    return spot.width > 0 ? spot.width : CatWidth(w);
}

inline double SpotCentre(const Spot& spot, const World& w) {
    return spot.x + SpotWidth(spot, w) / 2;
}

// Sprite px of the thing in px on the taskbar.
inline double SpotPx(const Spot& spot, const World& w, double spritePx) {
    return spritePx * SpotWidth(spot, w) / cat::kSpriteSize;
}

// Somewhere it can get to (inside the roaming range).
inline bool SpotReachable(const Spot& spot, const World& w) {
    double c = SpotCentre(spot, w) - CatWidth(w) / 2;
    return c >= w.minX - CatWidth(w) * 0.3 && c <= MaxX(w) + CatWidth(w) * 0.3;
}

// Where the pet stands to use it: right on it, beside it facing it, or
// with its paws up on the post.
inline double SpotStand(const CatState& s, const Spot& spot, const World& w, int* facing) {
    double width = CatWidth(w);
    double centre = SpotCentre(spot, w);
    double half = SpotWidth(spot, w) / 2;
    double side = s.x + width / 2 <= centre ? -1.0 : 1.0;
    double here = centre - width / 2;  // right on it
    if (here + side * (half + width * 0.5) < w.minX ||
        here + side * (half + width * 0.5) > MaxX(w)) {
        side = -side;
    }
    *facing = side < 0 ? 1 : -1;
    switch (spot.kind) {
        case SpotKind::Box:
        case SpotKind::Bed:
        case SpotKind::Cushion:
        case SpotKind::Tree: {
            *facing = s.dir;
            return Clamp(here, w.minX, MaxX(w));
        }
        case SpotKind::Post: {
            Edge e = {spot.x + SpotPx(spot, w, side < 0 ? 12.5 : 19.5), *facing, 0, 0};
            return Clamp(ScratchSpot(e, w), w.minX, MaxX(w));
        }
        case SpotKind::Grass:
            return Clamp(here + side * (half + width * 0.12), w.minX, MaxX(w));
        default:  // the tank: a step back, to see all of it
            return Clamp(here + side * (half + width * 0.28), w.minX, MaxX(w));
    }
}

// Not every animal uses everything: dogs and bunnies don't scratch posts
// or climb the cat tree, raccoons and red pandas climb it but leave the post
// to the cats.
inline bool SpeciesUses(int species, SpotKind kind) {
    if (species == 1 || species == 3) {  // dog, bunny
        return kind != SpotKind::Post && kind != SpotKind::Tree;
    }
    if (species == 4 || species == 5) {  // raccoon, red panda
        return kind != SpotKind::Post;
    }
    return true;
}

// Catnip only works on cats (and the fox, close enough).
inline bool CatnipWorks(int species) {
    return species == 0 || species == 2;
}

// The nearest free one of these kinds (a bit mask of SpotKind) it could
// walk to now.
inline const Spot* SpotToUse(const CatState& s, const World& w, int kinds, uint64_t now,
                             bool forNap = false) {
    if (s.floor > 0 || w.stayStill || (now < s.spotRestUntilMs && !forNap)) {
        return nullptr;
    }
    const Spot* best = nullptr;
    double bestDistance = 1e18;
    for (int i = 0; i < w.spotCount; i++) {
        const Spot& spot = w.spots[i];
        if (!(kinds & (1 << (int)spot.kind)) || !SpeciesUses(s.species, spot.kind) ||
            !SpotFree(spot, w) || !SpotReachable(spot, w)) {
            continue;
        }
        double d = fabs(spot.x - s.x);
        if (d < bestDistance) {
            bestDistance = d;
            best = &spot;
        }
    }
    return best;
}

inline CatState ForgetSpot(CatState s) {
    s.spotId = 0;
    s.spotArrive = false;
    s.spotPending = false;
    s.spotWaitUntilMs = 0;
    s.inSpot = false;
    s.seatLift = 0;
    s.boxGame = false;
    s.batHigh = false;
    return s;
}

inline CatState StartHop(CatState s, const World& w, uint64_t now, double toX, double toLift) {
    s.hopFromX = s.x;
    s.hopToX = Clamp(toX, w.minX, MaxX(w));
    s.hopFromLift = s.seatLift;
    s.hopToLift = toLift;
    s.dir = s.hopToX > s.x + 0.5 ? 1 : s.hopToX < s.x - 0.5 ? -1 : s.dir;
    s = Enter(s, Activity::Hop, sprites::kCrouch, false, now);
    s.hopAirMs = s.startMs + kHopCrouchMs;
    return s;
}

// In it, on it or at it: what it does there.
constexpr double kTreeBallStandPx = 22.0;  // sprite px from the tree's left edge

inline CatState UseSpot(CatState s, const Spot& spot, const World& w, uint64_t now) {
    s.spotArrive = false;
    s.spotWaitUntilMs = 0;
    int facing = s.dir;
    double stand = SpotStand(s, spot, w, &facing);
    if (spot.kind == SpotKind::Tree && s.batHigh) {
        // The ball hanging off the platform was too tempting: sits by it
        // and swipes away instead of going up.
        double by = spot.x + SpotPx(spot, w, kTreeBallStandPx);
        if (fabs(by - s.x) <= 2.0) {
            s.x = by;
            s.dir = -1;
            s = AddLove(s, w, 0.3, now);
            s = StartTimed(s, Activity::Watch, sprites::kSitTail, now, 5000, 9000);
            s.nextBatMs = now + 400;
            return s;
        }
    }
    s.batHigh = false;
    switch (spot.kind) {
        case SpotKind::Box:
        case SpotKind::Bed:
        case SpotKind::Cushion:
        case SpotKind::Tree:
            s.inSpot = true;  // the box front goes over it as it jumps in
            return StartHop(s, w, now, stand, SpotPx(spot, w, ShapeOf(spot.kind).seat));
        case SpotKind::Post:
            s.x = stand;
            s.dir = facing;
            s = AddLove(s, w, 0.3, now);
            return StartTimed(s, Activity::ScratchUp, sprites::kScratchUp, now, 3000, 6000);
        case SpotKind::Grass:
            s.x = stand;
            s.dir = facing;
            return StartTimed(s, Activity::Nibble, sprites::kEat, now, 3000, 5500);
        default:
            s.x = stand;
            s.dir = facing;
            // A raccoon could watch the fish all day.
            s = s.species == 4
                    ? StartTimed(s, Activity::Watch, sprites::kSitTail, now, 15000, 26000)
                    : StartTimed(s, Activity::Watch, sprites::kSitTail, now, 8000, 16000);
            s.rng = NextRandom(s.rng);
            s.nextBatMs = now + RandomBetween(s.rng, 1500, 4000);
            return s;
    }
}

// Off to it. When you sent it, it might say no (shy, or still cross).
inline CatState GoToSpot(CatState s, const World& w, uint64_t now, const Spot& spot) {
    s.spotId = spot.id;
    s.spotPending = false;
    bool planned = s.batHigh;  // already on its way to the ball
    s.batHigh = false;
    if (spot.kind == SpotKind::Tree && w.treeBall && !IsHurt(s, now)) {
        s.rng = NextRandom(s.rng);
        double by = spot.x + SpotPx(spot, w, kTreeBallStandPx);
        if ((planned || s.rng % 100 < 40) && by <= MaxX(w) && by >= w.minX) {
            s.batHigh = true;  // off to the ball, not up the tree
            if (fabs(by - s.x) <= 2.0) {
                return UseSpot(s, spot, w, now);
            }
            s = StartWalkTo(s, w, now, by, false);
            s.spotArrive = true;
            return s;
        }
    }
    int facing = s.dir;
    double stand = SpotStand(s, spot, w, &facing);
    if (fabs(stand - s.x) < 1.0 || (SitsIn(spot.kind) && fabs(stand - s.x) < CatWidth(w) * 1.2)) {
        if (!SpotFree(spot, w)) {
            s.spotWaitUntilMs = s.spotWaitUntilMs ? s.spotWaitUntilMs : now + kSpotWaitMs;
            s.dir = SpotCentre(spot, w) >= s.x + CatWidth(w) / 2 ? 1 : -1;
            return StartSit(s, now);
        }
        return UseSpot(s, spot, w, now);
    }
    if (SitsIn(spot.kind)) {
        // Stops a little before it, to hop in from the side.
        double side = s.x < stand ? -1.0 : 1.0;
        stand = Clamp(stand + side * CatWidth(w) * 0.9, w.minX, MaxX(w));
    }
    s = StartWalkTo(s, w, now, stand, false);
    s.spotArrive = true;
    return s;
}

inline CatState ArriveAtSpot(CatState s, const World& w, uint64_t now) {
    s.spotArrive = false;
    const Spot* spot = FindSpot(w, s.spotId);
    if (!spot || s.floor > 0) {
        return StartSit(ForgetSpot(s), now);
    }
    if (!SpotFree(*spot, w)) {
        if (!s.spotWaitUntilMs) {
            s.spotWaitUntilMs = now + kSpotWaitMs;
        }
        s.dir = SpotCentre(*spot, w) >= s.x + CatWidth(w) / 2 ? 1 : -1;
        return StartSit(s, now);  // waits its turn
    }
    return GoToSpot(s, w, now, *spot);
}

// Done with it: hops out to the side with more room.
inline CatState LeaveSpot(CatState s, const World& w, uint64_t now) {
    double width = CatWidth(w);
    s.rng = NextRandom(s.rng);
    double side = s.rng & 1 ? 1.0 : -1.0;
    if (s.x + side * width * 0.9 < w.minX || s.x + side * width * 0.9 > MaxX(w)) {
        side = -side;
    }
    s.rng = NextRandom(s.rng);
    s.spotRestUntilMs = now + RandomBetween(s.rng, kSpotRestMinMs, kSpotRestMaxMs);
    return StartHop(s, w, now, s.x + side * width * 0.9, 0);
}

// Things it may do while in the bed or box or on the cushion. Anything else
// and it pops out first.
inline bool StaysInSpot(Activity a) {
    switch (a) {
        case Activity::Sit:
        case Activity::Loaf:
        case Activity::LieDown:
        case Activity::Sleep:
        case Activity::WakeUp:
        case Activity::Stretch:
        case Activity::Yawn:
        case Activity::Purr:
        case Activity::Meow:
        case Activity::Alert:
        case Activity::Groom:
        case Activity::Knead:
        case Activity::Hop:
            return true;
        default:
            return false;
    }
}

inline CatState StepHop(CatState s, const World& w, uint64_t now) {
    if (now < s.hopAirMs) {
        return s;  // the wiggle first
    }
    if (s.anim != sprites::kJump) {
        uint64_t air = s.hopAirMs;
        s = Enter(s, Activity::Hop, sprites::kJump, false, now);
        s.startMs = now;
        s.leadCount = 0;
        s.hopAirMs = air;
    }
    double t = Clamp((double)(now - s.hopAirMs) / kHopMs, 0.0, 1.0);
    double arc = 4.0 * t * (1.0 - t) * (9.0 * w.scale + fabs(s.hopToLift - s.hopFromLift) * 0.3);
    s.x = s.hopFromX + (s.hopToX - s.hopFromX) * t;
    s.seatLift = s.hopFromLift + (s.hopToLift - s.hopFromLift) * t + arc;
    if (t < 1.0) {
        return s;
    }
    s.x = s.hopToX;
    s.seatLift = s.hopToLift;
    if (s.hopToLift <= 0) {
        int next = s.nextSpotId;
        s = ForgetSpot(s);  // out again
        s.nextSpotId = 0;
        if (next) {
            s.spotId = next;  // off to where you sent it
            s.spotPending = true;
            s.spotRestUntilMs = 0;
        }
        return StartSit(s, now);
    }
    const Spot* spot = FindSpot(w, s.spotId);
    if (!spot) {
        return StartSit(ForgetSpot(s), now);
    }
    s = AddLove(s, w, 0.4, now);
    switch (spot->kind) {
        case SpotKind::Bed:
            // Kneads the blanket, then curls up.
            return w.kneading ? StartKnead(s, now, true) : StartLieDown(s, now, false);
        case SpotKind::Cushion:
            s = StartLoaf(s, now);
            s.rng = NextRandom(s.rng);
            s.untilMs = now + RandomBetween(s.rng, 8000, 16000);
            return s;
        case SpotKind::Tree:
            // Up top, keeping an eye on everything.
            s = StartSit(s, now);
            s.rng = NextRandom(s.rng);
            s.untilMs = now + RandomBetween(s.rng, 7000, 14000);
            return s;
        default: {  // the box: if it fits, it sits
            s = StartSit(s, now);
            s.rng = NextRandom(s.rng);
            s.untilMs = now + RandomBetween(s.rng, 6000, 12000);
            return s;
        }
    }
}

// --- hide and seek in the box ----------------------------------------------------

constexpr double kBoxHiddenPx = -10.0;  // sprite px: ears just under the edge
constexpr double kBoxPeekPx = -1.5;     // eyes over the edge

inline CatState StartBoxGame(CatState s, const World& w, uint64_t now, const Spot& box) {
    s = StartLoaf(s, now);
    s.untilMs = now + 60000;  // a safety net, the game ends long before
    s.boxGame = true;
    s.rng = NextRandom(s.rng);
    s.boxPeeks = 1 + (int)(s.rng % 3);
    s.boxSinkTo = SpotPx(box, w, kBoxHiddenPx);
    s.boxNextMs = 0;
    return s;
}

inline CatState StepBoxGame(CatState s, const World& w, uint64_t now, double dtSeconds) {
    const Spot* box = FindSpot(w, s.spotId);
    if (!box || !s.inSpot) {
        s.boxGame = false;
        return StartSit(s, now);
    }
    double seat = SpotPx(*box, w, ShapeOf(box->kind).seat);
    bool popping = s.boxSinkTo >= seat - 0.01;
    // Ducks fast, comes up slowly to peek, pops up in a flash.
    double speed = (s.boxSinkTo < s.seatLift || popping ? 70.0 : 18.0) * w.scale;
    double step = speed * dtSeconds;
    double d = s.boxSinkTo - s.seatLift;
    s.seatLift = fabs(d) <= step ? s.boxSinkTo : s.seatLift + (d > 0 ? step : -step);
    if (s.seatLift != s.boxSinkTo) {
        return s;
    }
    if (popping) {
        s.boxGame = false;
        s = AddLove(s, w, 0.5, now);
        s.rng = NextRandom(s.rng);
        return s.rng % 100 < 50 ? StartMeow(s, now) : StartSit(s, now);  // boo!
    }
    if (!s.boxNextMs) {
        bool hidden = s.boxSinkTo < SpotPx(*box, w, kBoxPeekPx) - 0.01;
        s.rng = NextRandom(s.rng);
        s.boxNextMs = now + (hidden ? RandomBetween(s.rng, 1200, 2800)
                                    : RandomBetween(s.rng, 900, 2200));
        return s;
    }
    if (now < s.boxNextMs) {
        return s;
    }
    s.boxNextMs = 0;
    bool hidden = s.boxSinkTo < SpotPx(*box, w, kBoxPeekPx) - 0.01;
    if (hidden) {
        s.rng = NextRandom(s.rng);
        // Peeks over the edge, or (last round) jumps right up.
        s.boxSinkTo = s.boxPeeks <= 0 && s.rng % 100 < 50 ? seat : SpotPx(*box, w, kBoxPeekPx);
        return s;
    }
    if (s.boxPeeks > 0) {
        s.boxPeeks--;
        s.boxSinkTo = SpotPx(*box, w, kBoxHiddenPx);  // and down again
        return s;
    }
    s.boxSinkTo = seat;
    return s;
}

inline CatState StepWatch(CatState s, uint64_t now) {
    if (s.anim == sprites::kBat || s.anim == sprites::kBatHigh) {
        if (CurrentAnimDone(s, now)) {
            uint64_t until = s.untilMs;
            s = Enter(s, Activity::Watch, sprites::kSit, false, now);
            s.untilMs = until;
        }
        return s;
    }
    if (now >= s.untilMs) {
        s.spotId = 0;
        s.batHigh = false;
        s.rng = NextRandom(s.rng);
        s.spotRestUntilMs = now + RandomBetween(s.rng, kSpotRestMinMs, kSpotRestMaxMs);
        return StartSit(s, now);
    }
    if (now >= s.nextBatMs) {
        // A swipe at the glass, or at the ball on the cat tree.
        uint64_t until = s.untilMs;
        s = Enter(s, Activity::Watch, s.batHigh ? sprites::kBatHigh : sprites::kBat, false, now);
        s.untilMs = until;
        s.rng = NextRandom(s.rng);
        s.nextBatMs = now + (s.batHigh ? RandomBetween(s.rng, 500, 1800)
                                       : RandomBetween(s.rng, 2500, 6000));
    }
    return s;
}

// You sent it: from the item's right-click menu, "Play with..." in its
// popup, or by dropping it right onto the thing.
inline CatState OnSendToSpot(CatState s, const World& w, uint64_t now, int spotId) {
    const Spot* spot = FindSpot(w, spotId);
    if (!spot || !SpotReachable(*spot, w) || !SpeciesUses(s.species, spot->kind)) {
        return s;
    }
    bool high = s.floor > 0;
    if (high && (w.stayStill || !FindLedge(w, s.perchId))) {
        return s;
    }
    bool shy = (w.loveEnabled && s.love < 20) || now < s.waryUntilMs;
    s.rng = NextRandom(s.rng);
    bool askedLately = s.saidNoAtMs && now - s.saidNoAtMs < kSaidNoRememberMs;
    if (shy && !askedLately && s.rng % 100 < 60) {
        // Not now, thanks: turns away and has a wash.
        s.saidNoAtMs = now;
        if (s.activity == Activity::Sleep || s.activity == Activity::LieDown) {
            return s;
        }
        s.dir = -s.dir;
        return w.grooming ? StartGroom(s, now) : StartSit(s, now);
    }
    if (s.inSpot && s.spotId != spotId) {
        if (s.activity == Activity::Sleep || s.activity == Activity::LieDown) {
            s.nextSpotId = spotId;
            return StartWakeUp(s, now);  // gets up, then hops out and goes
        }
        s = LeaveSpot(s, w, now);
        s.spotRestUntilMs = 0;
        s.nextSpotId = spotId;
        return s;
    }
    s = ForgetSpot(s);
    s.spotId = spotId;
    s.spotRestUntilMs = 0;
    s.getDownTries = 0;
    if (s.activity == Activity::Sleep || s.activity == Activity::LieDown) {
        s.spotPending = true;
        return StartWakeUp(s, now);
    }
    if (high) {
        s.spotPending = true;  // down from the window first, in a moment
        return IsPastime(s.activity) || s.activity == Activity::Purr ||
                       s.activity == Activity::Meow || s.activity == Activity::Sniff
                   ? StartSit(s, now)
                   : s;
    }
    if (!IsPastime(s.activity) && s.activity != Activity::Purr && s.activity != Activity::Meow &&
        s.activity != Activity::Sniff) {
        s.spotPending = true;  // as soon as it's free
        return s;
    }
    return GoToSpot(s, w, now, *spot);
}

// Dropped onto it: it lands there and gets in (or starts using it). The bed
// and the cushion are soft: no bumps, however you let go.
inline CatState OnDroppedOnSpot(CatState s, const World& w, int spotId) {
    const Spot* spot = FindSpot(w, spotId);
    if (!spot || !SpeciesUses(s.species, spot->kind)) {
        return s;
    }
    s = ForgetSpot(s);
    s.spotId = spotId;
    s.spotPending = true;
    s.spotRestUntilMs = 0;
    if (spot->kind == SpotKind::Bed || spot->kind == SpotKind::Cushion) {
        s.softFall = true;
    }
    return s;
}

// --- catnip ---------------------------------------------------------------------

constexpr uint64_t kNipMinMs = 15000;
constexpr uint64_t kNipMaxMs = 25000;
constexpr uint64_t kNipRestMs = 120000;   // after that it needs a break from it
constexpr uint64_t kCatnipPouchMs = 60000;
constexpr uint64_t kNipPauseMs = 300;     // between two silly things
constexpr double kNipLove = 0.5;          // every silly thing, plus 1 to start

inline bool OnCatnip(const CatState& s, uint64_t now) {
    return s.nipUntilMs != 0 && now < s.nipUntilMs;
}

// Nose to the pouch.
inline CatState StartCatnipSniff(CatState s, const World& w, uint64_t now) {
    s.catnipPending = false;
    s.catnipOnArrival = false;
    if (fabs(s.catnipX - (s.x + CatWidth(w) / 2)) > 1.0) {
        s.dir = s.catnipX >= s.x + CatWidth(w) / 2 ? 1 : -1;
    }
    s = Enter(s, Activity::Sniff, sprites::kBoop, false, now);
    s.untilMs = s.startMs + kBoopMs;
    s.nipPending = true;
    return s;
}

// A pet that couldn't find a way down gives up after a few tries.
constexpr int kGetDownTries = 3;

// Off to the pouch. Pets up on a window come down for it first, unless
// they were told to stay; then they just smell it from where they are.
inline CatState GoToCatnip(CatState s, const World& w, uint64_t now) {
    s.catnipPending = false;
    double width = CatWidth(w);
    if (s.catnipX >= 0 && s.floor > 0 && s.catnipFloor < 2.0 && !w.stayStill &&
        FindLedge(w, s.perchId) && s.getDownTries++ < kGetDownTries) {
        s.catnipPending = true;  // goes on once it's down
        return StartGetDown(s, w, now);
    }
    if (s.catnipX < 0) {  // the pouch is up on a window: a sniff of the air
        s.catnipX = s.x + width / 2 + s.dir * width * 0.6;
        return StartCatnipSniff(s, w, now);
    }
    double side = s.x + width / 2 <= s.catnipX ? -1.0 : 1.0;  // the side it comes from
    double spot = Clamp(s.catnipX - width / 2 + side * width * 0.55, w.minX, MaxX(w));
    if (s.floor > 0 || w.stayStill || fabs(spot - s.x) < width * 0.3) {
        return StartCatnipSniff(s, w, now);
    }
    s = StartWalkTo(s, w, now, spot, true);
    s.catnipOnArrival = true;
    return s;
}

// Smelled it properly: off it goes. Unless it had some a minute ago.
inline CatState StartNip(CatState s, const World& w, uint64_t now) {
    s.nipPending = false;
    if (now < s.nipRestUntilMs || !CatnipWorks(s.species)) {  // not a cat: meh
        s.rng = NextRandom(s.rng);
        return s.rng & 1 ? StartGroom(s, now) : StartSit(s, now);  // meh
    }
    s.rng = NextRandom(s.rng);
    double strength = Clamp(0.7 + 0.6 * s.me.playfulness / 1.5, 0.6, 1.3);
    s.nipUntilMs = now + (uint64_t)(RandomBetween(s.rng, kNipMinMs, kNipMaxMs) * strength);
    s.nipRestUntilMs = s.nipUntilMs + kNipRestMs;
    s.needs.boredom = 0;
    s = AddLove(s, w, 1.0, now);
    return StartRollOver(s, now);  // first a good roll in it
}

// One silly thing after the other while it lasts: zoomies, rolling about,
// purring with hearts, or a little dance.
inline CatState CatnipTurn(CatState s, const World& w, uint64_t now) {
    s = AddLove(s, w, kNipLove, now);
    s.rng = NextRandom(s.rng);
    int roll = (int)(s.rng % 100);
    bool canRun = !w.stayStill && w.zoomies && !IsHurt(s, now);
    if (roll < 35 && canRun) {
        // A mad dash, a few lengths one way or the other, never far.
        s.rng = NextRandom(s.rng);
        double width = CatWidth(w);
        double dash = width * (2.0 + RandomUnit(s.rng) * 2.5);
        s.rng = NextRandom(s.rng);
        double to = s.x + ((s.rng & 1) ? dash : -dash);
        if (to < w.minX || to > MaxX(w)) {
            to = s.x + (to < w.minX ? dash : -dash);
        }
        return StartWalkTo(s, w, now, to, true);
    }
    if (roll < 60) {
        return StartRollOver(s, now);
    }
    if (roll < 80) {
        return StartPurr(s, now, 2500);
    }
    s = StartDance(s, w, now);
    s.effect = Effect::Sparkles;  // no music needed
    s.rng = NextRandom(s.rng);
    s.untilMs = now + RandomBetween(s.rng, 2500, 4500);
    return s;
}

// Somebody opened a pouch nearby. Every pet smells it after its own delay.
// Pets on another level (a window, or the taskbar below) can't get to it.
inline CatState OnCatnipNearby(CatState s, double pouchX, double pouchFloor, uint64_t now) {
    // Up on a window with the pouch down on the taskbar: it comes down for it.
    // The others don't care enough to climb down for it.
    bool picky = !CatnipWorks(s.species);
    bool reach = fabs(pouchFloor - s.floor) < 2.0 || (pouchFloor < 2.0 && s.floor > 0 && !picky);
    s.catnipX = reach ? pouchX : -1.0;
    s.catnipFloor = pouchFloor;
    s.getDownTries = 0;
    s.rng = NextRandom(s.rng);
    s.pendingEvent = kEventCatnip;
    s.pendingAtMs = now + s.me.reflexMs + 300 + s.rng % 1500;
    return s;
}

// Right-click menu: "Give catnip". The pouch lands in front of this pet;
// the others are told about it by the caller (OnCatnipNearby).
inline CatState OnGiveCatnip(CatState s, const World& w, uint64_t now) {
    double width = CatWidth(w);
    s.catnipFloor = s.floor;
    s.getDownTries = 0;
    if (s.toy.kind != ToyKind::Gift) {
        s.toy = Toy{};
        s.toy.kind = ToyKind::Catnip;
        s.toy.x = Clamp(s.x + s.dir * width * 1.3, w.minX, MaxX(w));
        s.toy.spawnMs = now;
        s.toy.untilMs = now + kCatnipPouchMs;
        s.toy.lift = s.toy.baseLift = s.floor;  // up on the window with it
        s.catnipX = s.toy.x + width / 2;
    } else {
        s.catnipX = s.x + width / 2 + s.dir * width;
    }
    s.pendingEvent = kEventCatnip;
    s.pendingAtMs = now + s.me.reflexMs / 2;
    return s;
}

inline CatState ChooseNext(CatState s, const World& w, uint64_t now) {
    if (s.fetching) {
        // Brought it back: drops it and waits, wagging, for the next throw.
        s = DropYarn(s);
        s.dir = w.cursorX >= s.x + CatWidth(w) / 2 ? 1 : -1;
        s.playPauseUntilMs = now + 7000;
        s = AddLove(s, w, 0.5, now);
        return StartPurr(s, now, 2500);
    }
    const Needs& n = s.needs;
    const Personality& me = s.me;
    bool hurt = IsHurt(s, now);
    double width = CatWidth(w);

    // Walked over to your cursor: a sniff, if it's still there.
    if (s.sniffOnArrival) {
        s.sniffOnArrival = false;
        if (CursorRestsNearby(s, w) || fabs(SniffSpot(s, w) - s.x) < 4.0 * w.scale) {
            return StartSniff(s, w, now);
        }
    }
    // Arrived where we wanted to nap (a favourite spot or next to a friend).
    if (s.napOnArrival) {
        s.napOnArrival = false;
        return StartNap(s, now);
    }
    if (s.inSpot && (s.catnipPending || OnCatnip(s, now))) {
        return LeaveSpot(s, w, now);  // catnip beats any box
    }
    if (s.catnipOnArrival) {
        return StartCatnipSniff(s, w, now);
    }
    if (s.catnipPending) {
        return GoToCatnip(s, w, now);
    }
    if (OnCatnip(s, now)) {
        return CatnipTurn(s, w, now);
    }
    if (s.nipUntilMs != 0) {
        // Worn off: all mellow now.
        s.nipUntilMs = 0;
        s.needs.energy = Clamp(s.needs.energy - 15.0, 0, kNeedMax);
        return StartLoaf(s, now);
    }
    // Furniture: you sent it, it's on its way, waiting its turn, or in it.
    if (s.inSpot) {
        if (s.nextSpotId) {
            s = LeaveSpot(s, w, now);  // off to the other thing you picked
            s.spotRestUntilMs = 0;
            return s;
        }
        s.rng = NextRandom(s.rng);
        const Spot* in = FindSpot(w, s.spotId);
        if (in && in->kind != SpotKind::Box && s.needs.energy < kTiredEnergy + 10 &&
            s.rng % 100 < 70) {
            return StartNap(s, now);  // so comfy
        }
        if (in && in->kind == SpotKind::Box && w.boxGame && !IsHurt(s, now) &&
            s.rng % 100 < 35) {
            return StartBoxGame(s, w, now, *in);  // now you see me...
        }
        if (in && s.rng % 100 < 30) {
            return s.rng % 2 ? StartLoaf(s, now)
                             : (w.grooming ? StartGroom(s, now) : StartSit(s, now));
        }
        return LeaveSpot(s, w, now);
    }
    if (s.spotArrive) {
        return ArriveAtSpot(s, w, now);
    }
    if (s.spotPending) {
        const Spot* spot = FindSpot(w, s.spotId);
        if (spot && s.floor > 0 && !w.stayStill && FindLedge(w, s.perchId) &&
            s.getDownTries++ < kGetDownTries) {
            return StartGetDown(s, w, now);  // still up there: down first
        }
        return spot && s.floor <= 0 ? GoToSpot(s, w, now, *spot) : StartSit(ForgetSpot(s), now);
    }
    if (s.spotWaitUntilMs) {
        const Spot* spot = FindSpot(w, s.spotId);
        if (spot && SpotFree(*spot, w)) {
            return GoToSpot(s, w, now, *spot);
        }
        if (!spot || now >= s.spotWaitUntilMs) {
            s = ForgetSpot(s);  // never mind
        } else {
            return StartSit(s, now);
        }
    }
    if (n.energy < kExhaustedEnergy) {
        return StartLieDown(s, now, false);
    }

    double friendDistance = 1e9;
    int nearest = NearestFriend(s, w, &friendDistance);
    const FriendView* f = nearest >= 0 ? &w.friends[nearest] : nullptr;

    // Nobody likes standing on top of someone else.
    if (f && friendDistance < width * 0.5 && !w.stayStill && !f->asleep) {
        s.rng = NextRandom(s.rng);
        double away = s.x >= f->x ? 1.0 : -1.0;
        if (s.x + away * width * 1.5 > MaxX(w) || s.x + away * width * 1.5 < w.minX) {
            away = -away;
        }
        return StartWalkTo(s, w, now, s.x + away * width * (1.2 + RandomUnit(s.rng)), false);
    }
    // Just walked up to a friend that's awake: say hello.
    if (f && !f->asleep && friendDistance < width * 1.4 && now >= s.greetCooldownUntilMs) {
        return GreetFriend(s, w, *f, now);
    }

    bool night = IsSleepyTime(w);
    bool wasMoving = s.activity == Activity::Walk || s.activity == Activity::Trot;
    if (wasMoving && w.toysEnabled && s.toy.kind == ToyKind::None &&
        n.energy > 50) {
        s.rng = NextRandom(s.rng);
        if (w.gifts &&
            s.rng % 100 < kGiftChancePercent * (w.loveEnabled ? 0.5 + s.love / 100.0 : 1.0)) {
            return LeaveGift(s, w, now);
        }
    }
    LevelBias bias = BiasFor(w.activityLevel);
    double canMove = w.stayStill ? 0.0 : bias.move;
    double energetic = hurt ? 0.0 : 1.0;  // a pet with a bump takes it easy
    double napWeight =
        n.energy < kTiredEnergy ? (kTiredEnergy - n.energy) * 3.0 * me.sleepiness : 0.0;
    if (hurt) {
        napWeight += 20.0;
    }
    double zoomies =
        n.boredom > 70 && n.energy > 50 ? (n.boredom - 60) * me.playfulness * energetic : 0.0;
    double loveFactor = w.loveEnabled ? Clamp((s.love - 20.0) / 40.0, 0.0, 2.0) : 1.0;
    double seekYou = w.cursorOnTaskbar && n.affection > kClingyAffection
                         ? (n.affection - kClingyAffection) * 2.0 * me.cuddliness * loveFactor
                         : 0.0;
    // It learned that you usually cuddle around now and comes to wait for it.
    if (w.learnRoutine && w.cursorOnTaskbar && w.localHour >= 0 && w.localHour < 24 &&
        s.hours[w.localHour] >= 4) {
        seekYou += 8.0 + s.hours[w.localHour] * 2.0 * me.cuddliness;
    }
    if (now < s.waryUntilMs) {
        seekYou = 0;  // still sulking about being thrown
    }
    double chatty = n.affection > kChattyAffection
                        ? (n.affection - kChattyAffection) * me.chattiness
                        : 0.0;
    if (!w.meowOnOwn) {
        chatty = 0;
    }
    if (!w.comeSayHi) {
        seekYou = 0;
    }
    if (w.hungry) {
        chatty += kHungryMeowWeight;
        seekYou += w.cursorOnTaskbar ? kHungrySeekWeight : 0.0;
    }
    if (!w.zoomies) {
        zoomies = 0;
    }
    double silly =
        n.boredom > 80 && n.energy > 60 && w.chaseTail
            ? (n.boredom - 75) * canMove * me.playfulness * energetic
            : 0.0;

    // Friends: visiting, napping next to a sleeping one, and tag.
    double visit = 0, napTogether = 0, tag = 0;
    const FriendView* target = nullptr;
    if (f && canMove > 0) {
        int favourite = FavouriteFriendId(s);
        // Pick the favourite if there is one, otherwise the nearest.
        for (int i = 0; i < w.friendCount; i++) {
            if (w.friends[i].id == favourite) {
                target = &w.friends[i];
            }
        }
        if (!target) {
            target = f;
        }
        double d = fabs(target->x - s.x);
        if (!target->asleep && d > width * 2 && now >= s.greetCooldownUntilMs) {
            visit = (n.boredom * 0.25 + 8.0) * me.curiosity *
                    (target->id == favourite ? 2.0 : 1.0);
        }
        if (target->asleep && n.energy < kTiredEnergy + 10) {
            napTogether = w.napTogether ? napWeight * 1.5 + 10.0 : 0.0;
        }
        if (!target->asleep && n.boredom > 50 && n.energy > 55 && d < width * 5 &&
            now >= s.friendPlayUntilMs) {
            tag = w.playTag ? (n.boredom - 45) * me.playfulness * 0.6 * energetic : 0.0;
        }
    }

    // Up onto a window, or back down.
    double climb = 0, getDown = 0;
    const Ledge* ledge = nullptr;
    if (w.climbEnabled && canMove > 0 && !hurt && n.energy > 35) {
        ledge = LedgeToClimb(s, w);
        if (ledge) {
            climb = (6.0 + n.boredom * 0.2) * me.curiosity * me.boldness;
        }
    }
    double scratchEdge = 0;
    const Edge* edge = nullptr;
    if (w.scratchEdges && canMove > 0 && !hurt) {
        edge = EdgeToScratch(s, w);
        if (edge) {
            scratchEdge = (3.0 + n.boredom * 0.08) * me.playfulness;
        }
    }
    if (s.floor > 0 && canMove > 0) {
        // Comes down to you, for food, or just because.
        getDown = 5.0 + n.boredom * 0.1 + seekYou + (w.hungry ? 30.0 : 0.0);
        seekYou = 0;
    }

    // Furniture it might fancy for no reason: the box, the fish, the grass.
    const Spot* fancy = nullptr;
    double visitSpot = 0;
    if (w.useFurniture && canMove > 0 && !hurt) {
        fancy = SpotToUse(s, w, 1 << (int)SpotKind::Box | 1 << (int)SpotKind::Tank |
                                    1 << (int)SpotKind::Grass | 1 << (int)SpotKind::Cushion |
                                    1 << (int)SpotKind::Tree,
                          now);
        if (fancy) {
            visitSpot = (5.0 + n.boredom * 0.12) * me.curiosity;
        }
    }

    // Pick() reports seeking you out as Purr; it never starts a purr itself.
    // Visiting is reported as Bat, napping together as Knead and tag as
    // Stretch, climbing as LookUp and getting down as Leap: they're only
    // labels here.
    const Option options[] = {
        {Activity::Walk,
         canMove * (wasMoving ? n.boredom * 0.3 : n.boredom + 10) * me.curiosity *
             (hurt ? 0.3 : 1.0)},
        {Activity::Trot, canMove * zoomies},
        {Activity::Sit, wasMoving ? 50.0 : 20.0},
        {Activity::Loaf, (kNeedMax - n.energy) * 0.5 * bias.rest * me.sleepiness +
                             (hurt ? 30.0 : 0.0)},
        {Activity::LieDown, napWeight * (night ? 2.0 : 1.0) * bias.rest},
        {Activity::Purr, canMove * seekYou},
        {Activity::Meow, chatty},
        {Activity::Groom, w.grooming ? (wasMoving ? 4.0 : 12.0) + (hurt ? 10.0 : 0.0) : 0.0},
        {Activity::Scratch, 4.0},
        {Activity::ChaseTail, silly},
        {Activity::Bat, visit},
        {Activity::Knead, napTogether * bias.rest},
        {Activity::Stretch, tag * canMove},
        {Activity::LookUp, climb},
        {Activity::Leap, getDown},
        {Activity::ScratchUp, scratchEdge},
        {Activity::Watch, visitSpot},
    };
    s.rng = NextRandom(s.rng);
    switch (Pick(options, s.rng)) {
        case Activity::Walk: return StartWalk(s, w, now, false);
        case Activity::Trot: return StartWalk(s, w, now, true);
        case Activity::Loaf: return StartLoaf(s, now);
        case Activity::LieDown: {
            // A bed (or the cushion) if there is one, mostly.
            bool furniture = w.useFurniture && canMove > 0;
            const Spot* bed =
                furniture ? SpotToUse(s, w, 1 << (int)SpotKind::Bed, now, true) : nullptr;
            const Spot* other = furniture ? SpotToUse(s, w, 1 << (int)SpotKind::Cushion |
                                                                1 << (int)SpotKind::Tree, now, true)
                                          : nullptr;
            s.rng = NextRandom(s.rng);
            if (bed && s.rng % 100 < 85) {
                return GoToSpot(s, w, now, *bed);
            }
            if (other && s.rng % 100 < 35) {
                return GoToSpot(s, w, now, *other);
            }
            // Mostly naps at its favourite spot, if it has one and it's not
            // too far.
            s.rng = NextRandom(s.rng);
            if (s.napSpotX >= 0 && fabs(s.napSpotX - s.x) > width * 2 && canMove > 0 &&
                !hurt && s.rng % 100 < 60) {
                s = StartWalkTo(s, w, now, s.napSpotX, false);
                s.napOnArrival = true;
                return s;
            }
            return StartNap(s, now);
        }
        case Activity::Groom: return StartGroom(s, now);
        case Activity::Scratch: {
            // The scratching post beats the floor.
            const Spot* post = w.useFurniture && canMove > 0
                                   ? SpotToUse(s, w, 1 << (int)SpotKind::Post, now)
                                   : nullptr;
            return post ? GoToSpot(s, w, now, *post) : StartScratch(s, now);
        }
        case Activity::Watch: return GoToSpot(s, w, now, *fancy);
        case Activity::ChaseTail: return StartChaseTail(s, now);
        case Activity::Purr:
            return StartWalkTo(s, w, now, w.cursorX - CatWidth(w) / 2, false);
        case Activity::Meow: return StartMeow(s, now);
        case Activity::Bat: return StartWalkToFriend(s, w, now, *target, false);
        case Activity::Knead:
            s = StartWalkToFriend(s, w, now, *target, false);
            s.napOnArrival = true;
            return s;
        case Activity::Stretch: {
            // "You're it!" Run at them, then it's their turn.
            s.rng = NextRandom(s.rng);
            s.friendPlayUntilMs = now + RandomBetween(s.rng, 60000, 180000);
            return StartWalkToFriend(s, w, now, *target, true);
        }
        case Activity::LookUp: return StartClimb(s, w, now, *ledge);
        case Activity::Leap: return StartGetDown(s, w, now);
        case Activity::ScratchUp: return StartScratchEdge(s, w, now, *edge);
        default: return StartSit(s, now);
    }
}

inline CatState Initial(uint32_t seed, double x, uint64_t now, Needs needs) {
    CatState s = {};
    s.love = 30;
    s.napSpotX = -1;
    s.anim = sprites::kSit;
    s.rng = NextRandom(seed);
    s.x = x;
    s.dir = 1;
    s.needs = needs;
    return StartSit(s, now);
}

inline CatState StepMove(CatState s, uint64_t now, double dtSeconds,
                         const World& w) {
    if (w.stayStill) {
        return StartSit(s, now);
    }
    if (now < s.startMs) {
        return s;  // still getting up or turning round
    }
    double speed = w.walkSpeed * (s.activity == Activity::Trot ? kTrotSpeed : 1.0);
    double remaining = s.targetX - s.x;
    // Eases into the first steps and slows down for the last ones.
    double easeIn = Clamp(0.4 + (double)(now - s.startMs) / 300.0, 0.4, 1.0);
    double easeOut = Clamp(fabs(remaining) / (CatWidth(w) * 0.4), 0.4, 1.0);
    speed *= easeIn < easeOut ? easeIn : easeOut;
    double stepPx = speed * dtSeconds;
    s.walked += fabs(remaining) < stepPx ? fabs(remaining) : stepPx;
    s.stridePx = 2.6 * w.scale;
    if (fabs(remaining) <= stepPx) {
        s.x = s.targetX;
        if (s.jumpPlanned) {
            return StartLookUp(s, w, now);
        }
        if (s.edgePlanned) {
            s.edgePlanned = false;
            s.rng = NextRandom(s.rng);
            s.untilMs = now + RandomBetween(s.rng, 2000, 4000);
            s.dir = s.edgeFacing;
            return Enter(s, Activity::ScratchUp, sprites::kScratchUp, false, now);
        }
        return ChooseNext(s, w, now);
    }
    s.dir = remaining > 0 ? 1 : -1;
    s.x += s.dir * stepPx;
    // Hops over a friend that's asleep in the way instead of walking through.
    s.lift = 0;
    for (int i = 0; w.meetFriends && i < w.friendCount; i++) {
        const FriendView& f = w.friends[i];
        double width = CatWidth(w);
        double into = (s.x - (f.x - width * 0.6)) / (width * 1.2);
        if (f.asleep && into > 0 && into < 1 && fabs(s.targetX - f.x) > width * 0.6) {
            s.lift = width * 0.45 * sin(into * 3.141592653589793);
        }
    }
    return s;
}

inline CatState StepSleep(CatState s, uint64_t now, bool userAway) {
    if (s.napForIdle) {
        // Keeps sleeping while you're away, wakes up to greet you.
        if (userAway) {
            return s;
        }
        s = StartWakeUp(s, now);
        s.greetPending = true;
        return s;
    }
    if (userAway) {
        s.napForIdle = true;
        return s;
    }
    return now >= s.untilMs ? StartWakeUp(s, now) : s;
}

inline CatState StepPounce(CatState s, uint64_t now, const World& w) {
    uint64_t length = AnimLengthMs(sprites::kPounce);
    double t = Clamp((double)(now - s.startMs) / (double)length, 0.0, 1.0);
    s.x = s.fromX + (s.targetX - s.fromX) * t;
    s.lift = 4.0 * kPounceHeightPerScale * w.scale * t * (1.0 - t);
    return t >= 1.0 ? StartLand(s, now) : s;
}

// How hard a landing has to be before it hurts: about a fall from five cat
// heights, or a good throw sideways.
inline double HardLandingSpeed(const World& w) {
    return w.scale * sqrt(2.0 * kGravityPerScale * 5.0 * cat::kSpriteSize);
}

inline CatState HardLanding(CatState s, const World& w, uint64_t now, double severity) {
    severity = Clamp(severity, 1.0, 3.0);
    s.rng = NextRandom(s.rng);
    s.dizzyUntilMs = now + 2500 + (uint64_t)(1000 * severity);
    s.waryUntilMs = now + (uint64_t)(300000 * (1.6 - s.me.boldness));
    s = LoseLove(s, w, 3.0 * severity);
    if (w.bumpsEnabled) {
        uint64_t heal = (uint64_t)(240000 * severity);  // 4 to 12 minutes
        s.hurtUntilMs = (s.hurtUntilMs > now ? s.hurtUntilMs : now) + heal;
    }
    return s;
}

// Feet on something again after a fall. Slipping off a window never hurts,
// it just takes a moment to land.
inline CatState Touchdown(CatState s, const World& w, uint64_t now) {
    double impact = s.liftVelocity + fabs(s.vx) * 0.5;
    double hard = HardLandingSpeed(w);
    double drop = s.liftVelocity * s.liftVelocity / (2.0 * kGravityPerScale * w.scale);
    s.vx = 0;
    bool soft = s.softFall;
    s.softFall = false;
    if (!soft && impact > hard) {
        s = HardLanding(s, w, now, impact / hard);
    }
    s = StartLand(s, now);
    if (soft) {
        s.untilMs = now + (uint64_t)(kLandMs * Clamp(1.0 + drop / CatHeight(w) * 0.5, 1.0, 4.0));
    }
    return s;
}

inline CatState StepFall(CatState s, double dtSeconds, uint64_t now,
                         const World& w) {
    double before = s.lift;
    s.liftVelocity += kGravityPerScale * w.scale * dtSeconds;
    s.lift -= s.liftVelocity * dtSeconds;
    // Thrown sideways: flies along and bounces off the ends of the taskbar.
    s.x += s.vx * dtSeconds;
    s.vx *= 1.0 - Clamp(0.6 * dtSeconds, 0.0, 1.0);
    if (s.x < w.minX || s.x > MaxX(w)) {
        s.x = Clamp(s.x, w.minX, MaxX(w));
        s.vx = -s.vx * 0.4;
    }
    // Falling past a window: lands on it.
    if (w.climbEnabled && s.liftVelocity > 0) {
        double centre = s.x + CatWidth(w) / 2;
        for (int i = 0; i < w.ledgeCount; i++) {
            const Ledge& l = w.ledges[i];
            if (before > l.height + 0.5 && s.lift < l.height && centre >= l.x0 + 2 &&
                centre <= l.x1 - 2) {
                s.lift = 0;
                s.floor = l.height;
                s.perchId = l.id;
                s.perchX0 = l.x0;
                s.x = Clamp(s.x, LedgeMinX(l), LedgeMaxX(l, w));
                return Touchdown(s, w, now);
            }
        }
    }
    if (s.lift > 0) {
        return s;
    }
    s.floor = 0;
    s.perchId = 0;
    return Touchdown(s, w, now);
}

// A little jump on the spot.
inline CatState StepStartle(CatState s, uint64_t now, const World& w) {
    double t = Clamp((double)(now - s.startMs) / (double)kStartleMs, 0.0, 1.0);
    s.lift = 4.0 * kStartleHeightPerScale * w.scale * t * (1.0 - t);
    return t >= 1.0 ? StartLand(s, now) : s;
}

// Keeps track of the cursor being wiggled near the pet.
inline CatState UpdatePlay(CatState s, const World& w, double dtSeconds) {
    double width = CatWidth(w);
    double fade = kPlayFadePerSecond * dtSeconds;
    if (!w.cursorOnTaskbar || w.hovered ||
        fabs(w.cursorX - (s.x + width / 2)) > width * kPlayWidths) {
        s.playScore = s.playScore > fade * 3 ? s.playScore - fade * 3 : 0;
        s.playHasLast = false;
        return s;
    }
    if (!s.playHasLast) {
        s.playHasLast = true;
        s.playLastX = w.cursorX;
        s.playCentre = w.cursorX;
        s.playRunPx = 0;
        s.playLastSign = 0;
    }
    s.playCentre += (w.cursorX - s.playCentre) * Clamp(dtSeconds * 2.0, 0.0, 1.0);
    double dx = w.cursorX - s.playLastX;
    s.playLastX = w.cursorX;
    if (fabs(dx) > 0.5 * w.scale) {
        int8_t sign = dx > 0 ? 1 : -1;
        if (s.playLastSign != 0 && sign != s.playLastSign) {
            if (s.playRunPx >= width * kPlaySwingWidths) {
                s.playScore += 1.0;
            }
            s.playRunPx = 0;
        }
        s.playRunPx += fabs(dx);
        s.playLastSign = sign;
    }
    s.playScore = Clamp(s.playScore - fade, 0.0, kPlayScoreMax);
    return s;
}

inline bool IsPlayedWith(const CatState& s, const World& w, uint64_t now) {
    return w.chaseCursor && w.cursorOnTaskbar && !w.hovered && !w.stayStill &&
           s.floor <= 0 && s.playScore >= kPlayScoreToPlay &&
           s.needs.energy >= kHuntMinEnergy && !IsHurt(s, now);
}

inline bool CursorIsNear(const CatState& s, const World& w) {
    return w.cursorOnTaskbar &&
           fabs(w.cursorX - (s.x + CatWidth(w) / 2)) < CatWidth(w) * kNoticeWidths;
}

// Reactions to the cursor that can interrupt whatever the cat is doing.
inline CatState ReactToCursor(CatState s, const World& w, uint64_t now, double dtSeconds) {
    bool interruptible = IsPastime(s.activity);
    bool wary = now < s.waryUntilMs ||
                (w.loveEnabled && s.love < 15 && s.me.boldness < 0.9);
    if (interruptible && w.hovered) {
        if (wary && s.activity != Activity::Walk && !w.stayStill) {
            // Not now, thank you. Walks a little away from the cursor.
            double away = w.cursorX < s.x + CatWidth(w) / 2 ? 1.0 : -1.0;
            s = StartWalkTo(s, w, now, s.x + away * CatWidth(w) * 2.5, false);
            s.effect = Effect::Alert;
            s.effectStartMs = now;
            return s;
        }
        if (!wary && w.hoverPurr) {
            return StartPurr(s, now, kPurrMinMs);
        }
    }
    // Wiggle the cursor near it and it plays: trots after it, and once
    // close enough crouches and pounces. Each pet has its own reflex, so they
    // don't all go at once.
    s = UpdatePlay(s, w, dtSeconds);
    if (interruptible && !wary && IsPlayedWith(s, w, now)) {
        double width = CatWidth(w);
        // Distances go by the middle of the swing, not the cursor itself, so
        // the pet doesn't dither with every wiggle.
        double d = s.playCentre - (s.x + width / 2);
        int side = d >= 0 ? 1 : -1;
        bool chasing = s.activity == Activity::Trot && s.chasingCursor;
        if (fabs(d) > width * (chasing ? kChaseWidths - 0.8 : kChaseWidths)) {
            double spot = Clamp(s.playCentre - width / 2 - side * width * 1.3, w.minX, MaxX(w));
            s.cursorSeenSinceMs = 0;
            if (chasing) {
                if (fabs(spot - s.targetX) > width * 0.3) {
                    s.targetX = spot;  // keeps after it
                    s.dir = s.targetX >= s.x ? 1 : -1;
                }
                return s;
            }
            s = StartWalkTo(s, w, now, spot, true);
            s.chasingCursor = true;
            return s;
        }
        if (chasing) {
            s.chasingCursor = false;
            s = StartSit(s, now);
            s.dir = side;
            return s;
        }
        if (fabs(d) > width * 0.6 && now >= s.huntCooldownUntilMs) {
            if (!s.cursorSeenSinceMs) {
                s.cursorSeenSinceMs = now;
            }
            if (now - s.cursorSeenSinceMs >= s.me.reflexMs) {
                s.cursorSeenSinceMs = 0;
                s = StartCrouch(s, w, now);
                s.rng = NextRandom(s.rng);
                s.huntCooldownUntilMs = now + RandomBetween(s.rng, 2500, 5000);
                return s;
            }
        }
    } else {
        s.cursorSeenSinceMs = 0;
        if (s.chasingCursor && s.activity != Activity::Trot) {
            s.chasingCursor = false;
        }
    }
    // Your cursor sits still near it: it comes over for a sniff.
    if (CursorRestsNearby(s, w)) {
        if (!s.cursorStillSinceMs) {
            s.cursorStillSinceMs = now;
        }
    } else {
        s.cursorStillSinceMs = 0;
    }
    if (interruptible && !wary && s.cursorStillSinceMs && !s.sniffOnArrival &&
        now - s.cursorStillSinceMs >= kSniffAfterMs + s.me.reflexMs &&
        now >= s.sniffCooldownUntilMs) {
        s.rng = NextRandom(s.rng);
        s.sniffCooldownUntilMs = now + RandomBetween(s.rng, 45000, 120000);
        double spot = SniffSpot(s, w);
        if (fabs(spot - s.x) > 3.0 * w.scale && !w.stayStill) {
            s = StartWalkTo(s, w, now, spot, false);
            s.sniffOnArrival = true;
            return s;
        }
        return StartSniff(s, w, now);
    }
    bool watching = s.activity == Activity::Sit || s.activity == Activity::Loaf ||
                    s.activity == Activity::Purr || s.activity == Activity::Meow;
    // It looks at a cursor beside it, but not at one on top of it (you'd
    // never get to its tail), and only once it's stayed on the other side.
    double d = w.cursorX - (s.x + CatWidth(w) / 2);
    if (watching && CursorIsNear(s, w) && !w.hovered && fabs(d) > CatWidth(w) * 0.7 &&
        (d > 0 ? 1 : -1) != s.dir) {
        if (!s.turnWantSinceMs) {
            s.turnWantSinceMs = now;
        } else if (now - s.turnWantSinceMs >= kLookTurnMs) {
            s.dir = d > 0 ? 1 : -1;
            s.turnWantSinceMs = 0;
        }
    } else {
        s.turnWantSinceMs = 0;
    }
    return s;
}

// Music makes an idle cat dance; mealtime puts a fish on its mind.
inline CatState ReactToMusicAndMeals(CatState s, const World& w, uint64_t now) {
    s.hungry = w.hungry;
    if (!w.musicPlaying) {
        s.musicSinceMs = 0;
    } else if (!s.musicSinceMs) {
        // Each pet joins in after its own little while (or doesn't feel like
        // it this time).
        s.rng = NextRandom(s.rng);
        bool joins = RandomUnit(s.rng) < 0.45 + 0.4 * s.me.playfulness;
        s.musicSinceMs = joins ? now + s.me.reflexMs * 3 + s.rng % 4000 : UINT64_MAX;
    }
    if (w.musicPlaying && now >= s.musicSinceMs && IsPastime(s.activity) &&
        s.activity != Activity::Bat && s.activity != Activity::Walk &&
        s.activity != Activity::Trot && !IsHurt(s, now)) {
        return StartDance(s, w, now);
    }
    if (w.hungry && IsPastime(s.activity) && s.effect == Effect::None) {
        s.effect = Effect::Fish;
        s.effectStartMs = now;
    } else if (!w.hungry && s.effect == Effect::Fish) {
        s.effect = Effect::None;
    }
    return s;
}

inline CatState FirePendingEvent(CatState s, const World& w, uint64_t now);
inline CatState ReactToFriends(CatState s, const World& w, uint64_t now, double dtSeconds);

inline CatState Step(CatState s, uint64_t now, double dtSeconds, const World& world) {
    // A pet with a bump limps along a bit slower.
    World w = world;
    if (IsHurt(s, now)) {
        w.walkSpeed *= 0.55;
        // Resting heals twice as fast.
        if (s.activity == Activity::Sleep || s.activity == Activity::LieDown ||
            s.activity == Activity::Loaf) {
            s.hurtUntilMs -= (uint64_t)(dtSeconds * 1000.0);
        }
    }
    w.groundMinX = world.minX;
    w.groundMaxX = world.maxX;
    // Only pets on the same level see each other to play.
    int same = 0;
    for (int i = 0; i < w.friendCount; i++) {
        if (fabs(w.friends[i].floor - s.floor) < 2.0) {
            w.friends[same++] = w.friends[i];
        }
    }
    w.friendCount = same;
    if (s.jumpPlanned && s.activity != Activity::Walk && s.activity != Activity::LookUp &&
        s.activity != Activity::Ready) {
        s.jumpPlanned = false;  // something else came up
    }
    if (s.edgePlanned && s.activity != Activity::Walk) {
        s.edgePlanned = false;
    }
    s.byTheDrop = false;
    s.noSideSleep = !w.sleepOnSide;
    s.noDoze = !w.dozing;
    s.noKnead = !w.kneading;
    s = FollowPerch(s, w, now);
    if (s.floor > 0) {
        w.chaseCursor = false;  // the cursor is down on the taskbar
    }
    s.stimulation = s.stimulation > 0 ? s.stimulation - 6.0 * dtSeconds : 0.0;
    if (s.eatPending && s.activity == Activity::Sit) {
        return StartEat(s, w, now);
    }
    if (s.combo > 0 && now - s.comboAtMs > kComboGapMs) {
        s.combo = 0;
    }
    if (s.activity == Activity::Purr && w.hovered) {
        s = AddLove(s, w, 0.5 * dtSeconds / 10.0, now);  // a little for every hover-purr
    }
    if (s.pendingEvent != kNoEvent && now >= s.pendingAtMs) {
        s = FirePendingEvent(s, w, now);
    }
    bool airborne = s.activity == Activity::Held || s.activity == Activity::Fall ||
                    s.activity == Activity::Pounce || s.activity == Activity::Leap;
    if (!airborne) {
        s.x = Clamp(s.x, w.minX, MaxX(w));
        s.targetX = Clamp(s.targetX, w.minX, MaxX(w));
    }
    bool night = IsSleepyTime(w);
    s.needs = DriftNeeds(s.needs, s.activity, dtSeconds, night);
    bool userAway = IsUserAway(w);

    if (s.toy.carried && (s.toy.kind != ToyKind::Yarn || fabs(s.targetX - s.fetchToX) > 1.0 ||
                          (s.activity != Activity::Walk && s.activity != Activity::Trot))) {
        s = DropYarn(s);  // picked up, startled, off somewhere else, or there
    }
    if (s.ambushing && s.activity != Activity::Crouch && s.activity != Activity::Pounce &&
        s.activity != Activity::Land) {
        s.ambushing = false;
    }
    if (s.bowing && s.activity != Activity::Alert) {
        s.bowing = false;  // picked up or startled mid-bow
    }
    if (s.fetching && !s.toy.carried) {
        s.fetching = false;  // the yarn was put away or swapped for something else
    }
    if (s.floor <= 0 && s.activity != Activity::Leap) {
        s.getDownTries = 0;  // down safe
    }
    s.toy = StepToy(s.toy, dtSeconds, w, now);
    if (s.toy.carried) {
        s = CarryYarn(s, w);
    }
    s = StepButterfly(s, w, now, dtSeconds);
    s = MaybeSpawnButterfly(s, w, now, dtSeconds);
    if (userAway && IsPastime(s.activity)) {
        return StartLieDown(s, now, true);
    }
    s = ReactToCursor(s, w, now, dtSeconds);
    if (s.floor <= 0) {
        s = ReactToToy(s, w, now);
    }
    s = ReactToMusicAndMeals(s, w, now);
    s = ReactToFriends(s, w, now, dtSeconds);
    if (OnCatnip(s, now) && s.effect == Effect::None) {
        s.effect = Effect::Sparkles;
        s.effectStartMs = now;
    }
    if (s.inSpot && (!StaysInSpot(s.activity) || !FindSpot(w, s.spotId))) {
        s = ForgetSpot(s);  // picked up, startled, or the thing was put away
        if (s.nextSpotId) {
            s.spotId = s.nextSpotId;  // still wants to go where you sent it
            s.spotPending = true;
            s.nextSpotId = 0;
        }
    }
    if (s.spotId && !s.inSpot && !s.spotArrive && !s.spotPending && !s.spotWaitUntilMs &&
        s.activity != Activity::ScratchUp && s.activity != Activity::Nibble &&
        s.activity != Activity::Watch && s.activity != Activity::Hop) {
        s.spotId = 0;  // got distracted on the way
    }
    if (s.boxGame && (s.activity != Activity::Loaf || !s.inSpot)) {
        s.boxGame = false;  // the game's over: up out of hiding
        const Spot* box = FindSpot(w, s.spotId);
        if (s.inSpot && box) {
            s.seatLift = SpotPx(*box, w, ShapeOf(box->kind).seat);
        }
    }
    if (s.inSpot && s.activity == Activity::Sleep && IsHurt(s, now)) {
        s.hurtUntilMs -= (uint64_t)(dtSeconds * 1000.0);  // heals faster in bed
    }

    switch (s.activity) {
        case Activity::Walk:
        case Activity::Trot:
            return StepMove(s, now, dtSeconds, w);
        case Activity::Sit:
            if (s.anim == sprites::kSitTail && CurrentAnimDone(s, now)) {
                s = Enter(s, Activity::Sit, sprites::kSit, false, now);
            }
            if ((s.catnipPending || s.nipUntilMs != 0 || s.spotPending || s.nextSpotId ||
                 (s.spotWaitUntilMs && now >= s.startMs + 1000)) &&
                now >= s.startMs + kNipPauseMs) {
                return ChooseNext(s, w, now);
            }
            return now < s.untilMs ? s : ChooseNext(s, w, now);
        case Activity::Loaf:
            if ((s.catnipPending || s.spotPending) && now >= s.startMs + kNipPauseMs) {
                return ChooseNext(s, w, now);
            }
            if (s.boxGame) {
                return StepBoxGame(s, w, now, dtSeconds);
            }
            return now < s.untilMs ? s : ChooseNext(s, w, now);
        case Activity::LieDown:
            return CurrentAnimDone(s, now) ? StartSleep(s, now, night) : s;
        case Activity::Sleep:
            return StepSleep(s, now, userAway);
        case Activity::WakeUp:
            return CurrentAnimDone(s, now) ? StartStretch(s, now) : s;
        case Activity::Stretch:
            if (!CurrentAnimDone(s, now)) {
                return s;
            }
            s.rng = NextRandom(s.rng);
            return s.rng % 100 < kYawnChancePercent
                       ? Enter(s, Activity::Yawn, sprites::kYawn, false, now)
                       : FinishWaking(s, now);
        case Activity::Yawn:
            return CurrentAnimDone(s, now) ? FinishWaking(s, now) : s;
        case Activity::Groom:
        case Activity::Scratch:
            return now < s.untilMs ? s : ChooseNext(s, w, now);
        case Activity::Knead:
            if (now < s.untilMs) {
                return s;
            }
            if (s.napAfterKnead) {
                s.napAfterKnead = false;
                return StartLieDown(s, now, false);
            }
            return StartSit(s, now);
        case Activity::ChaseTail:
            if (now >= s.untilMs) {
                return StartSit(s, now);
            }
            if (s.anim != sprites::kBinky) {
                s.dir = ((now - s.startMs) / kChaseTailFlipMs) % 2 == 0 ? 1 : -1;
            }
            return s;
        case Activity::Meow:
            if (!CurrentAnimDone(s, now)) {
                return s;
            }
            if (s.groomNext) {
                s.groomNext = false;
                return w.grooming ? StartGroom(s, now) : StartSit(s, now);
            }
            return StartSit(s, now);
        case Activity::Alert:
            if (now < s.untilMs) {
                return s;
            }
            if (s.bowing) {
                // Play bow done: off it goes, the friend usually runs (tag).
                s.bowing = false;
                s.friendPlayUntilMs = now + 20000;
                double side = s.preyX >= s.x + CatWidth(w) / 2 ? 1.0 : -1.0;
                return StartWalkTo(s, w, now, s.preyX - CatWidth(w) / 2 - side * CatWidth(w) * 0.8,
                                   true);
            }
            return StartSit(s, now);
        case Activity::Startle:
            return StepStartle(s, now, w);
        case Activity::Crouch:
            return now < s.untilMs ? s : StartPounce(s, w, now);
        case Activity::Pounce: {
            CatState next = StepPounce(s, now, w);
            return next.activity == Activity::Land && next.huntingToy
                       ? ResolveToyHunt(next, w, now)
                       : next;
        }
        case Activity::Land:
            if (now < s.untilMs) {
                return s;
            }
            if (IsDizzy(s, now)) {
                s = StartSit(s, now);
                s.untilMs = s.dizzyUntilMs + 500;
                return s;
            }
            if (s.proud) {
                s.proud = false;
                s = Enter(s, Activity::Meow, sprites::kMeow, false, now);
                s.effect = Effect::Hearts;
                s.effectStartMs = now;
                return s;
            }
            return StartSit(s, now);
        case Activity::Bat:
            if (s.trapping) {
                // Let go of your hand and rolls back up, very pleased.
                if (!CurrentAnimDone(s, now)) {
                    return s;
                }
                s.trapping = false;
                s = Enter(s, Activity::RollBack, sprites::kRoll, true, now);
                s.effect = Effect::Hearts;
                s.effectStartMs = now;
                return s;
            }
            // The yarn moves the moment the paw gets there, not after.
            if (!s.batHit && s.toy.kind == ToyKind::Yarn &&
                AnimElapsed(s, now) >= 2u * sprites::kAnims[sprites::kBat].frameMs) {
                s = HitYarn(s, w, now);
            }
            return CurrentAnimDone(s, now) ? FinishBat(s, w, now) : s;
        case Activity::Dance:
            if (!w.musicPlaying) {
                if (OnCatnip(s, now)) {
                    return now < s.untilMs ? s : ChooseNext(s, w, now);  // a catnip boogie
                }
                return StartSit(s, now);
            }
            s.playbackPercent = DancePercent(w.beatMs);
            return s;
        case Activity::Purr:
            if (w.hovered || now < s.untilMs) {
                return s;
            }
            if (OnCatnip(s, now)) {
                return ChooseNext(s, w, now);
            }
            s.rng = NextRandom(s.rng);
            return s.rng % 100 < kKneadAfterPurrPercent && !s.noKnead ? StartKnead(s, now, false)
                                                                       : StartSit(s, now);
        case Activity::RollOver:
            if (!CurrentAnimDone(s, now)) {
                return s;
            }
            s.rng = NextRandom(s.rng);
            s.untilMs = now + RandomBetween(s.rng, kBellyMinMs, kBellyMaxMs);
            return Enter(s, Activity::BellyUp, sprites::kBelly, false, now);
        case Activity::BellyUp:
            return now < s.untilMs
                       ? s
                       : Enter(s, Activity::RollBack, sprites::kRoll, true, now);
        case Activity::RollBack:
            return CurrentAnimDone(s, now) ? StartSit(s, now) : s;
        case Activity::Held:
            return s;
        case Activity::Fall:
            return StepFall(s, dtSeconds, now, w);
        case Activity::LookUp:
            if (now < s.untilMs) {
                return s;
            }
            if (!JumpTargetOk(s, w)) {
                s.jumpPlanned = false;
                return StartSit(s, now);  // never mind
            }
            return StartReady(s, now);
        case Activity::Ready:
            if (now < s.untilMs) {
                return s;
            }
            if (!JumpTargetOk(s, w)) {
                s.jumpPlanned = false;
                return StartSit(s, now);
            }
            return StartLeap(s, w, now);
        case Activity::Leap:
            return StepLeap(s, now, w);
        case Activity::ScratchUp:
            if (now < s.untilMs) {
                return s;
            }
            if (s.spotId) {
                s.needs.boredom = Clamp(s.needs.boredom - 20.0, 0, kNeedMax);
                s.rng = NextRandom(s.rng);
                s.spotRestUntilMs = now + RandomBetween(s.rng, kSpotRestMinMs, kSpotRestMaxMs);
                s.spotId = 0;
            }
            return StartSit(s, now);
        case Activity::Hop:
            return StepHop(s, w, now);
        case Activity::Nibble:
            if (now < s.untilMs) {
                return s;
            }
            s.spotId = 0;
            s.rng = NextRandom(s.rng);
            s.spotRestUntilMs = now + RandomBetween(s.rng, kSpotRestMinMs, kSpotRestMaxMs);
            return w.grooming ? StartGroom(s, now) : StartSit(s, now);  // licks its lips
        case Activity::Watch:
            return StepWatch(s, now);
        case Activity::Sniff:
            if (now < s.untilMs) {
                return s;
            }
            if (s.nipPending) {
                return StartNip(s, w, now);
            }
            // Smells like you: a happy cat rubs against it and purrs.
            if (!w.loveEnabled || s.love >= 40) {
                s = StartPurr(s, now, 1800);
                s = AddLove(s, w, 0.5, now);
                return s;
            }
            return StartSit(s, now);
        case Activity::Greet:
            if (now < s.untilMs) {
                return s;
            }
            s = StartSit(s, now);
            s.effect = Effect::Hearts;
            s.effectStartMs = now;
            return s;
        case Activity::Eat:
            if (now < s.untilMs) {
                s.toy.half = now > s.startMs + (s.untilMs - s.startMs) / 2;
                return s;
            }
            // All gone. The bowl stays a moment, licked clean.
            s.toy.empty = true;
            s.toy.untilMs = now + 2500;
            s.groomNext = true;
            s = Enter(s, Activity::Meow, sprites::kMeow, false, now);
            return s;
    }
    return s;
}

// One word or two for the tooltip.
inline const wchar_t* MoodName(const CatState& s) {
    if (s.nipUntilMs != 0) {
        return L"high on catnip";
    }
    if (s.inSpot && (s.activity == Activity::Sit || s.activity == Activity::Loaf)) {
        return L"cosy";
    }
    if (s.bowing) {
        return L"wants to play";
    }
    switch (s.activity) {
        case Activity::Sleep:
        case Activity::LieDown:
            if (s.toy.perched) return L"napping, butterfly on top";
            return s.sleepPose == kDozing ? L"dozing" : L"asleep";
        case Activity::Purr:
        case Activity::BellyUp: return L"happy";
        case Activity::Crouch:
        case Activity::Pounce: return s.ambushing ? L"up to something" : L"hunting";
        case Activity::Held: return L"not amused";
        case Activity::Knead: return L"happy";
        case Activity::Groom:
        case Activity::Scratch: return L"busy grooming";
        case Activity::ChaseTail: return s.species == 3 ? L"doing binkies" : L"being silly";
        case Activity::Bat: return L"playing";
        case Activity::Dance: return L"vibing";
        case Activity::LookUp:
        case Activity::Ready: return L"planning a jump";
        case Activity::Leap: return L"jumping";
        case Activity::ScratchUp:
            return s.species == 0 || s.species == 2 ? L"sharpening claws" : L"pawing at it";
        case Activity::Eat: return L"eating";
        case Activity::Greet: return L"saying hi";
        case Activity::Sniff: return L"curious";
        case Activity::Nibble: return L"munching";
        case Activity::Watch: return s.batHigh ? L"playing" : L"fish TV";
        default: break;
    }
    if (s.toy.perched) return L"wearing a butterfly";
    if (s.hungry) return L"hungry";
    if (s.needs.energy < kTiredEnergy) return L"sleepy";
    if (s.needs.affection > kClingyAffection) return L"wants attention";
    if (s.needs.boredom > 70) return L"bored";
    return L"content";
}

// --- tick rate ---------------------------------------------------------------

constexpr uint32_t kFastTickMs = 33;    // moving, playing, anything in the air
constexpr uint32_t kCalmTickMs = 100;   // sitting about
constexpr uint32_t kSleepTickMs = 250;  // asleep: only breathing and Zzz

// How often the window should update for what the cat is doing now. Slower
// ticks when nothing moves keep the mod close to zero CPU.
inline uint32_t TickIntervalMs(const CatState& s) {
    if (s.toy.kind == ToyKind::Butterfly || s.toy.kind == ToyKind::Yarn) {
        return kFastTickMs;
    }
    switch (s.activity) {
        case Activity::Sleep:
            return kSleepTickMs;
        case Activity::Sit:
        case Activity::Loaf:
        case Activity::Groom:
        case Activity::Scratch:
        case Activity::Knead:
        case Activity::Purr:
        case Activity::Meow:
        case Activity::Alert:
        case Activity::Yawn:
        case Activity::Greet:
        case Activity::Sniff:
            return kCalmTickMs;
        default:
            return kFastTickMs;
    }
}

// --- saving and restoring --------------------------------------------------

constexpr int kLongAbsenceMinutes = 30;
constexpr double kMissedYouPerMinute = 0.5;
constexpr double kMissedYouMax = 30.0;

// Needs after the PC was off (or the mod disabled) for minutesAway: a long
// absence means the cat slept, got over its boredom and missed you.
inline Needs RestoreNeeds(Needs saved, int minutesAway) {
    Needs n = {Clamp(saved.energy, 0, kNeedMax), Clamp(saved.boredom, 0, kNeedMax),
               Clamp(saved.affection, 0, kNeedMax)};
    if (minutesAway < kLongAbsenceMinutes) {
        return n;
    }
    double missed = minutesAway * kMissedYouPerMinute;
    return {n.energy > kRestedEnergy ? n.energy : kRestedEnergy,
            n.boredom < 30 ? n.boredom : 30,
            Clamp(n.affection + (missed < kMissedYouMax ? missed : kMissedYouMax), 0,
                  kNeedMax)};
}

// --- mouse and menu events ---------------------------------------------------

// A click is a pet: it uses up some of the cat's need for attention and gets
// a meow, or wakes it if it's asleep.
inline CatState OnClick(CatState s, uint64_t now) {
    switch (s.activity) {
        case Activity::Sleep:
        case Activity::LieDown:
            s.needs.affection = Clamp(s.needs.affection - kPetAffection, 0, kNeedMax);
            return StartWakeUp(s, now);
        default:
            if (!IsOnFloorAndAwake(s.activity) && s.activity != Activity::Loaf) {
                return s;
            }
            s.needs.affection = Clamp(s.needs.affection - kPetAffection, 0, kNeedMax);
            return StartMeow(s, now);
    }
}

inline CatState OnDoubleClick(CatState s, uint64_t now) {
    return IsOnFloorAndAwake(s.activity) ? StartRollOver(s, now) : s;
}

inline CatState OnPickUp(CatState s, uint64_t now) {
    s.napForIdle = false;
    // Held up in the air, the height counts from the taskbar again.
    s.lift += s.floor;
    s.floor = 0;
    s.perchId = 0;
    s.jumpPlanned = false;
    s.liftVelocity = 0;
    s.heldVx = s.heldVy = 0;
    s.heldAtMs = 0;
    return Enter(s, Activity::Held, sprites::kDangle, false, now);
}

// While held, the cat goes wherever the cursor takes it. How fast the
// cursor moves is remembered, so letting go mid-swing throws it.
inline CatState OnHeldMove(CatState s, double x, double lift, uint64_t now) {
    if (s.activity != Activity::Held) {
        return s;
    }
    lift = lift > 0 ? lift : 0;
    if (s.heldAtMs && now > s.heldAtMs) {
        double dt = (now - s.heldAtMs) / 1000.0;
        double vx = (x - s.heldX) / dt;
        double vy = (lift - s.heldLift) / dt;
        s.heldVx = s.heldVx * 0.5 + vx * 0.5;
        s.heldVy = s.heldVy * 0.5 + vy * 0.5;
    }
    s.heldX = x;
    s.heldLift = lift;
    s.heldAtMs = now;
    s.x = x;
    s.lift = lift;
    return s;
}

inline CatState OnDrop(CatState s, const World& w, uint64_t now) {
    if (s.activity != Activity::Held) {
        return s;
    }
    s.x = Clamp(s.x, w.minX, MaxX(w));
    s.softFall = false;
    // A cursor that stopped a moment before letting go isn't a throw.
    bool stillMoving = s.heldAtMs && now - s.heldAtMs < 80;
    double limit = 4000.0 * w.scale;
    s.vx = stillMoving ? Clamp(s.heldVx, -limit, limit) : 0.0;
    s.liftVelocity = stillMoving ? -Clamp(s.heldVy, -limit, limit) : 0.0;
    s = Enter(s, Activity::Fall, sprites::kDangle, false, now);
    return s.lift <= 0 && s.liftVelocity >= 0 ? StartLand(s, now) : s;
}

// --- Windows events ----------------------------------------------------------

inline CatState WithAlertEffect(CatState s, uint64_t now) {
    s.effect = Effect::Alert;
    s.effectStartMs = now;
    return s;
}

inline bool CanReact(const CatState& s, uint64_t now) {
    return IsPastime(s.activity) && now >= s.reactCooldownUntilMs;
}

// A new window appeared: the cat looks up, and is sometimes startled.
inline CatState OnWindowOpened(CatState s, uint64_t now) {
    if (!CanReact(s, now)) {
        return s;
    }
    // Noticed after this pet's own reflex, and the less curious ones often
    // can't be bothered.
    return Notice(s, kEventWindow, now, 0.3 + 0.5 * s.me.curiosity);
}

inline CatState ReactToNewWindow(CatState s, uint64_t now) {
    if (!CanReact(s, now)) {
        return s;
    }
    s.reactCooldownUntilMs = now + kReactCooldownMs;
    s.rng = NextRandom(s.rng);
    if (s.rng % 100 < kStartleChancePercent * (1.6 - s.me.boldness)) {
        s = Enter(s, Activity::Startle, sprites::kSit, false, now);
    } else {
        s.untilMs = now + kAlertMs;
        s = Enter(s, Activity::Alert, sprites::kSit, false, now);
    }
    return WithAlertEffect(s, now);
}

// A taskbar button is flashing: the cat goes over to see what's up.
inline CatState OnAttentionRequest(CatState s, const World& w, uint64_t now,
                                   double attentionX) {
    if (!CanReact(s, now) || w.stayStill) {
        return s;
    }
    s.reactCooldownUntilMs = now + kReactCooldownMs;
    return WithAlertEffect(StartWalkTo(s, w, now, attentionX, true), now);
}

// You unlocked the PC or came back: a sleeping cat wakes up and says hello,
// an awake one just says hello.
inline CatState OnUserReturned(CatState s, uint64_t now) {
    return Notice(s, kEventReturn, now, 1.0);
}

inline CatState GreetUser(CatState s, uint64_t now) {
    if (s.activity == Activity::Sleep || s.activity == Activity::LieDown) {
        s = StartWakeUp(s, now);
        s.greetPending = true;
        return s;
    }
    return IsPastime(s.activity) ? StartMeow(s, now) : s;
}

inline CatState FirePendingEvent(CatState s, const World& w, uint64_t now) {
    int event = s.pendingEvent;
    s.pendingEvent = kNoEvent;
    switch (event) {
        case kEventWindow: return ReactToNewWindow(s, now);
        case kEventReturn: return GreetUser(s, now);
        case kEventCatnip:
            s.catnipPending = true;
            if (s.activity == Activity::Sleep || s.activity == Activity::LieDown) {
                return StartWakeUp(s, now);
            }
            return IsPastime(s.activity) || s.activity == Activity::Purr ||
                           s.activity == Activity::Meow || s.activity == Activity::Sniff
                       ? GoToCatnip(s, w, now)
                       : s;
        default: return s;
    }
}

inline bool CanAmbush(int species) {
    return species == 0 || species == 2;  // cat, fox
}

// Sneak attacks: a cat or fox crouches when a friend comes strolling its way
// and pounces once they're close. The friend jumps (or a bunny runs off, or
// a dog takes it as an invitation to play).
inline CatState AmbushFriends(CatState s, const World& w, uint64_t now, double dtSeconds) {
    if (!w.meetFriends || !w.pounceFriends) {
        return s;
    }
    double width = CatWidth(w);
    // Pounced at: react once.
    bool canFlinch = IsPastime(s.activity) || s.activity == Activity::Purr ||
                     s.activity == Activity::Meow || s.activity == Activity::Sniff;
    for (int i = 0; canFlinch && i < w.friendCount; i++) {
        const FriendView& f = w.friends[i];
        double d = s.x - f.x;
        if (!f.pouncing || fabs(d) > width * 2.6 || (d > 0) != (f.dir > 0) ||
            (s.pouncedAtMs != 0 && now - s.pouncedAtMs < 4000)) {
            continue;
        }
        s.pouncedAtMs = now;
        s.friendPlayUntilMs = now + 20000;
        s.rng = NextRandom(s.rng);
        double away = d >= 0 ? 1.0 : -1.0;
        if (s.x + away * width * 3 > MaxX(w) || s.x + away * width * 3 < w.minX) {
            away = -away;
        }
        if (s.species == 3 || s.species == 1 || w.stayStill) {  // bunny, dog
            if (w.stayStill) {
                break;
            }
            // A bunny is off like a shot, a dog is thrilled and zooms around.
            s = StartWalkTo(s, w, now, s.x + away * width * (3 + RandomUnit(s.rng) * 3), true);
        } else {
            s = Enter(s, Activity::Startle, sprites::kSit, false, now);
            s.dir = d >= 0 ? -1 : 1;  // looks round at them
        }
        return WithAlertEffect(s, now);
    }
    // Following the friend while crouched, so the leap goes the right way.
    if (s.ambushing && s.activity == Activity::Crouch) {
        bool found = false;
        for (int i = 0; i < w.friendCount; i++) {
            if (w.friends[i].id == s.preyId) {
                s.preyX = w.friends[i].x + width / 2;
                found = true;
            }
        }
        if (!found) {
            s.ambushing = false;
            return StartSit(s, now);  // gone off somewhere else
        }
        s.dir = s.preyX >= s.x + width / 2 ? 1 : -1;
        // Close enough: no need to wait any longer.
        if (fabs(s.preyX - (s.x + width / 2)) < width * 1.6 && s.untilMs > now) {
            s.untilMs = now;
        }
        return s;
    }
    if (!CanAmbush(s.species) || w.stayStill || IsHurt(s, now) || s.needs.energy < 40 ||
        now < s.huntCooldownUntilMs || s.toy.kind == ToyKind::Yarn ||
        (s.activity != Activity::Sit && s.activity != Activity::Loaf &&
         s.activity != Activity::Groom)) {
        return s;
    }
    for (int i = 0; i < w.friendCount; i++) {
        const FriendView& f = w.friends[i];
        double d = s.x - f.x;
        bool comingMyWay = (f.walking || f.trotting) && !f.asleep && (d > 0) == (f.dir > 0) &&
                           fabs(d) > width * 1.5 && fabs(d) < width * 4.5;
        if (!comingMyWay) {
            continue;
        }
        s.rng = NextRandom(s.rng);
        if (RandomUnit(s.rng) < 0.35 * s.me.playfulness * dtSeconds) {
            s = StartCrouchAt(s, w, now, f.x + width / 2, false);
            s.untilMs = now + 2500;  // waits for them, pounces sooner once close
            s.ambushing = true;
            s.preyId = f.id;
            s.preyX = f.x + width / 2;
            return s;
        }
    }
    return s;
}

// A dog asks a friend sitting nearby to play: play bow, a bark, then it
// runs at them (and they run off, see tag). The friend looks round at it.
inline CatState InviteToPlay(CatState s, const World& w, uint64_t now, double dtSeconds) {
    if (!w.meetFriends || !w.playTag || w.stayStill) {
        return s;
    }
    double width = CatWidth(w);
    if (s.activity == Activity::Sit || s.activity == Activity::Loaf ||
        s.activity == Activity::Groom) {
        for (int i = 0; i < w.friendCount; i++) {
            const FriendView& f = w.friends[i];
            double d = s.x - f.x;
            if (f.inviting && fabs(d) < width * 3.5 && (d > 0) == (f.dir > 0) &&
                (s.invitedAtMs == 0 || now - s.invitedAtMs > 8000)) {
                s.invitedAtMs = now;
                s.dir = d >= 0 ? -1 : 1;
                s.untilMs = now + 1500;
                s = Enter(s, Activity::Alert, sprites::kSit, false, now);
                return WithAlertEffect(s, now);
            }
        }
    }
    if (s.species != 1 || IsHurt(s, now) || s.needs.energy < 50 ||
        now < s.huntCooldownUntilMs || s.toy.kind == ToyKind::Yarn ||
        (s.activity != Activity::Sit && s.activity != Activity::Loaf &&
         s.activity != Activity::Walk)) {
        return s;
    }
    for (int i = 0; i < w.friendCount; i++) {
        const FriendView& f = w.friends[i];
        double gap = fabs(s.x - f.x);
        if (!f.sitting || f.asleep || gap < width * 1.2 || gap > width * 3.5) {
            continue;
        }
        s.rng = NextRandom(s.rng);
        if (RandomUnit(s.rng) < 0.12 * s.me.playfulness * dtSeconds) {
            s.huntCooldownUntilMs = now + kHuntCooldownMs;
            s.bowing = true;
            s.preyId = f.id;
            s.preyX = f.x + width / 2;
            s.dir = s.preyX >= s.x + width / 2 ? 1 : -1;
            s.untilMs = now + 1400;
            return Enter(s, Activity::Alert, sprites::kCrouch, false, now);
        }
    }
    return s;
}

// Tag: when a friend comes running at this pet, it runs off too (after its
// own reflex, and only if it's in the mood).
inline CatState ReactToFriends(CatState s, const World& w, uint64_t now, double dtSeconds) {
    // A friend leaning in to say hi gets a nose boop back.
    bool canAnswer = w.noseBoops && (IsPastime(s.activity) || s.activity == Activity::Purr ||
                      s.activity == Activity::Meow) &&
                     now >= s.answerCooldownUntilMs;
    s = AmbushFriends(s, w, now, dtSeconds);
    if (s.activity == Activity::Crouch || s.activity == Activity::Startle ||
        s.pouncedAtMs == now) {
        return s;
    }
    s = InviteToPlay(s, w, now, dtSeconds);
    if (s.activity == Activity::Alert) {
        return s;
    }
    for (int i = 0; w.meetFriends && canAnswer && i < w.friendCount; i++) {
        const FriendView& f = w.friends[i];
        double d = s.x - f.x;
        bool atMe = f.greeting && fabs(d) < CatWidth(w) * 1.4 && (d > 0) == (f.dir > 0);
        if (!atMe) {
            continue;
        }
        s.rng = NextRandom(s.rng);
        if (RandomUnit(s.rng) < 4.0 * dtSeconds) {
            return GreetFriend(s, w, f, now, true);
        }
    }
    if (!w.meetFriends || !w.playTag || !IsPastime(s.activity) || s.activity == Activity::Trot ||
        IsHurt(s, now) || s.needs.energy < 40 || w.stayStill) {
        return s;
    }
    for (int i = 0; i < w.friendCount; i++) {
        const FriendView& f = w.friends[i];
        double d = s.x - f.x;
        bool comingAtMe = f.trotting && fabs(d) < CatWidth(w) * 3 && (d > 0) == (f.dir > 0);
        if (!comingAtMe) {
            continue;
        }
        s.rng = NextRandom(s.rng);
        // Dogs always want to play; a bunny runs from a dog for real.
        double keen = s.species == 1 ? 1.6 : (s.species == 3 && f.species == 1 ? 2.5 : 1.0);
        if (RandomUnit(s.rng) < 0.9 * keen * s.me.playfulness * dtSeconds) {
            double away = d >= 0 ? 1.0 : -1.0;
            if (s.x + away * CatWidth(w) * 3 > MaxX(w) || s.x + away * CatWidth(w) * 3 < w.minX) {
                away = -away;  // cornered: dodge past them
            }
            s.friendPlayUntilMs = now + 20000;
            return StartWalkTo(s, w, now, s.x + away * CatWidth(w) * (3 + RandomUnit(s.rng) * 3),
                               true);
        }
    }
    return s;
}

// --- clicking on different spots ------------------------------------------------

inline CatState Annoyed(CatState s, const World& w, uint64_t now) {
    s.waryUntilMs = now + 20000;
    s = StartMoveOver(s, w, now);
    s.effect = Effect::Alert;
    s.effectStartMs = now;
    return s;
}

inline CatState OnClickZone(CatState s, const World& w, Zone zone, uint64_t now) {
    if (zone == s.comboZone && now - s.comboAtMs <= kComboGapMs) {
        s.combo++;
    } else {
        s.combo = 1;
    }
    s.comboZone = zone;
    s.comboAtMs = now;
    const Personality& me = s.me;

    // Asleep: the first click only makes it stir, a few more wake it up.
    if (s.activity == Activity::Sleep || s.activity == Activity::LieDown) {
        int clicksToWake = me.sleepiness > 1.15 ? 3 : 2;
        if (s.combo < clicksToWake) {
            s.effect = Effect::Zzz;
            s.effectStartMs = now;
            return s;
        }
        s.needs.affection = Clamp(s.needs.affection - kPetAffection, 0, kNeedMax);
        return StartWakeUp(s, now);
    }

    // On its back: every click is a belly rub.
    if (s.activity == Activity::BellyUp || s.activity == Activity::RollOver) {
        if (zone == Zone::Head || zone == Zone::Face) {
            return AddLove(s, w, 0.4, now);
        }
        s.rubs++;
        s.stimulation += 8.0 / me.cuddliness;
        s = AddLove(s, w, 0.6, now);
        if (s.activity == Activity::BellyUp) {
            uint64_t longest = now + 4000 + (uint64_t)(4000 * me.cuddliness);
            s.untilMs = s.untilMs + 1200 > longest ? longest : s.untilMs + 1200;
        }
        if (s.rubs % 3 == 0) {
            s.effect = Effect::Hearts;
            s.effectStartMs = now;
        }
        // The trap: after a few rubs a cat may grab your hand with its paws.
        s.rng = NextRandom(s.rng);
        double trap = s.rubs >= 4 ? 0.07 * me.playfulness * (1.6 - me.cuddliness) : 0.0;
        if (s.stimulation > 60.0 + 40.0 * me.cuddliness) {
            trap = 1.0;
        }
        if (s.activity == Activity::BellyUp && RandomUnit(s.rng) < trap) {
            s.rubs = 0;
            s.stimulation *= 0.5;
            s.trapping = true;
            return Enter(s, Activity::Bat, sprites::kBat, false, now);
        }
        return s;
    }

    if (!IsOnFloorAndAwake(s.activity) && s.activity != Activity::Loaf &&
        s.activity != Activity::Alert) {
        return s;
    }

    switch (zone) {
        case Zone::Head:
            s.stimulation += 6.0 / me.cuddliness;
            s.needs.affection = Clamp(s.needs.affection - kPetAffection * 0.3, 0, kNeedMax);
            s = AddLove(s, w, 0.7, now);
            if (s.stimulation > 60.0 + 40.0 * me.cuddliness && !w.stayStill) {
                // That's enough for now. Walks off for a moment, no hard feelings.
                s.stimulation = 0;
                s = StartMoveOver(s, w, now);
                s.effect = Effect::Alert;
                s.effectStartMs = now;
                return s;
            }
            if (s.combo % 5 == 0) {
                // Lots of head pats in a row: a happy trill with hearts.
                s = AddLove(s, w, 1.5, now);
                s = StartMeow(s, now);
                s.effect = Effect::Hearts;
                s.effectStartMs = now;
                return s;
            }
            if (s.activity == Activity::Purr) {
                s.untilMs = now + kPetPurrMs;
                return s;
            }
            return StartPurr(s, now, kPetPurrMs / 2);
        case Zone::Face:
            // Boop.
            s = AddLove(s, w, 0.3, now);
            if (s.combo >= 4) {
                s.combo = 0;
                return StartGroom(s, now);  // washes the boop off its face
            }
            s = StartMeow(s, now);
            s.effect = Effect::Notes;
            s.effectStartMs = now;
            return s;
        case Zone::Back:
            s.stimulation += 3.0 / me.cuddliness;
            s = AddLove(s, w, 0.5, now);
            if (s.combo == 1 && s.activity != Activity::Stretch) {
                return Enter(s, Activity::Stretch, sprites::kStretch, false, now);  // arches up
            }
            return s.activity == Activity::Purr ? s : StartPurr(s, now, kPetPurrMs / 2);
        case Zone::Belly:
            if ((now < s.waryUntilMs || (w.loveEnabled && s.love < 20)) && me.boldness < 0.9) {
                // Not trusted with the belly yet: a quick swat.
                return Enter(s, Activity::Bat, sprites::kBat, false, now);
            }
            s.rubs = 0;
            return StartRollOver(s, now);
        case Zone::Tail:
            if (s.combo <= 3) {
                // Oh, a game! Spins after its own tail for a moment.
                s = StartChaseTail(s, now);
                s.untilMs = now + 1200;
                return s;
            }
            if (s.combo <= 5) {
                // Tail flick, without turning round (the tail stays where
                // you can reach it).
                s = StartSit(s, now);
                s.effect = Effect::Alert;
                s.effectStartMs = now;
                return s;
            }
            s.combo = 0;
            return w.stayStill ? StartSit(s, now) : Annoyed(s, w, now);
    }
    return s;
}

inline CatState OnMenu(CatState s, MenuCommand command, const World& w,
                       uint64_t now) {
    bool asleep = s.activity == Activity::Sleep || s.activity == Activity::LieDown;
    switch (command) {
        case MenuCommand::Pet:
            if (asleep) {
                return OnClick(s, now);
            }
            s.needs.affection = Clamp(s.needs.affection - kPetAffection, 0, kNeedMax);
            s = AddLove(s, w, 2.5, now);
            return StartPurr(s, now, kPetPurrMs);
        case MenuCommand::Treat:
            s.needs.affection = Clamp(s.needs.affection - kTreatAffection, 0, kNeedMax);
            s = AddLove(s, w, 3.0, now);
            // Treats make bumps heal faster.
            if (IsHurt(s, now)) {
                s.hurtUntilMs = now + (s.hurtUntilMs - now) / 2;
            }
            s.needs.energy = Clamp(s.needs.energy + kTreatEnergy, 0, kNeedMax);
            if (asleep || !IsOnFloorAndAwake(s.activity)) {
                s.eatPending = true;  // as soon as it's up
                return asleep ? StartWakeUp(s, now) : s;
            }
            return StartEat(s, w, now);
        case MenuCommand::Nap:
            return asleep ? s : StartLieDown(s, now, false);
        case MenuCommand::Wake:
            return asleep ? StartWakeUp(s, now) : s;
        case MenuCommand::MoveOver:
            return asleep ? s : StartMoveOver(s, w, now);
    }
    return s;
}

}  // namespace engine

// ---------------------------------------------------------------------------
// Sound. Cat noises are synthesised at startup into in-memory WAV files, so
// the mod needs no audio assets. Pure; covered by tests.
// ---------------------------------------------------------------------------
namespace sound {

constexpr int kSampleRate = 22050;
constexpr double kTau = 6.283185307179586;
constexpr int kWavHeaderBytes = 44;

// A 16-bit mono PCM WAV file in memory, ready for PlaySound(SND_MEMORY).
inline std::vector<uint8_t> MakeWav(const std::vector<int16_t>& samples) {
    uint32_t dataBytes = (uint32_t)(samples.size() * sizeof(int16_t));
    std::vector<uint8_t> wav(kWavHeaderBytes + dataBytes);
    auto put32 = [&wav](size_t at, uint32_t v) {
        for (int i = 0; i < 4; i++) wav[at + i] = (uint8_t)(v >> (8 * i));
    };
    auto put16 = [&wav](size_t at, uint16_t v) {
        wav[at] = (uint8_t)v;
        wav[at + 1] = (uint8_t)(v >> 8);
    };
    memcpy(&wav[0], "RIFF", 4);
    put32(4, 36 + dataBytes);
    memcpy(&wav[8], "WAVEfmt ", 8);
    put32(16, 16);  // fmt chunk size
    put16(20, 1);   // PCM
    put16(22, 1);   // mono
    put32(24, kSampleRate);
    put32(28, kSampleRate * 2);  // bytes per second
    put16(32, 2);                // block align
    put16(34, 16);               // bits per sample
    memcpy(&wav[36], "data", 4);
    put32(40, dataBytes);
    memcpy(&wav[kWavHeaderBytes], samples.data(), dataBytes);
    return wav;
}

inline double Lerp(double a, double b, double t) {
    return a + (b - a) * t;
}

// How strongly a resonance (formant) at `centre` passes `freq`.
inline double Formant(double freq, double centre, double width) {
    double d = (freq - centre) / width;
    return exp(-d * d);
}

inline int16_t ToSample(double v) {
    v = v > 1 ? 1 : (v < -1 ? -1 : v);
    return (int16_t)(v * 32767);
}

// "Mi-aow": the pitch rises then falls while the vowel moves i -> a -> o.
// pitch scales the voice (1 = normal), length scales the duration.
inline std::vector<int16_t> SynthMeow(double pitch, double length, double volume) {
    int count = (int)(kSampleRate * 0.55 * length);
    std::vector<int16_t> out(count);
    double phase = 0;
    for (int i = 0; i < count; i++) {
        double t = (double)i / count;  // 0..1 through the meow
        double f0 =
            pitch * (t < 0.35 ? Lerp(520, 780, t / 0.35) : Lerp(780, 430, (t - 0.35) / 0.65));
        f0 *= 1.0 + 0.012 * sin(kTau * 6.0 * i / kSampleRate);  // slight vibrato
        double f1 = t < 0.4 ? Lerp(350, 850, t / 0.4) : Lerp(850, 550, (t - 0.4) / 0.6);
        double f2 = t < 0.4 ? Lerp(2300, 1350, t / 0.4) : Lerp(1350, 950, (t - 0.4) / 0.6);
        phase += kTau * f0 / kSampleRate;
        double v = 0;
        for (int k = 1; k <= 14; k++) {
            double h = k * f0;
            double gain = Formant(h, f1, 260) + 0.7 * Formant(h, f2, 380) + 0.08;
            v += gain * sin(k * phase) / k;
        }
        double attack = t < 0.08 ? t / 0.08 : 1.0;
        double release = t > 0.7 ? (1.0 - t) / 0.3 : 1.0;
        out[i] = ToSample(v * 0.35 * volume * attack * release);
    }
    return out;
}

// "Mrrp": a short rolled chirp, used to say hello.
inline std::vector<int16_t> SynthTrill(double volume) {
    int count = (int)(kSampleRate * 0.32);
    std::vector<int16_t> out(count);
    double phase = 0;
    for (int i = 0; i < count; i++) {
        double t = (double)i / count;
        double f0 = Lerp(420, 690, t);
        phase += kTau * f0 / kSampleRate;
        double roll = 0.55 + 0.45 * sin(kTau * 28.0 * i / kSampleRate);  // the "rr"
        double v = 0;
        for (int k = 1; k <= 8; k++) {
            v += (Formant(k * f0, 700, 300) + 0.1) * sin(k * phase) / k;
        }
        double env = t < 0.1 ? t / 0.1 : (t > 0.75 ? (1.0 - t) / 0.25 : 1.0);
        out[i] = ToSample(v * 0.4 * volume * roll * env);
    }
    return out;
}

// A purr: low filtered rumble pulsing ~26 times a second, breathing in and
// out. Loops seamlessly (whole breaths, silent ends).
inline std::vector<int16_t> SynthPurr(double volume, uint32_t seed) {
    constexpr double kBreathSeconds = 0.8;
    int count = (int)(kSampleRate * kBreathSeconds * 2);
    std::vector<int16_t> out(count);
    uint32_t r = seed ? seed : 1;
    double lowpass = 0, rumble = 0;
    for (int i = 0; i < count; i++) {
        r ^= r << 13;
        r ^= r >> 17;
        r ^= r << 5;
        double noise = (r % 20001) / 10000.0 - 1.0;
        lowpass += (noise - lowpass) * 0.035;  // two gentle filters keep the
        rumble += (lowpass - rumble) * 0.035;  // rumble and drop the hiss
        double t = (double)i / kSampleRate;
        double pulse = 0.5 + 0.5 * sin(kTau * 26.0 * t);
        double breath = sin(kTau * t / (kBreathSeconds * 2) * 2);  // in, out
        double loudness = 0.6 + 0.4 * fabs(breath);
        double ends = (double)i / count;
        double fade = ends < 0.02 ? ends / 0.02 : (ends > 0.98 ? (1.0 - ends) / 0.02 : 1.0);
        out[i] = ToSample(rumble * 14.0 * pulse * pulse * loudness * volume * fade);
    }
    return out;
}

// "Wuff": a short low bark, a puff of breath with a voice in it.
inline std::vector<int16_t> SynthBark(double pitch, double volume, uint32_t seed) {
    int count = (int)(kSampleRate * 0.2);
    std::vector<int16_t> out(count);
    uint32_t r = seed ? seed : 1;
    double phase = 0, breath = 0;
    for (int i = 0; i < count; i++) {
        double t = (double)i / count;
        double f0 =
            pitch * (t < 0.25 ? Lerp(260, 330, t / 0.25) : Lerp(330, 170, (t - 0.25) / 0.75));
        phase += kTau * f0 / kSampleRate;
        r ^= r << 13;
        r ^= r >> 17;
        r ^= r << 5;
        double noise = (r % 20001) / 10000.0 - 1.0;
        breath += (noise - breath) * 0.25;
        double v = 0;
        for (int k = 1; k <= 12; k++) {
            double h = k * f0;
            v += (Formant(h, 620, 240) + 0.8 * Formant(h, 1150, 320) + 0.05) * sin(k * phase) / k;
        }
        double env = t < 0.06 ? t / 0.06 : exp(-(t - 0.06) * 4.5);
        out[i] = ToSample((v * 0.75 + breath * 0.3) * volume * env);
    }
    return out;
}

// A fox's yip: high, quick and a little hoarse.
inline std::vector<int16_t> SynthYip(double pitch, double volume) {
    int count = (int)(kSampleRate * 0.17);
    std::vector<int16_t> out(count);
    double phase = 0;
    for (int i = 0; i < count; i++) {
        double t = (double)i / count;
        double f0 = pitch * (t < 0.3 ? Lerp(820, 1250, t / 0.3) : Lerp(1250, 700, (t - 0.3) / 0.7));
        phase += kTau * f0 / kSampleRate;
        double v = 0;
        for (int k = 1; k <= 8; k++) {
            v += (Formant(k * f0, 1500, 500) + 0.15) * sin(k * phase) / k;
        }
        double env = t < 0.1 ? t / 0.1 : (t > 0.6 ? (1.0 - t) / 0.4 : 1.0);
        out[i] = ToSample(v * 0.38 * volume * env);
    }
    return out;
}

// A raccoon's chitter or a red panda's twitter: a quick run of little
// high chirps.
inline std::vector<int16_t> SynthChitter(double pitch, int chirps, double volume) {
    constexpr double kChirpSeconds = 0.055;
    constexpr double kGapSeconds = 0.03;
    int per = (int)(kSampleRate * (kChirpSeconds + kGapSeconds));
    int count = per * chirps;
    std::vector<int16_t> out(count);
    double phase = 0;
    for (int i = 0; i < count; i++) {
        int n = i / per;
        double t = (double)(i % per) / (kSampleRate * kChirpSeconds);  // 0..1 in a chirp
        if (t > 1.0) {
            continue;  // the gap
        }
        double rise = 1.0 + 0.08 * (n % 2);  // every other one a touch higher
        double f0 = pitch * rise * Lerp(1500, 1900, sin(t * kTau / 2));
        phase += kTau * f0 / kSampleRate;
        double v = sin(phase) + 0.35 * sin(2 * phase) + 0.15 * sin(3 * phase);
        double env = sin(t * kTau / 2);
        double fade = 1.0 - 0.12 * n;  // trails off
        out[i] = ToSample(v * 0.22 * volume * env * env * (fade > 0.3 ? fade : 0.3));
    }
    return out;
}

// A bunny's little snuffle: three soft puffs through the nose.
inline std::vector<int16_t> SynthSnuffle(double volume, uint32_t seed) {
    int count = (int)(kSampleRate * 0.36);
    std::vector<int16_t> out(count);
    uint32_t r = seed ? seed : 1;
    double low = 0, band = 0;
    for (int i = 0; i < count; i++) {
        double t = (double)i / count;
        r ^= r << 13;
        r ^= r >> 17;
        r ^= r << 5;
        double noise = (r % 20001) / 10000.0 - 1.0;
        low += (noise - low) * 0.3;
        band += (low - band) * 0.08;
        double puff = sin(kTau * 1.5 * t * 2);  // three puffs
        double env = puff > 0 ? puff * puff : 0;
        out[i] = ToSample((low - band) * 1.0 * volume * env);
    }
    return out;
}

// A happy dog panting: breathy huffs, in and out. Loops like the purr.
inline std::vector<int16_t> SynthPant(double volume, uint32_t seed) {
    constexpr double kHuffSeconds = 0.32;
    int count = (int)(kSampleRate * kHuffSeconds * 4);
    std::vector<int16_t> out(count);
    uint32_t r = seed ? seed : 1;
    double low = 0, band = 0;
    for (int i = 0; i < count; i++) {
        r ^= r << 13;
        r ^= r >> 17;
        r ^= r << 5;
        double noise = (r % 20001) / 10000.0 - 1.0;
        low += (noise - low) * 0.22;
        band += (low - band) * 0.05;
        double t = (double)i / kSampleRate;
        double huff = sin(kTau * t / (kHuffSeconds * 2));
        double out_in = huff > 0 ? 1.0 : 0.6;  // out a bit louder than in
        double env = huff * huff * out_in;
        double ends = (double)i / count;
        double fade = ends < 0.02 ? ends / 0.02 : (ends > 0.98 ? (1.0 - ends) / 0.02 : 1.0);
        out[i] = ToSample((low - band) * 1.3 * volume * env * fade);
    }
    return out;
}

}  // namespace sound

// ---------------------------------------------------------------------------
// Bringing a cat over from Taskbar Cat. Reading the old save is Win32 and
// lives further down, deciding what changes is here so it can be tested.
// Importing again later only ever adds to what's here, nothing gets lost:
// the older birthday wins, gifts never go down, and mood and spot come from
// whichever save is newer.
// ---------------------------------------------------------------------------
namespace migrate {

constexpr int kNameChars = 64;

// One cat's save, as Taskbar Cat and Desktop Pets both write it.
struct CatSave {
    bool saved = false;  // has mood and spot (the "saved" flag)
    int firstDay = 0;    // days since 1970, 0 = unknown
    int energy = 0;
    int boredom = 0;
    int affection = 0;
    int x = 0;
    int gifts = 0;
    int savedAt = 0;  // minutes since 1601
    int fedMeal = -1;
    bool stayHere = false;
    wchar_t name[kNameChars] = {};
};

enum class Field { Birthday, Gifts, Mood, Spot, Fed, StayHere, Name };

struct Change {
    Field field;
    int before;
    int after;
};

struct Plan {
    CatSave result;
    Change changes[8];
    int changeCount = 0;
    bool newerMood = false;  // mood, spot and meals come from the old cat
};

inline void Add(Plan& plan, Field field, int before, int after) {
    if (plan.changeCount < (int)std::size(plan.changes)) {
        plan.changes[plan.changeCount++] = {field, before, after};
    }
}

// What the cat would look like after importing `old` into `ours`.
// oldBirthday is the birthday set in Taskbar Cat's settings (0 = none), it
// counts as the start of the old cat's life when it's set.
inline Plan PlanImport(const CatSave& ours, const CatSave& old, int oldBirthday) {
    Plan plan;
    plan.result = ours;
    CatSave& r = plan.result;

    int oldBorn = oldBirthday > 0 ? oldBirthday : old.firstDay;
    if (oldBorn > 0 && (ours.firstDay <= 0 || oldBorn < ours.firstDay)) {
        Add(plan, Field::Birthday, ours.firstDay, oldBorn);
        r.firstDay = oldBorn;
    }
    if (old.gifts > ours.gifts) {
        Add(plan, Field::Gifts, ours.gifts, old.gifts);
        r.gifts = old.gifts;
    }
    plan.newerMood = old.saved && (!ours.saved || old.savedAt > ours.savedAt);
    if (plan.newerMood) {
        if (!ours.saved || old.energy != ours.energy || old.boredom != ours.boredom ||
            old.affection != ours.affection) {
            Add(plan, Field::Mood, 0, 0);
        }
        if (!ours.saved || old.x != ours.x) {
            Add(plan, Field::Spot, ours.x, old.x);
        }
        r.saved = true;
        r.energy = old.energy;
        r.boredom = old.boredom;
        r.affection = old.affection;
        r.x = old.x;
        r.savedAt = old.savedAt;
        if (old.fedMeal != ours.fedMeal && old.fedMeal > ours.fedMeal) {
            Add(plan, Field::Fed, ours.fedMeal, old.fedMeal);
            r.fedMeal = old.fedMeal;
        }
        if (old.stayHere != ours.stayHere) {
            Add(plan, Field::StayHere, ours.stayHere, old.stayHere);
            r.stayHere = old.stayHere;
        }
    }
    if (old.name[0] && wcscmp(old.name, ours.name) != 0) {
        Add(plan, Field::Name, 0, 0);
        wcsncpy(r.name, old.name, kNameChars - 1);
        r.name[kNameChars - 1] = L'\0';
    }
    return plan;
}

}  // namespace migrate

// ---------------------------------------------------------------------------
// Settings: what can be set, in Windhawk and in the pets' own settings window.
// ---------------------------------------------------------------------------
namespace prefs {

constexpr int kMaxPets = 8;

// Coats only swap the cat's own colours (body, stripes, light fur, cream,
// eyes). Everything else in the palette stays.
struct Coat {
    const wchar_t* id;
    const wchar_t* name;
    uint32_t body, stripes, light, cream, eyes;
};

constexpr Coat kCoats[] = {
    {L"orange", L"Orange tabby", 0xFFF28C28, 0xFFC8641A, 0xFFF8B25A, 0xFFFDE6C4, 0xFF6BBF59},
    {L"black", L"Black", 0xFF34303A, 0xFF221F27, 0xFF4A4552, 0xFF5E5966, 0xFFF2C230},
    {L"grey", L"Grey tabby", 0xFF9A9AA4, 0xFF6E6E7A, 0xFFB8B8C2, 0xFFE8E8EE, 0xFF6BBF59},
    {L"white", L"White", 0xFFF2F2F5, 0xFFD8D8E0, 0xFFFFFFFF, 0xFFFFFFFF, 0xFF5AA8E8},
    {L"brown", L"Brown", 0xFF8B5A3C, 0xFF6A4128, 0xFFA8754F, 0xFFE9D3B8, 0xFFE0A030},
    {L"cream", L"Cream", 0xFFF1D9AE, 0xFFD9B98A, 0xFFF8E8C8, 0xFFFFF6E6, 0xFF5AA8E8},
};
constexpr int kCoatCount = (int)(sizeof(kCoats) / sizeof(kCoats[0]));

// Which animal a pet is. Same order as the sprite sheets.
enum Species : int { kCat, kDog, kFox, kBunny, kRaccoon, kRedPanda };
struct SpeciesInfo {
    const wchar_t* id;
    const wchar_t* name;
};
constexpr SpeciesInfo kSpecies[] = {
    {L"cat", L"Cat"},         {L"dog", L"Dog"},         {L"fox", L"Fox"},
    {L"bunny", L"Bunny"},     {L"raccoon", L"Raccoon"}, {L"panda", L"Red panda"}};
constexpr int kSpeciesCount = (int)(sizeof(kSpecies) / sizeof(kSpecies[0]));
static_assert(kSpeciesCount == sprites::kSpeciesCount, "one sprite sheet per animal");
// The coat each animal starts with when you pick it: orange cat, brown dog,
// orange fox, white bunny, grey raccoon, orange red panda.
constexpr int kSpeciesCoat[kSpeciesCount] = {0, 4, 0, 3, 2, 0};

struct Settings {
    wchar_t catName[64];
    int birthday;  // days since 1970-01-01, 0 = the day the mod first ran
    int coat;      // index into kCoats
    int species;   // prefs::Species
    bool sameAge;  // friends only: use the first cat's birthday
    int size;  // 0 = auto
    int activityLevel;  // engine::ActivityLevel
    int walkSpeedPercent;
    int roamZone;  // cat::RoamZone
    int leftMargin;
    int rightMargin;
    int idleNapMinutes;
    bool sleepierAtNight;
    bool reactToWindows;
    bool chaseCursor;
    bool sniffCursor;
    bool toys;
    bool danceToMusic;
    bool mealtimes;
    bool seasonalHats;
    bool sounds;
    int soundVolume;
    bool showEffects;
    bool ghost;
    bool stayStill;
    bool loveMeter;
    bool loveCanDrop;
    bool bumps;
    bool meetFriends;
    bool learnRoutine;
    bool climbWindows;
    int climbHeight;  // in pet heights
    bool rideWindows;
    bool scratchEdges;
    // Added with the settings window.
    int opacity;  // percent
    bool showTooltip;
    bool showHearts;
    bool showZzz;
    bool showNotes;
    bool zoomies;
    bool chaseTail;
    bool grooming;
    bool kneading;
    int nightStartHour;
    int nightEndHour;
    bool sleepOnSide;
    bool dozing;
    int breakfastHour;
    int dinnerHour;
    bool hoverPurr;
    bool comeSayHi;
    bool meowOnOwn;
    bool noseBoops;
    bool playTag;
    bool napTogether;
    bool pounceFriends;
    int butterfliesPerHour;
    bool gifts;
    bool catnip;
    bool furnBox;
    bool furnBed;
    bool furnCushion;
    bool furnPost;
    bool furnGrass;
    bool furnTank;
    bool furnTree;
    bool useFurniture;
    bool boxGame;
    bool treeBall;
    bool fetch;
    bool meowSound;
    bool purrSound;
    bool peekOverEdges;
    int hiddenTaskbar;  // HiddenTaskbar
    // Music detection.
    int ignoreApps;  // bits of kAppPresets
    wchar_t ignoreExes[256];  // more .exe names, comma-separated
    bool ignoreFullscreenAudio;
    bool musicNotTalk;
};

// What pets do while an auto-hiding taskbar is tucked away.
enum HiddenTaskbar : int { kHideAll, kKeepOnWindows, kKeepEveryone };

constexpr Settings kDefaultSettings = {
    .catName = L"Mango",
    .birthday = 0,
    .coat = 0,
    .sameAge = false,
    .size = 0,
    .activityLevel = 1,
    .walkSpeedPercent = 100,
    .roamZone = 0,
    .leftMargin = 0,
    .rightMargin = 0,
    .idleNapMinutes = 5,
    .sleepierAtNight = true,
    .reactToWindows = true,
    .chaseCursor = true,
    .sniffCursor = true,
    .toys = true,
    .danceToMusic = true,
    .mealtimes = true,
    .seasonalHats = true,
    .sounds = false,
    .soundVolume = 50,
    .showEffects = true,
    .ghost = false,
    .stayStill = false,
    .loveMeter = true,
    .loveCanDrop = true,
    .bumps = true,
    .meetFriends = true,
    .learnRoutine = true,
    .climbWindows = true,
    .climbHeight = 3,
    .rideWindows = true,
    .scratchEdges = true,
    .opacity = 100,
    .showTooltip = true,
    .showHearts = true,
    .showZzz = true,
    .showNotes = true,
    .zoomies = true,
    .chaseTail = true,
    .grooming = true,
    .kneading = true,
    .nightStartHour = engine::kNightStartHour,
    .nightEndHour = engine::kNightEndHour,
    .sleepOnSide = true,
    .dozing = true,
    .breakfastHour = cat::kBreakfastHour,
    .dinnerHour = cat::kDinnerHour,
    .hoverPurr = true,
    .comeSayHi = true,
    .meowOnOwn = true,
    .noseBoops = true,
    .playTag = true,
    .napTogether = true,
    .pounceFriends = true,
    .butterfliesPerHour = (int)engine::kButterfliesPerHour,
    .gifts = true,
    .catnip = true,
    .furnBox = false,
    .furnBed = false,
    .furnCushion = false,
    .furnPost = false,
    .furnGrass = false,
    .furnTank = false,
    .furnTree = false,
    .useFurniture = true,
    .boxGame = true,
    .treeBall = true,
    .fetch = true,
    .meowSound = true,
    .purrSound = true,
    .peekOverEdges = true,
    .hiddenTaskbar = kKeepOnWindows,
    .ignoreApps = 0x3F,  // the meeting apps, see kAppPresets
    .ignoreExes = L"",
    .ignoreFullscreenAudio = true,
    .musicNotTalk = true,
};

// Apps whose sound doesn't count as music, to pick from.
struct AppPreset {
    const wchar_t* id;
    const wchar_t* label;
    const wchar_t* exes;  // comma-separated
};

constexpr AppPreset kAppPresets[] = {
    {L"teams", L"Microsoft Teams", L"ms-teams.exe,teams.exe,msteams.exe"},
    {L"zoom", L"Zoom", L"zoom.exe"},
    {L"webex", L"Webex", L"webex.exe,ciscocollabhost.exe,atmgr.exe,webexmta.exe"},
    {L"skype", L"Skype", L"skype.exe"},
    {L"slack", L"Slack", L"slack.exe"},
    {L"goto", L"GoTo Meeting", L"g2mcomm.exe,gotomeeting.exe,goto.exe"},
    {L"discord", L"Discord", L"discord.exe"},
    {L"whatsapp", L"WhatsApp", L"whatsapp.exe,whatsapp.root.exe"},
};
constexpr int kAppPresetCount = (int)(sizeof(kAppPresets) / sizeof(kAppPresets[0]));

// Whether exe (a file name) is in a comma-separated list. Names may leave
// out the ".exe", case doesn't matter.
inline bool ExeInList(const wchar_t* exe, const wchar_t* list) {
    size_t exeLen = wcslen(exe);
    const wchar_t* p = list;
    while (*p) {
        while (*p == L' ' || *p == L',' || *p == L';') {
            p++;
        }
        const wchar_t* start = p;
        while (*p && *p != L',' && *p != L';') {
            p++;
        }
        const wchar_t* end = p;
        while (end > start && end[-1] == L' ') {
            end--;
        }
        size_t len = end - start;
        auto same = [](const wchar_t* a, const wchar_t* b, size_t n) {
            for (size_t i = 0; i < n; i++) {
                if (towlower(a[i]) != towlower(b[i])) {
                    return false;
                }
            }
            return true;
        };
        if (len > 0 && len == exeLen && same(start, exe, len)) {
            return true;
        }
        if (len > 0 && len + 4 == exeLen && same(start, exe, len) &&
            same(exe + len, L".exe", 4)) {
            return true;
        }
    }
    return false;
}

inline bool IsIgnoredApp(const wchar_t* exe, int presetMask, const wchar_t* custom) {
    for (int i = 0; i < kAppPresetCount; i++) {
        if ((presetMask >> i & 1) && ExeInList(exe, kAppPresets[i].exes)) {
            return true;
        }
    }
    return custom && ExeInList(exe, custom);
}

// The pages of the settings window.
enum Page : int {
    kPagePets,
    kPageLook,
    kPageMoves,
    kPageSleep,
    kPageYou,
    kPageTogether,
    kPageToys,
    kPageFurniture,
    kPageWindows,
    kPageAbout,
    kPageCount,
};

struct PageInfo {
    const wchar_t* name;
    const wchar_t* title;
    const wchar_t* blurb;
    uint32_t dot;
};

constexpr PageInfo kPages[kPageCount] = {
    {L"Pets", L"Your pets",
     L"Names, animals, coats and birthdays. Up to 8 pets can live on the taskbar.", 0xFFF28C28},
    {L"Look", L"How they look", L"Size, see-through and the little things floating around them.",
     0xFFFF8FB8},
    {L"Moving", L"Moving around", L"How busy they are, how fast and where they may go.",
     0xFFB5D99C},
    {L"Naps & food", L"Naps and mealtimes",
     L"When they sleep, how they sleep and when they get hungry.", 0xFF9AA8E8},
    {L"You & them", L"You and your pets", L"Love, cuddles, the cursor and saying hi.", 0xFFE0607E},
    {L"Together", L"Pets together", L"What they get up to when there's more than one.", 0xFF7CC4A0},
    {L"Toys & sounds", L"Toys, music and sounds", L"Butterflies, gifts, dancing and their voices.",
     0xFF8FD3E8},
    {L"Furniture", L"Their furniture",
     L"Put things on the taskbar for them. Drag to move, right-click to send a pet.", 0xFFD6AA70},
    {L"Windows", L"Windows as furniture",
     L"Jumping onto windows, riding along and scratching edges.", 0xFFF2A65A},
    {L"About", L"About Desktop Pets", L"Where the settings live, and bringing over a cat.",
     0xFFC0B4BA},
};

enum class Kind : uint8_t { Heading, Toggle, Number, Choice, Flags, Text };

constexpr int kTextChars = 256;

struct Choice {
    const wchar_t* id;     // the value in the Windhawk settings
    const wchar_t* label;
};

struct Option {
    Kind kind;
    Page page;
    const wchar_t* key;  // the Windhawk setting, nullptr for headings
    const wchar_t* label;
    const wchar_t* help;
    bool Settings::*flag;
    int Settings::*number;
    int min, max, step;
    const wchar_t* unit;      // L"h" shows the value as a time of day
    const wchar_t* zeroText;  // shown instead of 0, if set
    const Choice* choices;
    int choiceCount;
    const wchar_t* needs;  // only matters while this other option...
    int needsValue;        // ...has this value
    wchar_t (Settings::*text)[kTextChars];
};

constexpr Option Heading(Page page, const wchar_t* label) {
    return {.kind = Kind::Heading, .page = page, .key = nullptr, .label = label, .help = L""};
}

constexpr Option Toggle(Page page, const wchar_t* key, bool Settings::*flag, const wchar_t* label,
                        const wchar_t* help, const wchar_t* needs = nullptr) {
    return {.kind = Kind::Toggle, .page = page, .key = key, .label = label, .help = help,
            .flag = flag, .min = 0, .max = 1, .step = 1, .needs = needs, .needsValue = 1};
}

constexpr Option Number(Page page, const wchar_t* key, int Settings::*number,
                        const wchar_t* label, const wchar_t* help, int min, int max, int step,
                        const wchar_t* unit, const wchar_t* needs = nullptr, int needsValue = 1,
                        const wchar_t* zeroText = nullptr) {
    return {.kind = Kind::Number, .page = page, .key = key, .label = label, .help = help,
            .number = number, .min = min, .max = max, .step = step, .unit = unit,
            .zeroText = zeroText, .needs = needs, .needsValue = needsValue};
}

template <size_t N>
constexpr Option Pick(Page page, const wchar_t* key, int Settings::*number, const wchar_t* label,
                      const wchar_t* help, const Choice (&choices)[N]) {
    return {.kind = Kind::Choice, .page = page, .key = key, .label = label, .help = help,
            .number = number, .min = 0, .max = (int)N - 1, .step = 1, .choices = choices,
            .choiceCount = (int)N};
}

// Several choices, each on or off (stored as bits). In Windhawk each one is
// its own switch, "<key>.<choice id>".
template <size_t N>
constexpr Option PickSome(Page page, const wchar_t* key, int Settings::*number,
                          const wchar_t* label, const wchar_t* help, const Choice (&choices)[N],
                          const wchar_t* needs = nullptr) {
    return {.kind = Kind::Flags, .page = page, .key = key, .label = label, .help = help,
            .number = number, .min = 0, .max = (1 << N) - 1, .step = 1, .choices = choices,
            .choiceCount = (int)N, .needs = needs, .needsValue = 1};
}

constexpr Option TextField(Page page, const wchar_t* key, wchar_t (Settings::*text)[kTextChars],
                           const wchar_t* label, const wchar_t* help,
                           const wchar_t* needs = nullptr) {
    return {.kind = Kind::Text, .page = page, .key = key, .label = label, .help = help,
            .needs = needs, .needsValue = 1, .text = text};
}

constexpr Choice kAppChoices[] = {
    {L"teams", L"Teams"},           {L"zoom", L"Zoom"},       {L"webex", L"Webex"},
    {L"skype", L"Skype"},           {L"slack", L"Slack"},     {L"goto", L"GoTo"},
    {L"discord", L"Discord"},       {L"whatsapp", L"WhatsApp"},
};

constexpr Choice kSizeChoices[] = {
    {L"auto", L"Automatic"}, {L"1", L"Small"}, {L"2", L"Medium"}, {L"3", L"Large"},
    {L"4", L"Huge"},
};
constexpr Choice kLevelChoices[] = {
    {L"lazy", L"Lazy"}, {L"normal", L"Normal"}, {L"hyper", L"Hyper"},
};
constexpr Choice kHiddenTaskbarChoices[] = {
    {L"hide", L"Hide everyone"}, {L"windows", L"Only pets on windows"},
    {L"bottom", L"Everyone, at the bottom"},
};
constexpr Choice kZoneChoices[] = {
    {L"avoidTray", L"Not over the tray"}, {L"whole", L"Whole taskbar"},
    {L"custom", L"Between margins"},
};

using S = Settings;

constexpr Option kOptions[] = {
    Heading(kPageLook, L"Size and look"),
    Pick(kPageLook, L"catSize", &S::size, L"Size",
         L"Automatic follows your display scaling", kSizeChoices),
    Number(kPageLook, L"opacity", &S::opacity, L"Opacity",
           L"Turn it down to see the taskbar through them", 20, 100, 5, L"%"),
    Toggle(kPageLook, L"seasonalHats", &S::seasonalHats, L"Seasonal hats",
           L"Witch hat in October, Santa hat in December, party hat on birthdays"),
    Toggle(kPageLook, L"ghost", &S::ghost, L"Ghost mode",
           L"Clicks go straight through them to the taskbar"),
    Heading(kPageLook, L"Little extras"),
    Toggle(kPageLook, L"showEffects", &S::showEffects, L"Hearts, Zzz and friends",
           L"The little things floating above their heads"),
    Toggle(kPageLook, L"showHearts", &S::showHearts, L"Hearts",
           L"When they're happy, purring or saying hi", L"showEffects"),
    Toggle(kPageLook, L"showZzz", &S::showZzz, L"Zzz while sleeping", L"", L"showEffects"),
    Toggle(kPageLook, L"showNotes", &S::showNotes, L"Music notes while dancing", L"",
           L"showEffects"),
    Toggle(kPageLook, L"showTooltip", &S::showTooltip, L"Tooltip on hover",
           L"Name, mood, age and how much they like you"),

    Heading(kPageMoves, L"Getting around"),
    Pick(kPageMoves, L"activityLevel", &S::activityLevel, L"Activity",
         L"Lazy naps a lot, hyper gets the zoomies", kLevelChoices),
    Number(kPageMoves, L"walkSpeed", &S::walkSpeedPercent, L"Walking speed", L"", 25, 400, 5,
           L"%"),
    Toggle(kPageMoves, L"stayStill", &S::stayStill, L"Stay in one place",
           L"They still do everything else, just don't wander"),
    Pick(kPageMoves, L"roamZone", &S::roamZone, L"Where they may go",
         L"The system tray is the corner with the clock", kZoneChoices),
    Number(kPageMoves, L"leftMargin", &S::leftMargin, L"Left margin",
           L"Space kept free on the left", 0, 4000, 10, L"px", L"roamZone", 2),
    Number(kPageMoves, L"rightMargin", &S::rightMargin, L"Right margin",
           L"Space kept free on the right", 0, 4000, 10, L"px", L"roamZone", 2),
    Heading(kPageMoves, L"Habits"),
    Toggle(kPageMoves, L"zoomies", &S::zoomies, L"Zoomies",
           L"Sudden mad dashes from one end to the other"),
    Toggle(kPageMoves, L"chaseTail", &S::chaseTail, L"Chase their own tail",
           L"When they're bored and nobody's playing"),
    Toggle(kPageMoves, L"grooming", &S::grooming, L"Grooming",
           L"Paws, face, ears, chest and flank"),
    Toggle(kPageMoves, L"kneading", &S::kneading, L"Knead before a nap", L"Making the bed first"),

    Heading(kPageSleep, L"Naps"),
    Number(kPageSleep, L"idleNapMinutes", &S::idleNapMinutes, L"Nap when you're away for",
           L"They sleep until you're back", 0, 240, 1, L"min", nullptr, 1, L"Never"),
    Toggle(kPageSleep, L"sleepierAtNight", &S::sleepierAtNight, L"Sleepier at night",
           L"More and longer naps during the night"),
    Number(kPageSleep, L"nightStartHour", &S::nightStartHour, L"Night starts at", L"", 0, 23, 1,
           L"h", L"sleepierAtNight"),
    Number(kPageSleep, L"nightEndHour", &S::nightEndHour, L"Night ends at", L"", 0, 23, 1, L"h",
           L"sleepierAtNight"),
    Toggle(kPageSleep, L"sleepOnSide", &S::sleepOnSide, L"Stretch out on their side",
           L"With a paw twitching in a dream"),
    Toggle(kPageSleep, L"dozing", &S::dozing, L"Quick dozes", L"Eyes shut, sitting in the loaf"),
    Heading(kPageSleep, L"Food"),
    Toggle(kPageSleep, L"mealtimes", &S::mealtimes, L"Mealtimes",
           L"They get hungry and ask for a treat"),
    Number(kPageSleep, L"breakfastHour", &S::breakfastHour, L"Breakfast", L"", 0, 23, 1, L"h",
           L"mealtimes"),
    Number(kPageSleep, L"dinnerHour", &S::dinnerHour, L"Dinner", L"", 0, 23, 1, L"h",
           L"mealtimes"),

    Heading(kPageYou, L"Love"),
    Toggle(kPageYou, L"loveMeter", &S::loveMeter, L"Love meter",
           L"Petting, treats and playing bring you closer"),
    Toggle(kPageYou, L"loveCanDrop", &S::loveCanDrop, L"Rough handling lowers love",
           L"Throwing them around isn't nice", L"loveMeter"),
    Toggle(kPageYou, L"bumps", &S::bumps, L"Bumps and plasters",
           L"A hard landing means a little limp for a few minutes"),
    Heading(kPageYou, L"Cursor"),
    Toggle(kPageYou, L"hoverPurr", &S::hoverPurr, L"Purr when you hover", L"With hearts"),
    Toggle(kPageYou, L"chaseCursor", &S::chaseCursor, L"Play with the cursor",
           L"Wiggle it back and forth near them and they chase and pounce"),
    Toggle(kPageYou, L"sniffCursor", &S::sniffCursor, L"Sniff a resting cursor",
           L"Leave it still near them for a moment"),
    Heading(kPageYou, L"Saying hi"),
    Toggle(kPageYou, L"comeSayHi", &S::comeSayHi, L"Come over to say hi",
           L"When they miss you"),
    Toggle(kPageYou, L"learnRoutine", &S::learnRoutine, L"Learn when you're around",
           L"They come by at the times you usually cuddle"),
    Toggle(kPageYou, L"meowOnOwn", &S::meowOnOwn, L"Meow at you now and then",
           L"Hungry pets still ask for food"),
    Toggle(kPageYou, L"reactToWindows", &S::reactToWindows, L"Notice new windows",
           L"Look up at new windows and visit flashing buttons"),

    Heading(kPageTogether, L"With more than one pet"),
    Toggle(kPageTogether, L"meetFriends", &S::meetFriends, L"Play together",
           L"Visiting each other and hanging out"),
    Toggle(kPageTogether, L"noseBoops", &S::noseBoops, L"Nose boops",
           L"Saying hi nose to nose", L"meetFriends"),
    Toggle(kPageTogether, L"playTag", &S::playTag, L"Play tag", L"Chasing each other around",
           L"meetFriends"),
    Toggle(kPageTogether, L"napTogether", &S::napTogether, L"Nap together",
           L"Curling up next to a sleeping friend", L"meetFriends"),
    Toggle(kPageTogether, L"pounceFriends", &S::pounceFriends, L"Sneak attacks",
           L"Cats and foxes pounce at a friend walking by", L"meetFriends"),

    Heading(kPageToys, L"Toys"),
    Toggle(kPageToys, L"toys", &S::toys, L"Butterflies and gifts",
           L"The yarn ball from the popup works either way"),
    Number(kPageToys, L"butterfliesPerHour", &S::butterfliesPerHour, L"Butterflies",
           L"How often one flutters by", 1, 30, 1, L"an hour", L"toys"),
    Toggle(kPageToys, L"gifts", &S::gifts, L"Leave you gifts", L"A toy mouse to collect",
           L"toys"),
    Toggle(kPageToys, L"catnip", &S::catnip, L"Catnip",
           L"In the popup: everyone goes silly for a bit"),
    Toggle(kPageToys, L"fetch", &S::fetch, L"Dogs fetch",
           L"A dog brings the yarn back to you; click it to throw it again"),
    Toggle(kPageToys, L"danceToMusic", &S::danceToMusic, L"Dance to music",
           L"They listen to every sound output of the PC"),
    Toggle(kPageToys, L"musicNotTalk", &S::musicNotTalk, L"Only music, not talking",
           L"A best guess from how the sound comes and goes", L"danceToMusic"),
    PickSome(kPageToys, L"ignoreApps", &S::ignoreApps, L"Not from these apps",
             L"Calls and meetings don't count as music", kAppChoices, L"danceToMusic"),
    TextField(kPageToys, L"ignoreExes", &S::ignoreExes, L"More apps to leave out",
              L".exe names with commas, like vlc.exe, obs64.exe", L"danceToMusic"),
    Toggle(kPageToys, L"ignoreFullscreenAudio", &S::ignoreFullscreenAudio,
           L"Not from fullscreen apps", L"Like games, or a video in fullscreen",
           L"danceToMusic"),
    Heading(kPageFurniture, L"On the taskbar"),
    Toggle(kPageFurniture, L"furnBox", &S::furnBox, L"Cardboard box", L"If it fits, it sits"),
    Toggle(kPageFurniture, L"furnBed", &S::furnBed, L"Cosy bed",
           L"Their favourite nap spot, bumps heal faster in it"),
    Toggle(kPageFurniture, L"furnCushion", &S::furnCushion, L"Soft cushion", L"For loafing"),
    Toggle(kPageFurniture, L"furnPost", &S::furnPost, L"Scratching post",
           L"Great for bored pets"),
    Toggle(kPageFurniture, L"furnGrass", &S::furnGrass, L"Cat grass", L"Something to nibble on"),
    Toggle(kPageFurniture, L"furnTank", &S::furnTank, L"Fish tank",
           L"Hours of fun. For the cats, not the fish"),
    Toggle(kPageFurniture, L"furnTree", &S::furnTree, L"Cat tree",
           L"A platform up high, to nap on or keep watch"),
    Heading(kPageFurniture, L"Using it"),
    Toggle(kPageFurniture, L"useFurniture", &S::useFurniture, L"On their own",
           L"Off: only when you send them"),
    Toggle(kPageFurniture, L"boxGame", &S::boxGame, L"Hide and seek in the box",
           L"Ducks down, peeks over the edge, pops up", L"furnBox"),
    Toggle(kPageFurniture, L"treeBall", &S::treeBall, L"Swiping at the ball",
           L"The one dangling off the cat tree", L"furnTree"),
    Heading(kPageToys, L"Sounds"),
    Toggle(kPageToys, L"sounds", &S::sounds, L"Sounds",
           L"Quiet during Do Not Disturb and fullscreen apps"),
    Number(kPageToys, L"soundVolume", &S::soundVolume, L"Volume", L"", 0, 100, 5, L"%",
           L"sounds"),
    Toggle(kPageToys, L"meowSound", &S::meowSound, L"Meows, barks and yips", L"", L"sounds"),
    Toggle(kPageToys, L"purrSound", &S::purrSound, L"Purring", L"Dogs pant happily instead",
           L"sounds"),

    Heading(kPageWindows, L"Up on windows"),
    Toggle(kPageWindows, L"climbWindows", &S::climbWindows, L"Jump onto windows",
           L"Walk along the top, nap and enjoy the view"),
    Number(kPageWindows, L"climbHeight", &S::climbHeight, L"Highest jump",
           L"Higher windows get climbed in steps", 1, 8, 1, L"pet heights", L"climbWindows"),
    Toggle(kPageWindows, L"rideWindows", &S::rideWindows, L"Ride along",
           L"Holding on when you move the window", L"climbWindows"),
    Toggle(kPageWindows, L"peekOverEdges", &S::peekOverEdges, L"Peek over the edge",
           L"A look down from the end of a window", L"climbWindows"),
    Heading(kPageWindows, L"Auto-hiding taskbar"),
    Pick(kPageWindows, L"hiddenTaskbar", &S::hiddenTaskbar, L"While the taskbar is hidden",
         L"With \"Everyone\", pets on the ground sit at the screen bottom",
         kHiddenTaskbarChoices),
    Heading(kPageWindows, L"Scratching"),
    Toggle(kPageWindows, L"scratchEdges", &S::scratchEdges, L"Scratch edges",
           L"Window sides and the edges of the screen"),
};
constexpr int kOptionCount = (int)(sizeof(kOptions) / sizeof(kOptions[0]));

inline int FindOption(const wchar_t* key) {
    for (int i = 0; i < kOptionCount; i++) {
        if (kOptions[i].key && wcscmp(kOptions[i].key, key) == 0) {
            return i;
        }
    }
    return -1;
}

inline int ClampValue(const Option& o, int v) {
    if (o.kind == Kind::Toggle) {
        return v != 0;
    }
    if (o.kind == Kind::Flags) {
        return v & o.max;
    }
    return v < o.min ? o.min : (v > o.max ? o.max : v);
}

inline int Get(const Option& o, const Settings& s) {
    if (o.flag) {
        return s.*o.flag ? 1 : 0;
    }
    return o.number ? s.*o.number : 0;
}

inline void Set(const Option& o, Settings& s, int v) {
    if (o.flag) {
        s.*o.flag = v != 0;
    } else if (o.number) {
        s.*o.number = ClampValue(o, v);
    }
}

// Whether the option does anything with the others as they are.
inline bool IsActive(const Option& o, const Settings& s) {
    if (!o.needs) {
        return true;
    }
    int i = FindOption(o.needs);
    return i < 0 || Get(kOptions[i], s) == o.needsValue;
}

inline void FormatValue(const Option& o, int v, wchar_t* out, int chars) {
    if (o.kind == Kind::Choice) {
        swprintf(out, chars, L"%ls", v >= 0 && v < o.choiceCount ? o.choices[v].label : L"?");
    } else if (o.kind == Kind::Flags) {
        // The first two picked, and how many more.
        int shown = 0, more = 0, used = 0;
        out[0] = L'\0';
        for (int i = 0; i < o.choiceCount; i++) {
            if (!(v >> i & 1)) {
                continue;
            }
            if (shown < 2) {
                used += swprintf(out + used, chars - used, L"%ls%ls", shown ? L", " : L"",
                                 o.choices[i].label);
                shown++;
            } else {
                more++;
            }
        }
        if (more) {
            swprintf(out + used, chars - used, L" +%d", more);
        } else if (!shown) {
            swprintf(out, chars, L"None");
        }
    } else if (o.kind == Kind::Toggle) {
        swprintf(out, chars, L"%ls", v ? L"On" : L"Off");
    } else if (v == 0 && o.zeroText) {
        swprintf(out, chars, L"%ls", o.zeroText);
    } else if (o.unit && wcscmp(o.unit, L"h") == 0) {
        swprintf(out, chars, L"%02d:00", v);
    } else if (o.unit && wcscmp(o.unit, L"%") == 0) {
        swprintf(out, chars, L"%d%%", v);
    } else {
        swprintf(out, chars, L"%d %ls", v, o.unit ? o.unit : L"");
    }
}

// A value changed in the settings window is kept along with the Windhawk
// value it replaced. As long as Windhawk still says the same, the window's
// value wins. Change it in Windhawk and that's the newer wish, so it wins
// and the window's value is forgotten.
constexpr int kNoValue = -2147483647 - 1;

struct Resolved {
    int value;
    bool overridden;
    bool stale;  // the stored value should be forgotten
};

inline Resolved Resolve(int stored, int base, int windhawk) {
    if (stored == kNoValue) {
        return {windhawk, false, false};
    }
    if (base != windhawk) {
        return {windhawk, false, true};
    }
    return {stored, stored != windhawk, stored == windhawk};
}

// One pet in the line-up.
struct PetDef {
    wchar_t name[64];
    int coat;
    int birthday;  // days since 1970, 0 = not set
    bool sameAge;
    int species;  // prefs::Species
};

inline bool SamePet(const PetDef& a, const PetDef& b) {
    return wcscmp(a.name, b.name) == 0 && a.coat == b.coat && a.birthday == b.birthday &&
           a.sameAge == b.sameAge && a.species == b.species;
}

// A fingerprint of a line-up, to notice when the Windhawk one changes.
inline int LineupSignature(const PetDef* pets, int count) {
    uint32_t h = 2166136261u;
    auto mix = [&h](uint32_t v) {
        h ^= v;
        h *= 16777619u;
    };
    mix((uint32_t)count);
    for (int i = 0; i < count; i++) {
        for (const wchar_t* c = pets[i].name; *c; c++) {
            mix((uint32_t)*c);
        }
        mix(0xFFFF);
        mix((uint32_t)pets[i].coat);
        mix((uint32_t)pets[i].birthday);
        mix(pets[i].sameAge ? 1 : 0);
        if (pets[i].species != 0) {
            mix(0x5000u + (uint32_t)pets[i].species);  // cats only: same as before animals
        }
    }
    return (int)(h & 0x7FFFFFFF);
}

// Where everything in the settings window goes, in pixels for a dpi factor.
// Kept free of Win32 so the tests can check it.
namespace ui {

struct Box {
    int l, t, r, b;
    bool Contains(int x, int y) const { return x >= l && x < r && y >= t && y < b; }
    bool Empty() const { return r <= l || b <= t; }
    int Width() const { return r - l; }
    int Height() const { return b - t; }
};

constexpr int kDefaultWidth = 940;  // logical px
constexpr int kDefaultHeight = 640;
constexpr int kMinWidth = 860;
constexpr int kMinHeight = 520;
constexpr int kSidebarWidth = 216;

enum class Hit : uint8_t {
    None,
    Nav,
    Toggle,
    Minus,
    Plus,
    Track,
    Choice,
    Reset,
    PetCoat,
    PetSpecies,
    PetSameAge,
    PetRemove,
    PetAdd,
    Import,
    ResetAll,
};

struct Target {
    Hit hit = Hit::None;
    int index = -1;  // page, option or pet
    int sub = -1;    // coat
    bool operator==(const Target& o) const {
        return hit == o.hit && index == o.index && sub == o.sub;
    }
};

struct Row {
    int option;
    Box box;
    Box text;
    Box reset;
    Box toggle;
    Box value, minus, track, plus;
    Box choice;
};

struct PetCard {
    Box box;
    Box portrait;
    Box nameLabel, name;
    Box birthdayLabel, birthday;
    Box coats[kCoatCount];
    Box species;  // which animal, opens a little menu
    Box sameAge, sameAgeLabel;  // friends only
    Box remove;
};

struct Layout {
    int width = 0, height = 0;
    Box sidebar;
    Box portrait;
    Box appName, appSub;
    Box nav[kPageCount];
    Box content;  // the scrolling part
    Box title, blurb;
    Row rows[kOptionCount];
    int rowCount = 0;
    Box headings[kOptionCount];  // by option index, empty when not a heading here
    PetCard pets[kMaxPets];
    int petCount = 0;
    Box addPet;
    Box aboutText;
    Box importButton, resetButton;
    int contentHeight = 0;  // unscrolled, to know how far it scrolls
};

inline int Px(double k, double v) {
    return (int)(v * k + (v >= 0 ? 0.5 : -0.5));
}

inline Layout Compute(int page, int width, int height, double k, int scroll, int petCount) {
    Layout L = {};
    L.width = width;
    L.height = height;
    int side = Px(k, kSidebarWidth);
    L.sidebar = {0, 0, side, height};
    L.portrait = {Px(k, 20), Px(k, 22), Px(k, 20 + 56), Px(k, 22 + 56)};
    L.appName = {L.portrait.r + Px(k, 12), Px(k, 28), side - Px(k, 8), Px(k, 50)};
    L.appSub = {L.appName.l, Px(k, 50), side - Px(k, 8), Px(k, 70)};
    int navY = Px(k, 100);
    for (int i = 0; i < kPageCount; i++) {
        L.nav[i] = {Px(k, 12), navY, side - Px(k, 12), navY + Px(k, 35)};
        navY += Px(k, 38);
    }

    L.content = {side, 0, width, height};
    int x0 = side + Px(k, 32), x1 = width - Px(k, 32);
    int top = Px(k, 28);
    int y = top - scroll;
    L.title = {x0, y, x1, y + Px(k, 32)};
    L.blurb = {x0, y + Px(k, 34), x1, y + Px(k, 56)};
    y += Px(k, 72);

    if (page == kPagePets) {
        L.petCount = petCount < 0 ? 0 : (petCount > kMaxPets ? kMaxPets : petCount);
        for (int i = 0; i < L.petCount; i++) {
            PetCard& c = L.pets[i];
            c = {};
            int h = Px(k, i == 0 ? 116 : 156);
            c.box = {x0, y, x1, y + h};
            c.portrait = {x0 + Px(k, 16), y + Px(k, 16), x0 + Px(k, 16 + 84), y + Px(k, 16 + 84)};
            int a = c.portrait.r + Px(k, 20);
            c.nameLabel = {a, y + Px(k, 12), a + Px(k, 200), y + Px(k, 30)};
            c.name = {a, y + Px(k, 32), a + Px(k, 200), y + Px(k, 62)};
            int b = c.name.r + Px(k, 16);
            c.birthdayLabel = {b, y + Px(k, 12), b + Px(k, 150), y + Px(k, 30)};
            c.birthday = {b, y + Px(k, 32), b + Px(k, 136), y + Px(k, 62)};
            for (int j = 0; j < kCoatCount; j++) {
                int cx = a + Px(k, j * 36);
                c.coats[j] = {cx, y + Px(k, 74), cx + Px(k, 28), y + Px(k, 102)};
            }
            c.species = {x1 - Px(k, 16 + 120), y + Px(k, 72), x1 - Px(k, 16), y + Px(k, 104)};
            if (i > 0) {
                c.sameAge = {a, y + Px(k, 116), a + Px(k, 44), y + Px(k, 140)};
                c.sameAgeLabel = {c.sameAge.r + Px(k, 12), y + Px(k, 114), x1 - Px(k, 140),
                                  y + Px(k, 142)};
                c.remove = {x1 - Px(k, 16 + 112), y + Px(k, 114), x1 - Px(k, 16),
                            y + Px(k, 142)};
            }
            y += h + Px(k, 12);
        }
        L.addPet = {x0, y + Px(k, 4), x0 + Px(k, 190), y + Px(k, 44)};
        y = L.addPet.b + Px(k, 16);
    } else if (page == kPageAbout) {
        L.aboutText = {x0, y, x1, y + Px(k, 236)};
        y = L.aboutText.b + Px(k, 16);
        L.importButton = {x0, y, x0 + Px(k, 210), y + Px(k, 40)};
        L.resetButton = {L.importButton.r + Px(k, 12), y, L.importButton.r + Px(k, 12 + 260),
                         y + Px(k, 40)};
        y += Px(k, 56);
    } else {
        for (int i = 0; i < kOptionCount; i++) {
            const Option& o = kOptions[i];
            if (o.page != page) {
                continue;
            }
            if (o.kind == Kind::Heading) {
                if (y > top - scroll + Px(k, 72)) {
                    y += Px(k, 8);  // a bit of air above all but the first
                }
                L.headings[i] = {x0 + Px(k, 4), y, x1, y + Px(k, 28)};
                y += Px(k, 32);
                continue;
            }
            Row& r = L.rows[L.rowCount++];
            r = {};
            r.option = i;
            // Settings that belong to the one above sit a bit to the right.
            r.box = {x0 + (o.needs ? Px(k, 28) : 0), y, x1, y + Px(k, 60)};
            int mid = (r.box.t + r.box.b) / 2;
            int right = r.box.r - Px(k, 18);
            int controlLeft = right;
            if (o.kind == Kind::Toggle) {
                r.toggle = {right - Px(k, 46), mid - Px(k, 13), right, mid + Px(k, 13)};
                controlLeft = r.toggle.l;
            } else if (o.kind == Kind::Number) {
                r.plus = {right - Px(k, 28), mid - Px(k, 14), right, mid + Px(k, 14)};
                r.track = {r.plus.l - Px(k, 8 + 140), mid - Px(k, 12), r.plus.l - Px(k, 8),
                           mid + Px(k, 12)};
                r.minus = {r.track.l - Px(k, 8 + 28), mid - Px(k, 14), r.track.l - Px(k, 8),
                           mid + Px(k, 14)};
                r.value = {r.minus.l - Px(k, 8 + 84), mid - Px(k, 12), r.minus.l - Px(k, 8),
                           mid + Px(k, 12)};
                controlLeft = r.value.l;
            } else {
                int wide = o.kind == Kind::Text ? 260 : o.kind == Kind::Flags ? 220 : 200;
                r.choice = {right - Px(k, wide), mid - Px(k, 15), right, mid + Px(k, 15)};
                controlLeft = r.choice.l;
            }
            r.reset = {controlLeft - Px(k, 10 + 26), mid - Px(k, 13), controlLeft - Px(k, 10),
                       mid + Px(k, 13)};
            r.text = {r.box.l + Px(k, 18), r.box.t + Px(k, 8), r.reset.l - Px(k, 10),
                      r.box.b - Px(k, 8)};
            y = r.box.b + Px(k, 8);
        }
    }
    L.contentHeight = y + scroll + Px(k, 16);
    return L;
}

// How far the page can scroll at this window height.
inline int MaxScroll(const Layout& L) {
    int over = L.contentHeight - L.height;
    return over > 0 ? over : 0;
}

inline Target HitTest(const Layout& L, int page, int x, int y) {
    for (int i = 0; i < kPageCount; i++) {
        if (L.nav[i].Contains(x, y)) {
            return {Hit::Nav, i};
        }
    }
    if (L.sidebar.Contains(x, y)) {
        return {};
    }
    for (int i = 0; i < L.rowCount; i++) {
        const Row& r = L.rows[i];
        if (!r.box.Contains(x, y)) {
            continue;
        }
        if (r.reset.Contains(x, y)) {
            return {Hit::Reset, r.option};
        }
        if (!r.toggle.Empty() && (r.toggle.Contains(x, y) || r.text.Contains(x, y))) {
            return {Hit::Toggle, r.option};  // the whole label switches too
        }
        if (r.minus.Contains(x, y)) {
            return {Hit::Minus, r.option};
        }
        if (r.plus.Contains(x, y)) {
            return {Hit::Plus, r.option};
        }
        if (!r.track.Empty()) {
            Box grab = {r.track.l - 6, r.track.t, r.track.r + 6, r.track.b};
            if (grab.Contains(x, y)) {
                return {Hit::Track, r.option};
            }
        }
        if (r.choice.Contains(x, y) && kOptions[r.option].kind != Kind::Text) {
            return {Hit::Choice, r.option};  // a text field is a real edit box
        }
        return {};
    }
    if (page == kPagePets) {
        for (int i = 0; i < L.petCount; i++) {
            const PetCard& c = L.pets[i];
            for (int j = 0; j < kCoatCount; j++) {
                if (c.coats[j].Contains(x, y)) {
                    return {Hit::PetCoat, i, j};
                }
            }
            if (c.species.Contains(x, y)) {
                return {Hit::PetSpecies, i};
            }
            if (!c.sameAge.Empty() &&
                (c.sameAge.Contains(x, y) || c.sameAgeLabel.Contains(x, y))) {
                return {Hit::PetSameAge, i};
            }
            if (c.remove.Contains(x, y)) {
                return {Hit::PetRemove, i};
            }
        }
        if (L.addPet.Contains(x, y)) {
            return {Hit::PetAdd};
        }
    }
    if (page == kPageAbout) {
        if (L.importButton.Contains(x, y)) {
            return {Hit::Import};
        }
        if (L.resetButton.Contains(x, y)) {
            return {Hit::ResetAll};
        }
    }
    return {};
}

// The slider value under x, snapped to the option's steps.
inline int SliderValue(const Option& o, const Box& track, int x) {
    int span = track.Width();
    if (span <= 0 || o.max <= o.min) {
        return o.min;
    }
    double f = (double)(x - track.l) / span;
    f = f < 0 ? 0 : (f > 1 ? 1 : f);
    int steps = (o.max - o.min) / (o.step > 0 ? o.step : 1);
    int n = (int)(f * steps + 0.5);
    return ClampValue(o, o.min + n * (o.step > 0 ? o.step : 1));
}

// Where the knob sits for a value, 0 to 1.
inline double SliderFraction(const Option& o, int v) {
    if (o.max <= o.min) {
        return 0;
    }
    double f = (double)(v - o.min) / (o.max - o.min);
    return f < 0 ? 0 : (f > 1 ? 1 : f);
}

}  // namespace ui

}  // namespace prefs

// ---------------------------------------------------------------------------
// Window and lifecycle
// ---------------------------------------------------------------------------
namespace {

constexpr wchar_t kWindowClass[] = L"WindhawkDesktopPets";
constexpr wchar_t kToyWindowClass[] = L"WindhawkDesktopPetsToy";
constexpr UINT_PTR kTimerId = 1;
constexpr UINT_PTR kSaveTimerId = 2;
constexpr UINT kSaveIntervalMs = 60 * 1000;
constexpr int kFallbackTrayWidth = 300;  // logical px, when the tray can't be found
constexpr UINT kActiveIntervalMs = 33;
constexpr UINT kHiddenIntervalMs = 500;
constexpr DWORD kTaskbarPollMs = 250;
constexpr double kMaxStepSeconds = 0.25;  // ignore long stalls between ticks
constexpr double kCursorSpeedSmoothing = 0.4;
constexpr ULONGLONG kHideForMs = 60 * 60 * 1000;
constexpr UINT WM_APP_RELOAD_SETTINGS = WM_APP + 1;
constexpr UINT WM_APP_OFFER_IMPORT = WM_APP + 2;
constexpr double kLeftAlignedButtonsAt = 0.12;  // fraction of taskbar width

enum MenuId : UINT {
    kMenuPet = 1,
    kMenuTreat,
    kMenuNap,
    kMenuWake,
    kMenuMoveOver,
    kMenuYarn,
    kMenuPutYarnAway,
    kMenuStayHere,
    kMenuButterfly,
    kMenuHide,
    kMenuImport,
    kMenuSettings,
    kMenuCatnip,
    kMenuPlayWith,
};

using prefs::kCoats;
using prefs::kDefaultSettings;
using prefs::kMaxPets;
using prefs::Settings;

struct MouseState {
    bool hovered = false;
    bool trackingLeave = false;
    bool buttonDown = false;
    bool dragging = false;
    bool suppressClick = false;  // the button-up that ends a double-click
    POINT downCursor = {};
    POINT downWindowPos = {};
    POINT lastCursor = {};
    bool lastCursorValid = false;
    double cursorSpeed = 0;
};

// A 32bpp top-down DIB selected into a memory DC, for UpdateLayeredWindow.
struct Surface {
    HDC dc = nullptr;
    HBITMAP bitmap = nullptr;
    HGDIOBJ oldBitmap = nullptr;
    uint32_t* bits = nullptr;
};

// The toy's own little window.
struct ToyWindow {
    HWND hwnd = nullptr;
    Surface surface;
    int scale = 0;
    int renderedFrame = -1;
    bool renderedMirror = false;
    POINT pos = {};
    bool visible = false;
};

// The front of the box or the bed, drawn over a pet that's in it: where it
// is on the pet's surface.
struct FrontLayer {
    int frame = -1;
    POINT offset = {};  // the furniture's cell, from the pet's surface origin
    int scale = 1;
    // In the box nothing sticks out at the sides (the tail goes in too):
    // below clipTop, only clipLeft..clipRight of the cell shows. Sprite px.
    int clipTop = cat::kSpriteSize;
    int clipLeft = 0;
    int clipRight = cat::kSpriteSize;
    // Ducked down in the box: whatever is below the floor isn't drawn.
    bool clearBelow = false;
};

struct CatWindow {
    int index = 0;  // 0 = the first cat, 1.. = its friends
    HWND hwnd = nullptr;
    HWND taskbar = nullptr;
    RECT taskbarRect = {};
    UINT taskbarCreatedMsg = 0;
    UINT shellHookMsg = 0;
    HWND tooltip = nullptr;
    wchar_t tooltipText[256] = {};
    UINT dpi = 96;
    bool locked = false;
    cat::MusicDetector music = {};
    int bornDay = 0;     // days since 1970 (local calendar) the mod first ran
    bool stayHere = false;  // right-click "Stay here", remembered
    int fedMeal = -1;
    cat::Hat hat = cat::Hat::None;
    cat::Hat renderedHat = cat::Hat::None;
    std::vector<uint8_t> meows[3];
    std::vector<uint8_t> trill;
    std::vector<uint8_t> purr;
    int soundsBuiltAt = -1;  // volume the buffers were made with, -1 = none
    bool purring = false;
    bool wantsMusic = false;  // shown and set to dance: keeps the audio watcher on
    ULONGLONG soundEndsAt = 0;  // a one-shot sound of ours may still be playing
    uint32_t soundTurn = 0;
    Settings settings = {};
    uint32_t atlas[sprites::kFrameCount][cat::kSpriteSize * cat::kSpriteSize] =
        {};
    uint32_t canvas[cat::kCanvasWidth * cat::kCanvasHeight] = {};
    Surface surface;
    ToyWindow toy;
    int scale = 0;
    POINT windowPos = {};
    int renderedFrame = -1;
    int renderedDir = 0;
    engine::EffectDraw renderedEffect = {-1, 0, 0};
    int renderedOverlay = 0;
    FrontLayer renderedFront;
    engine::CatState state = {};
    engine::World world = {};
    MouseState mouse;
    ULONGLONG lastTick = 0;
    ULONGLONG hiddenUntilMs = 0;
    bool visible = false;
    UINT timerInterval = 0;
};

// All the cats. They live on the heap (each is a few hundred KB) and are
// only touched from the cat thread.
CatWindow* g_pets[kMaxPets] = {};
int g_petCount = 0;
int g_petsAlive = 0;  // cat windows that still exist, the loop ends at 0
HANDLE g_thread = nullptr;
HANDLE g_stopEvent = nullptr;
std::atomic<HWND> g_hwnd{nullptr};

int ClampInt(int v, int lo, int hi) {
    return v < lo ? lo : (v > hi ? hi : v);
}

// --- reading the settings ----------------------------------------------------

// The harness has no Windhawk settings store, so it uses the defaults.
[[maybe_unused]] int SpeciesIndex(PCWSTR id) {
    for (int i = 0; i < prefs::kSpeciesCount; i++) {
        if (wcscmp(id, prefs::kSpecies[i].id) == 0) {
            return i;
        }
    }
    return 0;
}

[[maybe_unused]] int CoatIndex(PCWSTR id) {
    for (int i = 0; i < prefs::kCoatCount; i++) {
        if (wcscmp(id, kCoats[i].id) == 0) {
            return i;
        }
    }
    return 0;
}

// One option as it is in the Windhawk settings.
int WindhawkValue(const prefs::Option& o) {
#ifdef WH_STANDALONE
    return prefs::Get(o, kDefaultSettings);
#else
    if (o.kind == prefs::Kind::Flags) {
        int bits = 0;
        for (int i = 0; i < o.choiceCount; i++) {
            wchar_t name[96];
            swprintf(name, std::size(name), L"%ls.%ls", o.key, o.choices[i].id);
            bits |= (Wh_GetIntSetting(name) != 0) << i;
        }
        return bits;
    }
    if (o.kind == prefs::Kind::Choice) {
        auto value = WindhawkUtils::StringSetting::make(o.key);
        for (int i = 0; i < o.choiceCount; i++) {
            if (wcscmp(value, o.choices[i].id) == 0) {
                return i;
            }
        }
        return prefs::Get(o, kDefaultSettings);
    }
    return prefs::ClampValue(o, Wh_GetIntSetting(o.key));
#endif
}

// Values changed in the settings window live in the mod's own storage,
// "opt.<setting>", next to "optbase.<setting>": the Windhawk value at the
// time. See prefs::Resolve for who wins.
struct OptionKeys {
    wchar_t value[80];
    wchar_t base[80];
    explicit OptionKeys(const prefs::Option& o) {
        swprintf(value, std::size(value), L"opt.%ls", o.key);
        swprintf(base, std::size(base), L"optbase.%ls", o.key);
    }
};

struct GlobalSettings {
    Settings windhawk = kDefaultSettings;
    Settings effective = kDefaultSettings;
    bool overridden[prefs::kOptionCount] = {};
};

// A text option as it is in the Windhawk settings.
void WindhawkText(const prefs::Option& o, wchar_t* out, size_t chars) {
#ifdef WH_STANDALONE
    wcsncpy(out, kDefaultSettings.*o.text, chars - 1);
#else
    auto value = WindhawkUtils::StringSetting::make(o.key);
    wcsncpy(out, value, chars - 1);
#endif
    out[chars - 1] = L'\0';
}

// Same as for numbers: the window's text wins while Windhawk still says
// what it said when it was set.
bool ResolveText(const prefs::Option& o, Settings& windhawk, Settings& effective) {
    wchar_t* base = windhawk.*o.text;
    WindhawkText(o, base, prefs::kTextChars);
    wcscpy(effective.*o.text, base);
    OptionKeys keys(o);
    // The base is stored with a "=" in front, so it's there even when empty.
    wchar_t stored[prefs::kTextChars] = {}, storedBase[prefs::kTextChars + 2] = {};
    if (Wh_GetStringValue(keys.base, storedBase, std::size(storedBase)) == 0) {
        return false;  // nothing set in the window
    }
    Wh_GetStringValue(keys.value, stored, std::size(stored));
    stored[std::size(stored) - 1] = L'\0';
    if (wcscmp(storedBase + 1, base) != 0 || wcscmp(stored, base) == 0) {
        Wh_DeleteValue(keys.value);
        Wh_DeleteValue(keys.base);
        return false;
    }
    wcscpy(effective.*o.text, stored);
    return true;
}

GlobalSettings ReadGlobalSettings() {
    GlobalSettings g;
    for (int i = 0; i < prefs::kOptionCount; i++) {
        const prefs::Option& o = prefs::kOptions[i];
        if (!o.key) {
            continue;
        }
        if (o.kind == prefs::Kind::Text) {
            g.overridden[i] = ResolveText(o, g.windhawk, g.effective);
            continue;
        }
        int windhawk = WindhawkValue(o);
        prefs::Set(o, g.windhawk, windhawk);
        OptionKeys keys(o);
        prefs::Resolved r = prefs::Resolve(Wh_GetIntValue(keys.value, prefs::kNoValue),
                                           Wh_GetIntValue(keys.base, prefs::kNoValue), windhawk);
        if (r.stale) {
            Wh_DeleteValue(keys.value);
            Wh_DeleteValue(keys.base);
        }
        prefs::Set(o, g.effective, prefs::ClampValue(o, r.value));
        g.overridden[i] = r.overridden;
    }
    return g;
}

// Remembers a value from the settings window. The same as Windhawk's
// means there's nothing to remember.
void StoreOption(int index, int value) {
    const prefs::Option& o = prefs::kOptions[index];
    int windhawk = WindhawkValue(o);
    value = prefs::ClampValue(o, value);
    OptionKeys keys(o);
    if (value == windhawk) {
        Wh_DeleteValue(keys.value);
        Wh_DeleteValue(keys.base);
    } else {
        Wh_SetIntValue(keys.value, value);
        Wh_SetIntValue(keys.base, windhawk);
    }
}

void StoreText(int index, const wchar_t* text) {
    const prefs::Option& o = prefs::kOptions[index];
    wchar_t windhawk[prefs::kTextChars];
    WindhawkText(o, windhawk, std::size(windhawk));
    OptionKeys keys(o);
    if (wcscmp(text, windhawk) == 0) {
        Wh_DeleteValue(keys.value);
        Wh_DeleteValue(keys.base);
    } else {
        wchar_t base[prefs::kTextChars + 2];
        swprintf(base, std::size(base), L"=%ls", windhawk);
        Wh_SetStringValue(keys.value, text);
        Wh_SetStringValue(keys.base, base);
    }
}

// The pets as the Windhawk settings list them: the first one (top-level
// settings, the same names Taskbar Cat used) and every named friend.
std::vector<prefs::PetDef> WindhawkPets() {
    std::vector<prefs::PetDef> pets;
    prefs::PetDef first = {};
#ifdef WH_STANDALONE
    wcscpy(first.name, kDefaultSettings.catName);
    pets.push_back(first);
    prefs::PetDef second = {};
    wcscpy(second.name, L"Friend 1");
    second.coat = 2;
    pets.push_back(second);  // so the harness shows a friend too
#else
    auto name = WindhawkUtils::StringSetting::make(L"catName");
    wcsncpy(first.name, name, std::size(first.name) - 1);
    first.birthday = cat::ParseDate(WindhawkUtils::StringSetting::make(L"birthday"));
    first.coat = CoatIndex(WindhawkUtils::StringSetting::make(L"catCoat"));
    first.species = SpeciesIndex(WindhawkUtils::StringSetting::make(L"species"));
    pets.push_back(first);
    // Switched-off friends don't count towards the 8, so look further.
    for (int i = 0; i < 64 && (int)pets.size() < kMaxPets; i++) {
        auto friendName = WindhawkUtils::StringSetting::make(L"friends[%d].name", i);
        auto coat = WindhawkUtils::StringSetting::make(L"friends[%d].coat", i);
        if (!coat.get()[0]) {
            break;  // past the end of the list
        }
        if (!friendName.get()[0]) {
            continue;  // no name, switched off
        }
        prefs::PetDef p = {};
        wcsncpy(p.name, friendName, std::size(p.name) - 1);
        p.coat = CoatIndex(coat);
        p.species = SpeciesIndex(WindhawkUtils::StringSetting::make(L"friends[%d].species", i));
        p.birthday =
            cat::ParseDate(WindhawkUtils::StringSetting::make(L"friends[%d].birthday", i));
        p.sameAge = Wh_GetIntSetting(L"friends[%d].sameAge", i) != 0;
        pets.push_back(p);
    }
#endif
    return pets;
}

// The line-up from the settings window is kept as "pets.*" with a
// fingerprint of the Windhawk line-up it replaced, like the options.
void PetKeyName(wchar_t* out, size_t chars, int i, PCWSTR field) {
    swprintf(out, chars, L"pets.%d.%ls", i, field);
}

void ForgetStoredPets() {
    wchar_t key[48];
    for (int i = 0; i < kMaxPets; i++) {
        for (PCWSTR field : {L"name", L"coat", L"birthday", L"sameAge", L"species"}) {
            PetKeyName(key, std::size(key), i, field);
            Wh_DeleteValue(key);
        }
    }
    Wh_DeleteValue(L"pets.count");
    Wh_DeleteValue(L"pets.sig");
}

// A name brought over from Taskbar Cat is used until the first pet gets a
// name of its own.
void UseImportedName(std::vector<prefs::PetDef>& pets) {
    wchar_t imported[64] = {};
    if (!pets.empty() && wcscmp(pets[0].name, kDefaultSettings.catName) == 0 &&
        Wh_GetStringValue(L"name", imported, std::size(imported)) > 0) {
        wcscpy(pets[0].name, imported);
    }
}

std::vector<prefs::PetDef> EffectivePets(bool* fromWindow = nullptr) {
    std::vector<prefs::PetDef> windhawk = WindhawkPets();
    int sig = prefs::LineupSignature(windhawk.data(), (int)windhawk.size());
    int stored = Wh_GetIntValue(L"pets.sig", prefs::kNoValue);
    int count = Wh_GetIntValue(L"pets.count", 0);
    if (fromWindow) {
        *fromWindow = false;
    }
    if (stored == prefs::kNoValue) {
        UseImportedName(windhawk);
        return windhawk;
    }
    if (stored != sig || count < 1 || count > kMaxPets) {
        ForgetStoredPets();  // the Windhawk list changed since, it wins
        UseImportedName(windhawk);
        return windhawk;
    }
    std::vector<prefs::PetDef> pets;
    wchar_t key[48];
    for (int i = 0; i < count; i++) {
        prefs::PetDef p = {};
        PetKeyName(key, std::size(key), i, L"name");
        Wh_GetStringValue(key, p.name, std::size(p.name));
        p.name[std::size(p.name) - 1] = L'\0';
        PetKeyName(key, std::size(key), i, L"coat");
        p.coat = ClampInt(Wh_GetIntValue(key, 0), 0, prefs::kCoatCount - 1);
        PetKeyName(key, std::size(key), i, L"birthday");
        p.birthday = std::max(0, Wh_GetIntValue(key, 0));
        PetKeyName(key, std::size(key), i, L"sameAge");
        p.sameAge = i > 0 && Wh_GetIntValue(key, 0) != 0;
        PetKeyName(key, std::size(key), i, L"species");
        p.species = ClampInt(Wh_GetIntValue(key, 0), 0, prefs::kSpeciesCount - 1);
        if (!p.name[0]) {
            wcscpy(p.name, i == 0 ? kDefaultSettings.catName : L"Friend");
        }
        pets.push_back(p);
    }
    if (fromWindow) {
        *fromWindow = true;
    }
    return pets;
}

// Stores the line-up from the settings window, or forgets it when it's the
// same as in Windhawk.
void StorePets(const std::vector<prefs::PetDef>& pets) {
    std::vector<prefs::PetDef> windhawk = WindhawkPets();
    bool same = pets.size() == windhawk.size();
    for (size_t i = 0; same && i < pets.size(); i++) {
        same = prefs::SamePet(pets[i], windhawk[i]);
    }
    ForgetStoredPets();
    if (same || pets.empty()) {
        return;
    }
    wchar_t key[48];
    int count = std::min((int)pets.size(), kMaxPets);
    for (int i = 0; i < count; i++) {
        PetKeyName(key, std::size(key), i, L"name");
        Wh_SetStringValue(key, pets[i].name);
        PetKeyName(key, std::size(key), i, L"coat");
        Wh_SetIntValue(key, pets[i].coat);
        PetKeyName(key, std::size(key), i, L"birthday");
        Wh_SetIntValue(key, pets[i].birthday);
        PetKeyName(key, std::size(key), i, L"sameAge");
        Wh_SetIntValue(key, pets[i].sameAge ? 1 : 0);
        PetKeyName(key, std::size(key), i, L"species");
        Wh_SetIntValue(key, pets[i].species);
    }
    Wh_SetIntValue(L"pets.count", count);
    Wh_SetIntValue(L"pets.sig", prefs::LineupSignature(windhawk.data(), (int)windhawk.size()));
}

Settings ForPet(const Settings& global, const prefs::PetDef& pet, int index) {
    Settings s = global;
    wcsncpy(s.catName, pet.name, std::size(s.catName) - 1);
    s.catName[std::size(s.catName) - 1] = L'\0';
    s.coat = ClampInt(pet.coat, 0, prefs::kCoatCount - 1);
    s.species = ClampInt(pet.species, 0, prefs::kSpeciesCount - 1);
    s.birthday = pet.birthday;
    s.sameAge = index > 0 && pet.sameAge;
    return s;
}

// --- saving and restoring ----------------------------------------------------

int NowMinutes() {
    FILETIME ft;
    GetSystemTimeAsFileTime(&ft);
    ULARGE_INTEGER t = {{ft.dwLowDateTime, ft.dwHighDateTime}};
    return (int)(t.QuadPart / 600000000ULL);  // 100 ns ticks per minute
}

// Today's date on the local calendar, as days since 1970-01-01.
int LocalDay() {
    SYSTEMTIME t;
    GetLocalTime(&t);
    return cat::DaysFromCivil(t.wYear, t.wMonth, t.wDay);
}

// Every cat has its own save. The first cat uses the plain names (the same
// ones Taskbar Cat uses), friends get "pet2.", "pet3." and so on in front.
// Friends are saved by their name, so reordering the list keeps each cat's
// age and gifts with the right cat.
struct PetKey {
    wchar_t text[96];
    PetKey(const CatWindow& c, PCWSTR name) {
        if (c.index == 0) {
            wcsncpy(text, name, std::size(text) - 1);
            text[std::size(text) - 1] = L'\0';
        } else {
            swprintf(text, std::size(text), L"friend.%ls.%ls", c.settings.catName, name);
        }
    }
    operator PCWSTR() const { return text; }
};

int PetInt(const CatWindow& c, PCWSTR name, int fallback) {
    return Wh_GetIntValue(PetKey(c, name), fallback);
}

void SetPetInt(const CatWindow& c, PCWSTR name, int value) {
    Wh_SetIntValue(PetKey(c, name), value);
}

// The day this cat's age counts from.
int SharedBirthday();

int Birthday(const CatWindow& c) {
    if (c.index > 0 && c.settings.sameAge) {
        return SharedBirthday();
    }
    return c.settings.birthday > 0 ? c.settings.birthday : c.bornDay;
}

int SharedBirthday() {
    return g_pets[0] ? Birthday(*g_pets[0]) : LocalDay();
}

void SaveCat(const CatWindow& c) {
    const engine::CatState& s = c.state;
    SetPetInt(c, L"energy", (int)s.needs.energy);
    SetPetInt(c, L"boredom", (int)s.needs.boredom);
    SetPetInt(c, L"affection", (int)s.needs.affection);
    SetPetInt(c, L"x", (int)s.x);
    SetPetInt(c, L"gifts", s.gifts);
    SetPetInt(c, L"savedAt", NowMinutes());
    SetPetInt(c, L"saved", 1);
    // Taskbar Cat doesn't know these, it just ignores them.
    SetPetInt(c, L"love", (int)lround(s.love * 10));
    ULONGLONG now = GetTickCount64();
    SetPetInt(c, L"hurtSeconds", s.hurtUntilMs > now ? (int)((s.hurtUntilMs - now) / 1000) : 0);
    SetPetInt(c, L"napSpot", (int)s.napSpotX);
    wchar_t hours[24 * 2 + 1] = {};
    for (int h = 0; h < 24; h++) {
        swprintf(hours + h * 2, 3, L"%02x", s.hours[h]);
    }
    Wh_SetStringValue(PetKey(c, L"hours"), hours);
    wchar_t meetings[128] = {};
    for (int i = 0, used = 0; i < (int)std::size(s.meetings); i++) {
        used += swprintf(meetings + used, std::size(meetings) - used, L"%d,",
                         ClampInt(s.meetings[i], 0, 9999));
    }
    Wh_SetStringValue(PetKey(c, L"meetings"), meetings);
}

// The extra bits Desktop Pets remembers on top of the Taskbar Cat save.
void LoadExtras(const CatWindow& c, engine::CatState& s, int awayMinutes, ULONGLONG now) {
    int love = PetInt(c, L"love", -1);
    if (love >= 0) {
        s.love = love / 10.0;
    }
    int hurt = PetInt(c, L"hurtSeconds", 0) - awayMinutes * 60;
    s.hurtUntilMs = hurt > 0 ? now + (ULONGLONG)hurt * 1000 : 0;
    s.napSpotX = PetInt(c, L"napSpot", -1);
    wchar_t hours[64] = {};
    if (Wh_GetStringValue(PetKey(c, L"hours"), hours, std::size(hours)) >= 48) {
        for (int h = 0; h < 24; h++) {
            wchar_t two[3] = {hours[h * 2], hours[h * 2 + 1], 0};
            s.hours[h] = (uint8_t)wcstoul(two, nullptr, 16);
        }
    }
    wchar_t meetings[128] = {};
    Wh_GetStringValue(PetKey(c, L"meetings"), meetings, std::size(meetings));
    wchar_t* at = meetings;
    for (int i = 0; i < (int)std::size(s.meetings) && *at; i++) {
        s.meetings[i] = ClampInt((int)wcstol(at, &at, 10), 0, 9999);
        if (*at == L',') {
            at++;
        }
    }
}

// Every pet has its own character, picked once and then kept.
engine::Personality LoadPersonality(const CatWindow& c, uint32_t seed) {
    int saved = PetInt(c, L"character", 0);
    if (saved == 0) {
        saved = (int)((seed | 1) & 0x7FFFFFFF);
        SetPetInt(c, L"character", saved);
    }
    return engine::MakePersonality((uint32_t)saved);
}

// A cat's birthday is the first day it was around.
void LoadLifeEvents(CatWindow& c) {
    c.bornDay = PetInt(c, L"firstDay", 0);
    if (c.bornDay <= 0) {
        c.bornDay = LocalDay();
        SetPetInt(c, L"firstDay", c.bornDay);
    }
    c.fedMeal = PetInt(c, L"fedMeal", -1);
    c.stayHere = PetInt(c, L"stayHere", 0) != 0;
}

engine::CatState LoadCat(const CatWindow& c, ULONGLONG now) {
    // Mixed with the index, or cats started in the same millisecond would
    // do exactly the same things forever.
    uint32_t seed = (uint32_t)now ^ (uint32_t)(c.index * 2654435761u);
    if (PetInt(c, L"saved", 0) != 1) {
        // New cats move in a little apart from each other.
        engine::CatState fresh =
            engine::Initial(seed, 120.0 * c.index, now, engine::kStartingNeeds);
        fresh.me = LoadPersonality(c, seed);
        fresh.species = c.settings.species;
        return fresh;
    }
    engine::Needs saved = {(double)PetInt(c, L"energy", 80),
                           (double)PetInt(c, L"boredom", 30),
                           (double)PetInt(c, L"affection", 50)};
    int away = NowMinutes() - PetInt(c, L"savedAt", 0);
    engine::Needs needs = engine::RestoreNeeds(saved, away > 0 ? away : 0);
    Wh_Log(L"%ls restored after %d min: energy %d, boredom %d, affection %d",
           c.settings.catName, away, (int)needs.energy, (int)needs.boredom,
           (int)needs.affection);
    engine::CatState cat = engine::Initial(seed, (double)PetInt(c, L"x", 0), now, needs);
    cat.gifts = PetInt(c, L"gifts", 0);
    cat.me = LoadPersonality(c, seed);
    cat.species = c.settings.species;
    LoadExtras(c, cat, away > 0 ? away : 0, now);
    return cat;
}

// --- bringing a cat over from Taskbar Cat -----------------------------------

constexpr wchar_t kOldModId[] = L"taskbar-cat";

// Windhawk keeps every mod's saved values in its own spot, so Taskbar Cat's
// save isn't reachable through Wh_GetIntValue. It's either in the registry
// (normal install) or in an ini file next to our own storage (portable).
struct OldSaveReader {
    HKEY key = nullptr;
    wchar_t ini[MAX_PATH] = {};

    bool Open() {
        wchar_t path[200];
        swprintf(path, std::size(path),
                 L"SOFTWARE\\Windhawk\\Engine\\ModsWritable\\%ls\\LocalStorage", kOldModId);
        if (RegOpenKeyEx(HKEY_LOCAL_MACHINE, path, 0, KEY_READ | KEY_WOW64_64KEY, &key) ==
            ERROR_SUCCESS) {
            return true;
        }
        key = nullptr;
        // Portable: <ModsWritable>\mod-storage\desktop-pets is ours, the old
        // save is <ModsWritable>\taskbar-cat.ini.
        wchar_t storage[MAX_PATH];
        if (!Wh_GetModStoragePath(storage, std::size(storage))) {
            return false;
        }
        for (int up = 0; up < 2; up++) {
            wchar_t* slash = wcsrchr(storage, L'\\');
            if (!slash) {
                return false;
            }
            *slash = L'\0';
        }
        swprintf(ini, std::size(ini), L"%ls\\%ls.ini", storage, kOldModId);
        return GetFileAttributes(ini) != INVALID_FILE_ATTRIBUTES;
    }

    ~OldSaveReader() {
        if (key) {
            RegCloseKey(key);
        }
    }

    int Int(PCWSTR name, int fallback) const {
        if (key) {
            DWORD value = 0;
            DWORD size = sizeof(value);
            if (RegGetValue(key, nullptr, name, RRF_RT_REG_DWORD, nullptr, &value, &size) ==
                ERROR_SUCCESS) {
                return (int)value;
            }
            return fallback;
        }
        return (int)GetPrivateProfileInt(L"LocalStorage", name, fallback, ini);
    }

    void String(PCWSTR name, wchar_t* out, DWORD chars) const {
        out[0] = L'\0';
        if (key) {
            DWORD size = chars * sizeof(wchar_t);
            if (RegGetValue(key, nullptr, name, RRF_RT_REG_SZ, nullptr, out, &size) !=
                ERROR_SUCCESS) {
                out[0] = L'\0';
            }
            return;
        }
        GetPrivateProfileString(L"LocalStorage", name, L"", out, chars, ini);
    }
};

// Name and birthday are settings in Taskbar Cat, not saved values. Only the
// registry install keeps them somewhere we can read.
void ReadOldSettings(wchar_t* name, DWORD nameChars, int* birthday) {
    name[0] = L'\0';
    *birthday = 0;
    wchar_t path[200];
    swprintf(path, std::size(path), L"SOFTWARE\\Windhawk\\Engine\\Mods\\%ls\\Settings",
             kOldModId);
    HKEY key;
    if (RegOpenKeyEx(HKEY_LOCAL_MACHINE, path, 0, KEY_READ | KEY_WOW64_64KEY, &key) !=
        ERROR_SUCCESS) {
        return;
    }
    DWORD size = nameChars * sizeof(wchar_t);
    if (RegGetValue(key, nullptr, L"catName", RRF_RT_REG_SZ, nullptr, name, &size) !=
        ERROR_SUCCESS) {
        name[0] = L'\0';
    }
    wchar_t date[32] = {};
    size = sizeof(date);
    if (RegGetValue(key, nullptr, L"birthday", RRF_RT_REG_SZ, nullptr, date, &size) ==
        ERROR_SUCCESS) {
        *birthday = cat::ParseDate(date);
    }
    RegCloseKey(key);
}

// Returns false when there's no Taskbar Cat save on this PC.
bool ReadOldSave(migrate::CatSave* save, int* birthday) {
    OldSaveReader reader;
    if (!reader.Open()) {
        return false;
    }
    save->firstDay = reader.Int(L"firstDay", 0);
    save->saved = reader.Int(L"saved", 0) == 1;
    if (save->firstDay <= 0 && !save->saved) {
        return false;  // the key exists but the cat never got going
    }
    save->energy = reader.Int(L"energy", 80);
    save->boredom = reader.Int(L"boredom", 30);
    save->affection = reader.Int(L"affection", 50);
    save->x = reader.Int(L"x", 0);
    save->gifts = reader.Int(L"gifts", 0);
    save->savedAt = reader.Int(L"savedAt", 0);
    save->fedMeal = reader.Int(L"fedMeal", -1);
    save->stayHere = reader.Int(L"stayHere", 0) != 0;
    ReadOldSettings(save->name, migrate::kNameChars, birthday);
    return true;
}

migrate::CatSave OurSave(const CatWindow& c) {
    migrate::CatSave s;
    s.saved = true;  // the cat is running, so what it has now counts
    s.firstDay = c.bornDay;
    s.energy = (int)c.state.needs.energy;
    s.boredom = (int)c.state.needs.boredom;
    s.affection = (int)c.state.needs.affection;
    s.x = (int)c.state.x;
    s.gifts = c.state.gifts;
    // A cat that has just been born has nothing worth keeping yet.
    if (PetInt(c, L"saved", 0) != 1) {
        s.saved = false;
    }
    s.savedAt = NowMinutes();
    s.fedMeal = c.fedMeal;
    s.stayHere = c.stayHere;
    wcsncpy(s.name, c.settings.catName, migrate::kNameChars - 1);
    return s;
}

// A day number as a date the way Windows shows it for this user.
void FormatDay(int day, wchar_t* out, int chars) {
    ULARGE_INTEGER t;
    t.QuadPart = ((ULONGLONG)day * 86400ULL + 11644473600ULL) * 10000000ULL;
    FILETIME ft = {t.LowPart, t.HighPart};
    SYSTEMTIME st;
    if (!FileTimeToSystemTime(&ft, &st) ||
        !GetDateFormatEx(LOCALE_NAME_USER_DEFAULT, DATE_LONGDATE, &st, nullptr, out, chars,
                         nullptr)) {
        swprintf(out, chars, L"day %d", day);
    }
}

void DescribeChange(const migrate::Plan& plan, const migrate::Change& ch, wchar_t* out,
                    int chars) {
    wchar_t a[64], b[64];
    switch (ch.field) {
        case migrate::Field::Birthday:
            FormatDay(ch.after, b, 64);
            swprintf(out, chars, L"• Birthday: %ls (day %d today)", b,
                     cat::DayOfLife(ch.after, LocalDay()));
            if (ch.before > 0) {
                FormatDay(ch.before, a, 64);
                swprintf(out + wcslen(out), chars - wcslen(out), L", instead of %ls", a);
            }
            break;
        case migrate::Field::Gifts:
            swprintf(out, chars, L"• Gifts collected: %d instead of %d", ch.after,
                     ch.before);
            break;
        case migrate::Field::Mood:
            swprintf(out, chars,
                     L"• Mood: energy %d, boredom %d, affection %d (from Taskbar Cat, "
                     L"it was saved more recently)",
                     plan.result.energy, plan.result.boredom, plan.result.affection);
            break;
        case migrate::Field::Spot:
            swprintf(out, chars, L"• Spot on the taskbar: where it was in Taskbar Cat");
            break;
        case migrate::Field::Fed:
            swprintf(out, chars, L"• Already had its treat for this meal");
            break;
        case migrate::Field::StayHere:
            swprintf(out, chars, L"• \"Stay here\": %ls", ch.after ? L"on" : L"off");
            break;
        case migrate::Field::Name:
            swprintf(out, chars, L"• Name: %ls", plan.result.name);
            break;
    }
}

void ApplyImport(CatWindow& c, const migrate::CatSave& r) {
    SetPetInt(c, L"firstDay", r.firstDay);
    SetPetInt(c, L"gifts", r.gifts);
    SetPetInt(c, L"fedMeal", r.fedMeal);
    SetPetInt(c, L"stayHere", r.stayHere ? 1 : 0);
    c.bornDay = r.firstDay;
    c.fedMeal = r.fedMeal;
    c.stayHere = r.stayHere;
    c.state.gifts = r.gifts;
    if (r.saved) {
        int away = NowMinutes() - r.savedAt;
        c.state.needs = engine::RestoreNeeds(
            {(double)r.energy, (double)r.boredom, (double)r.affection}, away > 0 ? away : 0);
        c.state.x = r.x;
    }
    if (wcscmp(r.name, c.settings.catName) != 0) {
        Wh_SetStringValue(L"name", r.name);
    }
    SaveCat(c);
    if (c.index == 0 && Wh_GetIntValue(L"pets.sig", prefs::kNoValue) == prefs::kNoValue) {
        std::vector<prefs::PetDef> pets = EffectivePets();
        wcscpy(c.settings.catName, pets[0].name);
    }
}

// Shows what would change and only imports after a yes. quiet = the
// automatic offer on first start, which says nothing when there's nothing.
void OfferImport(CatWindow& c, bool quiet, HWND owner) {
    if (!owner) {
        owner = c.hwnd;
    }
    migrate::CatSave old;
    int oldBirthday = 0;
    if (!ReadOldSave(&old, &oldBirthday)) {
        if (!quiet) {
            MessageBox(owner, L"There's no Taskbar Cat save on this PC.", L"Desktop Pets",
                       MB_OK | MB_ICONINFORMATION);
        }
        return;
    }
    migrate::Plan plan = migrate::PlanImport(OurSave(c), old, oldBirthday);
    if (plan.changeCount == 0) {
        if (!quiet) {
            MessageBox(owner,
                       L"Everything from Taskbar Cat is already here, nothing to bring over.",
                       L"Desktop Pets", MB_OK | MB_ICONINFORMATION);
        }
        return;
    }
    const wchar_t* who = old.name[0] ? old.name : L"your cat";
    wchar_t text[2048];
    swprintf(text, std::size(text),
             L"Bring %ls over from Taskbar Cat?\n\nThis is what changes:\n", who);
    for (int i = 0; i < plan.changeCount; i++) {
        wchar_t line[256];
        DescribeChange(plan, plan.changes[i], line, std::size(line));
        size_t len = wcslen(text);
        swprintf(text + len, std::size(text) - len, L"%ls\n", line);
    }
    size_t len = wcslen(text);
    swprintf(text + len, std::size(text) - len,
             L"\nNothing gets deleted, the older birthday and the higher gift count are kept. "
             L"Taskbar Cat itself stays exactly as it is, and you can do this again any time "
             L"from the right-click menu.");
    if (MessageBox(owner, text, L"Desktop Pets", MB_YESNO | MB_ICONQUESTION) != IDYES) {
        return;
    }
    ApplyImport(c, plan.result);
    c.state = engine::StartPurr(c.state, GetTickCount64(), 3000);
    Wh_Log(L"Imported from Taskbar Cat (%d changes)", plan.changeCount);
}

// Explorer can run as several processes (separate folder windows). Only the
// one that owns the taskbar should get a cat.
HWND FindOwnTaskbar() {
    HWND taskbar = FindWindow(L"Shell_TrayWnd", nullptr);
    if (!taskbar) {
        return nullptr;
    }
#ifndef WH_STANDALONE
    DWORD pid = 0;
    GetWindowThreadProcessId(taskbar, &pid);
    if (pid != GetCurrentProcessId()) {
        return nullptr;
    }
#endif
    return taskbar;
}

void FreeSurface(Surface& surface) {
    if (surface.dc) {
        if (surface.oldBitmap) {
            SelectObject(surface.dc, surface.oldBitmap);
        }
        DeleteDC(surface.dc);
    }
    if (surface.bitmap) {
        DeleteObject(surface.bitmap);
    }
    surface = Surface();
}

bool CreateSurface(Surface& surface, int width, int height) {
    FreeSurface(surface);
    BITMAPINFO bmi = {};
    bmi.bmiHeader.biSize = sizeof(bmi.bmiHeader);
    bmi.bmiHeader.biWidth = width;
    bmi.bmiHeader.biHeight = -height;  // top-down
    bmi.bmiHeader.biPlanes = 1;
    bmi.bmiHeader.biBitCount = 32;
    bmi.bmiHeader.biCompression = BI_RGB;

    HDC screen = GetDC(nullptr);
    surface.dc = CreateCompatibleDC(screen);
    ReleaseDC(nullptr, screen);
    if (!surface.dc) {
        Wh_Log(L"CreateCompatibleDC failed");
        return false;
    }
    void* bits = nullptr;
    surface.bitmap =
        CreateDIBSection(surface.dc, &bmi, DIB_RGB_COLORS, &bits, nullptr, 0);
    if (!surface.bitmap || !bits) {
        Wh_Log(L"CreateDIBSection failed");
        FreeSurface(surface);
        return false;
    }
    surface.bits = (uint32_t*)bits;
    surface.oldBitmap = SelectObject(surface.dc, surface.bitmap);
    return true;
}

bool CreateBitmap(CatWindow& c, int scale) {
    if (!CreateSurface(c.surface, cat::kCanvasWidth * scale, cat::kCanvasHeight * scale)) {
        c.scale = 0;  // the old one is gone too, so build it again next time
        return false;
    }
    c.scale = scale;
    c.renderedFrame = -1;
    return true;
}

// Pushes a surface to a layered window at dst.
void Push(HWND hwnd, const Surface& surface, POINT dst, SIZE size, BYTE alpha = 255) {
    POINT src = {0, 0};
    BLENDFUNCTION blend = {AC_SRC_OVER, 0, alpha, AC_SRC_ALPHA};
    if (!UpdateLayeredWindow(hwnd, nullptr, &dst, &size, surface.dc, &src, 0, &blend,
                             ULW_ALPHA)) {
        Wh_Log(L"UpdateLayeredWindow failed: %u", GetLastError());
    }
}

// --- furniture on the taskbar ------------------------------------------------
//
// Each piece has its own little window, drawn in the base colours (the
// coats don't paint the furniture). Where it stands is remembered as a
// fraction of the taskbar's width, so it stays put when the screen changes.

constexpr wchar_t kFurnitureWindowClass[] = L"WindhawkDesktopPetsFurniture";

struct FurnitureInfo {
    const wchar_t* key;   // furn.<key>.at in the mod's storage
    const wchar_t* name;  // in menus
    bool Settings::*on;
    int defaultAt;  // per mille along the taskbar
};

constexpr FurnitureInfo kFurnitureInfo[engine::kMaxSpots] = {
    {L"box", L"The box", &Settings::furnBox, 200},
    {L"bed", L"The bed", &Settings::furnBed, 245},
    {L"cushion", L"The cushion", &Settings::furnCushion, 290},
    {L"post", L"The scratching post", &Settings::furnPost, 160},
    {L"grass", L"The cat grass", &Settings::furnGrass, 330},
    {L"tank", L"The fish tank", &Settings::furnTank, 115},
    {L"tree", L"The cat tree", &Settings::furnTree, 375},
};

struct FurnitureWindow {
    HWND hwnd = nullptr;
    Surface surface;
    int scale = 0;
    int renderedFrame = -1;
    POINT pos = {};
    bool visible = false;
    bool placed = false;
    int at = 500;    // per mille along the taskbar
    double x = 0;    // left edge of its cell, px from the taskbar's left
    bool down = false;
    bool dragging = false;
    POINT downCursor = {};
    double downX = 0;
};

FurnitureWindow g_furniture[engine::kMaxSpots];
std::vector<uint32_t> g_baseAtlas;  // every frame in the base colours
HINSTANCE g_instance = nullptr;

constexpr int kFramePixels = cat::kSpriteSize * cat::kSpriteSize;

bool DecodeBaseAtlas() {
    g_baseAtlas.assign((size_t)sprites::kFrameCount * kFramePixels, 0);
    for (int i = 0; i < sprites::kFrameCount; i++) {
        size_t size = 0;
        const uint8_t* data = sprites::Frame(0, i, &size);
        if (!cat::DecodeRleFrame(data, size, sprites::kPalette,
                                 std::size(sprites::kPalette),
                                 g_baseAtlas.data() + (size_t)i * kFramePixels, kFramePixels)) {
            g_baseAtlas.clear();
            return false;
        }
    }
    return true;
}

const uint32_t* BaseFrame(const CatWindow& c, int frame) {
    return g_baseAtlas.empty() ? c.atlas[frame] : g_baseAtlas.data() + (size_t)frame * kFramePixels;
}

// Furniture is drawn at the first pet's size.
int FurnitureScale() {
    return g_petCount > 0 && g_pets[0] && g_pets[0]->scale > 0 ? g_pets[0]->scale : 1;
}

double FurnitureX(const FurnitureWindow& f, const RECT& taskbar) {
    if (f.dragging) {
        return f.x;
    }
    double room = (double)(taskbar.right - taskbar.left) - cat::kSpriteSize * FurnitureScale();
    return room > 0 ? room * f.at / 1000.0 : 0.0;
}

// What the pets know about the furniture: where it is and who's using it.
void FillSpots(engine::World& w, const CatWindow& c) {
    w.spotCount = 0;
    w.myId = c.index;
    for (int i = 0; i < engine::kMaxSpots; i++) {
        const FurnitureWindow& f = g_furniture[i];
        if (!f.placed || !f.hwnd || !f.visible) {
            continue;  // out of sight: nobody goes there
        }
        engine::Spot& spot = w.spots[w.spotCount++];
        spot.id = i + 1;
        spot.kind = (engine::SpotKind)i;
        spot.x = FurnitureX(f, c.taskbarRect);
        spot.width = cat::kSpriteSize * FurnitureScale();
        spot.userId = -1;
        for (int j = 0; j < g_petCount; j++) {
            const CatWindow* other = g_pets[j];
            if (!other || other == &c || other->state.spotId != spot.id) {
                continue;
            }
            spot.userId = other->index;
        }
    }
}

void HideFurniture() {
    for (FurnitureWindow& f : g_furniture) {
        if (f.visible) {
            ShowWindow(f.hwnd, SW_HIDE);
            f.visible = false;
        }
    }
}

// Draws every placed piece, from the first pet's tick.
void PresentFurniture(const CatWindow& c, const RECT& taskbar, ULONGLONG now) {
    int scale = c.scale;
    if (scale < 1) {
        return;
    }
    int side = cat::kSpriteSize * scale;
    for (int i = 0; i < engine::kMaxSpots; i++) {
        FurnitureWindow& f = g_furniture[i];
        if (!f.hwnd) {
            continue;
        }
        if (!f.placed) {
            if (f.visible) {
                ShowWindow(f.hwnd, SW_HIDE);
                f.visible = false;
            }
            continue;
        }
        if (f.scale != scale) {
            if (!CreateSurface(f.surface, side, side)) {
                f.scale = 0;
                continue;
            }
            f.scale = scale;
            f.renderedFrame = -1;
        }
        f.x = FurnitureX(f, taskbar);
        engine::SpotShape shape = engine::ShapeOf((engine::SpotKind)i);
        const cat::AnimInfo& anim = sprites::kAnims[shape.anim];
        int frame = anim.firstFrame + cat::FrameInAnim(anim, now + (uint64_t)i * 777);
        POINT dst = cat::ComputeWindowOrigin(taskbar, f.x, side);
        bool repaint = frame != f.renderedFrame;
        if (repaint) {
            const uint32_t* src = BaseFrame(c, frame);
            for (int y = 0; y < side; y++) {
                const uint32_t* srcRow = src + (y / scale) * cat::kSpriteSize;
                uint32_t* dstRow = f.surface.bits + y * side;
                for (int x = 0; x < side; x++) {
                    dstRow[x] = srcRow[x / scale];
                }
            }
            GdiFlush();
            f.renderedFrame = frame;
        }
        if (repaint || !f.visible) {
            Push(f.hwnd, f.surface, dst, {side, side});
        } else if (dst.x != f.pos.x || dst.y != f.pos.y) {
            SetWindowPos(f.hwnd, nullptr, dst.x, dst.y, 0, 0,
                         SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
        }
        f.pos = dst;
        if (!f.visible) {
            ShowWindow(f.hwnd, SW_SHOWNOACTIVATE);
            f.visible = true;
        }
    }
}

FrontLayer FrontFor(const CatWindow& c, POINT petOrigin) {
    FrontLayer front;
    int id = c.state.spotId;
    if (!c.state.inSpot || id < 1 || id > engine::kMaxSpots) {
        return front;
    }
    const FurnitureWindow& f = g_furniture[id - 1];
    engine::SpotShape shape = engine::ShapeOf((engine::SpotKind)(id - 1));
    if (shape.front < 0 || !f.visible || f.scale < 1) {
        return front;
    }
    front.frame = sprites::kAnims[shape.front].firstFrame;
    front.offset = {f.pos.x - petOrigin.x, f.pos.y - petOrigin.y};
    front.scale = f.scale;
    if ((engine::SpotKind)(id - 1) == engine::SpotKind::Box) {
        front.clipTop = 18;
        front.clipLeft = shape.left;
        front.clipRight = shape.right;
        front.clearBelow = c.state.seatLift < 0;
    }
    return front;
}

void PaintFront(const CatWindow& c, const FrontLayer& front) {
    if (front.frame < 0) {
        return;
    }
    const uint32_t* src = BaseFrame(c, front.frame);
    int width = cat::kCanvasWidth * c.scale;
    int height = cat::kCanvasHeight * c.scale;
    int side = cat::kSpriteSize * front.scale;
    for (int y = 0; y < height; y++) {
        int fy = y - front.offset.y;
        if (fy >= side && front.clearBelow) {
            memset(c.surface.bits + y * width, 0, width * sizeof(uint32_t));
            continue;
        }
        if (fy < 0 || fy >= side) {
            continue;
        }
        const uint32_t* srcRow = src + (fy / front.scale) * cat::kSpriteSize;
        uint32_t* dstRow = c.surface.bits + y * width;
        bool clipRow = fy / front.scale >= front.clipTop;
        for (int x = 0; x < width; x++) {
            int fx = x - front.offset.x;
            int sx = fx >= 0 ? fx / front.scale : -1;
            if (clipRow && (fx < 0 || sx < front.clipLeft || sx >= front.clipRight)) {
                dstRow[x] = 0;  // tucked away inside the box
                continue;
            }
            if (fx < 0 || fx >= side) {
                continue;
            }
            uint32_t px = srcRow[fx / front.scale];
            if (px >> 24) {
                dstRow[x] = px;
            }
        }
    }
    GdiFlush();
}

// Composes the 1x canvas and upscales it nearest-neighbour into the bitmap.
// What gets drawn over the pet right now, packed into one number so a
// change can be spotted: bit 0 plaster, bits 1-4 star phase, bits 8+ love bar.
int OverlayKey(const CatWindow& c, ULONGLONG now) {
    int key = 0;
    if (c.settings.bumps && engine::IsHurt(c.state, now)) {
        key |= 1;
    }
    if (engine::IsDizzy(c.state, now)) {
        key |= (int)(1 + (now / 80) % 15) << 1;
    }

    return key;
}

void PaintCanvas(CatWindow& c, int frame, int dir,
                 const engine::EffectDraw& effect, int overlay, ULONGLONG now) {
    const uint32_t* effectPixels = effect.frame >= 0 ? c.atlas[effect.frame] : nullptr;
    const uint32_t* hatPixels = nullptr;
    int hatX = 0, hatY = 0;
    const cat::Anchor& head = sprites::kAnchors[c.settings.species][frame];
    if (c.hat != cat::Hat::None && head.upright) {
        int anim = c.hat == cat::Hat::Witch   ? sprites::kHatWitch
                   : c.hat == cat::Hat::Santa ? sprites::kHatSanta
                                              : sprites::kHatParty;
        hatPixels = c.atlas[sprites::kAnims[anim].firstFrame];
        hatX = head.x - cat::kHatPivotX;
        hatY = head.y - cat::kHatPivotY;
    }
    cat::ComposeCanvas(c.atlas[frame], dir < 0, hatPixels, hatX, hatY, effectPixels,
                       effect.x, effect.y, c.canvas);
    int hx = dir < 0 ? cat::kSpriteSize - 1 - head.x : head.x;
    int hy = head.y + cat::kEffectHeadroom;
    if ((overlay & 1) && head.upright) {
        cat::DrawPlaster(c.canvas, hx, hy, dir < 0);
    }
    if (overlay & 0x1E) {
        cat::DrawDizzyStars(c.canvas, hx, hy, now);
    }
    if (overlay >> 8) {
        int barY = hy - 9 > 0 ? hy - 9 : 0;
        cat::DrawLoveBar(c.canvas, barY, (overlay >> 8) - 1);
    }
    c.renderedHat = c.hat;
    int width = cat::kCanvasWidth * c.scale;
    int height = cat::kCanvasHeight * c.scale;
    for (int y = 0; y < height; y++) {
        const uint32_t* srcRow = c.canvas + (y / c.scale) * cat::kCanvasWidth;
        uint32_t* dstRow = c.surface.bits + y * width;
        for (int x = 0; x < width; x++) {
            dstRow[x] = srcRow[x / c.scale];
        }
    }
    GdiFlush();
    c.renderedFrame = frame;
    c.renderedDir = dir;
    c.renderedEffect = effect;
    c.renderedOverlay = overlay;
}

// Asked at most every 250 ms, not by every pet on every tick. Only used on
// the pets' own thread.
QUERY_USER_NOTIFICATION_STATE NotificationState() {
    static ULONGLONG askedAt = 0;
    static QUERY_USER_NOTIFICATION_STATE state = QUNS_ACCEPTS_NOTIFICATIONS;
    static bool known = false;
    ULONGLONG now = GetTickCount64();
    if (askedAt == 0 || now - askedAt >= 250) {
        askedAt = now;
        QUERY_USER_NOTIFICATION_STATE fresh;
        known = SUCCEEDED(SHQueryUserNotificationState(&fresh));
        if (known) {
            state = fresh;
        }
    }
    return known ? state : (QUERY_USER_NOTIFICATION_STATE)0;
}

bool IsFullscreenAppRunning() {
    QUERY_USER_NOTIFICATION_STATE state = NotificationState();
    return state == QUNS_BUSY || state == QUNS_RUNNING_D3D_FULL_SCREEN ||
           state == QUNS_PRESENTATION_MODE;
}

void SetTimerInterval(CatWindow& c, UINT intervalMs) {
    if (c.timerInterval == intervalMs) {
        return;
    }
    if (SetTimer(c.hwnd, kTimerId, intervalMs, nullptr)) {
        c.timerInterval = intervalMs;  // tried again next tick if it failed
    }
}

void SetCatVisible(CatWindow& c, bool visible) {
    if (c.visible == visible) {
        return;
    }
    ShowWindow(c.hwnd, visible ? SW_SHOWNOACTIVATE : SW_HIDE);
    c.visible = visible;
    SetTimerInterval(c, visible ? kActiveIntervalMs : kHiddenIntervalMs);
}

void SetClickThrough(HWND hwnd, bool clickThrough) {
    if (!hwnd) {
        return;
    }
    LONG_PTR ex = GetWindowLongPtr(hwnd, GWL_EXSTYLE);
    LONG_PTR wanted = clickThrough ? (ex | WS_EX_TRANSPARENT) : (ex & ~WS_EX_TRANSPARENT);
    if (wanted != ex) {
        SetWindowLongPtr(hwnd, GWL_EXSTYLE, wanted);
    }
}

void ApplyGhostStyle(CatWindow& c) {
    SetClickThrough(c.hwnd, c.settings.ghost);
    SetClickThrough(c.toy.hwnd, c.settings.ghost);
    if (c.tooltip) {
        SendMessage(c.tooltip, TTM_ACTIVATE, c.settings.showTooltip ? TRUE : FALSE, 0);
    }
}

bool ShouldShow(CatWindow& c, RECT* taskbarRect) {
    if (GetTickCount64() < c.hiddenUntilMs) {
        return false;
    }
    if (!c.taskbar || !IsWindow(c.taskbar)) {
        c.taskbar = FindOwnTaskbar();
    }
    if (!c.taskbar || !IsWindowVisible(c.taskbar) ||
        !GetWindowRect(c.taskbar, taskbarRect)) {
        return false;
    }
    if (!cat::IsHorizontalTaskbar(*taskbarRect)) {
        return false;  // vertical taskbars are out of scope for v1
    }
    MONITORINFO mi = {sizeof(mi)};
    HMONITOR monitor = MonitorFromWindow(c.taskbar, MONITOR_DEFAULTTONEAREST);
    if (!GetMonitorInfo(monitor, &mi)) {
        return false;
    }
    // An auto-hiding taskbar slides down off the screen. Pets that stay out
    // then use where it would be, so nobody jumps around while it slides.
    LONG height = taskbarRect->bottom - taskbarRect->top;
    bool atBottom = taskbarRect->top > (mi.rcMonitor.top + mi.rcMonitor.bottom) / 2;
    bool hidden = cat::IsMostlyOffMonitor(*taskbarRect, mi.rcMonitor);
    int mode = c.settings.hiddenTaskbar;
    if (atBottom && mode != prefs::kHideAll) {
        taskbarRect->bottom = mi.rcMonitor.bottom;
        taskbarRect->top = mi.rcMonitor.bottom - height;
        if (hidden && mode == prefs::kKeepOnWindows && c.state.floor <= 0) {
            return false;  // on the ground, it waits for the taskbar
        }
    } else if (hidden) {
        return false;
    }
    return !IsFullscreenAppRunning();
}

int LocalHour() {
    SYSTEMTIME t;
    GetLocalTime(&t);
    return t.wHour;
}

uint32_t UserIdleSeconds() {
    LASTINPUTINFO info = {sizeof(info)};
    if (!GetLastInputInfo(&info)) {
        return 0;
    }
    return (GetTickCount() - info.dwTime) / 1000;
}

// Window top edge when the cat stands on the taskbar floor.
LONG FloorY(const CatWindow& c) {
    return cat::ComputeWindowOrigin(c.taskbarRect, 0, cat::kCanvasHeight * c.scale).y;
}

void UpdateCursorSpeed(MouseState& m, POINT cursor, double dt) {
    if (m.lastCursorValid && dt > 0) {
        double instant = abs(cursor.x - m.lastCursor.x) / dt;
        m.cursorSpeed = m.cursorSpeed * (1 - kCursorSpeedSmoothing) +
                        instant * kCursorSpeedSmoothing;
    }
    m.lastCursor = cursor;
    m.lastCursorValid = true;
}

// --- audio, dates and meals ----------------------------------------------------

// IAudioMeterInformation. MinGW's endpointvolume.h only forward-declares it;
// GetPeakValue is its first method, which is all the cat needs.
// IAudioMeterInformation, declared here because not every SDK has it.
struct AudioMeter : IUnknown {
    virtual HRESULT STDMETHODCALLTYPE GetPeakValue(float* peak) = 0;
};
constexpr IID kIidAudioMeter = {0xC02216F6, 0x8C67, 0x4B5B,
                                {0x9D, 0x00, 0xD0, 0x08, 0xE7, 0x3E, 0x00, 0x64}};

// Which sounds count, set from the settings.
struct AudioConfig {
    int ignoreApps = 0;
    wchar_t ignoreExes[prefs::kTextChars] = {};
    bool ignoreFullscreen = true;
};

constexpr ULONGLONG kSourcesRefreshMs = 2000;  // new apps, devices plugged in

// Every app that plays sound, on every output, is measured on its own, so
// the ones that shouldn't count can be left out.
struct AudioSource {
    AudioMeter* meter;
    DWORD pid;
    wchar_t exe[64];  // browsers play from a helper process: same exe, other pid
};

// The meters are read on their own thread. Calls into the audio service can
// block (device changes, a busy service), and the cat's windows share input
// processing with the taskbar, so the window thread must never wait on them.
struct AudioWatcher {
    HANDLE thread = nullptr;
    HANDLE stop = nullptr;
    std::atomic<bool> enabled{false};
    std::atomic<float> loudest{0.0f};  // highest peak since the last TakePeak
    std::atomic<bool> talking{false};  // sounds like talking, not music
    std::atomic<int> configVersion{0};
    SRWLOCK configLock = SRWLOCK_INIT;
    AudioConfig config;
};

AudioWatcher g_audio;
constexpr DWORD kAudioPollMs = cat::kVoiceSampleMs;
constexpr DWORD kAudioIdleMs = 1000;  // while the meter isn't wanted

void ConfigureAudio(const Settings& s) {
    AcquireSRWLockExclusive(&g_audio.configLock);
    g_audio.config.ignoreApps = s.ignoreApps;
    wcscpy(g_audio.config.ignoreExes, s.ignoreExes);
    g_audio.config.ignoreFullscreen = s.ignoreFullscreenAudio;
    ReleaseSRWLockExclusive(&g_audio.configLock);
    g_audio.configVersion++;
}

// The file name of a process, like "zoom.exe".
// The watcher stays on while any pet that's out wants to dance. Switching
// it off and on would throw away what it learned about talking.
bool AnyPetWantsMusic() {
    for (int i = 0; i < g_petCount; i++) {
        if (g_pets[i] && g_pets[i]->wantsMusic) {
            return true;
        }
    }
    return false;
}

bool ProcessExeName(DWORD pid, wchar_t* out, DWORD chars) {
    HANDLE process = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid);
    if (!process) {
        return false;
    }
    wchar_t path[MAX_PATH] = {};
    DWORD size = MAX_PATH;
    bool ok = QueryFullProcessImageName(process, 0, path, &size) != FALSE;
    CloseHandle(process);
    if (!ok) {
        return false;
    }
    const wchar_t* name = wcsrchr(path, L'\\');
    wcsncpy(out, name ? name + 1 : path, chars - 1);
    out[chars - 1] = L'\0';
    return true;
}

void ReleaseSources(std::vector<AudioSource>& sources) {
    for (AudioSource& source : sources) {
        source.meter->Release();
    }
    sources.clear();
}

// Every app playing on every output, minus the ones left out, minus our own
// sounds and Windows' system sounds.
void FindSources(std::vector<AudioSource>& sources, const AudioConfig& config) {
    ReleaseSources(sources);
    IMMDeviceEnumerator* devices = nullptr;
    if (FAILED(CoCreateInstance(__uuidof(MMDeviceEnumerator), nullptr, CLSCTX_ALL,
                                __uuidof(IMMDeviceEnumerator), (void**)&devices))) {
        return;
    }
    IMMDeviceCollection* outputs = nullptr;
    UINT outputCount = 0;
    if (SUCCEEDED(devices->EnumAudioEndpoints(eRender, DEVICE_STATE_ACTIVE, &outputs))) {
        outputs->GetCount(&outputCount);
    }
    DWORD self = GetCurrentProcessId();
    for (UINT d = 0; d < outputCount; d++) {
        IMMDevice* device = nullptr;
        IAudioSessionManager2* manager = nullptr;
        IAudioSessionEnumerator* sessions = nullptr;
        int sessionCount = 0;
        if (SUCCEEDED(outputs->Item(d, &device)) &&
            SUCCEEDED(device->Activate(__uuidof(IAudioSessionManager2), CLSCTX_ALL, nullptr,
                                       (void**)&manager)) &&
            SUCCEEDED(manager->GetSessionEnumerator(&sessions))) {
            sessions->GetCount(&sessionCount);
        }
        for (int i = 0; i < sessionCount; i++) {
            IAudioSessionControl* control = nullptr;
            IAudioSessionControl2* control2 = nullptr;
            AudioMeter* meter = nullptr;
            DWORD pid = 0;
            bool keep = SUCCEEDED(sessions->GetSession(i, &control)) &&
                        SUCCEEDED(control->QueryInterface(__uuidof(IAudioSessionControl2),
                                                          (void**)&control2)) &&
                        control2->IsSystemSoundsSession() != S_OK &&
                        SUCCEEDED(control2->GetProcessId(&pid)) && pid != self;
            wchar_t exe[MAX_PATH] = {};
            if (keep && ProcessExeName(pid, exe, MAX_PATH) &&
                prefs::IsIgnoredApp(exe, config.ignoreApps, config.ignoreExes)) {
                keep = false;
            }
            if (keep && SUCCEEDED(control->QueryInterface(kIidAudioMeter,
                                                          (void**)&meter))) {
                AudioSource source = {meter, pid, {}};
                wcsncpy(source.exe, exe, std::size(source.exe) - 1);
                sources.push_back(source);
            }
            if (control2) {
                control2->Release();
            }
            if (control) {
                control->Release();
            }
        }
        if (sessions) {
            sessions->Release();
        }
        if (manager) {
            manager->Release();
        }
        if (device) {
            device->Release();
        }
    }
    if (outputs) {
        outputs->Release();
    }
    devices->Release();
}

// The app in front when it covers its whole screen (a game, a fullscreen
// video), 0 otherwise.
DWORD FullscreenAppPid() {
    HWND front = GetForegroundWindow();
    if (!front || front == GetShellWindow() || front == GetDesktopWindow()) {
        return 0;
    }
    RECT r;
    MONITORINFO mi = {sizeof(mi)};
    if (!GetWindowRect(front, &r) ||
        !GetMonitorInfo(MonitorFromWindow(front, MONITOR_DEFAULTTONEAREST), &mi)) {
        return 0;
    }
    if (r.left > mi.rcMonitor.left || r.top > mi.rcMonitor.top ||
        r.right < mi.rcMonitor.right || r.bottom < mi.rcMonitor.bottom) {
        return 0;
    }
    DWORD pid = 0;
    GetWindowThreadProcessId(front, &pid);
    return pid;
}

void RaiseLoudest(float peak) {
    float seen = g_audio.loudest.load();
    while (peak > seen && !g_audio.loudest.compare_exchange_weak(seen, peak)) {
    }
}

DWORD WINAPI AudioThread(LPVOID) {
    HRESULT com = CoInitializeEx(nullptr, COINIT_MULTITHREADED);
    std::vector<AudioSource> sources;
    AudioConfig config;
    int configVersion = -1;
    ULONGLONG refreshAt = 0;
    DWORD waitMs = kAudioPollMs;
    DWORD fullscreenPid = 0;
    wchar_t fullscreenExe[64] = {};
    static cat::VoiceGuess voice;  // big-ish, and there's only one thread
    voice = {};
    while (WaitForSingleObject(g_audio.stop, waitMs) == WAIT_TIMEOUT) {
        waitMs = g_audio.enabled.load() ? kAudioPollMs : kAudioIdleMs;
        if (!g_audio.enabled.load()) {
            ReleaseSources(sources);
            refreshAt = 0;
            voice = {};
            g_audio.talking = false;
            continue;
        }
        ULONGLONG now = GetTickCount64();
        if (g_audio.configVersion.load() != configVersion) {
            configVersion = g_audio.configVersion.load();
            AcquireSRWLockShared(&g_audio.configLock);
            config = g_audio.config;
            ReleaseSRWLockShared(&g_audio.configLock);
            refreshAt = 0;
        }
        if (now >= refreshAt) {
            FindSources(sources, config);
            refreshAt = now + kSourcesRefreshMs;
        }
        DWORD fullscreen = config.ignoreFullscreen ? FullscreenAppPid() : 0;
        if (fullscreen != fullscreenPid) {
            fullscreenPid = fullscreen;
            fullscreenExe[0] = L'\0';
            if (fullscreen) {
                ProcessExeName(fullscreen, fullscreenExe, std::size(fullscreenExe));
            }
        }
        float peak = 0;
        for (const AudioSource& source : sources) {
            float level = 0;
            if (fullscreen && (source.pid == fullscreen ||
                               (fullscreenExe[0] && source.exe[0] &&
                                _wcsicmp(source.exe, fullscreenExe) == 0))) {
                continue;
            }
            if (FAILED(source.meter->GetPeakValue(&level))) {
                refreshAt = 0;  // gone, look again
                continue;
            }
            peak = std::max(peak, level);
        }
        cat::UpdateVoiceGuess(voice, peak);
        g_audio.talking = voice.talking;
        RaiseLoudest(peak);
    }
    ReleaseSources(sources);
    if (SUCCEEDED(com)) {
        CoUninitialize();
    }
    return 0;
}

void StartAudioWatcher() {
    g_audio.stop = CreateEvent(nullptr, TRUE, FALSE, nullptr);
    if (g_audio.stop) {
        g_audio.thread = CreateThread(nullptr, 0, AudioThread, nullptr, 0, nullptr);
    }
}

void StopAudioWatcher() {
    if (g_audio.thread) {
        SetEvent(g_audio.stop);
        WaitForSingleObject(g_audio.thread, INFINITE);
        CloseHandle(g_audio.thread);
        g_audio.thread = nullptr;
    }
    if (g_audio.stop) {
        CloseHandle(g_audio.stop);
        g_audio.stop = nullptr;
    }
}

// The loudest output level since the last call (0..1).
// All cats tick on the same thread a few ms apart, so they share one
// reading, otherwise only the first cat would ever hear the music.
double TakePeak() {
    static double shared = 0;
    static ULONGLONG takenAt = 0;
    ULONGLONG now = GetTickCount64();
    if (now - takenAt >= 20) {
        shared = g_audio.loudest.exchange(0.0f);
        takenAt = now;
    }
    return shared;
}


cat::Hat TodaysHat(const CatWindow& c) {
    if (!c.settings.seasonalHats) {
        return cat::Hat::None;
    }
    SYSTEMTIME now;
    GetLocalTime(&now);
    int birthdayMonth = 0, birthdayDay = 0;
    if (Birthday(c) > 0 && LocalDay() - Birthday(c) >= 365) {
        cat::CivilMonthDay(Birthday(c), &birthdayMonth, &birthdayDay);
    }
    return cat::SeasonalHat(now.wMonth, now.wDay, birthdayMonth, birthdayDay);
}

int CurrentMealKey(const CatWindow& c) {
    return c.settings.mealtimes ? cat::MealKey(LocalDay(), LocalHour(), c.settings.breakfastHour,
                                               c.settings.dinnerHour)
                                : -1;
}

// Converts logical (96 DPI) pixels from the settings to physical pixels.
int Logical(const CatWindow& c, int px) {
    return MulDiv(px, (int)c.dpi, 96);
}

// The system tray's left edge relative to the taskbar, or 0 if not found.
int TrayLeft(const CatWindow& c) {
    HWND tray = FindWindowEx(c.taskbar, nullptr, L"TrayNotifyWnd", nullptr);
    RECT r;
    if (!tray || !GetWindowRect(tray, &r) || r.right <= r.left) {
        return 0;
    }
    return r.left - c.taskbarRect.left;
}

// --- windows to jump onto -----------------------------------------------------

// Shared by all pets, refreshed a few times a second.
engine::Ledge g_ledges[engine::kMaxLedges] = {};
int g_ledgeCount = 0;
engine::Edge g_edges[engine::kMaxEdges] = {};
int g_edgeCount = 0;
ULONGLONG g_ledgesAt = 0;

bool IsOurWindow(HWND hwnd) {
    for (int i = 0; i < g_petCount; i++) {
        if (g_pets[i] && (g_pets[i]->hwnd == hwnd || g_pets[i]->toy.hwnd == hwnd)) {
            return true;
        }
    }
    return false;
}

struct LedgeScan {
    const CatWindow* c;
    RECT monitor;
    HMONITOR monitorHandle;
    RECT front[48];  // windows already seen, they're in front of later ones
    int frontCount;
};

// The part of the column x from top to bottom that no window in front covers.
bool VisibleColumn(LONG x, LONG top, LONG bottom, const RECT* front, int count, LONG* y0,
                   LONG* y1) {
    RECT turned[48];
    for (int i = 0; i < count && i < (int)std::size(turned); i++) {
        turned[i] = {front[i].top, front[i].left, front[i].bottom, front[i].right};
    }
    return cat::LongestUncovered(top, bottom, x, turned, count, y0, y1);
}

void AddEdge(const CatWindow& c, double x, int facing, LONG y0, LONG y1) {
    if (g_edgeCount >= engine::kMaxEdges || y1 <= y0) {
        return;
    }
    const RECT& tb = c.taskbarRect;
    engine::Edge& e = g_edges[g_edgeCount++];
    e.x = x;
    e.facing = facing;
    e.bottom = (double)(tb.bottom - y1);
    e.top = (double)(tb.bottom - y0);
}

BOOL CALLBACK ScanWindow(HWND hwnd, LPARAM param) {
    auto* scan = (LedgeScan*)param;
    const CatWindow& c = *scan->c;
    if (!IsWindowVisible(hwnd) || IsIconic(hwnd) || hwnd == c.taskbar || IsOurWindow(hwnd)) {
        return TRUE;
    }
    // Our own tooltip and popup, and menus and tooltips in general, come and
    // go with the mouse. They mustn't count as covering a window, or a pet
    // sitting up there would drop off the moment you hover it.
    if (GetWindowThreadProcessId(hwnd, nullptr) == GetCurrentThreadId()) {
        return TRUE;
    }
    wchar_t className[32];
    if (GetClassName(hwnd, className, (int)std::size(className)) &&
        (wcscmp(className, L"#32768") == 0 || wcscmp(className, TOOLTIPS_CLASS) == 0 ||
         wcscmp(className, L"TaskListThumbnailWnd") == 0 ||
         wcscmp(className, L"Xaml_WindowedPopupClass") == 0)) {
        return TRUE;
    }
    BOOL cloaked = FALSE;
    DwmGetWindowAttribute(hwnd, DWMWA_CLOAKED, &cloaked, sizeof(cloaked));
    LONG_PTR exStyle = GetWindowLongPtr(hwnd, GWL_EXSTYLE);
    LONG_PTR style = GetWindowLongPtr(hwnd, GWL_STYLE);
    if (cloaked || (exStyle & WS_EX_TRANSPARENT)) {
        return TRUE;  // not really there, or clicks go through it
    }
    // Same for little always-on-top popups without a title bar (previews,
    // flyouts and the like). The pet is drawn above them anyway.
    if ((exStyle & WS_EX_TOPMOST) && (exStyle & (WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE)) &&
        (style & WS_CAPTION) != WS_CAPTION) {
        return TRUE;
    }
    RECT r;
    if (FAILED(DwmGetWindowAttribute(hwnd, DWMWA_EXTENDED_FRAME_BOUNDS, &r, sizeof(r)))) {
        GetWindowRect(hwnd, &r);
    }
    if (r.right <= r.left || r.bottom <= r.top) {
        return TRUE;
    }
    int catSize = cat::kSpriteSize * c.scale;
    const RECT& tb = c.taskbarRect;
    bool appWindow = (style & WS_CAPTION) == WS_CAPTION && !(exStyle & WS_EX_TOOLWINDOW) &&
                     !IsZoomed(hwnd) &&
                     MonitorFromWindow(hwnd, MONITOR_DEFAULTTONULL) == scan->monitorHandle;
    bool candidate = appWindow && c.settings.climbWindows &&
                     r.top >= scan->monitor.top + catSize &&   // room for the pet above
                     r.top <= tb.top - catSize / 2;
    // Its sides, down to where the taskbar starts.
    LONG bottom = r.bottom < tb.top ? r.bottom : tb.top;
    LONG y0, y1;
    if (appWindow && c.settings.scratchEdges && bottom > r.top) {
        if (r.left > tb.left &&
            VisibleColumn(r.left + 1, r.top, bottom, scan->front, scan->frontCount, &y0, &y1)) {
            AddEdge(c, (double)(r.left - tb.left), 1, y0, y1);
        }
        if (r.right < tb.right &&
            VisibleColumn(r.right - 2, r.top, bottom, scan->front, scan->frontCount, &y0, &y1)) {
            AddEdge(c, (double)(r.right - tb.left), -1, y0, y1);
        }
    }
    LONG left, right;
    if (candidate && g_ledgeCount < engine::kMaxLedges &&
        cat::LongestUncovered(r.left > tb.left ? r.left : tb.left,
                              r.right < tb.right ? r.right : tb.right, r.top, scan->front,
                              scan->frontCount, &left, &right) &&
        right - left >= catSize * 2) {
        engine::Ledge& l = g_ledges[g_ledgeCount++];
        l.x0 = (double)(left - tb.left);
        l.x1 = (double)(right - tb.left);
        l.height = (double)(tb.bottom - r.top);
        l.id = (int)(((uintptr_t)hwnd & 0x7FFFFFFF) | 1);
    }
    if (scan->frontCount < (int)std::size(scan->front)) {
        scan->front[scan->frontCount++] = r;
    }
    return TRUE;
}

void ScanLedges(const CatWindow& c, ULONGLONG now) {
    if (now - g_ledgesAt < 300 && g_ledgesAt) {
        return;
    }
    g_ledgesAt = now;
    g_ledgeCount = 0;
    g_edgeCount = 0;
    if ((!c.settings.climbWindows && !c.settings.scratchEdges) || !c.taskbar || c.scale < 1) {
        return;
    }
    LedgeScan scan = {};
    scan.c = &c;
    scan.monitorHandle = MonitorFromWindow(c.taskbar, MONITOR_DEFAULTTOPRIMARY);
    MONITORINFO info = {sizeof(info)};
    if (!GetMonitorInfo(scan.monitorHandle, &info) ||
        c.taskbarRect.bottom != info.rcMonitor.bottom) {
        return;  // only with the taskbar at the bottom
    }
    scan.monitor = info.rcMonitor;
    if (c.settings.scratchEdges) {
        // The screen's own edges. Where two screens meet there's still a
        // frame on each, so those count too.
        const RECT& m = info.rcMonitor;
        AddEdge(c, (double)(m.left - c.taskbarRect.left), -1, m.top, m.bottom);
        AddEdge(c, (double)(m.right - c.taskbarRect.left), 1, m.top, m.bottom);
    }
    EnumWindows(ScanWindow, (LPARAM)&scan);
}

engine::World BuildWorld(CatWindow& c, double dt) {
    const RECT& tb = c.taskbarRect;
    POINT cursor = {};
    bool haveCursor = GetCursorPos(&cursor) != FALSE;
    if (haveCursor) {
        UpdateCursorSpeed(c.mouse, cursor, dt);
    }

    const Settings& set = c.settings;
    cat::RoamRange range = cat::ComputeRoamRange(
        tb.right - tb.left, cat::kCanvasWidth * c.scale, (cat::RoamZone)set.roamZone,
        TrayLeft(c), Logical(c, kFallbackTrayWidth), Logical(c, set.leftMargin),
        Logical(c, set.rightMargin));

    engine::World w = {};
    w.minX = range.minX;
    w.maxX = range.maxX;
    w.groundMinX = w.minX;  // Step keeps these up to date, this is for the menus
    w.groundMaxX = w.maxX;
    w.walkSpeed = cat::kWalkSpeedPerScale * c.scale * set.walkSpeedPercent / 100.0;
    w.scale = c.scale;
    w.localHour = LocalHour();
    w.userIdleSeconds = UserIdleSeconds();
    w.idleNapSeconds = (uint32_t)set.idleNapMinutes * 60;
    w.nightAware = set.sleepierAtNight;
    w.chaseCursor = set.chaseCursor;
    w.sniffCursor = set.sniffCursor;
    w.toysEnabled = set.toys;
    bool wasPlaying = c.music.playing;
    c.wantsMusic = set.danceToMusic;
    g_audio.enabled = AnyPetWantsMusic();
    double peak = TakePeak();
    if (set.musicNotTalk && g_audio.talking.load()) {
        peak = 0;  // someone's talking, that's not something to dance to
    }
    // The cat's own meows and purring must not count as music.
    bool ownSound = c.purring || GetTickCount64() < c.soundEndsAt;
    if (!set.danceToMusic) {
        c.music = {};
    } else if (!ownSound) {
        c.music = cat::UpdateMusic(c.music, peak, dt, GetTickCount64());
    }
    if (c.music.playing != wasPlaying) {
        Wh_Log(L"Music %ls (beat %d ms)", c.music.playing ? L"started" : L"stopped",
               (int)c.music.beatMs);
    }
    w.musicPlaying = c.music.playing;
    w.beatMs = c.music.beatMs;
    int meal = CurrentMealKey(c);
    w.hungry = meal >= 0 && meal != c.fedMeal;
    c.hat = TodaysHat(c);
    w.activityLevel = (engine::ActivityLevel)set.activityLevel;
    w.stayStill = set.stayStill || c.stayHere;
    w.cursorOnTaskbar = haveCursor && PtInRect(&tb, cursor);
    w.cursorX = (double)(cursor.x - tb.left);
    w.cursorSpeed = c.mouse.cursorSpeed;
    w.hovered = c.mouse.hovered;
    w.loveEnabled = set.loveMeter;
    w.loveCanDrop = set.loveMeter && set.loveCanDrop;
    w.bumpsEnabled = set.bumps;
    w.learnRoutine = set.learnRoutine;
    w.meetFriends = set.meetFriends;
    w.useFurniture = set.useFurniture;
    w.boxGame = set.boxGame;
    w.treeBall = set.treeBall;
    w.fetch = set.fetch;
    FillSpots(w, c);
    w.friendCount = 0;
    for (int i = 0; i < g_petCount && w.friendCount < engine::kMaxFriends; i++) {
        const CatWindow* other = g_pets[i];
        if (!other || other == &c || !other->hwnd) {
            continue;
        }
        const engine::CatState& o = other->state;
        engine::FriendView& f = w.friends[w.friendCount++];
        f.x = o.x;
        f.asleep = o.activity == engine::Activity::Sleep;
        f.trotting = o.activity == engine::Activity::Trot;
        f.greeting = o.activity == engine::Activity::Greet;
        f.walking = o.activity == engine::Activity::Walk;
        f.pouncing = o.activity == engine::Activity::Pounce && o.ambushing;
        f.sitting = o.activity == engine::Activity::Sit || o.activity == engine::Activity::Loaf ||
                    o.activity == engine::Activity::Groom;
        f.inviting = o.activity == engine::Activity::Alert && o.bowing;
        f.species = o.species;
        f.dir = o.dir;
        f.id = other->index;
        f.floor = o.floor;
    }
    ScanLedges(c, GetTickCount64());
    w.climbEnabled = set.climbWindows && !w.stayStill && set.species != prefs::kDog;  // dogs can't
    w.rideWindows = set.rideWindows;
    w.climbReach = cat::kSpriteSize * c.scale * set.climbHeight;
    w.ledgeCount = g_ledgeCount;
    for (int i = 0; i < g_ledgeCount; i++) {
        w.ledges[i] = g_ledges[i];
    }
    w.scratchEdges = set.scratchEdges && !w.stayStill;
    w.zoomies = set.zoomies;
    w.chaseTail = set.chaseTail;
    w.grooming = set.grooming;
    w.kneading = set.kneading && (set.species == prefs::kCat || set.species == prefs::kFox);
    w.meowOnOwn = set.meowOnOwn;
    w.comeSayHi = set.comeSayHi;
    w.hoverPurr = set.hoverPurr;
    w.noseBoops = set.noseBoops;
    w.playTag = set.playTag;
    w.napTogether = set.napTogether;
    w.pounceFriends = set.pounceFriends;
    w.sleepOnSide = set.sleepOnSide;
    w.dozing = set.dozing;
    w.gifts = set.gifts;
    w.peekOverEdges = set.peekOverEdges;
    w.butterfliesPerHour = set.butterfliesPerHour;
    w.nightStartHour = set.nightStartHour;
    w.nightEndHour = set.nightEndHour;
    w.edgeCount = g_edgeCount;
    for (int i = 0; i < g_edgeCount; i++) {
        w.edges[i] = g_edges[i];
    }
    return w;
}

// --- sounds -----------------------------------------------------------------

// PlaySound is shared by the whole process, so only stop it when the sound
// playing is ours (explorer may be playing its own).
void StopSounds(CatWindow& c) {
    if (c.purring || GetTickCount64() < c.soundEndsAt) {
        PlaySound(nullptr, nullptr, 0);
    }
    c.purring = false;
    c.soundEndsAt = 0;
}

// Stops any PlaySound sound, ours or not. Used before our buffers are
// replaced or freed: async playback can start late, so "is ours still
// playing" can't be trusted then.
void ForceStopSounds(CatWindow& c) {
    PlaySound(nullptr, nullptr, 0);
    c.purring = false;
    c.soundEndsAt = 0;
}

void BuildSounds(CatWindow& c) {
    if (!c.settings.sounds || c.soundsBuiltAt == c.settings.soundVolume) {
        return;
    }
    if (c.soundsBuiltAt >= 0) {
        ForceStopSounds(c);  // PlaySound may still be reading the old buffers
    }
    double volume = c.settings.soundVolume / 100.0;
    switch (c.settings.species) {
        case prefs::kDog:
            c.meows[0] = sound::MakeWav(sound::SynthBark(1.0, volume, 0xB0A1));
            c.meows[1] = sound::MakeWav(sound::SynthBark(1.15, volume, 0xB0A2));
            c.meows[2] = sound::MakeWav(sound::SynthBark(0.9, volume, 0xB0A3));
            c.trill = sound::MakeWav(sound::SynthBark(1.3, volume * 0.7, 0xB0A4));  // a soft "wuf"
            c.purr = sound::MakeWav(sound::SynthPant(volume, 0x5EED));
            break;
        case prefs::kFox:
            c.meows[0] = sound::MakeWav(sound::SynthYip(1.0, volume));
            c.meows[1] = sound::MakeWav(sound::SynthYip(1.1, volume));
            c.meows[2] = sound::MakeWav(sound::SynthYip(0.92, volume));
            c.trill = sound::MakeWav(sound::SynthTrill(volume));
            c.purr = sound::MakeWav(sound::SynthPurr(volume * 0.8, 0x5EED));
            break;
        case prefs::kBunny:
            // Bunnies hardly make a sound: a snuffle, and a soft tooth purr.
            c.meows[0] = sound::MakeWav(sound::SynthSnuffle(volume, 0xB1));
            c.meows[1] = sound::MakeWav(sound::SynthSnuffle(volume, 0xB2));
            c.meows[2] = sound::MakeWav(sound::SynthSnuffle(volume, 0xB3));
            c.trill = c.meows[0];
            c.purr = sound::MakeWav(sound::SynthPurr(volume * 0.5, 0x5EED));
            break;
        case prefs::kRaccoon:
            c.meows[0] = sound::MakeWav(sound::SynthChitter(0.8, 6, volume));
            c.meows[1] = sound::MakeWav(sound::SynthChitter(0.85, 4, volume));
            c.meows[2] = sound::MakeWav(sound::SynthChitter(0.75, 7, volume));
            c.trill = sound::MakeWav(sound::SynthTrill(volume));  // they purr and trill too
            c.purr = sound::MakeWav(sound::SynthPurr(volume * 0.8, 0x5EED));
            break;
        case prefs::kRedPanda:
            c.meows[0] = sound::MakeWav(sound::SynthChitter(1.15, 3, volume));
            c.meows[1] = sound::MakeWav(sound::SynthChitter(1.25, 2, volume));
            c.meows[2] = sound::MakeWav(sound::SynthChitter(1.1, 4, volume));
            c.trill = c.meows[1];
            c.purr = sound::MakeWav(sound::SynthPurr(volume * 0.5, 0x5EED));
            break;
        default:
            c.meows[0] = sound::MakeWav(sound::SynthMeow(1.0, 1.0, volume));
            c.meows[1] = sound::MakeWav(sound::SynthMeow(1.12, 0.8, volume));
            c.meows[2] = sound::MakeWav(sound::SynthMeow(0.92, 1.25, volume));
            c.trill = sound::MakeWav(sound::SynthTrill(volume));
            c.purr = sound::MakeWav(sound::SynthPurr(volume, 0x5EED));
            break;
    }
    c.soundsBuiltAt = c.settings.soundVolume;
}

// Quiet while locked, during Do Not Disturb, presentations and fullscreen apps.
bool MayMakeNoise(const CatWindow& c) {
    if (!c.settings.sounds || c.soundsBuiltAt < 0 || c.locked) {
        return false;
    }
    return NotificationState() == QUNS_ACCEPTS_NOTIFICATIONS;
}

void Play(CatWindow& c, const std::vector<uint8_t>& wav, bool loop) {
    PlaySound((LPCWSTR)wav.data(), nullptr,
              SND_MEMORY | SND_ASYNC | SND_NODEFAULT | (loop ? SND_LOOP : 0));
    ULONGLONG lengthMs = (wav.size() - sound::kWavHeaderBytes) * 1000 / 2 / sound::kSampleRate;
    c.purring = loop;
    c.soundEndsAt = GetTickCount64() + lengthMs + 100;
}

// Sounds follow what the cat starts doing.
void SoundFor(CatWindow& c, engine::Activity before, engine::Activity after) {
    using engine::Activity;
    if (c.purring && after != Activity::Purr) {
        StopSounds(c);
    }
    if (!MayMakeNoise(c) || before == after) {
        return;
    }
    if (after == Activity::Alert && c.state.bowing && c.settings.meowSound) {
        Play(c, c.meows[c.soundTurn++ % 3], false);  // woof, let's play
    } else if (after == Activity::Meow && c.settings.meowSound) {
        bool hello = before == Activity::Stretch || before == Activity::Yawn;
        Play(c, hello ? c.trill : c.meows[c.soundTurn++ % 3], false);
    } else if (after == Activity::Purr && c.settings.purrSound) {
        Play(c, c.purr, true);
    }
}

void LogActivity(const engine::CatState& s) {
    Wh_Log(L"%ls (energy %d, boredom %d, affection %d)",
           engine::ActivityName(s.activity), (int)s.needs.energy,
           (int)s.needs.boredom, (int)s.needs.affection);
}

void SetState(CatWindow& c, const engine::CatState& next) {
    if (next.activity != c.state.activity) {
        LogActivity(next);
        SoundFor(c, c.state.activity, next.activity);
    }
    c.state = next;
}

BYTE PetAlpha(const CatWindow& c) {
    return (BYTE)(ClampInt(c.settings.opacity, 20, 100) * 255 / 100);
}

bool ShowsEffect(const Settings& s, engine::Effect effect) {
    switch (effect) {
        case engine::Effect::Hearts:
            return s.showEffects && s.showHearts;
        case engine::Effect::Zzz:
            return s.showEffects && s.showZzz;
        case engine::Effect::Notes:
            return s.showEffects && s.showNotes;
        default:
            return s.showEffects;
    }
}

// Pushes the current frame and position to the screen.
void Present(CatWindow& c, ULONGLONG now) {
    if (c.scale < 1 || !c.surface.bits) {
        return;
    }
    int frame = engine::CurrentFrame(c.state, now);
    int facing = engine::Facing(c.state, now);
    engine::EffectDraw effect = ShowsEffect(c.settings, c.state.effect)
                                    ? engine::CurrentEffect(c.state, now)
                                    : engine::EffectDraw{-1, 0, 0};
    bool repaint = frame != c.renderedFrame || facing != c.renderedDir ||
                   c.hat != c.renderedHat ||
                   effect.frame != c.renderedEffect.frame ||
                   effect.x != c.renderedEffect.x ||
                   effect.y != c.renderedEffect.y;
    int overlay = OverlayKey(c, now);
    repaint = repaint || overlay != c.renderedOverlay;
    POINT dst = cat::ComputeWindowOrigin(c.taskbarRect, c.state.x,
                                         cat::kCanvasHeight * c.scale);
    dst.y -= (LONG)(c.state.lift + c.state.floor + c.state.seatLift);
    FrontLayer front = FrontFor(c, dst);
    repaint = repaint || front.frame != c.renderedFront.frame ||
              front.clipTop != c.renderedFront.clipTop ||
              (front.frame >= 0 && (front.offset.x != c.renderedFront.offset.x ||
                                    front.offset.y != c.renderedFront.offset.y));
    if (repaint) {
        PaintCanvas(c, frame, facing, effect, overlay, now);
        PaintFront(c, front);
        c.renderedFront = front;
    }
    if (repaint || !c.visible) {
        Push(c.hwnd, c.surface, dst, {cat::kCanvasWidth * c.scale, cat::kCanvasHeight * c.scale},
             PetAlpha(c));
    } else if (dst.x != c.windowPos.x || dst.y != c.windowPos.y) {
        // Same pixels, new place: a plain move is enough.
        SetWindowPos(c.hwnd, nullptr, dst.x, dst.y, 0, 0,
                     SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
    }
    c.windowPos = dst;
#ifdef WH_STANDALONE
    // A window from another process can't be owned by the taskbar, so the
    // harness keeps itself above it instead.
    SetWindowPos(c.hwnd, HWND_TOPMOST, 0, 0, 0, 0,
                 SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE);
#endif
}

// Draws the toy (if any) into its own window, a 32x32 cell like the cat's.
void PresentToy(CatWindow& c, ULONGLONG now) {
    ToyWindow& t = c.toy;
    engine::ToyDraw draw = engine::CurrentToyFrame(c.state, now, c.scale);
    if (draw.frame < 0 || !t.hwnd) {
        if (t.visible) {
            ShowWindow(t.hwnd, SW_HIDE);
            t.visible = false;
        }
        return;
    }
    int side = cat::kSpriteSize * c.scale;
    if (t.scale != c.scale) {
        if (!CreateSurface(t.surface, side, side)) {
            return;
        }
        t.scale = c.scale;
        t.renderedFrame = -1;
    }
    POINT dst = cat::ComputeWindowOrigin(c.taskbarRect, c.state.toy.x, side);
    dst.y -= (LONG)c.state.toy.lift;
    bool repaint = draw.frame != t.renderedFrame || draw.mirror != t.renderedMirror;
    if (repaint) {
        const uint32_t* src = BaseFrame(c, draw.frame);
        for (int y = 0; y < side; y++) {
            const uint32_t* srcRow = src + (y / c.scale) * cat::kSpriteSize;
            uint32_t* dstRow = t.surface.bits + y * side;
            for (int x = 0; x < side; x++) {
                int sx = x / c.scale;
                dstRow[x] = srcRow[draw.mirror ? cat::kSpriteSize - 1 - sx : sx];
            }
        }
        GdiFlush();
        t.renderedFrame = draw.frame;
        t.renderedMirror = draw.mirror;
    }
    if (repaint || !t.visible) {
        Push(t.hwnd, t.surface, dst, {side, side}, PetAlpha(c));
    } else if (dst.x != t.pos.x || dst.y != t.pos.y) {
        SetWindowPos(t.hwnd, nullptr, dst.x, dst.y, 0, 0,
                     SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
    }
    t.pos = dst;
    if (!t.visible) {
        ShowWindow(t.hwnd, SW_SHOWNOACTIVATE);
        t.visible = true;
    }
}

void HideToy(CatWindow& c) {
    if (c.toy.visible) {
        ShowWindow(c.toy.hwnd, SW_HIDE);
        c.toy.visible = false;
    }
}

void Tick(CatWindow& c) {
    ULONGLONG now = GetTickCount64();
    double dt = c.lastTick ? (now - c.lastTick) / 1000.0 : 0.0;
    dt = dt > kMaxStepSeconds ? kMaxStepSeconds : dt;
    c.lastTick = now;

    if (c.index == 0) {
        // The furniture stands on the taskbar floor: shown whenever a pet
        // on the floor would be.
        // (Not when only this pet is hidden for an hour: the others still
        // use it.)
        RECT floorRect = {};
        double floor = c.state.floor;
        ULONGLONG hiddenUntil = c.hiddenUntilMs;
        c.state.floor = 0;
        c.hiddenUntilMs = 0;
        bool show = !c.locked && ShouldShow(c, &floorRect);
        c.state.floor = floor;
        c.hiddenUntilMs = hiddenUntil;
        if (show) {
            PresentFurniture(c, floorRect, now);
        } else {
            HideFurniture();
        }
    }
    if (c.locked || !ShouldShow(c, &c.taskbarRect)) {
        SetCatVisible(c, false);
        SetTimerInterval(c, kHiddenIntervalMs);  // also when it started hidden
        c.wantsMusic = false;                    // no dancing while hidden...
        g_audio.enabled = AnyPetWantsMusic();    // ...but the others still listen
        HideToy(c);
        if (c.purring) {
            StopSounds(c);
        }
        return;
    }
    c.dpi = GetDpiForWindow(c.taskbar);
    int scale = cat::ComputeScale(c.dpi, c.settings.size);
    if (scale != c.scale && !CreateBitmap(c, scale)) {
        SetCatVisible(c, false);
        return;
    }
    c.world = BuildWorld(c, dt);
    SetState(c, engine::Step(c.state, now, dt, c.world));
    Present(c, now);
    SetCatVisible(c, true);
    PresentToy(c, now);
    SetTimerInterval(c, engine::TickIntervalMs(c.state));
}

void ReattachToTaskbar(CatWindow& c) {
    c.taskbar = FindOwnTaskbar();
#ifndef WH_STANDALONE
    if (c.taskbar) {
        SetWindowLongPtr(c.hwnd, GWLP_HWNDPARENT, (LONG_PTR)c.taskbar);
        if (c.toy.hwnd) {
            SetWindowLongPtr(c.toy.hwnd, GWLP_HWNDPARENT, (LONG_PTR)c.taskbar);
        }
        for (FurnitureWindow& f : g_furniture) {
            if (c.index == 0 && f.hwnd) {
                SetWindowLongPtr(f.hwnd, GWLP_HWNDPARENT, (LONG_PTR)c.taskbar);
            }
        }
    }
#endif
    Wh_Log(L"Taskbar recreated, reattached");
}

// --- Windows events ----------------------------------------------------------

// Where the app buttons are: the middle of the taskbar by default, or near
// the left when the user switched Windows 11 to left alignment.
double AttentionX(const CatWindow& c) {
    DWORD alignment = 1;
    DWORD size = sizeof(alignment);
    RegGetValue(HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                L"TaskbarAl", RRF_RT_REG_DWORD, nullptr, &alignment, &size);
    double width = (double)(c.taskbarRect.right - c.taskbarRect.left);
    double catWidth = (double)cat::kCanvasWidth * c.scale;
    return alignment == 0 ? width * kLeftAlignedButtonsAt : (width - catWidth) / 2;
}

void OnShellHook(CatWindow& c, WPARAM code, HWND window) {
    if (!c.settings.reactToWindows || !c.visible || c.locked || window == c.hwnd) {
        return;
    }
    ULONGLONG now = GetTickCount64();
    if (code == HSHELL_WINDOWCREATED) {
        SetState(c, engine::OnWindowOpened(c.state, now));
    } else if (code == HSHELL_FLASH) {
        SetState(c, engine::OnAttentionRequest(c.state, c.world, now, AttentionX(c)));
    }
}

void OnSessionChange(CatWindow& c, WPARAM change) {
    if (change == WTS_SESSION_LOCK) {
        c.locked = true;
        Wh_Log(L"Session locked");
    } else if (change == WTS_SESSION_UNLOCK && c.locked) {
        c.locked = false;
        Wh_Log(L"Session unlocked");
        SetState(c, engine::OnUserReturned(c.state, GetTickCount64()));
    }
}

// --- mouse -------------------------------------------------------------------

void OnMouseMove(CatWindow& c) {
    MouseState& m = c.mouse;
    if (!m.trackingLeave) {
        TRACKMOUSEEVENT tme = {sizeof(tme), TME_LEAVE, c.hwnd, 0};
        m.trackingLeave = TrackMouseEvent(&tme) != FALSE;
    }
    m.hovered = true;
    if (!m.buttonDown) {
        return;
    }
    POINT cursor;
    if (!GetCursorPos(&cursor)) {
        return;
    }
    LONG dx = cursor.x - m.downCursor.x;
    LONG dy = cursor.y - m.downCursor.y;
    if (!m.dragging && (abs(dx) > GetSystemMetrics(SM_CXDRAG) ||
                        abs(dy) > GetSystemMetrics(SM_CYDRAG))) {
        m.dragging = true;
        SetState(c, engine::OnPickUp(c.state, GetTickCount64()));
    }
    if (m.dragging) {
        LONG left = m.downWindowPos.x + dx;
        LONG top = m.downWindowPos.y + dy;
        SetState(c, engine::OnHeldMove(c.state, (double)(left - c.taskbarRect.left),
                                       (double)(FloorY(c) - top), GetTickCount64()));
        Present(c, GetTickCount64());
    }
}

void DropOntoFurniture(CatWindow& c);

void EndDrag(CatWindow& c) {
    if (c.mouse.dragging) {
        c.mouse.dragging = false;
        SetState(c, engine::OnDrop(c.state, c.world, GetTickCount64()));
        DropOntoFurniture(c);
    }
    c.mouse.buttonDown = false;
}

// Which part of the pet is under the cursor.
engine::Zone ZoneUnderCursor(const CatWindow& c, ULONGLONG now) {
    POINT cursor;
    if (c.scale < 1 || !GetCursorPos(&cursor)) {
        return engine::Zone::Back;
    }
    int cx = (cursor.x - c.windowPos.x) / c.scale;
    int cy = (cursor.y - c.windowPos.y) / c.scale - cat::kEffectHeadroom;
    int frame = engine::CurrentFrame(c.state, now);
    int sx = engine::Facing(c.state, now) < 0 ? cat::kSpriteSize - 1 - cx : cx;
    return (engine::Zone)cat::SpotAt(c.atlas[frame], sprites::kAnchors[c.settings.species][frame],
                                     sx, cy);
}

void OnClickAt(CatWindow& c) {
    ULONGLONG now = GetTickCount64();
    SetState(c, engine::OnClickZone(c.state, c.world, ZoneUnderCursor(c, now), now));
}

void OnButtonDown(CatWindow& c) {
    MouseState& m = c.mouse;
    if (!GetCursorPos(&m.downCursor)) {
        return;
    }
    m.buttonDown = true;
    m.downWindowPos = c.windowPos;
    SetCapture(c.hwnd);
}

void OnButtonUp(CatWindow& c) {
    MouseState& m = c.mouse;
    bool wasDragging = m.dragging;
    bool wasDown = m.buttonDown;
    EndDrag(c);
    if (GetCapture() == c.hwnd) {
        ReleaseCapture();
    }
    if (m.suppressClick) {
        m.suppressClick = false;
        return;
    }
    if (wasDown && !wasDragging) {
        OnClickAt(c);
    }
}

// Clicking fast sends double-clicks, which are just one more click here, so
// head pats and belly rubs can be spammed.
void OnDoubleClick(CatWindow& c) {
    c.mouse.suppressClick = true;
    OnClickAt(c);
}

// Shows a popup menu at the cursor and returns the chosen id (0 if none).
// Destroys the menu.
UINT RunMenu(HWND owner, HMENU menu) {
    POINT cursor;
    GetCursorPos(&cursor);
    // The menu only closes on an outside click if its owner is foreground.
    SetForegroundWindow(owner);
    UINT id = (UINT)TrackPopupMenu(menu, TPM_RETURNCMD | TPM_RIGHTBUTTON | TPM_BOTTOMALIGN,
                                   cursor.x, cursor.y, 0, owner, nullptr);
    PostMessage(owner, WM_NULL, 0, 0);
    DestroyMenu(menu);
    return id;
}

// Right-clicking the yarn ball offers to put it away.
void ShowToyMenu(CatWindow& c, HWND toyWindow) {
    if (c.state.toy.kind != engine::ToyKind::Yarn) {
        return;
    }
    HMENU menu = CreatePopupMenu();
    if (!menu) {
        return;
    }
    AppendMenu(menu, MF_STRING, kMenuPutYarnAway, L"Put the yarn away");
    if (RunMenu(toyWindow, menu) == kMenuPutYarnAway) {
        SetState(c, engine::OnPutYarnAway(c.state, GetTickCount64()));
    }
}

// --- the right-click popup --------------------------------------------------
//
// A little speech bubble next to the pet instead of the plain Windows menu:
// a portrait, how the two of you are doing, and round buttons for
// everything the menu had. Drawn by hand into a layered window so the
// corners and the tail can be soft.

constexpr wchar_t kPopupWindowClass[] = L"WindhawkDesktopPetsPopup";

struct PopupButton {
    UINT id;
    const wchar_t* text;
    bool enabled;
    bool on;  // a toggle that's switched on
    uint32_t dot;  // the little coloured icon dot
    RECT rect;
};

struct Popup {
    HWND hwnd = nullptr;
    CatWindow* cat = nullptr;
    PopupButton buttons[12] = {};
    int count = 0;
    int hover = -1;
    UINT chosen = 0;
    bool done = false;
    int width = 0, height = 0;
    int tailX = 0;     // where the tail points, in popup pixels
    bool tailDown = true;
    Surface surface;
    float k = 1.0f;    // dpi factor
};

Popup g_popup;

constexpr uint32_t kBubble = 0xFFFFF7F0;
constexpr uint32_t kBubbleEdge = 0xFFF2A7C3;
constexpr uint32_t kButton = 0xFFFDE4EE;
constexpr uint32_t kButtonHover = 0xFFF9C6DB;
constexpr uint32_t kButtonOn = 0xFFE7F5DF;
constexpr uint32_t kLoveFill = 0xFFFF7AA8;
constexpr uint32_t kLoveTrack = 0xFFF6DCE6;

double RoundRectDistance(double x, double y, double l, double t, double r, double b,
                         double radius) {
    double cx = x < l + radius ? l + radius : (x > r - radius ? r - radius : x);
    double cy = y < t + radius ? t + radius : (y > b - radius ? b - radius : y);
    double dx = x - cx, dy = y - cy;
    double inside = (x >= l + radius && x <= r - radius) || (y >= t + radius && y <= b - radius);
    if (inside && x >= l && x <= r && y >= t && y <= b) {
        double edge = std::min(std::min(x - l, r - x), std::min(y - t, b - y));
        return -edge;
    }
    return sqrt(dx * dx + dy * dy) - radius;
}

uint32_t Premultiplied(uint32_t argb, double coverage) {
    uint32_t a = (uint32_t)lround(((argb >> 24) & 0xFF) * coverage);
    return cat::PremultiplyArgb((a << 24) | (argb & 0xFFFFFF));
}

// Paints a soft-edged rounded rectangle over what's there.
void FillRound(uint32_t* bits, int w, int h, RECT r, double radius, uint32_t argb) {
    for (int y = std::max(0, (int)r.top - 1); y < std::min(h, (int)r.bottom + 1); y++) {
        for (int x = std::max(0, (int)r.left - 1); x < std::min(w, (int)r.right + 1); x++) {
            double d = RoundRectDistance(x + 0.5, y + 0.5, r.left, r.top, r.right, r.bottom,
                                         radius);
            double coverage = std::clamp(0.5 - d, 0.0, 1.0);
            if (coverage > 0) {
                bits[y * w + x] = cat::BlendOver(Premultiplied(argb, coverage), bits[y * w + x]);
            }
        }
    }
}

// The bubble's tail, a small soft triangle.
void FillTail(uint32_t* bits, int w, int h, int tipX, int baseY, int tipY, int half,
              uint32_t argb) {
    int top = std::min(baseY, tipY), bottom = std::max(baseY, tipY);
    for (int y = std::max(0, top - 1); y <= std::min(h - 1, bottom + 1); y++) {
        for (int x = std::max(0, tipX - half - 1); x <= std::min(w - 1, tipX + half + 1); x++) {
            int hits = 0;
            for (int sy = 0; sy < 4; sy++) {
                for (int sx = 0; sx < 4; sx++) {
                    double px = x + (sx + 0.5) / 4, py = y + (sy + 0.5) / 4;
                    double along = (py - baseY) / (double)(tipY - baseY);  // 0 at base, 1 at tip
                    if (along < 0 || along > 1) {
                        continue;
                    }
                    double reach = half * (1.0 - along);
                    hits += fabs(px - tipX) <= reach;
                }
            }
            if (hits) {
                bits[y * w + x] = cat::BlendOver(Premultiplied(argb, hits / 16.0), bits[y * w + x]);
            }
        }
    }
}

HFONT PopupFont(float k, int size, bool bold) {
    return CreateFont(-(int)lround(size * k), 0, 0, 0, bold ? FW_BOLD : FW_NORMAL, FALSE, FALSE,
                      FALSE, DEFAULT_CHARSET, OUT_DEFAULT_PRECIS, CLIP_DEFAULT_PRECIS,
                      ANTIALIASED_QUALITY, DEFAULT_PITCH, L"Segoe UI");
}

// Plain GDI text. Fine where alpha doesn't matter (the settings window),
// the see-through popup goes through InkText below.
void PopupText(HDC dc, const wchar_t* text, RECT r, HFONT font, COLORREF colour, UINT format) {
    HGDIOBJ old = SelectObject(dc, font);
    SetTextColor(dc, colour);
    SetBkMode(dc, TRANSPARENT);
    DrawText(dc, text, -1, &r, format | DT_NOPREFIX);
    SelectObject(dc, old);
}

// Draws text into a premultiplied ARGB buffer with real alpha. GDI only
// renders the letter shapes, into a separate mask, so it can't mess up the
// buffer's alpha.
struct TextInk {
    uint32_t* bits;
    int w, h;
    Surface* mask;
};

void InkText(TextInk& ink, const wchar_t* text, RECT r, HFONT font, COLORREF colour,
             UINT format) {
    RECT area = {std::max(0, (int)r.left), std::max(0, (int)r.top), std::min(ink.w, (int)r.right),
                 std::min(ink.h, (int)r.bottom)};
    if (area.right <= area.left || area.bottom <= area.top) {
        return;
    }
    GdiFlush();
    for (int y = area.top; y < area.bottom; y++) {
        std::fill(ink.mask->bits + y * ink.w + area.left, ink.mask->bits + y * ink.w + area.right,
                  0u);
    }
    PopupText(ink.mask->dc, text, r, font, RGB(255, 255, 255), format);
    GdiFlush();  // the letters must be in the mask before it's read
    uint32_t argb = 0xFF000000u | ((uint32_t)GetRValue(colour) << 16) |
                    ((uint32_t)GetGValue(colour) << 8) | GetBValue(colour);
    for (int y = area.top; y < area.bottom; y++) {
        for (int x = area.left; x < area.right; x++) {
            uint32_t m = ink.mask->bits[y * ink.w + x];
            uint32_t coverage = std::max(std::max((m >> 16) & 0xFF, (m >> 8) & 0xFF), m & 0xFF);
            if (coverage) {
                uint32_t& dst = ink.bits[y * ink.w + x];
                dst = cat::BlendOver(Premultiplied(argb, coverage / 255.0), dst);
            }
        }
    }
}

void PaintPopup(Popup& p) {
    CatWindow& c = *p.cat;
    int w = p.width, h = p.height;
    uint32_t* bits = p.surface.bits;
    std::fill(bits, bits + w * h, 0u);
    float k = p.k;
    int tail = (int)lround(12 * k);
    RECT bubble = {1, p.tailDown ? 1 : tail, w - 1, p.tailDown ? h - tail : h - 1};
    double radius = 16 * k;
    // Edge first, then the inside one pixel smaller: a soft pink outline.
    FillRound(bits, w, h, bubble, radius, kBubbleEdge);
    if (p.tailDown) {
        FillTail(bits, w, h, p.tailX, bubble.bottom - 2, h - 1, (int)lround(10 * k), kBubbleEdge);
    } else {
        FillTail(bits, w, h, p.tailX, bubble.top + 2, 0, (int)lround(10 * k), kBubbleEdge);
    }
    RECT inner = {bubble.left + 2, bubble.top + 2, bubble.right - 2, bubble.bottom - 2};
    FillRound(bits, w, h, inner, radius - 2, kBubble);
    if (p.tailDown) {
        FillTail(bits, w, h, p.tailX, inner.bottom - 3, h - 4, (int)lround(8 * k), kBubble);
    } else {
        FillTail(bits, w, h, p.tailX, inner.top + 3, 3, (int)lround(8 * k), kBubble);
    }

    int pad = (int)lround(14 * k);
    int x0 = inner.left + pad, y0 = inner.top + pad;
    // Portrait: the pet sitting, twice as big as on the taskbar at 1x.
    int cell = (int)lround(64 * k);
    RECT portraitBack = {x0, y0, x0 + cell, y0 + cell};
    FillRound(bits, w, h, portraitBack, 12 * k, kButton);
    const uint32_t* sit = c.atlas[sprites::kAnims[sprites::kSit].firstFrame];
    for (int y = 0; y < cell; y++) {
        for (int x = 0; x < cell; x++) {
            int sx = x * cat::kSpriteSize / cell, sy = y * cat::kSpriteSize / cell;
            uint32_t px = sit[sy * cat::kSpriteSize + sx];
            if (px >> 24) {
                uint32_t& dst = bits[(y0 + y) * w + x0 + x];
                dst = cat::BlendOver(px, dst);
            }
        }
    }
    // The love meter.
    int textX = x0 + cell + (int)lround(12 * k);
    int barY = y0 + (int)lround(46 * k);
    RECT track = {textX, barY, inner.right - pad, barY + (int)lround(10 * k)};
    if (c.settings.loveMeter) {
        FillRound(bits, w, h, track, 5 * k, kLoveTrack);
        RECT fill = track;
        fill.right = track.left + (LONG)lround((track.right - track.left) *
                                               std::clamp(c.state.love / 100.0, 0.04, 1.0));
        FillRound(bits, w, h, fill, 5 * k, kLoveFill);
    }
    // Buttons.
    for (int i = 0; i < p.count; i++) {
        const PopupButton& b = p.buttons[i];
        uint32_t colour = b.on ? kButtonOn : (i == p.hover && b.enabled ? kButtonHover : kButton);
        FillRound(bits, w, h, b.rect, 10 * k, colour);
        int dotR = (int)lround(4 * k);
        int cx = b.rect.left + (int)lround(14 * k), cy = (b.rect.top + b.rect.bottom) / 2;
        RECT dot = {cx - dotR, cy - dotR, cx + dotR, cy + dotR};
        FillRound(bits, w, h, dot, dotR, b.enabled ? b.dot : 0xFFD8CCD0);
    }

    // Text goes through a mask: GDI draws it white on black there, and the
    // shape of the letters is painted into the bubble here, fully opaque.
    // Drawing straight into the bubble leaves the letters see-through on
    // some PCs (GDI zeroes the alpha), and then whatever is behind the popup
    // shines through them.
    Surface mask;
    if (!CreateSurface(mask, w, h)) {
        return;
    }
    TextInk ink = {bits, w, h, &mask};
    HFONT big = PopupFont(k, 17, true);
    HFONT small = PopupFont(k, 12, false);
    HFONT label = PopupFont(k, 12, false);
    const wchar_t* name = c.settings.catName[0] ? c.settings.catName : L"Your cat";
    RECT r = {textX, y0 - (int)lround(2 * k), inner.right - pad, y0 + (int)lround(22 * k)};
    InkText(ink, name, r, big, RGB(90, 58, 70), DT_LEFT | DT_SINGLELINE | DT_END_ELLIPSIS);
    wchar_t line[96];
    swprintf(line, std::size(line), L"%ls, day %d", engine::MoodName(c.state),
             cat::DayOfLife(Birthday(c), LocalDay()));
    r = {textX, y0 + (int)lround(22 * k), inner.right - pad, y0 + (int)lround(40 * k)};
    InkText(ink, line, r, small, RGB(122, 96, 106), DT_LEFT | DT_SINGLELINE | DT_END_ELLIPSIS);
    if (c.settings.loveMeter) {
        r = {textX, barY + (int)lround(12 * k), inner.right - pad, barY + (int)lround(30 * k)};
        InkText(ink, engine::LoveLevelName(c.state.love), r, small, RGB(196, 60, 116),
                  DT_LEFT | DT_SINGLELINE);
    }
    ULONGLONG now = GetTickCount64();
    if (c.settings.bumps && engine::IsHurt(c.state, now)) {
        int minutes = (int)((c.state.hurtUntilMs - now) / 60000) + 1;
        swprintf(line, std::size(line), L"Has a bump, better in %d min", minutes);
        r = {x0, y0 + cell + (int)lround(4 * k), inner.right - pad,
             y0 + cell + (int)lround(22 * k)};
        InkText(ink, line, r, small, RGB(190, 120, 80), DT_LEFT | DT_SINGLELINE);
    }
    for (int i = 0; i < p.count; i++) {
        const PopupButton& b = p.buttons[i];
        RECT tr = b.rect;
        tr.left += (int)lround(26 * k);
        tr.right -= (int)lround(6 * k);
        InkText(ink, b.text, tr, label, b.enabled ? RGB(90, 58, 70) : RGB(165, 145, 153),
                  DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS);
    }
    DeleteObject(big);
    DeleteObject(small);
    DeleteObject(label);
    FreeSurface(mask);
    RECT window;
    GetWindowRect(p.hwnd, &window);
    Push(p.hwnd, p.surface, {window.left, window.top}, {w, h});
}

int PopupButtonAt(const Popup& p, POINT pt) {
    for (int i = 0; i < p.count; i++) {
        if (PtInRect(&p.buttons[i].rect, pt)) {
            return i;
        }
    }
    return -1;
}

LRESULT CALLBACK PopupWndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    Popup& p = g_popup;
    switch (msg) {
        case WM_MOUSEMOVE: {
            POINT pt = {(short)LOWORD(lParam), (short)HIWORD(lParam)};
            int over = PopupButtonAt(p, pt);
            if (over != p.hover) {
                p.hover = over;
                PaintPopup(p);
            }
            TRACKMOUSEEVENT tme = {sizeof(tme), TME_LEAVE, hwnd, 0};
            TrackMouseEvent(&tme);
            return 0;
        }
        case WM_MOUSELEAVE:
            if (p.hover != -1) {
                p.hover = -1;
                PaintPopup(p);
            }
            return 0;
        case WM_LBUTTONUP: {
            POINT pt = {(short)LOWORD(lParam), (short)HIWORD(lParam)};
            int at = PopupButtonAt(p, pt);
            if (at >= 0 && p.buttons[at].enabled) {
                p.chosen = p.buttons[at].id;
                p.done = true;
            }
            return 0;
        }
        case WM_LBUTTONDOWN:
        case WM_RBUTTONDOWN: {
            // The popup holds the mouse, so a click anywhere else lands
            // here too and closes it, like a menu.
            POINT pt = {(short)LOWORD(lParam), (short)HIWORD(lParam)};
            RECT client = {0, 0, p.width, p.height};
            if (!PtInRect(&client, pt)) {
                p.done = true;
            }
            return 0;
        }
        case WM_CAPTURECHANGED:
            if ((HWND)lParam != hwnd) {
                p.done = true;
            }
            return 0;
        case WM_RBUTTONUP:
            p.done = true;
            return 0;
        case WM_KEYDOWN:
            if (wParam == VK_ESCAPE) {
                p.done = true;
            }
            return 0;
        case WM_ACTIVATE:
            if (LOWORD(wParam) == WA_INACTIVE) {
                p.done = true;  // clicked somewhere else
            }
            return 0;
        case WM_MOUSEACTIVATE:
            return MA_ACTIVATE;
    }
    return DefWindowProc(hwnd, msg, wParam, lParam);
}

// Shows the popup next to the pet and returns the chosen command (0 if
// none). Runs its own little message loop like a menu does, so the pets
// keep moving meanwhile.
UINT RunPopup(CatWindow& c, PopupButton* buttons, int count) {
    Popup& p = g_popup;
    p = Popup{};
    p.cat = &c;
    p.k = c.dpi / 96.0f;
    float k = p.k;
    p.count = std::min(count, (int)std::size(p.buttons));
    // Wide enough that every button label fits in its column.
    int labelW = 0;
    if (HDC measure = CreateCompatibleDC(nullptr)) {
        HFONT font = PopupFont(k, 12, false);
        HGDIOBJ old = SelectObject(measure, font);
        for (int i = 0; i < p.count; i++) {
            SIZE size = {};
            GetTextExtentPoint32(measure, buttons[i].text, (int)wcslen(buttons[i].text), &size);
            labelW = std::max(labelW, (int)size.cx);
        }
        SelectObject(measure, old);
        DeleteObject(font);
        DeleteDC(measure);
    }
    int pad = (int)lround(16 * k);
    int needed = 2 * (labelW + (int)lround(26 * k + 6 * k + 4 * k)) + 2 * pad + (int)lround(6 * k);
    int width = std::max((int)lround(300 * k), needed);
    int tail = (int)lround(12 * k);
    int headerH = (int)lround(64 * k + 2 * 16 * k);
    ULONGLONG now = GetTickCount64();
    if (c.settings.bumps && engine::IsHurt(c.state, now)) {
        headerH += (int)lround(20 * k);
    }
    int buttonH = (int)lround(32 * k), gap = (int)lround(6 * k);
    int columnW = (width - 2 * pad - gap) / 2;
    int rows = (p.count + 1) / 2;
    int height = headerH + rows * (buttonH + gap) + pad + tail;

    // Above the pet when there's room (the taskbar is usually at the bottom).
    RECT pet;
    GetWindowRect(c.hwnd, &pet);
    HMONITOR monitor = MonitorFromWindow(c.hwnd, MONITOR_DEFAULTTONEAREST);
    MONITORINFO info = {sizeof(info)};
    GetMonitorInfo(monitor, &info);
    RECT work = info.rcWork;
    int petCentre = (pet.left + pet.right) / 2;
    int petTop = c.windowPos.y + cat::kEffectHeadroom * c.scale;
    p.tailDown = petTop - height >= work.top;
    int left = std::clamp(petCentre - width / 2, (int)work.left + 4, (int)work.right - width - 4);
    int top = p.tailDown ? petTop - height + (int)lround(4 * k) : pet.bottom - (int)lround(4 * k);
    p.tailX = std::clamp(petCentre - left, (int)lround(28 * k), width - (int)lround(28 * k));
    p.width = width;
    p.height = height;

    int bodyTop = p.tailDown ? 0 : tail;
    for (int i = 0; i < p.count; i++) {
        PopupButton b = buttons[i];
        int col = i % 2, row = i / 2;
        int bx = pad + col * (columnW + gap);
        int by = bodyTop + headerH + row * (buttonH + gap);
        // An odd one out at the end gets the whole row.
        bool alone = i == p.count - 1 && col == 0;
        b.rect = {bx, by, alone ? width - pad : bx + columnW, by + buttonH};
        p.buttons[i] = b;
    }

    BITMAPINFO bmi = {};
    bmi.bmiHeader.biSize = sizeof(bmi.bmiHeader);
    bmi.bmiHeader.biWidth = width;
    bmi.bmiHeader.biHeight = -height;
    bmi.bmiHeader.biPlanes = 1;
    bmi.bmiHeader.biBitCount = 32;
    p.surface.dc = CreateCompatibleDC(nullptr);
    void* bits = nullptr;
    p.surface.bitmap = CreateDIBSection(p.surface.dc, &bmi, DIB_RGB_COLORS, &bits, nullptr, 0);
    if (!p.surface.dc || !p.surface.bitmap) {
        if (p.surface.dc) {
            DeleteDC(p.surface.dc);
        }
        return 0;
    }
    p.surface.bits = (uint32_t*)bits;
    p.surface.oldBitmap = SelectObject(p.surface.dc, p.surface.bitmap);

    p.hwnd = CreateWindowEx(WS_EX_LAYERED | WS_EX_TOOLWINDOW | WS_EX_TOPMOST, kPopupWindowClass,
                            L"", WS_POPUP, left, top, width, height, c.hwnd, nullptr,
                            (HINSTANCE)GetWindowLongPtr(c.hwnd, GWLP_HINSTANCE), nullptr);
    if (p.hwnd) {
        PaintPopup(p);
        ShowWindow(p.hwnd, SW_SHOW);
        SetForegroundWindow(p.hwnd);
        SetFocus(p.hwnd);
        SetCapture(p.hwnd);
        MSG msg;
        while (!p.done) {
            BOOL got = GetMessage(&msg, nullptr, 0, 0);
            if (got <= 0) {
                PostQuitMessage(got == 0 ? (int)msg.wParam : 0);
                break;
            }
            TranslateMessage(&msg);
            DispatchMessage(&msg);
        }
        if (GetCapture() == p.hwnd) {
            ReleaseCapture();
        }
        DestroyWindow(p.hwnd);
    }
    SelectObject(p.surface.dc, p.surface.oldBitmap);
    DeleteObject(p.surface.bitmap);
    DeleteDC(p.surface.dc);
    UINT chosen = p.chosen;
    p = Popup{};
    return chosen;
}

// --- the settings window ------------------------------------------------------
//
// A normal window with a page per topic. It changes the same settings as
// Windhawk does: what's changed here is kept by the mod (see StoreOption and
// StorePets) and wins until the setting gets changed in Windhawk again.

void ReloadAllSettings();
void OfferImport(CatWindow& c, bool quiet, HWND owner = nullptr);

constexpr wchar_t kSettingsWindowClass[] = L"WindhawkDesktopPetsSettings";
constexpr UINT_PTR kEditSubclassId = 1;
constexpr int kEditIdBase = 100;  // name edits, birthday edits from +kMaxPets
constexpr int kTextEditIdBase = 400;  // text settings, + option index

constexpr uint32_t kPaper = 0xFFFFF7F0;
constexpr uint32_t kSidebar = 0xFFFDE4EE;
constexpr uint32_t kCard = 0xFFFFFFFF;
constexpr uint32_t kCardEdge = 0xFFF6DCE6;
constexpr uint32_t kCardOff = 0xFFFDF8FA;
constexpr uint32_t kSwitchOff = 0xFFE8D8DE;
constexpr uint32_t kPink = 0xFFFF7AA8;
constexpr uint32_t kPinkPale = 0xFFF7B5CD;
constexpr COLORREF kInk = RGB(90, 58, 70);
constexpr COLORREF kMuted = RGB(122, 96, 106);
constexpr COLORREF kFaded = RGB(178, 158, 166);
constexpr COLORREF kAccent = RGB(196, 60, 116);

struct SettingsFonts {
    HFONT title = nullptr, heading = nullptr, label = nullptr, help = nullptr, value = nullptr,
          nav = nullptr, navOn = nullptr, app = nullptr;
};

struct SettingsWindow {
    HWND hwnd = nullptr;
    float k = 1.0f;
    int page = prefs::kPagePets;
    int scroll = 0;
    prefs::ui::Layout layout;
    prefs::ui::Target hover;
    GlobalSettings values;
    std::vector<prefs::PetDef> pets;
    Surface surface;
    int surfaceW = 0, surfaceH = 0;
    SettingsFonts fonts;
    HWND nameEdits[kMaxPets] = {};
    HWND birthdayEdits[kMaxPets] = {};
    int editCount = 0;
    HWND textEdits[prefs::kOptionCount] = {};  // by option, for text settings
    HBRUSH editBrush = nullptr;
    bool tracking = false;
    bool closing = false;
    bool rebuilding = false;  // edits being destroyed, their lost focus saves nothing
    bool dragging = false;
    int dragOption = -1;
    int dragValue = 0;
    HICON bigIcon = nullptr, smallIcon = nullptr;
};

// Every animal in every coat, for the pet list. Kept outside SettingsWindow
// so resetting the window doesn't put 150 KB on the stack.
uint32_t g_portraits[prefs::kSpeciesCount][prefs::kCoatCount]
                    [cat::kSpriteSize * cat::kSpriteSize];

SettingsWindow g_settingsWindow;

// One frame of the pet in a given coat.
bool DecodeCoatFrame(int coat, int frame, uint32_t* out, int species = 0) {
    uint32_t palette[std::size(sprites::kPalette)];
    memcpy(palette, sprites::kPalette, sizeof(palette));
    const prefs::Coat& c = kCoats[ClampInt(coat, 0, prefs::kCoatCount - 1)];
    palette[2] = c.body;
    palette[3] = c.stripes;
    palette[4] = c.light;
    palette[5] = c.cream;
    palette[9] = c.eyes;
    size_t size = 0;
    const uint8_t* data =
        sprites::Frame(ClampInt(species, 0, sprites::kSpeciesCount - 1), frame, &size);
    return cat::DecodeRleFrame(data, size, palette,
                               std::size(palette), out, cat::kSpriteSize * cat::kSpriteSize);
}

// The window icon: the first pet, sitting.
HICON MakePetIcon(const uint32_t* sprite, int size) {
    std::vector<uint32_t> pixels(size * size);
    for (int y = 0; y < size; y++) {
        for (int x = 0; x < size; x++) {
            pixels[y * size + x] = sprite[(y * cat::kSpriteSize / size) * cat::kSpriteSize +
                                          x * cat::kSpriteSize / size];
        }
    }
    HBITMAP color = ::CreateBitmap(size, size, 1, 32, pixels.data());
    HBITMAP mask = ::CreateBitmap(size, size, 1, 1, nullptr);
    ICONINFO info = {TRUE, 0, 0, mask, color};
    HICON icon = color && mask ? CreateIconIndirect(&info) : nullptr;
    if (color) {
        DeleteObject(color);
    }
    if (mask) {
        DeleteObject(mask);
    }
    return icon;
}

void FreeSettingsFonts(SettingsFonts& f) {
    for (HFONT font : {f.title, f.heading, f.label, f.help, f.value, f.nav, f.navOn, f.app}) {
        if (font) {
            DeleteObject(font);
        }
    }
    f = SettingsFonts();
}

HFONT UiFont(float k, int size, int weight) {
    return CreateFont(-(int)lround(size * k), 0, 0, 0, weight, FALSE, FALSE, FALSE,
                      DEFAULT_CHARSET, OUT_DEFAULT_PRECIS, CLIP_DEFAULT_PRECIS, CLEARTYPE_QUALITY,
                      DEFAULT_PITCH, L"Segoe UI");
}

void MakeSettingsFonts(SettingsWindow& sw) {
    FreeSettingsFonts(sw.fonts);
    float k = sw.k;
    sw.fonts.title = UiFont(k, 24, FW_BOLD);
    sw.fonts.heading = UiFont(k, 13, FW_BOLD);
    sw.fonts.label = UiFont(k, 14, FW_SEMIBOLD);
    sw.fonts.help = UiFont(k, 12, FW_NORMAL);
    sw.fonts.value = UiFont(k, 13, FW_NORMAL);
    sw.fonts.nav = UiFont(k, 14, FW_NORMAL);
    sw.fonts.navOn = UiFont(k, 14, FW_SEMIBOLD);
    sw.fonts.app = UiFont(k, 16, FW_BOLD);
    for (int i = 0; i < sw.editCount; i++) {
        SendMessage(sw.nameEdits[i], WM_SETFONT, (WPARAM)sw.fonts.value, TRUE);
        SendMessage(sw.birthdayEdits[i], WM_SETFONT, (WPARAM)sw.fonts.value, TRUE);
    }
    for (HWND edit : sw.textEdits) {
        if (edit) {
            SendMessage(edit, WM_SETFONT, (WPARAM)sw.fonts.value, TRUE);
        }
    }
}

RECT ToRect(const prefs::ui::Box& b) {
    return {b.l, b.t, b.r, b.b};
}

void Relayout(SettingsWindow& sw) {
    RECT client;
    GetClientRect(sw.hwnd, &client);
    int w = client.right, h = client.bottom;
    sw.layout = prefs::ui::Compute(sw.page, w, h, sw.k, sw.scroll, (int)sw.pets.size());
    int most = prefs::ui::MaxScroll(sw.layout);
    if (sw.scroll > most) {
        sw.scroll = most;
        sw.layout = prefs::ui::Compute(sw.page, w, h, sw.k, sw.scroll, (int)sw.pets.size());
    }
    // The edit boxes sit inside the drawn fields.
    int pad = (int)lround(8 * sw.k);
    for (int i = 0; i < sw.layout.rowCount; i++) {
        const prefs::ui::Row& row = sw.layout.rows[i];
        if (HWND edit = sw.textEdits[row.option]) {
            EnableWindow(edit, prefs::IsActive(prefs::kOptions[row.option], sw.values.effective));
            const prefs::ui::Box& f = row.choice;
            int lineH = (int)lround(18 * sw.k);
            SetWindowPos(edit, nullptr, f.l + pad + (int)lround(4 * sw.k), (f.t + f.b - lineH) / 2,
                         f.Width() - 2 * pad - (int)lround(8 * sw.k), lineH,
                         SWP_NOZORDER | SWP_NOACTIVATE);
        }
    }
    for (int i = 0; i < sw.editCount; i++) {
        const prefs::ui::PetCard& c = sw.layout.pets[i];
        for (int which = 0; which < 2; which++) {
            HWND edit = which == 0 ? sw.nameEdits[i] : sw.birthdayEdits[i];
            const prefs::ui::Box& f = which == 0 ? c.name : c.birthday;
            int lineH = (int)lround(18 * sw.k);
            int top = (f.t + f.b - lineH) / 2;
            SetWindowPos(edit, nullptr, f.l + pad, top, f.Width() - 2 * pad, lineH,
                         SWP_NOZORDER | SWP_NOACTIVATE);
        }
    }
}

void DestroyEdits(SettingsWindow& sw) {
    sw.rebuilding = true;
    if (sw.hwnd && IsChild(sw.hwnd, GetFocus())) {
        SetFocus(sw.hwnd);
    }
    for (HWND& edit : sw.textEdits) {
        if (edit) {
            DestroyWindow(edit);
            edit = nullptr;
        }
    }
    for (int i = 0; i < sw.editCount; i++) {
        DestroyWindow(sw.nameEdits[i]);
        DestroyWindow(sw.birthdayEdits[i]);
        sw.nameEdits[i] = sw.birthdayEdits[i] = nullptr;
    }
    sw.editCount = 0;
    sw.rebuilding = false;
}

LRESULT CALLBACK EditSubclassProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam,
                                  UINT_PTR, DWORD_PTR) {
    if (msg == WM_KEYDOWN && (wParam == VK_RETURN || wParam == VK_TAB)) {
        SetFocus(GetParent(hwnd));  // losing the focus saves it
        return 0;
    }
    if (msg == WM_KEYDOWN && wParam == VK_ESCAPE) {
        // Back to what it was, then away.
        SetWindowLongPtr(hwnd, GWLP_USERDATA, 1);
        SetFocus(GetParent(hwnd));
        return 0;
    }
    if (msg == WM_CHAR && (wParam == L'\r' || wParam == L'\t' || wParam == 27)) {
        return 0;  // no beep
    }
    if (msg == WM_NCDESTROY) {
        RemoveWindowSubclass(hwnd, EditSubclassProc, kEditSubclassId);
    }
    return DefSubclassProc(hwnd, msg, wParam, lParam);
}

void FillEdits(SettingsWindow& sw) {
    for (int i = 0; i < prefs::kOptionCount; i++) {
        if (sw.textEdits[i]) {
            SetWindowText(sw.textEdits[i], sw.values.effective.*prefs::kOptions[i].text);
        }
    }
    for (int i = 0; i < sw.editCount && i < (int)sw.pets.size(); i++) {
        SetWindowText(sw.nameEdits[i], sw.pets[i].name);
        wchar_t date[16];
        cat::FormatDate(sw.pets[i].birthday, date, (int)std::size(date));
        SetWindowText(sw.birthdayEdits[i], date);
    }
}

// The pets page has real edit boxes for names and birthdays.
void MakeEdits(SettingsWindow& sw) {
    DestroyEdits(sw);
    HINSTANCE instance = (HINSTANCE)GetWindowLongPtr(sw.hwnd, GWLP_HINSTANCE);
    for (int i = 0; i < prefs::kOptionCount; i++) {
        const prefs::Option& o = prefs::kOptions[i];
        if (o.kind != prefs::Kind::Text || o.page != sw.page) {
            continue;
        }
        HWND edit = CreateWindowEx(0, L"EDIT", L"", WS_CHILD | WS_VISIBLE | ES_AUTOHSCROLL, 0, 0,
                                   10, 10, sw.hwnd, (HMENU)(INT_PTR)(kTextEditIdBase + i),
                                   instance, nullptr);
        if (edit) {
            SendMessage(edit, WM_SETFONT, (WPARAM)sw.fonts.value, FALSE);
            SendMessage(edit, EM_SETLIMITTEXT, prefs::kTextChars - 1, 0);
            SendMessage(edit, EM_SETCUEBANNER, TRUE, (LPARAM)L"none");
            SetWindowSubclass(edit, EditSubclassProc, kEditSubclassId, 0);
            sw.textEdits[i] = edit;
        }
    }
    if (sw.page != prefs::kPagePets) {
        FillEdits(sw);
        return;
    }
    int count = std::min((int)sw.pets.size(), kMaxPets);
    for (int i = 0; i < count; i++) {
        for (int which = 0; which < 2; which++) {
            HWND edit = CreateWindowEx(0, L"EDIT", L"", WS_CHILD | WS_VISIBLE | ES_AUTOHSCROLL, 0,
                                       0, 10, 10, sw.hwnd,
                                       (HMENU)(INT_PTR)(kEditIdBase + i + which * kMaxPets),
                                       instance, nullptr);
            if (!edit) {
                continue;
            }
            SendMessage(edit, WM_SETFONT, (WPARAM)sw.fonts.value, FALSE);
            SendMessage(edit, EM_SETLIMITTEXT, which == 0 ? 40 : 10, 0);
            if (which == 1) {
                SendMessage(edit, EM_SETCUEBANNER, TRUE, (LPARAM)L"YYYY-MM-DD");
            }
            SetWindowSubclass(edit, EditSubclassProc, kEditSubclassId, 0);
            (which == 0 ? sw.nameEdits : sw.birthdayEdits)[i] = edit;
        }
        sw.editCount = i + 1;
    }
    FillEdits(sw);
}

void RefreshValues(SettingsWindow& sw) {
    sw.values = ReadGlobalSettings();
    sw.pets = EffectivePets();
}

// After every change: everyone gets the new settings right away.
void ApplyChange(SettingsWindow& sw) {
    ReloadAllSettings();
    RefreshValues(sw);
    Relayout(sw);
    InvalidateRect(sw.hwnd, nullptr, FALSE);
}

void ChangeOption(SettingsWindow& sw, int option, int value) {
    const prefs::Option& o = prefs::kOptions[option];
    value = prefs::ClampValue(o, value);
    if (value == prefs::Get(o, sw.values.effective)) {
        return;
    }
    StoreOption(option, value);
    Wh_Log(L"Settings window: %ls = %d", o.key, value);
    ApplyChange(sw);
}

void CommitText(SettingsWindow& sw, int option) {
    HWND edit = option >= 0 && option < prefs::kOptionCount ? sw.textEdits[option] : nullptr;
    if (sw.closing || sw.rebuilding || !edit) {
        return;
    }
    bool cancelled = GetWindowLongPtr(edit, GWLP_USERDATA) != 0;
    SetWindowLongPtr(edit, GWLP_USERDATA, 0);
    wchar_t text[prefs::kTextChars] = {};
    GetWindowText(edit, text, (int)std::size(text));
    const prefs::Option& o = prefs::kOptions[option];
    if (cancelled || wcscmp(text, sw.values.effective.*o.text) == 0) {
        FillEdits(sw);
        return;
    }
    StoreText(option, text);
    Wh_Log(L"Settings window: %ls = %ls", o.key, text);
    ApplyChange(sw);
    FillEdits(sw);
}

void CommitPets(SettingsWindow& sw) {
    StorePets(sw.pets);
    bool sameCount = (int)sw.pets.size() == sw.editCount;
    ApplyChange(sw);
    if (!sameCount || (int)sw.pets.size() != sw.editCount) {
        MakeEdits(sw);
        Relayout(sw);
    } else {
        FillEdits(sw);
    }
}

void CommitEdit(SettingsWindow& sw, int pet, bool birthday) {
    if (sw.closing || sw.rebuilding || pet < 0 || pet >= (int)sw.pets.size() ||
        pet >= sw.editCount) {
        return;
    }
    HWND edit = birthday ? sw.birthdayEdits[pet] : sw.nameEdits[pet];
    bool cancelled = GetWindowLongPtr(edit, GWLP_USERDATA) != 0;
    SetWindowLongPtr(edit, GWLP_USERDATA, 0);
    wchar_t text[64] = {};
    GetWindowText(edit, text, (int)std::size(text));
    prefs::PetDef& p = sw.pets[pet];
    if (cancelled) {
        FillEdits(sw);
        return;
    }
    if (birthday) {
        int day = text[0] ? cat::ParseDate(text) : 0;
        if (text[0] && day == 0) {
            FillEdits(sw);  // not a date, keep the old one
            return;
        }
        if (day == p.birthday) {
            return;
        }
        p.birthday = day;
    } else {
        // Trim the ends, an empty name keeps the old one.
        wchar_t* start = text;
        while (*start == L' ') {
            start++;
        }
        size_t len = wcslen(start);
        while (len > 0 && start[len - 1] == L' ') {
            start[--len] = L'\0';
        }
        if (!start[0] || wcscmp(start, p.name) == 0) {
            FillEdits(sw);
            return;
        }
        for (int i = 0; i < (int)sw.pets.size(); i++) {
            if (i != pet && wcscmp(sw.pets[i].name, start) == 0) {
                MessageBox(sw.hwnd, L"Another pet already has that name.", L"Desktop Pets",
                           MB_OK | MB_ICONINFORMATION);
                FillEdits(sw);
                return;
            }
        }
        // The pet keeps its memories under the new name: it saves under
        // that name when it's brought back in.
        if (pet < g_petCount && g_pets[pet] && g_pets[pet]->hwnd) {
            CatWindow& c = *g_pets[pet];
            // What SaveCat doesn't write goes along by hand: age, character,
            // the last meal and "Stay here".
            const PCWSTR kept[] = {L"firstDay", L"character", L"fedMeal", L"stayHere"};
            int values[std::size(kept)];
            for (size_t k = 0; k < std::size(kept); k++) {
                values[k] = PetInt(c, kept[k], k == 2 ? -1 : 0);
            }
            wcsncpy(c.settings.catName, start, std::size(c.settings.catName) - 1);
            for (size_t k = 0; k < std::size(kept); k++) {
                SetPetInt(c, kept[k], values[k]);
            }
        }
        wcsncpy(p.name, start, std::size(p.name) - 1);
        p.name[std::size(p.name) - 1] = L'\0';
    }
    CommitPets(sw);
}

void AddPet(SettingsWindow& sw) {
    if ((int)sw.pets.size() >= kMaxPets) {
        return;
    }
    prefs::PetDef p = {};
    for (int n = (int)sw.pets.size(); ; n++) {
        swprintf(p.name, std::size(p.name), L"Friend %d", n);
        bool taken = false;
        for (const prefs::PetDef& other : sw.pets) {
            taken = taken || wcscmp(other.name, p.name) == 0;
        }
        if (!taken) {
            break;
        }
    }
    // A coat nobody wears yet, if there is one.
    for (int coat = 0; coat < prefs::kCoatCount; coat++) {
        bool worn = false;
        for (const prefs::PetDef& other : sw.pets) {
            worn = worn || other.coat == coat;
        }
        if (!worn) {
            p.coat = coat;
            break;
        }
    }
    sw.pets.push_back(p);
    CommitPets(sw);
    int last = (int)sw.pets.size() - 1;
    if (last < sw.editCount) {
        SetFocus(sw.nameEdits[last]);
        SendMessage(sw.nameEdits[last], EM_SETSEL, 0, -1);
    }
}

void ResetEverything(SettingsWindow& sw) {
    if (MessageBox(sw.hwnd,
                   L"Put every setting back to what's set in Windhawk?\n\n"
                   L"Your pets keep their age, gifts and how much they like you.",
                   L"Desktop Pets", MB_YESNO | MB_ICONQUESTION) != IDYES) {
        return;
    }
    for (int i = 0; i < prefs::kOptionCount; i++) {
        if (prefs::kOptions[i].key) {
            OptionKeys keys(prefs::kOptions[i]);
            Wh_DeleteValue(keys.value);
            Wh_DeleteValue(keys.base);
        }
    }
    ForgetStoredPets();
    ApplyChange(sw);
    MakeEdits(sw);
    Relayout(sw);
}

// Picking several: the menu stays open and each click ticks or unticks one.
void ShowFlagsMenu(SettingsWindow& sw, int option) {
    const prefs::Option& o = prefs::kOptions[option];
    const prefs::ui::Row* row = nullptr;
    for (int i = 0; i < sw.layout.rowCount; i++) {
        if (sw.layout.rows[i].option == option) {
            row = &sw.layout.rows[i];
        }
    }
    POINT pt = {row ? row->choice.l : 0, row ? row->choice.b : 0};
    ClientToScreen(sw.hwnd, &pt);
    for (;;) {
        HMENU menu = CreatePopupMenu();
        if (!menu) {
            return;
        }
        int bits = prefs::Get(o, sw.values.effective);
        for (int i = 0; i < o.choiceCount; i++) {
            AppendMenu(menu, MF_STRING | (bits >> i & 1 ? MF_CHECKED : 0), i + 1,
                       o.choices[i].label);
        }
        UINT chosen = TrackPopupMenu(menu, TPM_RETURNCMD | TPM_LEFTBUTTON | TPM_NONOTIFY, pt.x,
                                     pt.y, 0, sw.hwnd, nullptr);
        DestroyMenu(menu);
        if (chosen == 0 || !sw.hwnd) {
            return;
        }
        ChangeOption(sw, option, bits ^ (1 << (chosen - 1)));
        UpdateWindow(sw.hwnd);
    }
}

void ShowChoiceMenu(SettingsWindow& sw, int option) {
    const prefs::Option& o = prefs::kOptions[option];
    if (o.kind == prefs::Kind::Flags) {
        ShowFlagsMenu(sw, option);
        return;
    }
    HMENU menu = CreatePopupMenu();
    if (!menu) {
        return;
    }
    int current = prefs::Get(o, sw.values.effective);
    for (int i = 0; i < o.choiceCount; i++) {
        AppendMenu(menu, MF_STRING | (i == current ? MF_CHECKED : 0), i + 1, o.choices[i].label);
    }
    const prefs::ui::Row* row = nullptr;
    for (int i = 0; i < sw.layout.rowCount; i++) {
        if (sw.layout.rows[i].option == option) {
            row = &sw.layout.rows[i];
        }
    }
    POINT pt = {row ? row->choice.l : 0, row ? row->choice.b : 0};
    ClientToScreen(sw.hwnd, &pt);
    UINT chosen = TrackPopupMenu(menu, TPM_RETURNCMD | TPM_LEFTBUTTON | TPM_NONOTIFY, pt.x, pt.y,
                                 0, sw.hwnd, nullptr);
    DestroyMenu(menu);
    if (chosen > 0) {
        ChangeOption(sw, option, (int)chosen - 1);
    }
}

// Which animal a pet is: cat, dog, fox or bunny.
void ShowSpeciesMenu(SettingsWindow& sw, int pet) {
    HMENU menu = CreatePopupMenu();
    if (!menu) {
        return;
    }
    int current = sw.pets[pet].species;
    for (int i = 0; i < prefs::kSpeciesCount; i++) {
        AppendMenu(menu, MF_STRING | (i == current ? MF_CHECKED : 0), i + 1,
                   prefs::kSpecies[i].name);
    }
    POINT pt = {sw.layout.pets[pet].species.l, sw.layout.pets[pet].species.b};
    ClientToScreen(sw.hwnd, &pt);
    UINT chosen = TrackPopupMenu(menu, TPM_RETURNCMD | TPM_LEFTBUTTON | TPM_NONOTIFY, pt.x, pt.y,
                                 0, sw.hwnd, nullptr);
    DestroyMenu(menu);
    if (chosen > 0 && (int)chosen - 1 != current && pet < (int)sw.pets.size()) {
        // A coat that suits the animal, unless you picked one yourself.
        int next = (int)chosen - 1;
        if (sw.pets[pet].coat == prefs::kSpeciesCoat[current]) {
            sw.pets[pet].coat = prefs::kSpeciesCoat[next];
        }
        sw.pets[pet].species = next;
        CommitPets(sw);
    }
}

// "Orange tabby" is a cat thing; a fox or a dog is just orange.
const wchar_t* CoatName(int coat, int species) {
    static wchar_t plain[32];
    const wchar_t* name = kCoats[ClampInt(coat, 0, prefs::kCoatCount - 1)].name;
    const wchar_t* tabby = wcsstr(name, L" tabby");
    if (species == prefs::kCat || !tabby) {
        return name;
    }
    size_t n = std::min((size_t)(tabby - name), std::size(plain) - 1);
    wcsncpy(plain, name, n);
    plain[n] = L'\0';
    return plain;
}

const uint32_t* Portrait(const SettingsWindow& sw, const prefs::PetDef& p) {
    return g_portraits[ClampInt(p.species, 0, prefs::kSpeciesCount - 1)]
                       [ClampInt(p.coat, 0, prefs::kCoatCount - 1)];
}

// --- painting

void FillBox(SettingsWindow& sw, const prefs::ui::Box& b, double radius, uint32_t argb) {
    FillRound(sw.surface.bits, sw.surfaceW, sw.surfaceH, ToRect(b), radius, argb);
}

prefs::ui::Box Inset(const prefs::ui::Box& b, int by) {
    return {b.l + by, b.t + by, b.r - by, b.b - by};
}

void FillPlain(SettingsWindow& sw, const prefs::ui::Box& b, uint32_t argb) {
    for (int y = std::max(0, b.t); y < std::min(sw.surfaceH, b.b); y++) {
        uint32_t* row = sw.surface.bits + y * sw.surfaceW;
        std::fill(row + std::max(0, b.l), row + std::min(sw.surfaceW, b.r), argb);
    }
}

void DrawSprite(SettingsWindow& sw, const uint32_t* sprite, const prefs::ui::Box& box) {
    int cell = std::min(box.Width(), box.Height());
    int x0 = box.l + (box.Width() - cell) / 2, y0 = box.t + (box.Height() - cell) / 2;
    for (int y = 0; y < cell; y++) {
        int dy = y0 + y;
        if (dy < 0 || dy >= sw.surfaceH) {
            continue;
        }
        for (int x = 0; x < cell; x++) {
            int dx = x0 + x;
            if (dx < 0 || dx >= sw.surfaceW) {
                continue;
            }
            uint32_t px = sprite[(y * cat::kSpriteSize / cell) * cat::kSpriteSize +
                                 x * cat::kSpriteSize / cell];
            if (px >> 24) {
                uint32_t& dst = sw.surface.bits[dy * sw.surfaceW + dx];
                dst = cat::BlendOver(px, dst);
            }
        }
    }
}

void DrawSwitch(SettingsWindow& sw, const prefs::ui::Box& b, bool on, bool active, bool hot) {
    uint32_t track = on ? (active ? kPink : kPinkPale) : (hot && active ? 0xFFDCC8D0 : kSwitchOff);
    FillBox(sw, b, b.Height() / 2.0, track);
    int knob = b.Height() - (int)lround(6 * sw.k);
    int kx = on ? b.r - (int)lround(3 * sw.k) - knob : b.l + (int)lround(3 * sw.k);
    int ky = b.t + (int)lround(3 * sw.k);
    FillBox(sw, {kx, ky, kx + knob, ky + knob}, knob / 2.0, 0xFFFFFFFF);
}

void DrawRound(SettingsWindow& sw, const prefs::ui::Box& b, bool active, bool hot) {
    FillBox(sw, b, b.Height() / 2.0, !active ? 0xFFF6EEF1 : hot ? kButtonHover : kButton);
}

bool IsHot(const SettingsWindow& sw, prefs::ui::Hit hit, int index, int sub = -1) {
    return sw.hover.hit == hit && sw.hover.index == index && (sub < 0 || sw.hover.sub == sub);
}

void Text(SettingsWindow& sw, const wchar_t* text, const prefs::ui::Box& b, HFONT font,
          COLORREF colour, UINT format) {
    PopupText(sw.surface.dc, text, ToRect(b), font, colour, format);
}

void PaintShapes(SettingsWindow& sw) {
    using namespace prefs::ui;
    const Layout& L = sw.layout;
    float k = sw.k;
    FillPlain(sw, {0, 0, sw.surfaceW, sw.surfaceH}, kPaper);
    FillPlain(sw, L.sidebar, kSidebar);
    FillBox(sw, L.portrait, 14 * k, 0xFFFFF7F0);
    DrawSprite(sw, Portrait(sw, sw.pets.empty() ? prefs::PetDef{} : sw.pets[0]),
               Inset(L.portrait, (int)lround(4 * k)));
    for (int i = 0; i < prefs::kPageCount; i++) {
        bool on = i == sw.page;
        if (on || IsHot(sw, Hit::Nav, i)) {
            FillBox(sw, L.nav[i], 12 * k, on ? 0xFFFFFFFF : kButtonHover);
        }
        int r = (int)lround(5 * k);
        int cx = L.nav[i].l + (int)lround(18 * k), cy = (L.nav[i].t + L.nav[i].b) / 2;
        FillBox(sw, {cx - r, cy - r, cx + r, cy + r}, r, prefs::kPages[i].dot);
    }

    for (int i = 0; i < L.rowCount; i++) {
        const Row& row = L.rows[i];
        const prefs::Option& o = prefs::kOptions[row.option];
        bool active = prefs::IsActive(o, sw.values.effective);
        int v = prefs::Get(o, sw.values.effective);
        if (sw.dragging && sw.dragOption == row.option) {
            v = sw.dragValue;
        }
        FillBox(sw, row.box, 14 * k, kCardEdge);
        FillBox(sw, Inset(row.box, 1), 13 * k, active ? kCard : kCardOff);
        if (sw.values.overridden[row.option]) {
            DrawRound(sw, row.reset, true, IsHot(sw, Hit::Reset, row.option));
        }
        if (o.kind == prefs::Kind::Toggle) {
            DrawSwitch(sw, row.toggle, v != 0, active, IsHot(sw, Hit::Toggle, row.option));
        } else if (o.kind == prefs::Kind::Number) {
            DrawRound(sw, row.minus, active && v > o.min, IsHot(sw, Hit::Minus, row.option));
            DrawRound(sw, row.plus, active && v < o.max, IsHot(sw, Hit::Plus, row.option));
            int mid = (row.track.t + row.track.b) / 2;
            int bar = (int)lround(3 * k);
            Box line = {row.track.l, mid - bar, row.track.r, mid + bar};
            FillBox(sw, line, bar, kSwitchOff);
            int knobX = row.track.l + (int)lround(SliderFraction(o, v) * row.track.Width());
            Box filled = {row.track.l, mid - bar, std::max(knobX, row.track.l + 2 * bar),
                          mid + bar};
            FillBox(sw, filled, bar, active ? kPink : kPinkPale);
            int knob = (int)lround(9 * k);
            bool hot =
                IsHot(sw, Hit::Track, row.option) || (sw.dragging && sw.dragOption == row.option);
            FillBox(sw, {knobX - knob, mid - knob, knobX + knob, mid + knob}, knob,
                    active ? (hot ? 0xFFE0607E : kPink) : kPinkPale);
            int inner = knob - (int)lround(3 * k);
            FillBox(sw, {knobX - inner, mid - inner, knobX + inner, mid + inner}, inner,
                    0xFFFFFFFF);
        } else if (o.kind == prefs::Kind::Choice || o.kind == prefs::Kind::Flags) {
            DrawRound(sw, row.choice, active, IsHot(sw, Hit::Choice, row.option));
        } else if (o.kind == prefs::Kind::Text) {
            FillBox(sw, row.choice, 10 * k, kCardEdge);
            FillBox(sw, Inset(row.choice, 1), 9 * k, 0xFFFFFFFF);
        }
    }

    for (int i = 0; i < L.petCount && i < (int)sw.pets.size(); i++) {
        const PetCard& c = L.pets[i];
        const prefs::PetDef& p = sw.pets[i];
        FillBox(sw, c.box, 16 * k, kCardEdge);
        FillBox(sw, Inset(c.box, 1), 15 * k, kCard);
        FillBox(sw, c.portrait, 14 * k, kSidebar);
        DrawSprite(sw, Portrait(sw, p), Inset(c.portrait, (int)lround(6 * k)));
        for (const Box* field : {&c.name, &c.birthday}) {
            FillBox(sw, *field, 10 * k, kCardEdge);
            FillBox(sw, Inset(*field, 1), 9 * k, 0xFFFFFFFF);
        }
        for (int j = 0; j < prefs::kCoatCount; j++) {
            const Box& s = c.coats[j];
            bool on = p.coat == j;
            if (on || IsHot(sw, Hit::PetCoat, i, j)) {
                FillBox(sw, s, s.Height() / 2.0, on ? kPink : kPinkPale);
            }
            Box dot = Inset(s, (int)lround(4 * k));
            FillBox(sw, dot, dot.Height() / 2.0, on ? 0xFFFFFFFF : 0xFFE0CCD4);
            Box fur = Inset(dot, (int)lround(on ? 2 * k : 1 * k));
            FillBox(sw, fur, fur.Height() / 2.0, kCoats[j].body);
        }
        DrawRound(sw, c.species, true, IsHot(sw, Hit::PetSpecies, i));
        if (!c.sameAge.Empty()) {
            DrawSwitch(sw, c.sameAge, p.sameAge, true, IsHot(sw, Hit::PetSameAge, i));
            DrawRound(sw, c.remove, true, IsHot(sw, Hit::PetRemove, i));
        }
    }
    if (sw.page == prefs::kPagePets) {
        DrawRound(sw, L.addPet, (int)sw.pets.size() < kMaxPets, sw.hover.hit == Hit::PetAdd);
    }
    if (sw.page == prefs::kPageAbout) {
        FillBox(sw, L.aboutText, 16 * k, kCardEdge);
        FillBox(sw, Inset(L.aboutText, 1), 15 * k, kCard);
        DrawRound(sw, L.importButton, true, sw.hover.hit == Hit::Import);
        DrawRound(sw, L.resetButton, true, sw.hover.hit == Hit::ResetAll);
    }

    // A slim scroll bar when the page is longer than the window.
    int most = MaxScroll(L);
    if (most > 0) {
        int trackH = L.height - (int)lround(24 * k);
        int thumbH = std::max((int)lround(40 * k), trackH * L.height / L.contentHeight);
        int thumbY = (int)lround(12 * k) + (trackH - thumbH) * sw.scroll / most;
        int x = L.width - (int)lround(10 * k);
        FillBox(sw, {x, thumbY, x + (int)lround(5 * k), thumbY + thumbH}, 3 * k, kPinkPale);
    }
}

void PaintTexts(SettingsWindow& sw) {
    using namespace prefs::ui;
    const Layout& L = sw.layout;
    const SettingsFonts& f = sw.fonts;
    float k = sw.k;
    const UINT one = DT_LEFT | DT_SINGLELINE | DT_VCENTER | DT_END_ELLIPSIS;
    Text(sw, L"Desktop Pets", L.appName, f.app, kInk, one);
    Text(sw, L"Settings", L.appSub, f.help, kMuted, one);
    for (int i = 0; i < prefs::kPageCount; i++) {
        Box b = L.nav[i];
        b.l += (int)lround(34 * k);
        Text(sw, prefs::kPages[i].name, b, i == sw.page ? f.navOn : f.nav,
             i == sw.page ? kAccent : kInk, one);
    }
    Text(sw, prefs::kPages[sw.page].title, L.title, f.title, kInk, one);
    Text(sw, prefs::kPages[sw.page].blurb, L.blurb, f.help, kMuted, one);
    for (int i = 0; i < prefs::kOptionCount; i++) {
        if (!L.headings[i].Empty()) {
            Text(sw, prefs::kOptions[i].label, L.headings[i], f.heading, kAccent,
                 DT_LEFT | DT_SINGLELINE | DT_BOTTOM);
        }
    }
    for (int i = 0; i < L.rowCount; i++) {
        const Row& row = L.rows[i];
        const prefs::Option& o = prefs::kOptions[row.option];
        bool active = prefs::IsActive(o, sw.values.effective);
        int v = prefs::Get(o, sw.values.effective);
        if (sw.dragging && sw.dragOption == row.option) {
            v = sw.dragValue;
        }
        bool hasHelp = o.help && o.help[0];
        int mid = (row.text.t + row.text.b) / 2;
        Box label = {row.text.l, hasHelp ? row.text.t : row.text.t, row.text.r,
                     hasHelp ? mid + (int)lround(1 * k) : row.text.b};
        Text(sw, o.label, label, f.label, active ? kInk : kFaded, one);
        if (hasHelp) {
            Box help = {row.text.l, mid + (int)lround(1 * k), row.text.r, row.text.b};
            Text(sw, o.help, help, f.help, active ? kMuted : kFaded, one);
        }
        if (sw.values.overridden[row.option]) {
            Text(sw, L"\u21BA", row.reset, f.label, kAccent,
                 DT_CENTER | DT_SINGLELINE | DT_VCENTER);
        }
        wchar_t value[64];
        prefs::FormatValue(o, v, value, (int)std::size(value));
        if (o.kind == prefs::Kind::Number) {
            Text(sw, value, row.value, f.value, active ? kInk : kFaded,
                 DT_RIGHT | DT_SINGLELINE | DT_VCENTER);
            Text(sw, L"\u2212", row.minus, f.label, active ? kInk : kFaded,
                 DT_CENTER | DT_SINGLELINE | DT_VCENTER);
            Text(sw, L"+", row.plus, f.label, active ? kInk : kFaded,
                 DT_CENTER | DT_SINGLELINE | DT_VCENTER);
        } else if (o.kind == prefs::Kind::Choice || o.kind == prefs::Kind::Flags) {
            Box b = Inset(row.choice, 0);
            b.l += (int)lround(14 * k);
            b.r -= (int)lround(28 * k);
            Text(sw, value, b, f.value, active ? kInk : kFaded, one);
            Box arrow = {row.choice.r - (int)lround(30 * k), row.choice.t,
                         row.choice.r - (int)lround(8 * k), row.choice.b};
            Text(sw, L"\u25BE", arrow, f.value, active ? kAccent : kFaded,
                 DT_CENTER | DT_SINGLELINE | DT_VCENTER);
        }
    }
    for (int i = 0; i < L.petCount && i < (int)sw.pets.size(); i++) {
        const PetCard& c = L.pets[i];
        Text(sw, i == 0 ? L"Name (the first pet)" : L"Name", c.nameLabel, f.help, kMuted, one);
        Text(sw, L"Birthday", c.birthdayLabel, f.help, kMuted, one);
        Box coatName = {c.coats[prefs::kCoatCount - 1].r + (int)lround(10 * k), c.coats[0].t,
                        c.species.l - (int)lround(8 * k), c.coats[0].b};
        Box kind = c.species;
        kind.l += (int)lround(14 * k);
        kind.r -= (int)lround(28 * k);
        Text(sw, prefs::kSpecies[ClampInt(sw.pets[i].species, 0, prefs::kSpeciesCount - 1)].name,
             kind, f.value, kInk, one);
        Box arrow = {c.species.r - (int)lround(30 * k), c.species.t,
                     c.species.r - (int)lround(8 * k), c.species.b};
        Text(sw, L"\u25BE", arrow, f.value, kAccent, DT_CENTER | DT_SINGLELINE | DT_VCENTER);
        Text(sw, CoatName(sw.pets[i].coat, sw.pets[i].species), coatName, f.help, kMuted, one);
        if (!c.sameAge.Empty()) {
            wchar_t same[96];
            swprintf(same, std::size(same), L"Same age as %ls", sw.pets[0].name);
            Text(sw, same, c.sameAgeLabel, f.value, kInk, one);
            Text(sw, L"Move out", c.remove, f.value, kInk, DT_CENTER | DT_SINGLELINE | DT_VCENTER);
        }
    }
    if (sw.page == prefs::kPagePets) {
        bool room = (int)sw.pets.size() < kMaxPets;
        Text(sw, room ? L"+  Add a friend" : L"That's 8, the house is full", L.addPet, f.label,
             room ? kInk : kFaded, DT_CENTER | DT_SINGLELINE | DT_VCENTER);
        Box note = {L.addPet.r + (int)lround(16 * k), L.addPet.t, L.content.r - (int)lround(32 * k),
                    L.addPet.b};
        Text(sw, L"Names save when you press Enter or click elsewhere.", note, f.help, kMuted, one);
    }
    if (sw.page == prefs::kPageAbout) {
        Box t = Inset(L.aboutText, (int)lround(20 * k));
        Text(sw,
             L"Everything here is the same as in the mod's settings in Windhawk, just "
             L"easier to reach. Whatever you change here takes effect right away and is "
             L"remembered by the mod.\n\n"
             L"If you change a setting in Windhawk later, Windhawk wins for that setting. "
             L"The little round arrow next to a setting shows it was changed here. Click it "
             L"to go back to the Windhawk value.\n\n"
             L"Desktop Pets started out from Taskbar Cat by viraj-rgb (MIT license). "
             L"Coming from there? Bring your cat over with its age, gifts, mood and name. "
             L"You see what changes before anything happens, and Taskbar Cat itself isn't "
             L"touched.",
             t, f.value, kInk, DT_LEFT | DT_WORDBREAK);
        Text(sw, L"From Taskbar Cat...", L.importButton, f.label, kInk,
             DT_CENTER | DT_SINGLELINE | DT_VCENTER);
        Text(sw, L"Back to the Windhawk settings", L.resetButton, f.label, kInk,
             DT_CENTER | DT_SINGLELINE | DT_VCENTER);
    }
}

void PaintSettings(SettingsWindow& sw, HDC target) {
    RECT client;
    GetClientRect(sw.hwnd, &client);
    int w = std::max(1, (int)client.right), h = std::max(1, (int)client.bottom);
    if (!sw.surface.bits || sw.surfaceW != w || sw.surfaceH != h) {
        if (!CreateSurface(sw.surface, w, h)) {
            return;
        }
        sw.surfaceW = w;
        sw.surfaceH = h;
    }
    GdiFlush();
    PaintShapes(sw);
    PaintTexts(sw);
    GdiFlush();
    BitBlt(target, 0, 0, w, h, sw.surface.dc, 0, 0, SRCCOPY);
}

// --- input

void OnSettingsClick(SettingsWindow& sw, int x, int y) {
    using prefs::ui::Hit;
    prefs::ui::Target t = prefs::ui::HitTest(sw.layout, sw.page, x, y);
    SetFocus(sw.hwnd);  // an edit box being typed in saves first
    if (t.hit == Hit::None) {
        return;
    }
    if (t.hit == Hit::Nav) {
        if (t.index != sw.page) {
            sw.page = t.index;
            sw.scroll = 0;
            MakeEdits(sw);
            Relayout(sw);
            InvalidateRect(sw.hwnd, nullptr, FALSE);
        }
        return;
    }
    if (t.hit >= Hit::Toggle && t.hit <= Hit::Reset) {
        const prefs::Option& o = prefs::kOptions[t.index];
        int v = prefs::Get(o, sw.values.effective);
        if (t.hit == Hit::Reset) {
            if (sw.values.overridden[t.index] && o.kind == prefs::Kind::Text) {
                StoreText(t.index, sw.values.windhawk.*o.text);
                ApplyChange(sw);
                FillEdits(sw);
            } else if (sw.values.overridden[t.index]) {
                ChangeOption(sw, t.index, prefs::Get(o, sw.values.windhawk));
            }
            return;
        }
        if (!prefs::IsActive(o, sw.values.effective)) {
            return;
        }
        switch (t.hit) {
            case Hit::Toggle:
                ChangeOption(sw, t.index, !v);
                break;
            case Hit::Minus:
                ChangeOption(sw, t.index, v - o.step);
                break;
            case Hit::Plus:
                ChangeOption(sw, t.index, v + o.step);
                break;
            case Hit::Choice:
                ShowChoiceMenu(sw, t.index);
                break;
            case Hit::Track:
                for (int i = 0; i < sw.layout.rowCount; i++) {
                    if (sw.layout.rows[i].option == t.index) {
                        sw.dragging = true;
                        sw.dragOption = t.index;
                        sw.dragValue = prefs::ui::SliderValue(o, sw.layout.rows[i].track, x);
                        SetCapture(sw.hwnd);
                        InvalidateRect(sw.hwnd, nullptr, FALSE);
                    }
                }
                break;
            default:
                break;
        }
        return;
    }
    switch (t.hit) {
        case Hit::PetCoat:
            if (t.index < (int)sw.pets.size() && sw.pets[t.index].coat != t.sub) {
                sw.pets[t.index].coat = t.sub;
                CommitPets(sw);
            }
            break;
        case Hit::PetSpecies:
            if (t.index < (int)sw.pets.size()) {
                ShowSpeciesMenu(sw, t.index);
            }
            break;
        case Hit::PetSameAge:
            if (t.index > 0 && t.index < (int)sw.pets.size()) {
                sw.pets[t.index].sameAge = !sw.pets[t.index].sameAge;
                CommitPets(sw);
            }
            break;
        case Hit::PetRemove:
            if (t.index > 0 && t.index < (int)sw.pets.size()) {
                wchar_t ask[160];
                swprintf(ask, std::size(ask),
                         L"Let %ls move out?\n\nAdd a friend with the same name later and "
                         L"%ls comes back, with the same age and gifts.",
                         sw.pets[t.index].name, sw.pets[t.index].name);
                wchar_t name[64];
                wcsncpy(name, sw.pets[t.index].name, std::size(name) - 1);
                name[std::size(name) - 1] = L'\0';
                if (MessageBox(sw.hwnd, ask, L"Desktop Pets", MB_YESNO | MB_ICONQUESTION) ==
                    IDYES) {
                    // The list may have changed while the question was up.
                    for (size_t j = 1; j < sw.pets.size(); j++) {
                        if (wcscmp(sw.pets[j].name, name) == 0) {
                            sw.pets.erase(sw.pets.begin() + j);
                            CommitPets(sw);
                            break;
                        }
                    }
                }
            }
            break;
        case Hit::PetAdd:
            AddPet(sw);
            break;
        case Hit::Import:
            if (g_petCount > 0 && g_pets[0] && g_pets[0]->hwnd) {
                OfferImport(*g_pets[0], false, sw.hwnd);  // modal to this window
                RefreshValues(sw);
                FillEdits(sw);
                InvalidateRect(sw.hwnd, nullptr, FALSE);
            }
            break;
        case Hit::ResetAll:
            ResetEverything(sw);
            break;
        default:
            break;
    }
}

void ScrollSettings(SettingsWindow& sw, int by) {
    int most = prefs::ui::MaxScroll(sw.layout);
    int next = std::clamp(sw.scroll + by, 0, most);
    if (next != sw.scroll) {
        sw.scroll = next;
        Relayout(sw);
        InvalidateRect(sw.hwnd, nullptr, FALSE);
    }
}

LRESULT CALLBACK SettingsWndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    SettingsWindow& sw = g_settingsWindow;
    if (sw.hwnd != hwnd) {
        return DefWindowProc(hwnd, msg, wParam, lParam);
    }
    switch (msg) {
        case WM_PAINT: {
            PAINTSTRUCT ps;
            HDC dc = BeginPaint(hwnd, &ps);
            PaintSettings(sw, dc);
            EndPaint(hwnd, &ps);
            return 0;
        }
        case WM_ERASEBKGND:
            return 1;
        case WM_SIZE:
            Relayout(sw);
            InvalidateRect(hwnd, nullptr, FALSE);
            return 0;
        case WM_GETMINMAXINFO: {
            auto* info = (MINMAXINFO*)lParam;
            RECT r = {0, 0, (LONG)lround(prefs::ui::kMinWidth * sw.k),
                      (LONG)lround(prefs::ui::kMinHeight * sw.k)};
            AdjustWindowRectExForDpi(&r, GetWindowLong(hwnd, GWL_STYLE), FALSE,
                                     GetWindowLong(hwnd, GWL_EXSTYLE), (UINT)lround(96 * sw.k));
            info->ptMinTrackSize = {r.right - r.left, r.bottom - r.top};
            return 0;
        }
        case WM_DPICHANGED: {
            sw.k = HIWORD(wParam) / 96.0f;
            MakeSettingsFonts(sw);
            auto* r = (RECT*)lParam;
            SetWindowPos(hwnd, nullptr, r->left, r->top, r->right - r->left, r->bottom - r->top,
                         SWP_NOZORDER | SWP_NOACTIVATE);
            Relayout(sw);
            InvalidateRect(hwnd, nullptr, FALSE);
            return 0;
        }
        case WM_MOUSEMOVE: {
            int x = (short)LOWORD(lParam), y = (short)HIWORD(lParam);
            if (sw.dragging) {
                for (int i = 0; i < sw.layout.rowCount; i++) {
                    if (sw.layout.rows[i].option == sw.dragOption) {
                        int v = prefs::ui::SliderValue(prefs::kOptions[sw.dragOption],
                                                       sw.layout.rows[i].track, x);
                        if (v != sw.dragValue) {
                            sw.dragValue = v;
                            InvalidateRect(hwnd, nullptr, FALSE);
                        }
                    }
                }
                return 0;
            }
            prefs::ui::Target t = prefs::ui::HitTest(sw.layout, sw.page, x, y);
            if (!(t == sw.hover)) {
                sw.hover = t;
                InvalidateRect(hwnd, nullptr, FALSE);
            }
            if (!sw.tracking) {
                TRACKMOUSEEVENT tme = {sizeof(tme), TME_LEAVE, hwnd, 0};
                sw.tracking = TrackMouseEvent(&tme) != FALSE;
            }
            return 0;
        }
        case WM_MOUSELEAVE:
            sw.tracking = false;
            if (sw.hover.hit != prefs::ui::Hit::None) {
                sw.hover = {};
                InvalidateRect(hwnd, nullptr, FALSE);
            }
            return 0;
        case WM_SETCURSOR:
            if (LOWORD(lParam) == HTCLIENT) {
                bool hand = sw.hover.hit != prefs::ui::Hit::None || sw.dragging;
                SetCursor(LoadCursor(nullptr, hand ? IDC_HAND : IDC_ARROW));
                return TRUE;
            }
            break;
        case WM_LBUTTONDOWN:
            OnSettingsClick(sw, (short)LOWORD(lParam), (short)HIWORD(lParam));
            return 0;
        case WM_LBUTTONUP:
            if (sw.dragging) {
                sw.dragging = false;
                ReleaseCapture();
                ChangeOption(sw, sw.dragOption, sw.dragValue);
                InvalidateRect(hwnd, nullptr, FALSE);
            }
            return 0;
        case WM_CAPTURECHANGED:
            if (sw.dragging && (HWND)lParam != hwnd) {
                sw.dragging = false;
                ChangeOption(sw, sw.dragOption, sw.dragValue);
                InvalidateRect(hwnd, nullptr, FALSE);
            }
            return 0;
        case WM_MOUSEWHEEL:
            ScrollSettings(sw,
                           -GET_WHEEL_DELTA_WPARAM(wParam) * (int)lround(64 * sw.k) / WHEEL_DELTA);
            return 0;
        case WM_KEYDOWN:
            if (wParam == VK_ESCAPE) {
                SendMessage(hwnd, WM_CLOSE, 0, 0);
            } else if (wParam == VK_NEXT || wParam == VK_DOWN) {
                ScrollSettings(sw, (int)lround((wParam == VK_NEXT ? 400 : 48) * sw.k));
            } else if (wParam == VK_PRIOR || wParam == VK_UP) {
                ScrollSettings(sw, -(int)lround((wParam == VK_PRIOR ? 400 : 48) * sw.k));
            }
            return 0;
        case WM_COMMAND:
            if (HIWORD(wParam) == EN_KILLFOCUS && LOWORD(wParam) >= kTextEditIdBase) {
                CommitText(sw, LOWORD(wParam) - kTextEditIdBase);
            } else if (HIWORD(wParam) == EN_KILLFOCUS) {
                int id = LOWORD(wParam) - kEditIdBase;
                if (id >= 0 && id < 2 * kMaxPets) {
                    CommitEdit(sw, id % kMaxPets, id >= kMaxPets);
                }
            }
            return 0;
        case WM_CTLCOLOREDIT: {
            HDC dc = (HDC)wParam;
            SetTextColor(dc, kInk);
            SetBkColor(dc, RGB(255, 255, 255));
            return (LRESULT)sw.editBrush;
        }
        case WM_CLOSE:
            SetFocus(hwnd);  // saves what's being typed
            DestroyWindow(hwnd);
            return 0;
        case WM_DESTROY:
            sw.closing = true;
            DestroyEdits(sw);
            FreeSettingsFonts(sw.fonts);
            FreeSurface(sw.surface);
            if (sw.editBrush) {
                DeleteObject(sw.editBrush);
            }
            if (sw.bigIcon) {
                DestroyIcon(sw.bigIcon);
            }
            if (sw.smallIcon) {
                DestroyIcon(sw.smallIcon);
            }
            sw = SettingsWindow();
            return 0;
    }
    return DefWindowProc(hwnd, msg, wParam, lParam);
}

// Shows the settings window, or brings it to the front if it's open.
void OpenSettings(CatWindow& from) {
    SettingsWindow& sw = g_settingsWindow;
    if (sw.hwnd) {
        if (IsIconic(sw.hwnd)) {
            ShowWindow(sw.hwnd, SW_RESTORE);
        }
        SetForegroundWindow(sw.hwnd);
        return;
    }
    sw = SettingsWindow();
    RefreshValues(sw);
    for (int n = 0; n < prefs::kSpeciesCount; n++) {
        for (int i = 0; i < prefs::kCoatCount; i++) {
            DecodeCoatFrame(i, sprites::kAnims[sprites::kSit].firstFrame, g_portraits[n][i], n);
        }
    }
    // On the screen the pet is on, in the middle.
    HMONITOR monitor = MonitorFromWindow(from.hwnd, MONITOR_DEFAULTTONEAREST);
    MONITORINFO info = {sizeof(info)};
    GetMonitorInfo(monitor, &info);
    UINT dpi = from.dpi ? from.dpi : 96;
    sw.k = dpi / 96.0f;
    DWORD style = WS_OVERLAPPEDWINDOW | WS_CLIPCHILDREN;
    DWORD exStyle = WS_EX_APPWINDOW;
    RECT r = {0, 0, (LONG)lround(prefs::ui::kDefaultWidth * sw.k),
              (LONG)lround(prefs::ui::kDefaultHeight * sw.k)};
    AdjustWindowRectExForDpi(&r, style, FALSE, exStyle, dpi);
    int w = std::min((int)(r.right - r.left), (int)(info.rcWork.right - info.rcWork.left));
    int h = std::min((int)(r.bottom - r.top), (int)(info.rcWork.bottom - info.rcWork.top));
    int x = (info.rcWork.left + info.rcWork.right - w) / 2;
    int y = (info.rcWork.top + info.rcWork.bottom - h) / 2;
    sw.editBrush = CreateSolidBrush(RGB(255, 255, 255));
    MakeSettingsFonts(sw);
    HINSTANCE instance = (HINSTANCE)GetWindowLongPtr(from.hwnd, GWLP_HINSTANCE);
    // The window proc needs the handle before the first messages arrive.
    sw.hwnd = CreateWindowEx(exStyle, kSettingsWindowClass, L"Desktop Pets", style, x, y, w, h,
                             nullptr, nullptr, instance, nullptr);
    if (!sw.hwnd) {
        Wh_Log(L"Settings window creation failed: %u", GetLastError());
        FreeSettingsFonts(sw.fonts);
        if (sw.editBrush) {
            DeleteObject(sw.editBrush);
        }
        sw = SettingsWindow();
        return;
    }
    UINT actual = GetDpiForWindow(sw.hwnd);
    if (actual && actual != dpi) {
        sw.k = actual / 96.0f;
        MakeSettingsFonts(sw);
    }
    // A soft pink title bar on Windows 11, ignored elsewhere.
    COLORREF caption = RGB(0xFD, 0xE4, 0xEE);
    DwmSetWindowAttribute(sw.hwnd, 35 /* DWMWA_CAPTION_COLOR */, &caption, sizeof(caption));
    const uint32_t* face = Portrait(sw, sw.pets.empty() ? prefs::PetDef{} : sw.pets[0]);
    sw.bigIcon = MakePetIcon(face, GetSystemMetricsForDpi(SM_CXICON, actual ? actual : dpi));
    sw.smallIcon = MakePetIcon(face, GetSystemMetricsForDpi(SM_CXSMICON, actual ? actual : dpi));
    if (sw.bigIcon) {
        SendMessage(sw.hwnd, WM_SETICON, ICON_BIG, (LPARAM)sw.bigIcon);
    }
    if (sw.smallIcon) {
        SendMessage(sw.hwnd, WM_SETICON, ICON_SMALL, (LPARAM)sw.smallIcon);
    }
    MakeEdits(sw);
    Relayout(sw);
    ShowWindow(sw.hwnd, SW_SHOWNORMAL);
    SetForegroundWindow(sw.hwnd);
}

// When Windhawk's settings change while the window is open.
void RefreshSettingsWindow() {
    SettingsWindow& sw = g_settingsWindow;
    if (!sw.hwnd) {
        return;
    }
    // Something changed in Windhawk: whatever was half typed is dropped, so it
    // can't land on the wrong pet once the list has changed.
    HWND focus = GetFocus();
    wchar_t focusClass[16] = {};
    if (focus && IsChild(sw.hwnd, focus) &&
        GetClassName(focus, focusClass, (int)std::size(focusClass)) &&
        _wcsicmp(focusClass, L"Edit") == 0) {
        SetWindowLongPtr(focus, GWLP_USERDATA, 1);
        SetFocus(sw.hwnd);
    }
    RefreshValues(sw);
    if ((int)sw.pets.size() != sw.editCount && sw.page == prefs::kPagePets) {
        MakeEdits(sw);
    } else {
        FillEdits(sw);
    }
    Relayout(sw);
    InvalidateRect(sw.hwnd, nullptr, FALSE);
}

// --- furniture: placing, moving, sending pets ------------------------------------

void SendPetTo(CatWindow& c, int spotId) {
    c.world = BuildWorld(c, 0);
    SetState(c, engine::OnSendToSpot(c.state, c.world, GetTickCount64(), spotId));
}

// New windows go on top: the pets have to stay in front of the furniture.
void RaisePets() {
    for (int i = 0; i < g_petCount; i++) {
        CatWindow* c = g_pets[i];
        if (!c || !c->hwnd) {
            continue;
        }
        if (c->toy.hwnd) {
            SetWindowPos(c->toy.hwnd, HWND_TOP, 0, 0, 0, 0,
                         SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE);
        }
        SetWindowPos(c->hwnd, HWND_TOP, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE);
    }
}

void StorageKey(wchar_t* out, size_t size, int i) {
    swprintf(out, size, L"furn.%ls.at", kFurnitureInfo[i].key);
}

// Where a new piece goes: its usual place, or the nearest one next to it
// where it doesn't stand on another piece.
int FreeSpotFor(int piece, const CatWindow& first) {
    // Worked out here: right after a settings change (or at startup) the
    // pets haven't measured themselves yet.
    RECT taskbar = {};
    int scale = 1;
    if (first.taskbar && GetWindowRect(first.taskbar, &taskbar)) {
        UINT dpi = GetDpiForWindow(first.taskbar);
        scale = cat::ComputeScale(dpi ? dpi : 96, first.settings.size);
    }
    double side = cat::kSpriteSize * (scale > 0 ? scale : 1);
    double room = (double)(taskbar.right - taskbar.left) - side;
    int gap = room > 0 ? (int)(side * 1.15 * 1000.0 / room) + 1 : 40;
    int start = kFurnitureInfo[piece].defaultAt;
    for (int step = 0; step < 40; step++) {
        int at = start + (step % 2 ? 1 : -1) * ((step + 1) / 2) * gap / 2;
        if (at < 0 || at > 1000) {
            continue;
        }
        bool clear = true;
        for (int j = 0; j < engine::kMaxSpots; j++) {
            if (j != piece && g_furniture[j].placed && abs(g_furniture[j].at - at) < gap) {
                clear = false;
            }
        }
        if (clear) {
            return at;
        }
    }
    return start;
}

// Puts out what's switched on in the settings and puts away the rest.
void SyncFurniture() {
    if (g_petCount < 1 || !g_pets[0]) {
        return;
    }
    const CatWindow& first = *g_pets[0];
    bool made = false;
    for (int i = 0; i < engine::kMaxSpots; i++) {
        FurnitureWindow& f = g_furniture[i];
        bool want = first.settings.*kFurnitureInfo[i].on;
        if (want && !f.placed) {
            wchar_t key[48];
            StorageKey(key, std::size(key), i);
            int stored = Wh_GetIntValue(key, -1);
            if (stored < 0) {
                stored = FreeSpotFor(i, first);  // new: somewhere not on top of another piece
                Wh_SetIntValue(key, stored);
            }
            f.at = ClampInt(stored, 0, 1000);
        }
        f.placed = want;
        if (want && !f.hwnd) {
            DWORD exStyle = WS_EX_LAYERED | WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE;
            HWND owner = first.taskbar;
#ifdef WH_STANDALONE
            exStyle |= WS_EX_TOPMOST;
            owner = nullptr;
#endif
            f.hwnd = CreateWindowEx(exStyle, kFurnitureWindowClass, L"Desktop Pets Furniture",
                                    WS_POPUP, 0, 0, 1, 1, owner, nullptr, g_instance,
                                    (LPVOID)(INT_PTR)(i + 1));
            if (!f.hwnd) {
                Wh_Log(L"Furniture window failed: %u", GetLastError());
                continue;
            }
            f.scale = 0;
            made = true;
        }
    }
    if (made) {
        RaisePets();
    }
}

void DestroyFurniture() {
    for (FurnitureWindow& f : g_furniture) {
        if (f.hwnd) {
            DestroyWindow(f.hwnd);
        }
        FreeSurface(f.surface);
        f = FurnitureWindow();
    }
}

void PutAwayFurniture(int i) {
    wchar_t key[24];
    swprintf(key, std::size(key), L"furn%lc%ls", towupper(kFurnitureInfo[i].key[0]),
             kFurnitureInfo[i].key + 1);
    int index = prefs::FindOption(key);
    if (index >= 0) {
        StoreOption(index, 0);
        ReloadAllSettings();
        RefreshSettingsWindow();
    }
}

void ShowFurnitureMenu(int i, HWND hwnd) {
    HMENU menu = CreatePopupMenu();
    if (!menu) {
        return;
    }
    for (int j = 0; j < g_petCount; j++) {
        const CatWindow* c = g_pets[j];
        if (!c || !c->hwnd || !engine::SpeciesUses(c->settings.species, (engine::SpotKind)i)) {
            continue;  // a dog won't go up the cat tree
        }
        wchar_t text[96];
        swprintf(text, std::size(text), L"Send %ls", c->settings.catName);
        AppendMenu(menu, MF_STRING | (c->state.floor > 0 && c->world.stayStill ? MF_GRAYED : 0),
                   100 + j, text);
    }
    AppendMenu(menu, MF_SEPARATOR, 0, nullptr);
    AppendMenu(menu, MF_STRING, 1, L"Put away");
    UINT id = RunMenu(hwnd, menu);
    if (id == 1) {
        PutAwayFurniture(i);
    } else if (id >= 100 && (int)id - 100 < g_petCount && g_pets[id - 100]) {
        SendPetTo(*g_pets[id - 100], i + 1);
    }
}

// "Play with..." from the pet's popup.
void ShowPlayWithMenu(CatWindow& c) {
    HMENU menu = CreatePopupMenu();
    if (!menu) {
        return;
    }
    for (int i = 0; i < engine::kMaxSpots; i++) {
        if (g_furniture[i].placed && g_furniture[i].visible &&
            engine::SpeciesUses(c.settings.species, (engine::SpotKind)i)) {
            AppendMenu(menu, MF_STRING, 1 + i, kFurnitureInfo[i].name);
        }
    }
    UINT id = RunMenu(c.hwnd, menu);
    if (id >= 1 && id <= (UINT)engine::kMaxSpots) {
        SendPetTo(c, (int)id);
    }
}

bool AnyFurnitureFor(int species) {
    for (int i = 0; i < engine::kMaxSpots; i++) {
        const FurnitureWindow& f = g_furniture[i];
        if (f.placed && f.visible && engine::SpeciesUses(species, (engine::SpotKind)i)) {
            return true;
        }
    }
    return false;
}

// Let go of a pet right over a piece of furniture: it gets in (or starts
// using it) once it has landed.
void DropOntoFurniture(CatWindow& c) {
    POINT cursor;
    if (!GetCursorPos(&cursor)) {
        return;
    }
    for (int i = 0; i < engine::kMaxSpots; i++) {
        const FurnitureWindow& f = g_furniture[i];
        if (!f.placed || !f.visible || f.scale < 1) {
            continue;
        }
        engine::SpotShape shape = engine::ShapeOf((engine::SpotKind)i);
        int side = cat::kSpriteSize * f.scale;
        LONG left = f.pos.x + shape.left * f.scale;
        LONG right = f.pos.x + shape.right * f.scale;
        if (cursor.x >= left && cursor.x < right && cursor.y >= f.pos.y - side &&
            cursor.y < f.pos.y + side) {
            SetState(c, engine::OnDroppedOnSpot(c.state, c.world, i + 1));
            Wh_Log(L"Dropped onto %ls", kFurnitureInfo[i].key);
            return;
        }
    }
}

LRESULT CALLBACK FurnitureWndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    if (msg == WM_NCCREATE) {
        SetWindowLongPtr(hwnd, GWLP_USERDATA,
                         (LONG_PTR)((CREATESTRUCT*)lParam)->lpCreateParams);
    }
    int i = (int)GetWindowLongPtr(hwnd, GWLP_USERDATA) - 1;
    if (i < 0 || i >= engine::kMaxSpots) {
        return DefWindowProc(hwnd, msg, wParam, lParam);
    }
    FurnitureWindow& f = g_furniture[i];
    switch (msg) {
        case WM_LBUTTONDOWN:
            f.down = true;
            GetCursorPos(&f.downCursor);
            f.downX = f.x;
            SetCapture(hwnd);
            return 0;
        case WM_MOUSEMOVE: {
            if (!f.down || g_petCount < 1 || !g_pets[0]) {
                return 0;
            }
            POINT cursor;
            GetCursorPos(&cursor);
            LONG dx = cursor.x - f.downCursor.x;
            if (!f.dragging && (dx > 3 || dx < -3)) {
                f.dragging = true;
            }
            if (f.dragging) {
                const RECT& tb = g_pets[0]->taskbarRect;
                double room = (double)(tb.right - tb.left) - cat::kSpriteSize * FurnitureScale();
                f.x = room > 0 ? std::clamp(f.downX + dx, 0.0, room) : 0.0;
                f.at = room > 0 ? (int)(f.x * 1000.0 / room + 0.5) : 0;
                POINT dst = {tb.left + (LONG)f.x, f.pos.y};
                SetWindowPos(hwnd, nullptr, dst.x, dst.y, 0, 0,
                             SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
                f.pos = dst;
            }
            return 0;
        }
        case WM_LBUTTONUP:
            if (GetCapture() == hwnd) {
                ReleaseCapture();  // finishes in WM_CAPTURECHANGED
            }
            return 0;
        case WM_CAPTURECHANGED:
            if (f.dragging) {
                wchar_t key[48];
                StorageKey(key, std::size(key), i);
                Wh_SetIntValue(key, f.at);
            }
            f.down = false;
            f.dragging = false;
            return 0;
        case WM_RBUTTONUP:
            ShowFurnitureMenu(i, hwnd);
            return 0;
        case WM_SETCURSOR:
            SetCursor(LoadCursor(nullptr, f.dragging ? IDC_SIZEWE : IDC_HAND));
            return TRUE;
        case WM_MOUSEACTIVATE:
            return MA_NOACTIVATE;
    }
    return DefWindowProc(hwnd, msg, wParam, lParam);
}

// A pouch of catnip in front of this pet. Every pet on the same taskbar
// smells it after its own little delay and comes over.
void GiveCatnip(CatWindow& c, ULONGLONG now) {
    SetState(c, engine::OnGiveCatnip(c.state, c.world, now));
    double pouchX = c.state.catnipX;
    double pouchFloor = c.state.floor;
    for (int i = 0; i < g_petCount; i++) {
        CatWindow* other = g_pets[i];
        if (!other || other == &c || !other->hwnd || other->taskbar != c.taskbar) {
            continue;
        }
        SetState(*other, engine::OnCatnipNearby(other->state, pouchX, pouchFloor, now));
    }
    Wh_Log(L"Catnip!");
}

void ShowMenu(CatWindow& c) {
    bool asleep = c.state.activity == engine::Activity::Sleep ||
                  c.state.activity == engine::Activity::LieDown;
    bool staying = c.stayHere || c.settings.stayStill;
    bool yarnOut = c.state.toy.kind == engine::ToyKind::Yarn;
    bool butterflyOut = c.state.toy.kind == engine::ToyKind::Butterfly ||
                        c.state.toy.kind == engine::ToyKind::Gift;
    bool nipOut = false;  // one pouch at a time
    for (int i = 0; i < g_petCount; i++) {
        nipOut |= g_pets[i] && g_pets[i]->state.toy.kind == engine::ToyKind::Catnip;
    }
    bool playable = c.state.floor <= 0 || !c.world.stayStill;
    PopupButton buttons[] = {
        {kMenuPet, L"Pet", true, false, 0xFFFF8FB8, {}},
        {kMenuTreat, L"Give a treat", true, false, 0xFFF2A65A, {}},
        asleep ? PopupButton{kMenuWake, L"Wake up", true, false, 0xFFFFD166, {}}
               : PopupButton{kMenuNap, L"Take a nap", true, false, 0xFF9AA8E8, {}},
        yarnOut ? PopupButton{kMenuPutYarnAway, L"Put the yarn away", true, false, 0xFFE0607E, {}}
                : PopupButton{kMenuYarn, L"Play with yarn", !asleep, false, 0xFFE0607E, {}},
        {kMenuButterfly, L"Let a butterfly in", !butterflyOut, false, 0xFF8FD3E8, {}},
        {kMenuCatnip, L"Give catnip", !nipOut, false, 0xFF6BBF59, {}},
        {kMenuPlayWith, L"Play with...", playable, false, 0xFFD6AA70, {}},
        {kMenuMoveOver, L"Move over", !asleep && !staying, false, 0xFFB5D99C, {}},
        {kMenuStayHere, L"Stay here", !c.settings.stayStill, c.stayHere, 0xFF7CC4A0, {}},
        {kMenuHide, L"Hide for 1 hour", true, false, 0xFFC0B4BA, {}},
        {kMenuSettings, L"Settings...", true, false, 0xFFB79CE8, {}},
        {kMenuImport, L"From Taskbar Cat...", c.index == 0, false, 0xFFF28C28, {}},
    };
    int count = 0;
    for (const PopupButton& b : buttons) {
        if ((b.id == kMenuImport && c.index != 0) || (b.id == kMenuCatnip && !c.settings.catnip) ||
            (b.id == kMenuPlayWith && !AnyFurnitureFor(c.settings.species))) {
            continue;
        }
        buttons[count++] = b;
    }
    UINT id = RunPopup(c, buttons, count);
    ULONGLONG now = GetTickCount64();
    switch (id) {
        case kMenuPet:
            SetState(c, engine::OnMenu(c.state, engine::MenuCommand::Pet, c.world, now));
            break;
        case kMenuTreat:
            SetState(c, engine::OnMenu(c.state, engine::MenuCommand::Treat, c.world, now));
            if (CurrentMealKey(c) >= 0) {
                c.fedMeal = CurrentMealKey(c);
                SetPetInt(c, L"fedMeal", c.fedMeal);
            }
            break;
        case kMenuNap:
            SetState(c, engine::OnMenu(c.state, engine::MenuCommand::Nap, c.world, now));
            break;
        case kMenuWake:
            SetState(c, engine::OnMenu(c.state, engine::MenuCommand::Wake, c.world, now));
            break;
        case kMenuMoveOver:
            SetState(c, engine::OnMenu(c.state, engine::MenuCommand::MoveOver, c.world, now));
            break;
        case kMenuYarn:
            SetState(c, engine::OnGiveYarn(c.state, c.world, now));
            break;
        case kMenuPutYarnAway:
            SetState(c, engine::OnPutYarnAway(c.state, now));
            break;
        case kMenuStayHere:
            c.stayHere = !c.stayHere;
            SetPetInt(c, L"stayHere", c.stayHere ? 1 : 0);
            Wh_Log(L"Stay here: %ls", c.stayHere ? L"on" : L"off");
            break;
        case kMenuButterfly:
            SetState(c, engine::OnInviteButterfly(c.state, c.world, now));
            break;
        case kMenuHide:
            c.hiddenUntilMs = now + kHideForMs;
            Wh_Log(L"Hiding for an hour");
            break;
        case kMenuImport:
            OfferImport(c, false);
            break;
        case kMenuSettings:
            OpenSettings(c);
            break;
        case kMenuCatnip:
            GiveCatnip(c, now);
            break;
        case kMenuPlayWith:
            ShowPlayWithMenu(c);
            break;
    }
}

// Tooltip text is built when it's about to show, so the mood is current.
LRESULT OnNotify(CatWindow& c, NMHDR* header) {
    if (header->hwndFrom != c.tooltip || header->code != TTN_GETDISPINFO) {
        return 0;
    }
    auto* info = (NMTTDISPINFO*)header;
    const wchar_t* mood = engine::MoodName(c.state);
    const wchar_t* name = c.settings.catName[0] ? c.settings.catName : L"The cat";
    wchar_t ageText[32];
    _snwprintf(ageText, std::size(ageText) - 1, L"day %d",
               cat::DayOfLife(Birthday(c), LocalDay()));
    ageText[std::size(ageText) - 1] = L'\0';
    wchar_t giftText[32] = L"";
    if (c.state.gifts > 0) {
        _snwprintf(giftText, std::size(giftText) - 1, L", %d %ls", c.state.gifts,
                   c.state.gifts == 1 ? L"gift" : L"gifts");
        giftText[std::size(giftText) - 1] = L'\0';
    }
    wchar_t extra[64] = L"";
    ULONGLONG now = GetTickCount64();
    if (c.settings.loveMeter) {
        _snwprintf(extra, std::size(extra) - 1, L"\nYou two: %ls",
                   engine::LoveLevelName(c.state.love));
    }
    if (c.settings.bumps && engine::IsHurt(c.state, now)) {
        size_t used = wcslen(extra);
        int minutes = (int)((c.state.hurtUntilMs - now) / 60000) + 1;
        _snwprintf(extra + used, std::size(extra) - 1 - used,
                   L"\nHas a bump, better in %d min", minutes);
    }
    extra[std::size(extra) - 1] = L'\0';
    _snwprintf(c.tooltipText, std::size(c.tooltipText) - 1, L"%ls is %ls (%ls%ls)%ls", name,
               mood, ageText, giftText, extra);
    c.tooltipText[std::size(c.tooltipText) - 1] = L'\0';
    info->lpszText = c.tooltipText;
    return 0;
}

void CreateTooltip(CatWindow& c, HINSTANCE instance) {
    INITCOMMONCONTROLSEX icc = {sizeof(icc), ICC_WIN95_CLASSES};
    InitCommonControlsEx(&icc);
    c.tooltip = CreateWindowEx(WS_EX_TOPMOST, TOOLTIPS_CLASS, nullptr,
                               WS_POPUP | TTS_NOPREFIX | TTS_ALWAYSTIP, 0, 0, 0, 0,
                               c.hwnd, nullptr, instance, nullptr);
    if (!c.tooltip) {
        Wh_Log(L"Tooltip creation failed: %u", GetLastError());
        return;
    }
    TOOLINFO tool = {};
    tool.cbSize = sizeof(tool);
    tool.uFlags = TTF_IDISHWND | TTF_SUBCLASS;
    tool.hwnd = c.hwnd;
    tool.uId = (UINT_PTR)c.hwnd;
    tool.lpszText = LPSTR_TEXTCALLBACK;
    SendMessage(c.tooltip, TTM_ADDTOOL, 0, (LPARAM)&tool);
    // Lets the text go over several lines.
    SendMessage(c.tooltip, TTM_SETMAXTIPWIDTH, 0, 400);
}

// Each window keeps a pointer to its cat, set when the window is created.
CatWindow* CatOf(HWND hwnd, UINT msg, LPARAM lParam) {
    if (msg == WM_NCCREATE) {
        auto* cs = (CREATESTRUCT*)lParam;
        SetWindowLongPtr(hwnd, GWLP_USERDATA, (LONG_PTR)cs->lpCreateParams);
    }
    return (CatWindow*)GetWindowLongPtr(hwnd, GWLP_USERDATA);
}

void ReloadAllSettings();

LRESULT CALLBACK CatWndProc(HWND hwnd, UINT msg, WPARAM wParam,
                            LPARAM lParam) {
    CatWindow* cp = CatOf(hwnd, msg, lParam);
    if (!cp) {
        return DefWindowProc(hwnd, msg, wParam, lParam);
    }
    CatWindow& c = *cp;
    if (c.taskbarCreatedMsg && msg == c.taskbarCreatedMsg) {
        ReattachToTaskbar(c);
        return 0;
    }
    if (c.shellHookMsg && msg == c.shellHookMsg) {
        OnShellHook(c, wParam, (HWND)lParam);
        return 0;
    }
    switch (msg) {
        case WM_NOTIFY:
            return OnNotify(c, (NMHDR*)lParam);
        case WM_WTSSESSION_CHANGE:
            OnSessionChange(c, wParam);
            return 0;
        case WM_TIMER:
            if (wParam == kTimerId) {
                Tick(c);
            } else if (wParam == kSaveTimerId) {
                SaveCat(c);
            }
            return 0;
        case WM_MOUSEMOVE:
            OnMouseMove(c);
            return 0;
        case WM_MOUSELEAVE:
            c.mouse.hovered = false;
            c.mouse.trackingLeave = false;
            return 0;
        case WM_LBUTTONDOWN:
            OnButtonDown(c);
            return 0;
        case WM_LBUTTONUP:
            OnButtonUp(c);
            return 0;
        case WM_LBUTTONDBLCLK:
            OnDoubleClick(c);
            return 0;
        case WM_CAPTURECHANGED:
            EndDrag(c);
            return 0;
        case WM_RBUTTONUP:
            ShowMenu(c);
            return 0;
        case WM_SETCURSOR:
            SetCursor(LoadCursor(nullptr, IDC_HAND));
            return TRUE;
        case WM_MOUSEACTIVATE:
            return MA_NOACTIVATE;
        case WM_APP_OFFER_IMPORT:
            // Asked once, the very first time. After that it's in the menu.
            if (Wh_GetIntValue(L"importOffered", 0) == 0) {
                Wh_SetIntValue(L"importOffered", 1);
                OfferImport(c, true);
            }
            return 0;
        case WM_APP_RELOAD_SETTINGS:
            ReloadAllSettings();
            RefreshSettingsWindow();
            return 0;
        case WM_CLOSE:
            // Closing the first cat (that's what the mod does when it stops)
            // takes everyone with it.
            if (c.index == 0) {
                for (int i = g_petCount - 1; i > 0; i--) {
                    if (g_pets[i] && g_pets[i]->hwnd) {
                        DestroyWindow(g_pets[i]->hwnd);
                    }
                }
            }
            DestroyWindow(hwnd);
            return 0;
        case WM_NCDESTROY:
            c.hwnd = nullptr;  // nothing may use the old handle after this
            break;
        case WM_DESTROY:
            if (c.toy.hwnd) {
                DestroyWindow(c.toy.hwnd);
                c.toy.hwnd = nullptr;
            }
            KillTimer(hwnd, kTimerId);
            KillTimer(hwnd, kSaveTimerId);
            DeregisterShellHookWindow(hwnd);
            WTSUnRegisterSessionNotification(hwnd);
            if (--g_petsAlive <= 0) {
                PostQuitMessage(0);
            }
            return 0;
    }
    return DefWindowProc(hwnd, msg, wParam, lParam);
}

LRESULT CALLBACK ToyWndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    CatWindow* cp = CatOf(hwnd, msg, lParam);
    if (!cp) {
        return DefWindowProc(hwnd, msg, wParam, lParam);
    }
    CatWindow& c = *cp;
    switch (msg) {
        case WM_LBUTTONUP:
            SetState(c, engine::OnToyClicked(c.state, c.world, GetTickCount64()));
            return 0;
        case WM_RBUTTONUP:
            ShowToyMenu(c, hwnd);
            return 0;
        case WM_SETCURSOR:
            SetCursor(LoadCursor(nullptr, IDC_HAND));
            return TRUE;
        case WM_MOUSEACTIVATE:
            return MA_NOACTIVATE;
    }
    return DefWindowProc(hwnd, msg, wParam, lParam);
}

bool DecodeAtlas(CatWindow& c) {
    uint32_t palette[std::size(sprites::kPalette)];
    memcpy(palette, sprites::kPalette, sizeof(palette));
    const prefs::Coat& coat = kCoats[c.settings.coat];
    palette[2] = coat.body;
    palette[3] = coat.stripes;
    palette[4] = coat.light;
    palette[5] = coat.cream;
    palette[9] = coat.eyes;
    int species = ClampInt(c.settings.species, 0, sprites::kSpeciesCount - 1);
    for (int i = 0; i < sprites::kFrameCount; i++) {
        size_t size = 0;
        const uint8_t* data = sprites::Frame(species, i, &size);
        if (!cat::DecodeRleFrame(data, size,
                                 palette, std::size(palette),
                                 c.atlas[i],
                                 cat::kSpriteSize * cat::kSpriteSize)) {
            return false;
        }
    }
    return true;
}

// Waits for this process's taskbar, however long explorer takes. Gives up
// when the taskbar belongs to another explorer process (this one is a
// separate folder-window process) or when the mod is stopping.
HWND WaitForTaskbar() {
    for (;;) {
        if (FindWindow(L"Shell_TrayWnd", nullptr)) {
            return FindOwnTaskbar();
        }
        // Keeps handling messages while it waits, so nothing that talks to
        // this thread (a broadcast, say) gets stuck behind it.
        DWORD waited = MsgWaitForMultipleObjects(1, &g_stopEvent, FALSE, kTaskbarPollMs,
                                                 QS_ALLINPUT);
        if (waited == WAIT_OBJECT_0) {
            return nullptr;
        }
        MSG msg;
        while (PeekMessage(&msg, nullptr, 0, 0, PM_REMOVE)) {
            if (msg.message == WM_QUIT) {
                continue;  // left over from the old windows
            }
            TranslateMessage(&msg);
            DispatchMessage(&msg);
        }
    }
}

// Forgets everything about the old windows, keeping the cat itself.
bool CreateCatWindow(CatWindow& c, HINSTANCE instance) {
    DWORD exStyle = WS_EX_LAYERED | WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE;
    HWND owner = c.taskbar;
#ifdef WH_STANDALONE
    exStyle |= WS_EX_TOPMOST;
    owner = nullptr;
#endif
    c.hwnd = CreateWindowEx(exStyle, kWindowClass, L"Desktop Pets", WS_POPUP, 0,
                            0, 1, 1, owner, nullptr, instance, &c);
    if (!c.hwnd) {
        Wh_Log(L"CreateWindowEx failed: %u", GetLastError());
        return false;
    }
    ApplyGhostStyle(c);
    c.shellHookMsg = RegisterWindowMessage(L"SHELLHOOK");
    if (!RegisterShellHookWindow(c.hwnd)) {
        Wh_Log(L"RegisterShellHookWindow failed: %u", GetLastError());
    }
    if (!WTSRegisterSessionNotification(c.hwnd, NOTIFY_FOR_THIS_SESSION)) {
        Wh_Log(L"WTSRegisterSessionNotification failed: %u", GetLastError());
    }
    CreateTooltip(c, instance);
    SetTimer(c.hwnd, kSaveTimerId, kSaveIntervalMs, nullptr);
    if (c.index == 0) {
        PostMessage(c.hwnd, WM_APP_OFFER_IMPORT, 0, 0);
    }
    // The toy shares the cat's owner and styles; it is shown only while a toy is out.
    c.toy.hwnd = CreateWindowEx(exStyle, kToyWindowClass, L"Desktop Pets Toy", WS_POPUP, 0, 0,
                                1, 1, owner, nullptr, instance, &c);
    if (!c.toy.hwnd) {
        Wh_Log(L"Toy window creation failed: %u", GetLastError());
    }
    ApplyGhostStyle(c);
    return true;
}

// What decides which cats exist and what they look like. When only other
// settings change, the cats stay where they are.
struct PetLineup {
    int count = 0;
    Settings settings[kMaxPets] = {};

    static PetLineup Read() {
        PetLineup l;
        GlobalSettings global = ReadGlobalSettings();
        std::vector<prefs::PetDef> pets = EffectivePets();
        l.count = std::min((int)pets.size(), kMaxPets);
        for (int i = 0; i < l.count; i++) {
            l.settings[i] = ForPet(global.effective, pets[i], i);
        }
        return l;
    }

    bool operator==(const PetLineup& o) const {
        if (count != o.count) {
            return false;
        }
        for (int i = 0; i < count; i++) {
            if (wcscmp(settings[i].catName, o.settings[i].catName) != 0 ||
                settings[i].coat != o.settings[i].coat ||
                settings[i].species != o.settings[i].species) {
                return false;
            }
        }
        return true;
    }
};

PetLineup g_lineup;

void ReloadAllSettings() {
    PetLineup now = PetLineup::Read();
    if (!(now == g_lineup)) {
        // Someone moved in, moved out or got a new coat. Close all windows,
        // the loop in CatThread saves everyone and brings them back.
        Wh_Log(L"Cats changed, bringing them back in");
        for (int i = g_petCount - 1; i >= 0; i--) {
            if (g_pets[i] && g_pets[i]->hwnd) {
                DestroyWindow(g_pets[i]->hwnd);
            }
        }
        return;
    }
    if (now.count > 0) {
        ConfigureAudio(now.settings[0]);
    }
    for (int i = 0; i < g_petCount; i++) {
        CatWindow& c = *g_pets[i];
        c.settings = now.settings[i];
        if (!c.settings.sounds) {
            StopSounds(c);
        }
        BuildSounds(c);
        ApplyGhostStyle(c);
        c.scale = 0;  // force bitmap rebuild in case size changed
    }
    SyncFurniture();
}

void FreePets() {
    for (int i = 0; i < g_petCount; i++) {
        CatWindow* c = g_pets[i];
        if (!c) {
            continue;
        }
        ForceStopSounds(*c);  // before the buffers it plays from are freed
        FreeSurface(c->surface);
        FreeSurface(c->toy.surface);
        delete c;
        g_pets[i] = nullptr;
    }
    g_petCount = 0;
    g_petsAlive = 0;
}

// Makes a window for every cat in the settings. False if not even the first
// cat could be made.
bool SpawnPets(HWND taskbar, HINSTANCE instance, UINT taskbarCreatedMsg) {
    g_lineup = PetLineup::Read();
    if (g_lineup.count > 0) {
        ConfigureAudio(g_lineup.settings[0]);
    }
    ULONGLONG now = GetTickCount64();
    for (int i = 0; i < g_lineup.count; i++) {
        CatWindow* c = new (std::nothrow) CatWindow();
        if (!c) {
            break;
        }
        c->index = i;
        c->taskbar = taskbar;
        c->taskbarCreatedMsg = taskbarCreatedMsg;
        c->settings = g_lineup.settings[i];
        if (!DecodeAtlas(*c)) {
            Wh_Log(L"Sprite data is malformed");
            delete c;
            break;
        }
        c->state = LoadCat(*c, now);
        LoadLifeEvents(*c);
        BuildSounds(*c);
        g_pets[g_petCount++] = c;
        if (!CreateCatWindow(*c, instance)) {
            break;
        }
        g_petsAlive++;
        SetTimerInterval(*c, kActiveIntervalMs);
        Wh_Log(L"%ls moved in", c->settings.catName);
    }
    return g_petsAlive > 0;
}

DWORD WINAPI CatThread(LPVOID) {
    HWND taskbar = WaitForTaskbar();
    if (!taskbar) {
        Wh_Log(L"No taskbar owned by this process, the cats stay home");
        return 0;
    }

    // Register the classes under the mod's own module, not explorer's.
    HINSTANCE instance = nullptr;
    GetModuleHandleEx(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS |
                          GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                      (LPCWSTR)&CatWndProc, &instance);
    WNDCLASSEX wc = {sizeof(wc)};
    wc.style = CS_DBLCLKS;
    wc.lpfnWndProc = CatWndProc;
    wc.hInstance = instance;
    wc.lpszClassName = kWindowClass;
    wc.hCursor = LoadCursor(nullptr, IDC_HAND);
    if (!RegisterClassEx(&wc)) {
        Wh_Log(L"RegisterClassEx failed: %u", GetLastError());
        return 0;
    }
    WNDCLASSEX toyClass = {sizeof(toyClass)};
    toyClass.lpfnWndProc = ToyWndProc;
    toyClass.hInstance = instance;
    toyClass.lpszClassName = kToyWindowClass;
    toyClass.hCursor = LoadCursor(nullptr, IDC_HAND);
    if (!RegisterClassEx(&toyClass)) {
        Wh_Log(L"RegisterClassEx (toy) failed: %u", GetLastError());
    }
    WNDCLASSEX popupClass = {sizeof(popupClass)};
    popupClass.lpfnWndProc = PopupWndProc;
    popupClass.hInstance = instance;
    popupClass.lpszClassName = kPopupWindowClass;
    popupClass.hCursor = LoadCursor(nullptr, IDC_HAND);
    if (!RegisterClassEx(&popupClass)) {
        Wh_Log(L"RegisterClassEx (popup) failed: %u", GetLastError());
    }

    WNDCLASSEX settingsClass = {sizeof(settingsClass)};
    settingsClass.lpfnWndProc = SettingsWndProc;
    settingsClass.hInstance = instance;
    settingsClass.lpszClassName = kSettingsWindowClass;
    settingsClass.hCursor = LoadCursor(nullptr, IDC_ARROW);
    if (!RegisterClassEx(&settingsClass)) {
        Wh_Log(L"RegisterClassEx (settings) failed: %u", GetLastError());
    }

    WNDCLASSEX furnitureClass = {sizeof(furnitureClass)};
    furnitureClass.lpfnWndProc = FurnitureWndProc;
    furnitureClass.hInstance = instance;
    furnitureClass.lpszClassName = kFurnitureWindowClass;
    furnitureClass.hCursor = LoadCursor(nullptr, IDC_HAND);
    if (!RegisterClassEx(&furnitureClass)) {
        Wh_Log(L"RegisterClassEx (furniture) failed: %u", GetLastError());
    }
    g_instance = instance;
    if (!DecodeBaseAtlas()) {
        Wh_Log(L"Sprite data is malformed (base colours)");
    }

    UINT taskbarCreatedMsg = RegisterWindowMessage(L"TaskbarCreated");
    // Started only now: from here on every way out of this thread goes
    // through StopAudioWatcher(), so the audio thread can't outlive the mod.
    StartAudioWatcher();
    constexpr int kMaxSpawnTries = 5;
    constexpr DWORD kSpawnRetryMs = 3000;
    int failedSpawns = 0;
    // The taskbar owns the cats' windows, so if explorer recreates the
    // taskbar they go with it. Make new ones for the new taskbar until told
    // to stop. The same happens when cats move in or out in the settings.
    while (WaitForSingleObject(g_stopEvent, 0) != WAIT_OBJECT_0) {
        if (!taskbar && !(taskbar = WaitForTaskbar())) {
            break;
        }
        // Settings are read in here, not once at startup: changes made while
        // there was no window to post the reload to would otherwise be lost.
        if (!SpawnPets(taskbar, instance, taskbarCreatedMsg)) {
            FreePets();
            // Explorer may still be busy setting up. Try again in a bit, but
            // not forever.
            if (++failedSpawns >= kMaxSpawnTries ||
                WaitForSingleObject(g_stopEvent, kSpawnRetryMs) == WAIT_OBJECT_0) {
                break;
            }
            taskbar = nullptr;
            continue;
        }
        failedSpawns = 0;
        g_hwnd = g_pets[0]->hwnd;
        SyncFurniture();
        // Stop may have been requested while the windows were being created.
        if (WaitForSingleObject(g_stopEvent, 0) == WAIT_OBJECT_0) {
            SendMessage(g_pets[0]->hwnd, WM_CLOSE, 0, 0);
        }
        MSG msg;
        while (GetMessage(&msg, nullptr, 0, 0) > 0) {
            TranslateMessage(&msg);
            DispatchMessage(&msg);
        }
        g_hwnd = nullptr;
        for (int i = 0; i < g_petCount; i++) {
            SaveCat(*g_pets[i]);
            StopSounds(*g_pets[i]);
        }
        DestroyFurniture();
        FreePets();
        taskbar = nullptr;  // look for the (new) taskbar again
    }

    if (g_settingsWindow.hwnd) {
        DestroyWindow(g_settingsWindow.hwnd);
    }
    StopAudioWatcher();
    UnregisterClass(kSettingsWindowClass, instance);
    UnregisterClass(kWindowClass, instance);
    UnregisterClass(kToyWindowClass, instance);
    UnregisterClass(kPopupWindowClass, instance);
    UnregisterClass(kFurnitureWindowClass, instance);
    return 0;
}

}  // namespace

BOOL Wh_ModInit() {
    Wh_Log(L"Init");
    g_stopEvent = CreateEvent(nullptr, TRUE, FALSE, nullptr);
    if (!g_stopEvent) {
        return FALSE;
    }
    g_thread = CreateThread(nullptr, 0, CatThread, nullptr, 0, nullptr);
    if (!g_thread) {
        CloseHandle(g_stopEvent);
        g_stopEvent = nullptr;
        return FALSE;
    }
    return TRUE;
}

void Wh_ModUninit() {
    Wh_Log(L"Uninit");
    if (g_stopEvent) {
        SetEvent(g_stopEvent);
    }
    HWND hwnd = g_hwnd.load();
    if (hwnd) {
        PostMessage(hwnd, WM_CLOSE, 0, 0);
    }
    // The thread checks the stop event while waiting for the taskbar, and its
    // message loop ends on the WM_CLOSE above, so it always finishes.
    if (g_thread) {
        WaitForSingleObject(g_thread, INFINITE);
        CloseHandle(g_thread);
        g_thread = nullptr;
    }
    if (g_stopEvent) {
        CloseHandle(g_stopEvent);
        g_stopEvent = nullptr;
    }
}

void Wh_ModSettingsChanged() {
    HWND hwnd = g_hwnd.load();
    if (hwnd) {
        PostMessage(hwnd, WM_APP_RELOAD_SETTINGS, 0, 0);
    }
}
