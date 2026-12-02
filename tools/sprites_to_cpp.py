"""Convert the sprite sheets into the generated block inside the mod.

Reads art/cat_sheet.png and the other animals' sheets (art/<animal>_sheet.png,
32x32 cells, one row per animation, the same rows in
each) and art/animations.json, then rewrites everything between the
BEGIN/END GENERATED SPRITES markers in desktop-pets.wh.cpp.

Every pixel must be one of the PALETTE colours (or fully transparent).
Frames are run-length encoded: one byte per run, high nibble = run length - 1,
low nibble = palette index. The bytes go into the mod as base64 text.

Usage: python tools/sprites_to_cpp.py
"""

import base64
import json
import sys
from pathlib import Path

from PIL import Image

ROOT = Path(__file__).resolve().parent.parent
SHEET = ROOT / "art" / "cat_sheet.png"
ANIMATIONS = ROOT / "art" / "animations.json"
MOD = ROOT / "desktop-pets.wh.cpp"
BEGIN = "// BEGIN GENERATED SPRITES"
END = "// END GENERATED SPRITES"

CELL = 32
MAX_RUN = 16
DEFAULT_ANCHOR = (16, 8)  # frames without a head (effects), or hand-drawn ones

# Single source of truth for the cat's colours. Index 0 must be transparent.
# (key, ARGB, name)
PALETTE = [
    (".", 0x00000000, "transparent"),
    ("k", 0xFF3B2314, "outline"),
    ("o", 0xFFF28C28, "orange body"),
    ("d", 0xFFC8641A, "dark orange stripes"),
    ("l", 0xFFF8B25A, "light orange"),
    ("c", 0xFFFDE6C4, "cream"),
    ("p", 0xFFF4A0A8, "pink"),
    ("b", 0xFF1A1A1A, "pupil"),
    ("w", 0xFFFFFFFF, "eye shine"),
    ("g", 0xFF6BBF59, "eye green"),
    ("r", 0xFFE8475B, "heart red"),
    ("y", 0xFF9A9AA6, "toy grey"),
    ("v", 0xFF7A4FB5, "witch purple"),
    ("t", 0xFFD6AA70, "cardboard"),
    ("u", 0xFF9C6E40, "wood"),
    ("a", 0xFF9ADCEB, "water"),
]


def argb_to_rgba(argb):
    return ((argb >> 16) & 0xFF, (argb >> 8) & 0xFF, argb & 0xFF, argb >> 24)


def pixel_to_index(rgba, lookup, where):
    if rgba[3] == 0:
        return 0
    if rgba not in lookup:
        sys.exit(f"error: colour {rgba} at {where} is not in the palette")
    return lookup[rgba]


def encode_rle(indices):
    out = []
    i = 0
    while i < len(indices):
        run = 1
        while i + run < len(indices) and run < MAX_RUN and indices[i + run] == indices[i]:
            run += 1
        out.append(((run - 1) << 4) | indices[i])
        i += run
    return out


def decode_rle(data):
    pixels = []
    for byte in data:
        pixels.extend([byte & 0x0F] * ((byte >> 4) + 1))
    return pixels


def read_frames(sheet, animations):
    lookup = {argb_to_rgba(argb): i for i, (_, argb, _) in enumerate(PALETTE) if i}
    frames = []
    for row, anim in enumerate(animations):
        for col in range(anim["frames"]):
            indices = []
            for y in range(CELL):
                for x in range(CELL):
                    px, py = col * CELL + x, row * CELL + y
                    where = f"{anim['name']} frame {col} ({x},{y})"
                    indices.append(pixel_to_index(sheet.getpixel((px, py)), lookup, where))
            frames.append(indices)
    return frames


def camel(name):
    return "".join(part.capitalize() for part in name.split("_"))


SPECIES = ["cat", "dog", "fox", "bunny", "raccoon", "panda", "ferret", "hedgehog"]  # same order as tools/cat_rig.py


def sheet_path(species):
    return SHEET if species == "cat" else SHEET.with_name(f"{species}_sheet.png")


SAME_AS_CAT = 0xFFFF


def delta(indices, base):
    return [(a - b) & 0x0F for a, b in zip(indices, base)]


def pack_frames(frames, per_species):
    """Each frame is stored the shortest of three ways: as it is, as the
    difference to the cat's frame, or as the difference to the frame before it
    (same animal). A frame that looks exactly like the cat's (toys, furniture,
    effects) isn't stored at all.

    Record per frame: u16 code (0 = as it is, 0xFFFF = the cat's, otherwise
    1 + the frame it's the difference to), then u16 size and the RLE bytes.
    Returns the packed bytes and how many bytes the plain frames take."""
    packed, plain_total = [], 0
    for i, indices in enumerate(frames):
        cat_frame = i % per_species
        if i >= per_species and frames[cat_frame] == indices:
            packed += [0xFF, 0xFF]
            continue
        plain = encode_rle(indices)
        if decode_rle(plain) != indices:
            sys.exit("error: RLE round trip failed")
        plain_total += len(plain)
        options = [(len(plain), 0, plain)]
        if i >= per_species:
            d = encode_rle(delta(indices, frames[cat_frame]))
            options.append((len(d), cat_frame + 1, d))
        if cat_frame > 0:
            d = encode_rle(delta(indices, frames[i - 1]))
            options.append((len(d), i, d))
        size, code, data = min(options, key=lambda o: o[0])
        packed += [code >> 8, code & 0xFF, size >> 8, size & 0xFF] + data
    return packed, plain_total


def render_block(frames, animations):
    """frames: every species' frames, one sheet after the other."""
    per_species = len(frames) // len(SPECIES)
    packed, plain_total = pack_frames(frames, per_species)
    text = base64.b64encode(bytes(packed)).decode("ascii")

    lines = [BEGIN + " (tools/sprites_to_cpp.py, do not edit by hand)", "namespace sprites {", ""]
    lines.append("constexpr uint32_t kPalette[] = {")
    for _, argb, name in PALETTE:
        lines.append(f"    0x{argb:08X},  // {name}")
    lines.append("};")
    lines.append("")
    lines.append(f"constexpr int kFrameCount = {per_species};  // per animal")
    lines.append(f"constexpr int kSpeciesCount = {len(SPECIES)};  // " + ", ".join(SPECIES))
    lines.append(f"constexpr int kPackedByteCount = {len(packed)};")
    lines.append(f"constexpr int kFrameByteCount = {plain_total};  // all frames unpacked")
    lines.append("")
    lines.append("// The packed frames, base64 so the file stays small. Each frame is a")
    lines.append("// 2-byte code (0 = run-length bytes as they are, 0xFFFF = same as the")
    lines.append("// cat's, else 1 + the frame these bytes are the difference to), then a")
    lines.append("// 2-byte size and the run-length bytes. See tools/sprites_to_cpp.py.")
    lines.append("constexpr char kFrameText[] =")
    for i in range(0, len(text), 88):
        lines.append(f'    "{text[i:i + 88]}"')
    lines.append(";")
    lines.append("")
    lines.append("inline int Base64Value(char ch) {")
    lines.append("    if (ch >= 'A' && ch <= 'Z') return ch - 'A';")
    lines.append("    if (ch >= 'a' && ch <= 'z') return ch - 'a' + 26;")
    lines.append("    if (ch >= '0' && ch <= '9') return ch - '0' + 52;")
    lines.append("    return ch == '+' ? 62 : ch == '/' ? 63 : -1;")
    lines.append("}")
    lines.append("")
    lines.append("constexpr int kAllFrames = kSpeciesCount * kFrameCount;")
    lines.append("constexpr int kFramePixels = cat::kSpriteSize * cat::kSpriteSize;")
    lines.append("")
    lines.append("// Every frame as plain run-length bytes (index in the low nibble, run - 1")
    lines.append("// in the high one), unpacked once.")
    lines.append("struct FrameBytes {")
    lines.append("    uint8_t bytes[kFrameByteCount] = {};")
    lines.append("    uint32_t start[kAllFrames] = {};")
    lines.append("    uint16_t size[kAllFrames] = {};")
    lines.append("    int used = 0;")
    lines.append("")
    lines.append("    // Run-length bytes to palette indices. False if they don't fit.")
    lines.append("    static bool Expand(const uint8_t* data, int count, uint8_t* out) {")
    lines.append("        int n = 0;")
    lines.append("        for (int i = 0; i < count; i++) {")
    lines.append("            int run = (data[i] >> 4) + 1;")
    lines.append("            if (n + run > kFramePixels) {")
    lines.append("                return false;")
    lines.append("            }")
    lines.append("            for (int j = 0; j < run; j++) {")
    lines.append("                out[n++] = data[i] & 0x0F;")
    lines.append("            }")
    lines.append("        }")
    lines.append("        return n == kFramePixels;")
    lines.append("    }")
    lines.append("")
    lines.append("    // Palette indices to run-length bytes, appended to `bytes`.")
    lines.append("    bool Append(const uint8_t* pixels, int frame) {")
    lines.append("        start[frame] = (uint32_t)used;")
    lines.append("        for (int i = 0; i < kFramePixels;) {")
    lines.append("            int run = 1;")
    lines.append("            while (i + run < kFramePixels && run < 16 && pixels[i + run] == pixels[i]) {")
    lines.append("                run++;")
    lines.append("            }")
    lines.append("            if (used >= kFrameByteCount) {")
    lines.append("                return false;")
    lines.append("            }")
    lines.append("            bytes[used++] = (uint8_t)(((run - 1) << 4) | pixels[i]);")
    lines.append("            i += run;")
    lines.append("        }")
    lines.append("        size[frame] = (uint16_t)(used - start[frame]);")
    lines.append("        return true;")
    lines.append("    }")
    lines.append("")
    lines.append("    FrameBytes() {")
    lines.append("        std::vector<uint8_t> packed;")
    lines.append("        packed.reserve(kPackedByteCount);")
    lines.append("        int bits = 0;")
    lines.append("        uint32_t acc = 0;")
    lines.append("        for (const char* p = kFrameText; *p; p++) {")
    lines.append("            int v = Base64Value(*p);")
    lines.append("            if (v < 0) {")
    lines.append("                continue;")
    lines.append("            }")
    lines.append("            acc = (acc << 6) | (uint32_t)v;")
    lines.append("            bits += 6;")
    lines.append("            if (bits >= 8) {")
    lines.append("                bits -= 8;")
    lines.append("                packed.push_back((uint8_t)(acc >> bits));")
    lines.append("            }")
    lines.append("        }")
    lines.append("        uint8_t pixels[kFramePixels];")
    lines.append("        uint8_t base[kFramePixels];")
    lines.append("        size_t at = 0;")
    lines.append("        for (int f = 0; f < kAllFrames; f++) {")
    lines.append("            if (at + 2 > packed.size()) {")
    lines.append("                return;  // leaves the rest empty, they fail to decode")
    lines.append("            }")
    lines.append("            int code = (packed[at] << 8) | packed[at + 1];")
    lines.append("            at += 2;")
    lines.append("            if (code == 0xFFFF) {")
    lines.append("                start[f] = start[f % kFrameCount];")
    lines.append("                size[f] = size[f % kFrameCount];")
    lines.append("                continue;")
    lines.append("            }")
    lines.append("            if (at + 2 > packed.size()) {")
    lines.append("                return;")
    lines.append("            }")
    lines.append("            int count = (packed[at] << 8) | packed[at + 1];")
    lines.append("            at += 2;")
    lines.append("            if (at + count > packed.size() || !Expand(packed.data() + at, count, pixels)) {")
    lines.append("                return;")
    lines.append("            }")
    lines.append("            at += count;")
    lines.append("            if (code > 0) {")
    lines.append("                int ref = code - 1;")
    lines.append("                if (ref >= f || !Expand(bytes + start[ref], size[ref], base)) {")
    lines.append("                    return;")
    lines.append("                }")
    lines.append("                for (int i = 0; i < kFramePixels; i++) {")
    lines.append("                    pixels[i] = (uint8_t)((pixels[i] + base[i]) & 0x0F);")
    lines.append("                }")
    lines.append("            }")
    lines.append("            if (!Append(pixels, f)) {")
    lines.append("                return;")
    lines.append("            }")
    lines.append("        }")
    lines.append("    }")
    lines.append("};")
    lines.append("")
    lines.append("// The run-length bytes of one frame, unpacked on first use.")
    lines.append("inline const uint8_t* Frame(int species, int frame, size_t* size) {")
    lines.append("    static const FrameBytes data;")
    lines.append("    if (species < 0 || species >= kSpeciesCount) {")
    lines.append("        species = 0;")
    lines.append("    }")
    lines.append("    int i = species * kFrameCount + frame;")
    lines.append("    *size = data.size[i];")
    lines.append("    return data.bytes + data.start[i];")
    lines.append("}")
    lines.append("")
    lines.append("enum Anim {")
    for anim in animations:
        lines.append(f"    k{camel(anim['name'])},")
    lines.append("    kAnimCount,")
    lines.append("};")
    lines.append("")
    lines.append("// Top of the head in each frame (sprite pixels), for effects and hats.")
    lines.append("constexpr cat::Anchor kAnchors[kSpeciesCount][kFrameCount] = {")
    for species in SPECIES:
        lines.append(f"    {{  // {species}")
        key = "anchors" if species == "cat" else f"anchors_{species}"
        for anim in animations:
            anchors = anim.get(key) or [None] * anim["frames"]
            cells = []
            for a in anchors:
                if a is None:
                    a = (DEFAULT_ANCHOR[0], DEFAULT_ANCHOR[1], False)
                cells.append(f"{{{a[0]}, {a[1]}, {'true' if a[2] else 'false'}}},")
            for i in range(0, len(cells), 5):
                note = f"  // {anim['name']}" if i == 0 else ""
                lines.append("        " + " ".join(cells[i:i + 5]) + note)
        lines.append("    },")
    lines.append("};")
    lines.append("constexpr const cat::Anchor* kFrameAnchors = kAnchors[0];  // the cat's")
    lines.append("")
    lines.append("// first frame, frame count, ms per frame, loops")
    lines.append("constexpr cat::AnimInfo kAnims[kAnimCount] = {")
    first = 0
    for anim in animations:
        loop = "true" if anim["loop"] else "false"
        lines.append(f"    {{{first}, {anim['frames']}, {anim['ms']}, {loop}}},  // {anim['name']}")
        first += anim["frames"]
    lines.append("};")
    lines.append("")
    lines.append("}  // namespace sprites")
    lines.append(END)
    return "\n".join(lines)


def main():
    animations = json.loads(ANIMATIONS.read_text())
    frames = []
    for species in SPECIES:
        sheet = Image.open(sheet_path(species)).convert("RGBA")
        frames += read_frames(sheet, animations)
    block = render_block(frames, animations)

    source = MOD.read_text(encoding="utf-8")
    start, end = source.find(BEGIN), source.find(END)
    if start < 0 or end < 0:
        sys.exit(f"error: markers not found in {MOD.name}")
    end += len(END)
    MOD.write_text(source[:start] + block + source[end:], encoding="utf-8", newline="\n")
    print(f"wrote {len(frames)} frames ({len(SPECIES)} animals) into {MOD.name}")


if __name__ == "__main__":
    main()
