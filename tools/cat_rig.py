"""Draw the cat's frames from simple shapes and write the sprite sheet.

This bootstraps art/cat_sheet.png (and one sheet per other animal) and
art/animations.json. Once the sheet
is hand-edited in Piskel or Aseprite, stop running this script: it would
overwrite those edits.

Every part (body, head, legs, tail) is filled on its own layer and gets a
1px outline, then layers are stacked back to front. That gives each part a
readable edge even where it overlaps another part of the same colour.
All poses face right; the mod mirrors them for walking left.

Usage: python tools/cat_rig.py   (then python tools/sprites_to_cpp.py)
"""

import json
import math
from pathlib import Path

from PIL import Image

from sprites_to_cpp import CELL, PALETTE, argb_to_rgba

ROOT = Path(__file__).resolve().parent.parent
SHEET = ROOT / "art" / "cat_sheet.png"
ANIMATIONS = ROOT / "art" / "animations.json"
PREVIEW = ROOT / "art" / "preview.png"
PREVIEW_SCALE = 6

COLOURS = {key: argb_to_rgba(argb) for key, argb, _ in PALETTE}

# Which animal is being drawn. Every species shares the cat's poses; the
# head, the tail and the markings change.
SPECIES = "cat"
ALL_SPECIES = ["cat", "dog", "fox", "bunny", "raccoon", "panda", "ferret", "hedgehog"]

# Every head() call records where the top of the skull is, so each frame can
# export an anchor for effects and hats: (x, y, upright).
HEAD_LOG = []


# --- layers -----------------------------------------------------------------

def blank():
    return [["."] * CELL for _ in range(CELL)]


def inside_ellipse(x, y, cx, cy, rx, ry):
    return ((x + 0.5 - cx) / rx) ** 2 + ((y + 0.5 - cy) / ry) ** 2 <= 1.0


def fill_ellipse(layer, cx, cy, rx, ry, ch):
    for y in range(CELL):
        for x in range(CELL):
            if inside_ellipse(x, y, cx, cy, rx, ry):
                layer[y][x] = ch


def distance_to_segment(px, py, ax, ay, bx, by):
    dx, dy = bx - ax, by - ay
    length_sq = dx * dx + dy * dy
    t = 0.0 if length_sq == 0 else max(0.0, min(1.0, ((px - ax) * dx + (py - ay) * dy) / length_sq))
    return math.hypot(px - (ax + t * dx), py - (ay + t * dy))


def fill_stroke(layer, points, width, ch):
    """Thick polyline, round caps. Points are in pixel-centre coordinates."""
    half = width / 2
    for y in range(CELL):
        for x in range(CELL):
            px, py = x + 0.5, y + 0.5
            for (ax, ay), (bx, by) in zip(points, points[1:]):
                if distance_to_segment(px, py, ax, ay, bx, by) <= half:
                    layer[y][x] = ch
                    break


def fill_triangle(layer, a, b, c, ch):
    def side(p, q, r):
        return (p[0] - r[0]) * (q[1] - r[1]) - (q[0] - r[0]) * (p[1] - r[1])

    for y in range(CELL):
        for x in range(CELL):
            p = (x + 0.5, y + 0.5)
            d1, d2, d3 = side(p, a, b), side(p, b, c), side(p, c, a)
            has_neg = d1 < 0 or d2 < 0 or d3 < 0
            has_pos = d1 > 0 or d2 > 0 or d3 > 0
            if not (has_neg and has_pos):
                layer[y][x] = ch


def outlined(layer):
    """Return a copy with a 1px outline around every filled pixel."""
    out = [row[:] for row in layer]
    for y in range(CELL):
        for x in range(CELL):
            if layer[y][x] != ".":
                continue
            for nx, ny in ((x - 1, y), (x + 1, y), (x, y - 1), (x, y + 1)):
                if 0 <= nx < CELL and 0 <= ny < CELL and layer[ny][nx] != ".":
                    out[y][x] = "k"
                    break
    return out


def stack(*layers):
    frame = blank()
    for layer in layers:
        for y in range(CELL):
            for x in range(CELL):
                if layer[y][x] != ".":
                    frame[y][x] = layer[y][x]
    return frame


def recolour(layer, ch, where):
    """Repaint filled pixels where where(x, y) is true. Returns a new layer."""
    return [
        [ch if layer[y][x] not in ".k" and where(x, y) else layer[y][x] for x in range(CELL)]
        for y in range(CELL)
    ]


def put(layer, pixels, ch):
    out = [row[:] for row in layer]
    for x, y in pixels:
        out[y][x] = ch
    return out


# --- parts ------------------------------------------------------------------

def head(cx, cy, eyes="open", mouth=None, ear=None):
    """Profile head facing right, ears included. (cx, cy) is the skull centre.

    eyes: open | closed | happy (^ shape). mouth: None | small | wide | yawn.
    """
    if SPECIES != "cat":
        return other_head(cx, cy, eyes, mouth, ear)
    HEAD_LOG.append((cx, cy - 4.5, True))
    layer = blank()
    back_tip = (cx - 4.4, cy - 5.0) if ear == "flick" else (cx - 2.2, cy - 6.5)
    fill_triangle(layer, (cx - 3.2, cy - 1.5), back_tip, (cx + 0.2, cy - 3), "o")
    fill_triangle(layer, (cx - 0.2, cy - 3), (cx + 2.0, cy - 6.8), (cx + 3.4, cy - 1.8), "o")
    fill_ellipse(layer, cx, cy, 4.4, 3.8, "o")
    fill_ellipse(layer, cx + 2.6, cy + 1.6, 1.9, 1.5, "c")  # muzzle
    layer = recolour(layer, "d", lambda x, y: y == int(cy - 3) and x in (int(cx) - 1, int(cx) + 1))
    layer = outlined(layer)
    ex, ey = int(cx + 1), int(cy - 1)
    inner = [(int(cx + 2), int(cy - 4))]
    if ear != "flick":
        inner.append((int(cx - 2), int(cy - 4)))
    layer = put(layer, inner, "p")  # inner ears
    if eyes == "open":
        layer = put(layer, [(ex, ey), (ex, ey + 1)], "b")
        layer = put(layer, [(ex + 1, ey)], "g")
    elif eyes == "happy":
        layer = put(layer, [(ex - 1, ey + 1), (ex, ey), (ex + 1, ey + 1)], "k")
    else:
        layer = put(layer, [(ex, ey + 1), (ex + 1, ey + 1)], "k")
    nose_x = max(x for x in range(CELL) if layer[int(cy + 1)][x] not in ".k")
    layer = put(layer, [(nose_x, int(cy + 1))], "p")
    mx, my = int(cx + 2), int(cy + 2)
    if mouth == "small":
        layer = put(layer, [(mx + 1, my + 1)], "k")
    elif mouth == "wide":
        layer = put(layer, [(mx + 1, my + 1), (mx + 2, my + 1)], "k")
        layer = put(layer, [(mx + 1, my + 2), (mx + 2, my + 2)], "p")
        layer = put(layer, [(mx + 1, my + 3), (mx + 2, my + 3)], "k")
    elif mouth == "yawn":
        layer = put(layer, [(mx, my + 1), (mx + 1, my + 1), (mx + 2, my + 1)], "k")
        layer = put(layer, [(mx, my + 2), (mx + 1, my + 2), (mx + 2, my + 2)], "p")
        layer = put(layer, [(mx + 1, my + 3), (mx + 2, my + 3)], "p")
        layer = put(layer, [(mx, my + 4), (mx + 1, my + 4), (mx + 2, my + 4)], "k")
    return layer


def face_details(layer, cx, cy, eyes, mouth, nose="p"):
    """Eyes, nose and mouth on a profile head facing right."""
    ex, ey = int(cx + 1), int(cy - 1)
    if eyes == "open":
        layer = put(layer, [(ex, ey), (ex, ey + 1)], "b")
        layer = put(layer, [(ex + 1, ey)], "g")
    elif eyes == "open_light":  # dark mask around them: a bright eye shine
        layer = put(layer, [(ex, ey), (ex, ey + 1)], "b")
        layer = put(layer, [(ex + 1, ey)], "w")
    elif eyes == "happy":
        layer = put(layer, [(ex - 1, ey + 1), (ex, ey), (ex + 1, ey + 1)], "k")
    else:
        layer = put(layer, [(ex, ey + 1), (ex + 1, ey + 1)], "k")
    row = int(cy + 1)
    nose_x = max(x for x in range(CELL) if layer[row][x] not in ".k")
    layer = put(layer, [(nose_x, row)], nose)
    mx, my = int(cx + 2), int(cy + 2)
    if mouth == "small":
        layer = put(layer, [(mx + 1, my + 1)], "k")
    elif mouth == "wide":
        layer = put(layer, [(mx + 1, my + 1), (mx + 2, my + 1)], "k")
        layer = put(layer, [(mx + 1, my + 2), (mx + 2, my + 2)], "p")
        layer = put(layer, [(mx + 1, my + 3), (mx + 2, my + 3)], "k")
    elif mouth == "yawn":
        layer = put(layer, [(mx, my + 1), (mx + 1, my + 1), (mx + 2, my + 1)], "k")
        layer = put(layer, [(mx, my + 2), (mx + 1, my + 2), (mx + 2, my + 2)], "p")
        layer = put(layer, [(mx + 1, my + 3), (mx + 2, my + 3)], "p")
        layer = put(layer, [(mx, my + 4), (mx + 1, my + 4), (mx + 2, my + 4)], "k")
    return layer


def other_head(cx, cy, eyes, mouth, ear):
    """The other animals' heads, same places as the cat's."""
    layer = blank()
    if SPECIES in ("raccoon", "panda"):
        HEAD_LOG.append((cx, cy - 4.0, True))
        # Short rounded ears.
        back = (cx - 2.4, cy - 4.6) if ear != "flick" else (cx - 4.2, cy - 3.6)
        fill_ellipse(layer, back[0], back[1], 1.7, 1.7, "o")
        fill_ellipse(layer, cx + 1.4, cy - 4.8, 1.7, 1.7, "o")
        fill_ellipse(layer, cx, cy, 4.4, 3.7, "o")
        fill_ellipse(layer, cx + 3.0, cy + 1.3, 2.3, 1.4, "c")  # pointy white muzzle
        if SPECIES == "raccoon":
            # The bandit mask across the eyes, a pale brow above it.
            layer = recolour(layer, "b", lambda x, y: cy - 2 <= y <= cy and x >= cx - 2.5 and x <= cx + 3)
            layer = recolour(layer, "c", lambda x, y: y == int(cy - 3) and cx - 1 <= x <= cx + 2.5)
            layer = recolour(layer, "c", lambda x, y: math.hypot(x + 0.5 - (cx + 1.4), y + 0.5 - (cy - 4.8)) < 0.9)
        else:
            # White ear rims, white brow spot and cheeks, dark "tear" line.
            layer = recolour(layer, "c", lambda x, y: y <= cy - 5.6)
            layer = recolour(layer, "c", lambda x, y: y == int(cy - 2) and x == int(cx + 1))
            layer = recolour(layer, "c", lambda x, y: y >= cy + 1 and cx - 1.5 <= x <= cx + 1.5)
            layer = recolour(layer, "d", lambda x, y: y >= cy + 1 and x == int(cx))
        layer = outlined(layer)
        layer = face_details(layer, cx, cy, "open_light" if eyes == "open" else eyes, mouth, nose="b")
        return layer
    if SPECIES == "hedgehog":
        HEAD_LOG.append((cx, cy - 3.5, True))
        # Spiny on top (the body colour turns into spines later), a little
        # round ear and a pale, pointy face with a dark button nose.
        fill_ellipse(layer, cx - 0.2, cy - 3.6, 1.3, 1.3, "c")
        fill_ellipse(layer, cx - 0.6, cy - 0.4, 4.2, 3.6, "o")
        fill_triangle(layer, (cx + 0.2, cy - 2.4), (cx + 0.2, cy + 3.0), (cx + 5.6, cy + 1.4), "c")
        fill_ellipse(layer, cx + 1.4, cy + 0.6, 2.6, 2.4, "c")
        layer = outlined(layer)
        return face_details(layer, cx, cy, "open_light" if eyes == "open" else eyes, mouth, nose="b")
    if SPECIES == "ferret":
        HEAD_LOG.append((cx, cy - 3.5, True))
        # Small round ears, a long head with a pale muzzle and the dark mask.
        back = (cx - 3.4, cy - 3.0) if ear != "flick" else (cx - 4.6, cy - 1.8)
        fill_ellipse(layer, back[0], back[1], 1.5, 1.5, "o")
        fill_ellipse(layer, cx - 0.6, cy - 3.6, 1.5, 1.5, "o")
        fill_ellipse(layer, cx, cy, 4.2, 3.3, "o")
        fill_ellipse(layer, cx + 3.2, cy + 1.0, 2.6, 1.6, "c")  # long pale snout
        layer = recolour(layer, "c", lambda x, y: y <= cy - 4.4)  # pale ear rims
        layer = recolour(layer, "d", lambda x, y: cy - 2 <= y <= cy and cx - 1 <= x <= cx + 2.5)
        layer = recolour(layer, "c", lambda x, y: y == int(cy - 3) and cx <= x <= cx + 2)
        layer = outlined(layer)
        return face_details(layer, cx, cy, "open_light" if eyes == "open" else eyes, mouth)
    if SPECIES == "dog":
        HEAD_LOG.append((cx, cy - 3.5, True))
        fill_ellipse(layer, cx, cy, 4.3, 3.7, "o")
        fill_ellipse(layer, cx + 3.0, cy + 1.3, 2.4, 1.7, "c")  # snout
        layer = outlined(layer)
        flap = blank()
        if ear == "flick":
            fill_stroke(flap, [(cx - 1.0, cy - 2.6), (cx - 4.4, cy - 3.6)], 2.6, "d")
        else:
            fill_stroke(flap, [(cx - 1.0, cy - 2.8), (cx - 2.2, cy + 1.6)], 2.8, "d")
        layer = stack(layer, outlined(flap))
        layer = face_details(layer, cx, cy, eyes, mouth, nose="b")
        return layer
    if SPECIES == "fox":
        HEAD_LOG.append((cx, cy - 4.5, True))
        back_tip = (cx - 4.8, cy - 5.4) if ear == "flick" else (cx - 2.6, cy - 7.8)
        fill_triangle(layer, (cx - 3.4, cy - 1.5), back_tip, (cx + 0.2, cy - 3), "o")
        fill_triangle(layer, (cx - 0.2, cy - 3), (cx + 2.0, cy - 8.2), (cx + 3.6, cy - 1.8), "o")
        fill_ellipse(layer, cx, cy, 4.2, 3.6, "o")
        fill_ellipse(layer, cx + 3.4, cy + 1.2, 2.6, 1.3, "o")  # long pointed snout
        layer = recolour(layer, "c", lambda x, y: y >= cy + 1 and x >= cx - 2)  # white cheeks
        layer = recolour(layer, "b", lambda x, y: y <= cy - 6.6)  # dark ear tips
        layer = outlined(layer)
        inner = [(int(cx + 2), int(cy - 4))]
        if ear != "flick":
            inner.append((int(cx - 2), int(cy - 4)))
        layer = put(layer, inner, "k")
        return face_details(layer, cx, cy, eyes, mouth, nose="b")
    # bunny
    HEAD_LOG.append((cx, cy - 4.0, True))
    ears = blank()
    if ear == "flick":  # laid back flat
        fill_stroke(ears, [(cx - 1.2, cy - 2.8), (cx - 7.0, cy - 4.6)], 2.6, "o")
        fill_stroke(ears, [(cx + 0.2, cy - 3.0), (cx - 6.4, cy - 6.2)], 2.6, "o")
    else:
        fill_stroke(ears, [(cx - 1.4, cy - 2.8), (cx - 3.2, cy - 9.6)], 2.4, "d")
        fill_stroke(ears, [(cx + 0.4, cy - 3.0), (cx - 0.4, cy - 10.4)], 2.6, "o")
    ears = outlined(ears)
    if ear != "flick":
        ears = put(ears, [(int(cx), int(cy - 7)), (int(cx - 0.4), int(cy - 8))], "p")
    fill_ellipse(layer, cx, cy + 0.3, 4.0, 3.6, "o")
    fill_ellipse(layer, cx + 2.4, cy + 1.6, 1.7, 1.4, "c")
    layer = outlined(layer)
    layer = stack(ears, layer)
    return face_details(layer, cx, cy, eyes, mouth)


def haunch_marks(haunch):
    if SPECIES != "cat":
        return haunch
    return recolour(haunch, "d", lambda x, y: (x + y) % 4 == 0 and y < 26)


def flipped_vertically(layer, about_y):
    """Mirror a layer top-to-bottom around the row about_y."""
    out = blank()
    for y in range(CELL):
        src = int(round(2 * about_y - y))
        if 0 <= src < CELL:
            out[y] = layer[src][:]
    return out


def tabby_stripes(layer, top, every=4, depth=3):
    if SPECIES != "cat":
        return layer
    return recolour(layer, "d", lambda x, y: x % every == 1 and y <= top + depth)


def leg(hip, foot, ch, paw="l"):
    if SPECIES in ("panda", "ferret"):  # dark legs all the way down
        ch, paw = ("d", "d") if ch == "o" else ("b", "b")
    elif SPECIES == "hedgehog":  # short pale legs, dark little feet
        ch, paw = ("l", "d") if ch == "o" else ("d", "b")
    layer = blank()
    fill_stroke(layer, [hip, foot], 2.4, ch)
    fx, fy = int(foot[0]), int(foot[1])
    layer = recolour(layer, paw, lambda x, y: y >= fy and abs(x - fx) <= 1)
    return outlined(layer)


def tail(points, width=2.2):
    layer = blank()
    if SPECIES == "bunny":  # just a cotton puff on the rump
        bx, by = points[0]
        fill_ellipse(layer, bx - 0.6, by - 0.6, 2.1, 2.0, "c")
        return outlined(layer)
    if SPECIES == "fox":  # big and bushy with a white tip
        fill_stroke(layer, points, width + 1.6, "o")
        tip = points[-1]
        layer = recolour(layer, "c", lambda x, y: math.hypot(x + 0.5 - tip[0], y + 0.5 - tip[1]) < 2.4)
        return outlined(layer)
    if SPECIES == "dog":
        fill_stroke(layer, points, width + 0.3, "o")
        return outlined(layer)
    if SPECIES == "ferret":  # thin and dark all along
        fill_stroke(layer, points, width - 0.2, "d")
        return outlined(layer)
    if SPECIES == "hedgehog":
        # A tiny tail, mostly hidden under the spines: only shows as a stub
        # where the tail would lie on the ground or hang down.
        if points[-1][1] >= 28.0 and len(points) >= 2:
            a, b = points[-2], points[-1]
            start = (b[0] + (a[0] - b[0]) * 0.4, b[1] + (a[1] - b[1]) * 0.4)
            fill_stroke(layer, [start, b], 2.2, "l")
            return outlined(layer)
        return layer
    if SPECIES in ("raccoon", "panda"):  # thick and ringed
        fill_stroke(layer, points, width + 1.2, "o")
        layer = recolour(layer, "d", lambda x, y: (x + y) % 5 < 2)
        if SPECIES == "raccoon":
            tip = points[-1]
            layer = recolour(layer, "b", lambda x, y: math.hypot(x + 0.5 - tip[0], y + 0.5 - tip[1]) < 1.6)
        return outlined(layer)
    fill_stroke(layer, points, width, "o")
    tip = points[-1]
    layer = recolour(layer, "d", lambda x, y: math.hypot(x + 0.5 - tip[0], y + 0.5 - tip[1]) < 1.6)
    return outlined(layer)


# --- poses ------------------------------------------------------------------

def bunny_hop_frame(i, count, reach=1.0):
    """The bunny doesn't walk, it hops: gathered up, pushing off with the big
    back feet, stretched out in the air, landing on the front paws."""
    t = i / count
    lift = math.sin(t * math.pi) * 3.0 * reach  # up in the middle of the loop
    stretch = math.sin(t * math.pi) * 2.2 * reach
    cy = 23.0 - lift
    half = 6.4 + stretch
    cx = 15.0
    back = blank()
    fill_ellipse(back, cx - half + 4.0, cy + 1.5, 4.4, 4.2, "o")  # the big haunch
    back = outlined(back)
    body = blank()
    fill_ellipse(body, cx, cy, half, 4.2, "o")
    body = recolour(body, "l", lambda x, y: y >= cy + 2.4)
    body = recolour(body, "c", lambda x, y: x >= cx + half - 3 and y >= cy)
    body = outlined(body)
    # Back feet long and flat, trailing behind in the air.
    hind_x = cx - half + 3.5 - stretch * 1.4
    hind = blank()
    fill_stroke(hind, [(hind_x + 1.5, cy + 4.0), (hind_x - 2.5 * (lift > 0.5), 29.5 - lift * 0.6),
                       (hind_x + 1.5 - 2.5 * (lift > 0.5), 29.5 - lift * 0.6)], 2.2, "o")
    hind = outlined(recolour(hind, "l", lambda x, y: y >= 28.5 - lift * 0.6))
    front_x = cx + half - 3.0 + stretch * 0.6
    front_far = leg((front_x - 1.0, cy + 2.0), (front_x - 0.5 + stretch * 0.7, 29.5 - lift * 0.5), "d", paw="d")
    front = leg((front_x, cy + 2.0), (front_x + 0.5 + stretch * 0.9, 29.5 - lift * 0.4), "o")
    puff = tail([(cx - half + 1.0, cy - 1.5)])
    face = head(cx + half + 2.5, cy - 7.0)
    return stack(front_far, back, body, hind, front, puff, face)


def binky_frame(k):
    """A bunny's happy jump: up high with a twist and a kick."""
    if k == 0:
        return bunny_hop_frame(0, 8)
    frame = bunny_hop_frame(4, 8, reach=1.6 if k == 2 else 1.3)
    return mirrored(frame) if k == 2 else frame


def hedgehog_walk_frame(i, count):
    """A hedgehog scurries: low and round, little legs pattering underneath."""
    phase = i / count * 2 * math.pi
    bob = -1 if i % (count // 2) == 0 else 0
    body_cy = 22.6 + bob * 0.5

    def foot(hip_x, offset):
        swing = math.sin(phase + offset)
        lift = 1 if math.cos(phase + offset) > 0.5 else 0
        return (hip_x + 1.6 * swing, 29.5 - lift)

    legs_far = [leg((x, 26.0), foot(x, off), "d", paw="d") for x, off in ((11.5, math.pi), (20.5, 0))]
    legs_near = [leg((x, 26.0), foot(x, off), "o") for x, off in ((10.0, 0), (19.0, math.pi))]
    body = blank()
    fill_ellipse(body, 14.8, body_cy, 9.6, 5.8, "o")
    body = recolour(body, "l", lambda x, y: y >= body_cy + 3.8)
    body = outlined(body)
    return stack(*legs_far, body, *legs_near, head(24.0, 22.0 + bob * 0.5))


def walk_frame(i, count=6):
    if SPECIES == "bunny":
        return bunny_hop_frame(i, count)
    if SPECIES == "hedgehog":
        return hedgehog_walk_frame(i, count)
    phase = i / count * 2 * math.pi
    bob = -1 if i % (count // 2) == 0 else 0
    body_cy = 20.5 + bob

    def foot(hip_x, offset):
        swing = math.sin(phase + offset)
        lift = 1 if math.cos(phase + offset) > 0.5 else 0
        return (hip_x + 2.6 * swing, 29.5 - lift)

    far_back = leg((11.5, 22.5 + bob), foot(11.5, math.pi), "d", paw="d")
    far_front = leg((21.5, 22.5 + bob), foot(21.5, 0), "d", paw="d")
    near_back = leg((10.0, 22.5 + bob), foot(10.0, 0), "o")
    near_front = leg((20.0, 22.5 + bob), foot(20.0, math.pi), "o")

    body = blank()
    fill_ellipse(body, 15.5, body_cy, 8.2, 4.6, "o")
    body = tabby_stripes(body, int(body_cy - 4.6))
    body = recolour(body, "l", lambda x, y: y >= body_cy + 2.5)
    body = recolour(body, "c", lambda x, y: x >= 20 and y >= body_cy)
    body = outlined(body)

    sway = math.sin(phase) * 1.2
    tail_layer = tail([(8.5, body_cy - 1), (5.5, body_cy - 4), (4 + sway, body_cy - 8), (5 + sway, body_cy - 11)])
    return stack(tail_layer, far_back, far_front, body, near_back, near_front, head(25.0, 14.5 + bob))


def run_frame(i):
    """A bounding run for zoomies and tag, six frames: gathered, pushing off,
    stretched out in the air, front paws landing, back legs swinging under."""
    # (body centre y, body length, back feet, front feet, head, tail tip)
    poses = [
        (20.5, 6.8, [(13.0, 29.5), (15.0, 29.5)], [(17.5, 29.5), (19.5, 29.5)], (24.0, 15.5), (3.5, 13.5)),
        (19.5, 8.4, [(6.5, 28.5), (8.5, 29.5)], [(23.5, 27.0), (25.5, 28.0)], (25.5, 14.0), (2.5, 15.0)),
        (18.5, 8.8, [(6.0, 25.5), (8.0, 26.5)], [(25.5, 25.0), (27.0, 26.0)], (26.0, 13.0), (2.0, 16.0)),
        (19.5, 8.2, [(9.0, 26.5), (11.0, 27.5)], [(22.5, 29.5), (24.0, 29.5)], (25.5, 14.5), (2.5, 14.5)),
        (20.5, 7.4, [(12.0, 28.0), (14.0, 28.5)], [(19.5, 29.5), (21.0, 29.5)], (24.5, 15.5), (3.0, 13.0)),
        (21.0, 6.8, [(14.0, 29.5), (16.0, 29.5)], [(18.5, 29.0), (20.5, 29.5)], (24.0, 16.0), (4.0, 12.5)),
    ]
    if SPECIES == "bunny":
        return bunny_hop_frame(i, 6, reach=1.5)
    if SPECIES == "hedgehog":
        return hedgehog_walk_frame(i, 6)
    cy, half, back, front, face, tip = poses[i]
    hip_x, shoulder_x = 15.5 - half + 2.5, 15.5 + half - 2.0
    far_back = leg((hip_x + 1.0, cy + 2.0), back[1], "d", paw="d")
    far_front = leg((shoulder_x + 1.0, cy + 2.0), front[1], "d", paw="d")
    near_back = leg((hip_x, cy + 2.0), back[0], "o")
    near_front = leg((shoulder_x, cy + 2.0), front[0], "o")
    body = blank()
    fill_ellipse(body, 15.5, cy, half, 4.2, "o")
    body = tabby_stripes(body, int(cy - 4.2))
    body = recolour(body, "l", lambda x, y: y >= cy + 2.2)
    body = recolour(body, "c", lambda x, y: x >= 15.5 + half - 3 and y >= cy)
    body = outlined(body)
    tail_layer = tail([(15.5 - half + 0.5, cy - 1.0), ((15.5 - half + tip[0]) / 2, (cy + tip[1]) / 2 - 1.0), tip])
    return stack(tail_layer, far_back, far_front, body, near_back, near_front, head(*face))


def sit_frame(tail_tip=(2.5, 23.5), eyes="open", mouth=None, near_lift=0.0,
              far_lift=0.0, head_dy=0.0, head_dx=0.0, ear=None, chest=0.0):
    haunch = blank()
    fill_ellipse(haunch, 13.0, 25.0, 6.2, 5.6, "o")
    haunch = haunch_marks(haunch)
    haunch = outlined(haunch)

    torso = blank()
    fill_ellipse(torso, 17.5, 20.5, 4.6 + chest, 6.6, "o")
    fill_ellipse(torso, 20.4 + chest, 19.8, 1.9, 3.2, "c")  # chest
    torso = outlined(torso)

    tail_layer = tail([(8.0, 28.5), (4.5, 29.5), (2.5, 27.0), tail_tip])
    if SPECIES == "dog":
        # Up and wagging: the cat's tail flick becomes a big swish.
        wag = max(-1.8, min(2.0, (tail_tip[0] - 2.5) * 2.6))
        tail_layer = tail([(8.5, 26.5), (5.8, 24.0), (4.2 + wag, 20.0 + (tail_tip[1] - 23.5) * 0.4)])
    far_front = leg((18.5, 23.0), (18.5, 29.5 - far_lift), "d", paw="d")
    near_front = leg((20.5, 22.0), (20.8, 29.5 - near_lift), "o")
    face = head(21.0 + head_dx, 11.5 + head_dy, eyes, mouth, ear)
    return stack(tail_layer, haunch, far_front, torso, near_front, face)


def curled_frame(breath, head_up=False, tail_twitch=0.0, ear=None):
    ry = 5.0 + breath * 0.7
    body = blank()
    fill_ellipse(body, 14.5, 30.6 - ry, 10.2, ry, "o")
    body = tabby_stripes(body, int(30.6 - 2 * ry), every=3, depth=2)
    body = outlined(body)

    tail_layer = tail([(5.5, 28.8), (12.0, 29.6), (19.5, 29.4 - tail_twitch)], width=2.4)
    if head_up:
        face = head(23.0, 21.0, eyes="open")
    elif SPECIES == "hedgehog":
        # Rolled up into a spiky ball, nose tucked away.
        ball = blank()
        fill_ellipse(ball, 15.5, 30.6 - ry - 1.6, 9.6, ry + 1.6, "o")
        HEAD_LOG.append((17.0, 30.6 - 2 * ry - 2.0, True))
        return outlined(ball)
    else:
        face = head(23.0, 24.5 - breath * 0.5, eyes="closed", ear=ear)
    if SPECIES in ("fox", "panda") and not head_up:
        # The big bushy tail wraps round over the nose, like a scarf.
        wrap = tail([(5.5, 28.8), (13.0, 29.8), (21.0, 29.0), (25.5, 26.6 - tail_twitch)], width=2.4)
        return stack(body, face, wrap)
    return stack(body, tail_layer, face)


def loaf_frame(eyes="open", ear=None, flick=False):
    body = blank()
    fill_ellipse(body, 14.0, 25.6, 9.0, 5.0, "o")
    body = tabby_stripes(body, 21, every=3, depth=2)
    body = recolour(body, "c", lambda x, y: x >= 20)
    body = outlined(body)
    paws = blank()
    fill_stroke(paws, [(18.5, 29.5), (23.5, 29.5)], 2.0, "l")
    paws = outlined(paws)
    if flick:  # the tail tip lifts and curls, then settles again
        tail_layer = tail([(5.5, 28.5), (2.5, 28.0), (1.8, 25.0), (3.0, 23.0)], width=2.0)
    else:
        tail_layer = tail([(5.5, 28.5), (2.5, 29.5), (1.8, 27.5)], width=2.0)
    return stack(tail_layer, body, paws, head(22.0, 18.5, eyes=eyes, ear=ear))


def settle_frame(k):
    """Between sitting up and the loaf: k=0 front paws walking forward, k=1
    nearly down."""
    t = [0.38, 0.72][k]
    haunch = blank()
    fill_ellipse(haunch, 13.0 - t * 0.5, 25.0 + t * 0.8, 6.2 + t * 1.6, 5.6 - t * 0.8, "o")
    haunch = haunch_marks(haunch)
    haunch = outlined(haunch)
    torso = blank()
    fill_ellipse(torso, 17.5 + t * 0.6, 20.5 + t * 4.4, 4.6 + t * 2.2, 6.6 - t * 1.8, "o")
    fill_ellipse(torso, 20.4 + t * 0.8, 19.8 + t * 4.6, 1.9, 3.2 - t * 1.4, "c")
    torso = outlined(torso)
    tail_layer = tail([(8.0 - t * 2.5, 28.5), (4.5 - t * 2.0, 29.5), (2.5 - t * 0.7, 27.0 + t * 0.5),
                       (2.5 - t * 0.7, 23.5 + t * 4.0)])
    far_front = leg((18.5 + t * 1.0, 23.0 + t * 4.0), (18.5 + t * 1.5, 29.5), "d", paw="d")
    near_front = leg((20.5 + t * 1.0, 22.0 + t * 4.5), (20.8 + t * 2.6, 29.5), "o")
    face = head(21.0 + t * 1.0, 11.5 + t * 7.0)
    return stack(tail_layer, haunch, far_front, torso, near_front, face)


def crouch_frame(wiggle=0):
    """Low hunting crouch, rear end wiggling before a pounce."""
    haunch = blank()
    fill_ellipse(haunch, 10.0 + wiggle, 25.5, 5.0, 4.6, "o")
    haunch = haunch_marks(haunch)
    haunch = outlined(haunch)
    body = blank()
    fill_ellipse(body, 16.5, 27.0, 8.0, 3.4, "o")
    body = recolour(body, "c", lambda x, y: x >= 20 and y >= 27)
    body = outlined(body)
    paws = blank()
    fill_stroke(paws, [(21.5, 29.6), (26.5, 29.6)], 2.0, "l")
    paws = outlined(paws)
    tail_layer = tail([(5.5 + wiggle, 26.0), (2.5, 27.5 - wiggle), (0.9, 28.5 - wiggle)], width=2.0)
    return stack(tail_layer, haunch, body, paws, head(25.5, 23.5))


def pounce_launch_frame():
    back = leg((10.0, 22.0), (5.5, 29.5), "o")
    far_back = leg((11.5, 22.0), (7.5, 29.5), "d", paw="d")
    front = leg((21.0, 18.0), (26.5, 15.5), "o")
    body = blank()
    fill_ellipse(body, 15.5, 19.5, 8.8, 3.9, "o")
    body = tabby_stripes(body, 16, depth=2)
    body = outlined(body)
    tail_layer = tail([(8.0, 19.0), (4.0, 18.0), (1.2, 17.5)], width=2.0)
    return stack(tail_layer, far_back, body, back, front, head(24.5, 13.0))


def pounce_air_frame():
    back = leg((9.0, 18.5), (3.5, 21.5), "o")
    front = leg((22.0, 18.5), (28.5, 20.0), "o")
    body = blank()
    fill_ellipse(body, 15.5, 17.0, 9.5, 3.7, "o")
    body = tabby_stripes(body, 14, depth=2)
    body = outlined(body)
    tail_layer = tail([(7.0, 16.5), (3.0, 15.0), (0.9, 13.5)], width=2.0)
    return stack(tail_layer, body, back, front, head(25.0, 13.0))


def side_lying_frame():
    legs = blank()
    fill_stroke(legs, [(17.0, 28.0), (22.0, 29.6)], 2.2, "o")
    fill_stroke(legs, [(10.0, 28.0), (15.0, 29.6)], 2.2, "o")
    legs = recolour(legs, "l", lambda x, y: x in (14, 15, 21, 22) and y >= 29)
    legs = outlined(legs)
    body = blank()
    fill_ellipse(body, 14.0, 26.0, 9.8, 4.2, "o")
    body = tabby_stripes(body, 22, depth=2)
    body = recolour(body, "c", lambda x, y: y >= 28)
    body = outlined(body)
    tail_layer = tail([(5.0, 28.0), (1.5, 29.5)], width=2.0)
    return stack(tail_layer, body, legs, head(24.0, 25.0))


def side_sleep_frame(breath, twitch=0.0, head_up=False):
    """Sprawled out on its side, fast asleep: legs stretched out in front,
    head flat on the floor, belly rising and falling."""
    legs = blank()
    fill_stroke(legs, [(19.0, 28.0), (28.0 + twitch, 29.0 - twitch)], 2.0, "o")  # front
    fill_stroke(legs, [(8.0, 28.0), (3.5, 29.4)], 2.0, "o")  # back, stretched out
    legs = recolour(legs, "l", lambda x, y: x >= 26 + twitch or x <= 4)
    legs = outlined(legs)
    body = blank()
    fill_ellipse(body, 13.5, 26.2 - breath * 0.4, 9.6, 4.0 + breath * 0.5, "o")
    body = tabby_stripes(body, 22, depth=2)
    body = recolour(body, "c", lambda x, y: y >= 28)
    body = outlined(body)
    tail_layer = tail([(4.5, 26.0), (1.5, 24.5), (0.8, 22.5)], width=2.0)
    face = head(23.0, 22.5, eyes="open") if head_up else head(23.5, 25.5, eyes="closed")
    frame = stack(tail_layer, legs, body, face)
    # Flat on the floor: down by one row so the belly touches it.
    HEAD_LOG[-1] = (HEAD_LOG[-1][0], HEAD_LOG[-1][1] + 1, HEAD_LOG[-1][2])
    return [blank()[0]] + frame[:-1]


def doze_frame(nod):
    """Dozing in the loaf, head slowly sinking."""
    body = blank()
    fill_ellipse(body, 14.5, 25.2 + 0.6 * (SPECIES == "bunny"), 9.0, 5.0 + 0.6 * (SPECIES == "bunny"), "o")
    body = tabby_stripes(body, 20, every=3, depth=2)
    body = recolour(body, "c", lambda x, y: x >= 20 and y >= 25)
    body = outlined(body)
    tail_layer = tail([(6.0, 28.8), (12.0, 29.7), (18.5, 29.5)], width=2.2)
    face = head(22.0, 19.5 + nod, eyes="closed")
    return stack(tail_layer, body, face)


def belly_up_frame(kick=0):
    """On its back, tummy up: paws folded in the air like little bent
    sticks, head tipped back, tail flopped out. kick moves the paws."""
    paws = blank()
    # (hip, knee, paw) for back far, back near, front far, front near.
    legs = [((10.0, 25.0), (8.5, 20.5), (10.0 - kick, 18.5)),
            ((12.0, 25.0), (11.5, 20.0), (13.0 + kick, 18.0)),
            ((18.0, 25.0), (19.0, 20.0), (17.5 + kick, 18.5)),
            ((20.0, 25.0), (21.5, 20.5), (20.5 - kick, 18.5))]
    for hip, knee, paw in legs:
        fill_stroke(paws, [hip, knee, paw], 2.2, "o")
    paws = recolour(paws, "l", lambda x, y: y <= 19)
    paws = outlined(paws)
    body = blank()
    fill_ellipse(body, 15.0, 27.2, 9.2, 4.0, "o")
    body = recolour(body, "c", lambda x, y: y <= 26.5 and 8 <= x <= 22)
    body = recolour(body, "d", lambda x, y: y >= 29 and x % 4 == 1)
    body = outlined(body)
    # Head rolled to the side, looking at you, happy.
    face = head(24.8, 25.8, eyes="happy")
    HEAD_LOG[-1] = (24.8, 21.3, False)  # lying down: no hats
    tail_layer = tail([(6.0, 29.0), (2.5, 29.5), (1.0, 27.5 + kick)], width=2.0)
    return stack(paws, tail_layer, body, face)


def dangle_frame(swing=0):
    """Held up by the scruff: hanging straight down, legs dangling."""
    legs = blank()
    fill_stroke(legs, [(17.5, 21.0), (18.0 + swing, 27.5)], 2.2, "o")
    fill_stroke(legs, [(13.5, 23.0), (13.0 + swing, 29.5)], 2.2, "o")
    legs = recolour(legs, "l", lambda x, y: y >= 27 and x >= 15 or y >= 29)
    legs = outlined(legs)
    body = blank()
    fill_ellipse(body, 15.5, 17.5, 4.2, 7.2, "o")
    body = recolour(body, "c", lambda x, y: x >= 17)
    body = outlined(body)
    tail_layer = tail([(13.0, 22.0), (11.0 - swing, 27.0), (10.5 - swing, 30.5)], width=2.0)
    return stack(tail_layer, body, legs, head(16.5, 7.5, eyes="closed"))


HEART_BIG = [".rr.rr.", "rrrrrrr", "rrrrrrr", ".rrrrr.", "..rrr..", "...r..."]
HEART_SMALL = [".r.r.", "rrrrr", ".rrr.", "..r.."]


ALERT = ["ww", "ww", "ww", "ww", "..", "ww"]


def alert_frame(rise=0):
    """Effect sprite: an exclamation mark in the top-left of the cell."""
    layer = blank()
    for y, row in enumerate(ALERT):
        for x, ch in enumerate(row):
            if ch != ".":
                layer[y + 2 - rise][x + 1] = ch
    return outlined(layer)


def heart_frame(rows):
    """Effect sprite: a heart in the top-left of the cell."""
    layer = blank()
    for y, row in enumerate(rows):
        for x, ch in enumerate(row):
            if ch != ".":
                layer[y + 1][x + 1] = ch
    return outlined(layer)


def sit_parts(tail_tip=(2.5, 23.5)):
    """Haunch, torso, tail and far front leg of the sitting pose."""
    haunch = blank()
    fill_ellipse(haunch, 13.0, 25.0, 6.2, 5.6, "o")
    haunch = haunch_marks(haunch)
    haunch = outlined(haunch)
    torso = blank()
    fill_ellipse(torso, 17.5, 20.5, 4.6, 6.6, "o")
    fill_ellipse(torso, 20.4, 19.8, 1.9, 3.2, "c")
    torso = outlined(torso)
    tail_layer = tail([(8.0, 28.5), (4.5, 29.5), (2.5, 27.0), tail_tip])
    far_front = leg((18.5, 23.0), (18.5, 29.5), "d", paw="d")
    return tail_layer, haunch, torso, far_front


def thick_body(points, width):
    body = blank()
    fill_stroke(body, points, width, "o")
    top = min(y for y in range(CELL) if any(c != "." for c in body[y]))
    if SPECIES == "cat":
        body = recolour(body, "d", lambda x, y: x % 4 == 1 and y <= top + 2)
    return outlined(body)


def stretch_frame(full):
    """Front stretch: chest down, rear up, front legs reaching forward."""
    if full:
        body = thick_body([(10.0, 19.5), (20.5, 25.0)], 7.0)
        rear = [leg((9.0, 22.0), (8.5, 29.5), "o"), leg((11.0, 22.0), (11.0, 29.5), "d", paw="d")]
        front = [leg((18.0, 26.5), (25.0, 29.6), "d", paw="d"), leg((19.5, 26.5), (27.5, 29.6), "o")]
        tail_layer = tail([(7.5, 17.5), (5.5, 12.5), (6.5, 8.5)])
        face = head(25.0, 23.5)
    else:
        body = thick_body([(10.0, 21.0), (19.5, 23.5)], 8.0)
        rear = [leg((9.5, 24.0), (9.5, 29.5), "o"), leg((11.5, 24.0), (11.5, 29.5), "d", paw="d")]
        front = [leg((18.0, 25.0), (22.0, 29.6), "d", paw="d"), leg((19.5, 25.0), (24.0, 29.6), "o")]
        tail_layer = tail([(7.0, 20.5), (3.5, 19.0), (2.5, 15.0)])
        face = head(23.5, 18.0)
    return stack(tail_layer, rear[1], front[0], body, rear[0], front[1], face)


def mirrored(layer):
    """Mirror a layer left to right across the whole cell."""
    return [row[::-1] for row in layer]


def groom_frame(stage):
    """A wash, one pose per stage.

    0, 1: licking a raised front paw (tongue out, tongue in)
    2: wiping the paw over the face   3: and over the ear
    4, 5: licking the chest           6, 7: head turned back, licking the flank
    """
    tail_layer, haunch, torso, far_front = sit_parts()
    if stage <= 3:
        paw = [(23.5, 14.5), (23.5, 14.5), (23.0, 10.5), (19.8, 7.2)][stage]
        # For the ear the head dips down and sideways into the paw.
        face = head(22.4, 13.4, eyes="closed") if stage == 3 else head(21.5, 12.5, eyes="closed")
        near_front = leg((20.5, 21.5), paw, "o")
        if stage == 3:
            # The paw goes up behind the head, only its tip shows by the ear.
            return stack(tail_layer, haunch, far_front, torso, near_front, face)
        frame = stack(tail_layer, haunch, far_front, torso, face, near_front)
        if stage == 0:
            frame = put(frame, [(int(paw[0]) + 1, int(paw[1]) - 1)], "p")  # tongue
        return frame
    near_front = leg((20.5, 22.0), (20.8, 29.5), "o")
    if stage <= 5:
        # Chin tucked down, licking the chest fur.
        face = head(21.6, 15.8 + (stage - 4) * 0.4, eyes="closed")
        frame = stack(tail_layer, haunch, far_front, torso, near_front, face)
        if stage == 4:
            frame = put(frame, [(23, 19), (24, 19)], "p")
        return frame
    # Looking back over the shoulder, nose buried in the flank.
    cx, cy = 13.5 + (stage - 6) * 0.5, 17.5 + (stage - 6) * 0.5
    face = mirrored(head(32.0 - cx, cy, eyes="closed"))
    HEAD_LOG[-1] = (cx, cy - 4.5, True)
    frame = stack(tail_layer, haunch, far_front, torso, near_front, face)
    if stage == 6:
        frame = put(frame, [(int(cx) - 3, int(cy) + 2)], "p")
    return frame


def scratch_frame(k):
    """Sitting, scratching behind the ear: the hind leg folds up past the
    shoulder and the foot rubs behind the ear (k = where the foot is)."""
    tail_layer, haunch, torso, far_front = sit_parts()
    near_front = leg((20.5, 22.0), (20.8, 29.5), "o")
    face = head(21.8, 12.6, eyes="happy")
    foot = [(17.5, 10.0), (18.5, 11.5), (17.0, 11.2)][k]
    back_leg = blank()
    fill_stroke(back_leg, [(12.5, 25.0), (18.5, 20.5), foot], 2.4, "o")
    back_leg = outlined(recolour(back_leg, "l",
                                 lambda x, y: math.hypot(x + 0.5 - foot[0], y + 0.5 - foot[1]) < 1.7))
    return stack(tail_layer, haunch, far_front, torso, back_leg, near_front, face)


def scratch_up_frame(k):
    """Up on the hind legs, front paws on something to the right (a window
    or the edge of the screen), pulling down one paw after the other."""
    tail_layer = tail([(9.0, 28.5), (5.5, 29.5), (3.0, 27.5), (2.0, 24.0 - k % 2)])
    haunch = blank()
    fill_ellipse(haunch, 13.5, 25.5, 5.2, 4.8, "o")
    haunch = haunch_marks(haunch)
    haunch = outlined(haunch)
    torso = thick_body([(14.5, 24.0), (19.0, 15.5)], 7.0)
    torso = recolour(torso, "c", lambda x, y: x >= 18 and 16 <= y <= 22 and torso[y][x] == "o")
    back_far = leg((12.5, 26.0), (12.0, 29.5), "d", paw="d")
    back_near = leg((15.0, 26.0), (16.0, 29.5), "o")
    high, low = (28.0, 6.5), (28.0, 12.5)
    far_paw, near_paw = (high, low) if k < 2 else (low, high)
    front_far = leg((21.0, 16.0), far_paw, "d", paw="d")
    front_near = leg((21.5, 17.0), near_paw, "o")
    face = head(18.5, 11.0, eyes="happy" if k % 2 else "open")
    return stack(tail_layer, back_far, front_far, haunch, torso, back_near, face, front_near)


def rise_frame(k):
    """Between sitting and standing: k=0 rear just lifting, k=1 nearly up."""
    rear_y = [25.0, 22.8][k]
    shoulder_y = [19.5, 20.5][k]
    body = thick_body([(10.5, rear_y), (19.5, shoulder_y)], [8.4, 8.8][k])
    body = recolour(body, "c", lambda x, y: x >= 19 and y >= shoulder_y)
    knee = [(9.0, 28.0), (10.0, 27.0)][k]
    back_far = leg((11.5, rear_y + 1.0), (11.0, 29.5), "d", paw="d")
    back_near = leg((10.0, rear_y + 1.0), (knee[0], 29.5), "o")
    front_far = leg((19.5, shoulder_y + 2.0), (19.5, 29.5), "d", paw="d")
    front_near = leg((20.8, shoulder_y + 2.0), (21.0, 29.5), "o")
    tail_layer = tail([(8.0, rear_y + 2.5), (4.5, rear_y + 3.5), (2.5, rear_y + 1.0),
                       (2.5 + k, rear_y - 3.0)])
    face = head(23.0 + k * 1.5, 12.5 + k * 1.2)
    return stack(tail_layer, back_far, front_far, body, back_near, front_near, face)


def rear_frame(arms):
    """Up on the hind legs, looking around. arms=0: front paws tucked at the
    chest (a bunny, raccoon or ferret on lookout), arms=1: paws spread wide,
    the red panda's "I'm big, go away!"."""
    top = 2.0 if SPECIES == "bunny" else 0.0  # room for the long ears
    tail_layer = tail([(11.0, 28.5), (7.5, 29.5), (4.5, 28.0), (2.5, 25.5)])
    haunch = blank()
    fill_ellipse(haunch, 14.0, 25.5, 4.8, 4.6, "o")
    haunch = haunch_marks(haunch)
    haunch = outlined(haunch)
    torso = thick_body([(15.0, 24.0), (17.0, 15.5 + top)], 7.0)
    torso = recolour(torso, "c", lambda x, y: x >= 18 and 16 + top <= y <= 23 and torso[y][x] == "o")
    back_far = leg((13.0, 26.0), (13.0, 29.5), "d", paw="d")
    back_near = leg((15.5, 26.5), (17.5, 29.5), "o")
    if arms:
        front_far = leg((16.0, 17.0 + top), (10.5, 12.0 + top), "d", paw="d")
        front_near = leg((19.0, 17.5 + top), (25.5, 14.0 + top), "o")
        face = head(17.5, 10.5 + top, eyes="open", mouth="small")
    else:
        front_far = leg((18.0, 17.0 + top), (20.0, 20.5 + top), "d", paw="d")
        front_near = leg((19.0, 17.5 + top), (21.5, 21.0 + top), "o")
        face = head(18.0, 10.5 + top)
    return stack(tail_layer, back_far, front_far, haunch, torso, back_near, face, front_near)


def turn_frame():
    """Facing you for a moment, halfway through turning around."""
    tail_layer = tail([(19.5, 26.5), (23.5, 24.0), (24.5, 19.0), (23.0, 16.5)])
    body = blank()
    fill_ellipse(body, 16.0, 23.0, 6.4, 5.4, "o")
    body = recolour(body, "c", lambda x, y: abs(x + 0.5 - 16.0) < 2.6 and y >= 20)
    body = outlined(body)
    legs = [leg((13.0, 25.0), (13.0, 29.5), "o"), leg((19.0, 25.0), (19.0, 29.5), "o")]
    face = blank()
    if SPECIES in ("cat", "fox"):
        tall = 1.6 if SPECIES == "fox" else 0.0
        fill_triangle(face, (10.8, 12.0), (11.6 - tall * 0.4, 5.8 - tall), (15.0, 9.5), "o")
        fill_triangle(face, (17.0, 9.5), (20.4 + tall * 0.4, 5.8 - tall), (21.2, 12.0), "o")
    elif SPECIES == "bunny":
        fill_stroke(face, [(14.0, 10.0), (12.6, 1.5)], 2.6, "o")
        fill_stroke(face, [(18.0, 10.0), (19.4, 1.5)], 2.6, "o")
    elif SPECIES in ("raccoon", "panda", "ferret", "hedgehog"):
        fill_ellipse(face, 11.8, 9.0, 2.0, 2.0, "o")
        fill_ellipse(face, 20.2, 9.0, 2.0, 2.0, "o")
    fill_ellipse(face, 16.0, 13.0, 5.4, 4.4, "o")
    fill_ellipse(face, 16.0, 15.2, 2.4 + (SPECIES == "dog") * 0.6, 1.6 + (SPECIES == "dog") * 0.4, "c")
    if SPECIES == "cat":
        face = recolour(face, "d", lambda x, y: y == 9 and x in (15, 17))
    if SPECIES == "fox":
        face = recolour(face, "c", lambda x, y: y >= 14)
        face = recolour(face, "b", lambda x, y: y <= 5)
    if SPECIES == "raccoon":
        face = recolour(face, "b", lambda x, y: 11 <= y <= 13 and 11 <= x <= 20 and not 15 <= x <= 16)
        face = recolour(face, "c", lambda x, y: y == 10 and 13 <= x <= 18)
    if SPECIES == "ferret":
        face = recolour(face, "d", lambda x, y: 11 <= y <= 13 and 11 <= x <= 20 and not 15 <= x <= 16)
        face = recolour(face, "c", lambda x, y: y <= 8 or y >= 14)
    if SPECIES == "hedgehog":
        face = recolour(face, "c", lambda x, y: y >= 11 or (y == 10 and 14 <= x <= 17))
    if SPECIES == "panda":
        face = recolour(face, "c", lambda x, y: y <= 8 or (y == 10 and x in (13, 18)))
        face = recolour(face, "c", lambda x, y: y >= 14 and 12 <= x <= 19)
    face = outlined(face)
    if SPECIES == "dog":
        flaps = blank()
        fill_stroke(flaps, [(11.2, 10.0), (10.0, 15.0)], 2.8, "d")
        fill_stroke(flaps, [(20.8, 10.0), (22.0, 15.0)], 2.8, "d")
        face = stack(face, outlined(flaps))
    elif SPECIES == "bunny":
        face = put(face, [(13, 4), (13, 5), (19, 4), (19, 5)], "p")
    elif SPECIES in ("cat", "fox"):
        face = put(face, [(12, 8), (19, 8)], "p")
    face = put(face, [(13, 12), (13, 13), (18, 12), (18, 13)], "b")
    face = put(face, [(14, 12), (19, 12)], "w" if SPECIES in ("raccoon", "ferret") else "g")
    face = put(face, [(15, 15), (16, 15)], "b" if SPECIES in ("dog", "fox", "raccoon", "panda", "hedgehog") else "p")
    HEAD_LOG.append((16.0, 8.5, True))
    return stack(tail_layer, body, legs[0], legs[1], face)


def eat_frame(chew):
    """Standing over the bowl, head down. chew: 0 sniffing, 1/2 chewing."""
    body = blank()
    fill_ellipse(body, 14.5, 21.5, 8.0, 4.4, "o")
    body = tabby_stripes(body, 17)
    body = recolour(body, "l", lambda x, y: y >= 24)
    body = outlined(body)
    back = [leg((10.5, 23.5), (10.0, 29.5), "d", paw="d"), leg((9.0, 23.5), (8.5, 29.5), "o")]
    front = [leg((19.5, 23.5), (20.5, 29.5), "d", paw="d"), leg((18.0, 23.5), (19.0, 29.5), "o")]
    tail_layer = tail([(7.0, 20.5), (4.0, 17.5), (3.5 + chew * 0.5, 13.5), (5.0, 11.5)])
    face = head(24.5, 24.0 + (1 if chew == 2 else 0), eyes="happy" if chew else "open",
                mouth="small" if chew == 2 else None)
    frame = stack(tail_layer, back[0], front[0], body, back[1], front[1], face)
    if chew == 2:
        frame = put(frame, [(30, 30)], "d")  # a crumb
    if chew == 1:
        frame = put(frame, [(29, 31)], "d")
    return frame


def bowl_frame(full):
    """A food bowl: full, half eaten or licked clean."""
    rows = [
        "..ffffff..",
        ".ffffffff.",
        "wwwwwwwwww",
        ".wpppppw..",
        "..wwwwww..",
    ] if full is True else [
        "..........",
        "..ff.fff..",
        "wwwwwwwwww",
        ".wpppppw..",
        "..wwwwww..",
    ] if full == "half" else [
        "..........",
        "..........",
        "wwwwwwwwww",
        ".wpppppw..",
        "..wwwwww..",
    ]
    layer = blank()
    for y, row in enumerate(rows):
        for x, ch in enumerate(row):
            if ch != ".":
                layer[y + 26][x + 11] = {"f": "d", "w": "w", "p": "p"}[ch]
    return outlined(layer)


def jump_frame(phase):
    """Jumping up onto something: 0 taking off and stretching up, 1 tucked at
    the top, 2 reaching down for the landing."""
    if phase == 0:
        body = thick_body([(11.5, 24.0), (18.0, 15.5)], 7.0)
        back = [leg((11.0, 24.5), (8.0, 31.0), "d", paw="d"), leg((12.5, 25.0), (10.0, 31.0), "o")]
        front = [leg((19.5, 16.0), (27.5, 8.0), "d", paw="d"), leg((20.5, 17.0), (28.5, 11.0), "o")]
        tail_layer = tail([(9.5, 26.0), (6.5, 28.5), (3.5, 30.5), (1.5, 30.0)])
        face = head(20.0, 11.0)
        return stack(tail_layer, back[0], front[0], body, back[1], front[1], face)
    if phase == 1:
        body = blank()
        fill_ellipse(body, 15.0, 18.5, 8.0, 4.6, "o")
        body = tabby_stripes(body, 14, depth=2)
        body = recolour(body, "l", lambda x, y: y >= 21)
        body = outlined(body)
        back = [leg((10.5, 20.5), (13.0, 24.5), "d", paw="d"), leg((11.5, 21.0), (14.5, 25.0), "o")]
        front = [leg((19.5, 20.5), (22.5, 23.5), "d", paw="d"), leg((20.5, 21.0), (24.0, 24.0), "o")]
        tail_layer = tail([(7.5, 18.0), (4.0, 19.5), (2.0, 22.5)])
        face = head(23.5, 14.0)
        return stack(tail_layer, back[0], front[0], body, back[1], front[1], face)
    body = thick_body([(10.5, 15.0), (18.5, 21.5)], 7.0)
    back = [leg((10.0, 15.0), (5.5, 11.0), "d", paw="d"), leg((11.0, 16.0), (6.5, 13.0), "o")]
    front = [leg((18.5, 22.0), (21.0, 30.5), "d", paw="d"), leg((19.5, 22.5), (23.0, 30.5), "o")]
    tail_layer = tail([(8.5, 14.0), (5.0, 11.0), (3.5, 7.5), (4.5, 5.0)])
    face = head(23.5, 18.0)
    return stack(tail_layer, back[0], front[0], body, back[1], front[1], face)


Z_BIG = ["wwwww", "...ww", "..ww.", ".ww..", "wwwww"]
Z_SMALL = ["wwww", "..ww", ".ww.", "wwww"]


def glyph_frame(rows):
    """Effect sprite: a glyph in the top-left of the cell."""
    layer = blank()
    for y, row in enumerate(rows):
        for x, ch in enumerate(row):
            if ch != ".":
                layer[y + 1][x + 1] = ch
    return outlined(layer)


def bat_frame(stage):
    """Sitting and swiping a front paw at something on the floor."""
    tail_layer, haunch, torso, far_front = sit_parts()
    paw = [(25.0, 21.0), (26.5, 28.5), (23.0, 27.0)][stage]
    face = head(21.5, 12.0)
    near_front = leg((20.5, 21.5), paw, "o")
    return stack(tail_layer, haunch, far_front, torso, face, near_front)


def bat_high_frame(stage):
    """Sitting up and swiping at something dangling in front of the face."""
    tail_layer, haunch, torso, far_front = sit_parts()
    paw = [(24.5, 17.0), (28.0, 14.0), (26.5, 16.5)][stage]
    face = head(21.5 + 0.4 * (stage == 1), 11.5 - 0.6 * (stage == 1))
    near_front = leg((20.5, 21.0), paw, "o")
    return stack(tail_layer, haunch, far_front, torso, face, near_front)


BUTTERFLY_OPEN = ["pp...pp", "ppp.ppp", ".ppbpp.", "..pbp..", ".pp.pp."]
BUTTERFLY_SHUT = ["...b...", "..pbp..", "..pbp..", "..pbp..", "...b..."]


def toy_glyph(rows, left, top):
    layer = blank()
    for y, row in enumerate(rows):
        for x, ch in enumerate(row):
            if ch != ".":
                layer[top + y][left + x] = ch
    return outlined(layer)


def butterfly_frame(open_wings):
    """Drawn low in the cell; the mod lifts it into the air."""
    return toy_glyph(BUTTERFLY_OPEN if open_wings else BUTTERFLY_SHUT, 13, 25)


def yarn_frame(turn):
    layer = blank()
    fill_ellipse(layer, 16.0, 27.5, 3.4, 3.4, "r")
    strands = [[(14, 26), (15, 27), (16, 28), (17, 29)], [(18, 26), (17, 27), (16, 28), (15, 29)]]
    layer = put(layer, strands[turn], "w")
    fill_stroke(layer, [(12.8, 30.0), (9.5, 30.3), (7.5, 29.6)], 1.0, "r")  # loose thread
    return outlined(layer)


def gift_frame():
    """A little grey toy mouse."""
    layer = blank()
    fill_stroke(layer, [(12.0, 29.6), (9.5, 29.8), (8.0, 28.5)], 1.0, "p")  # tail
    fill_ellipse(layer, 16.5, 28.5, 4.2, 2.4, "y")
    fill_ellipse(layer, 18.5, 26.2, 1.4, 1.4, "p")  # ear
    layer = put(layer, [(19, 28)], "b")
    layer = put(layer, [(20, 29)], "p")
    return outlined(layer)


def catnip_frame():
    """A little cloth pouch of catnip, tied with a red ribbon, a few leaves
    poking out of the top."""
    layer = blank()
    fill_ellipse(layer, 16.0, 28.2, 4.0, 2.9, "t")
    fill_triangle(layer, (14.2, 26.4), (17.8, 26.4), (16.0, 24.4), "t")
    layer = recolour(layer, "u", lambda x, y: y >= 30 or (x >= 19 and y >= 28))
    layer = put(layer, [(14, 28), (17, 29), (15, 30)], "g")  # the leaf print
    layer = put(layer, [(15, 25), (16, 25), (17, 25)], "r")  # ribbon
    layer = put(layer, [(14, 24), (15, 23), (16, 23), (17, 22), (18, 23)], "g")  # leaves
    return outlined(layer)


def laser_frame(big):
    """The red dot of a laser pointer, glowing a little. No outline: it's light."""
    layer = blank()
    if big:
        layer = put(layer, [(15, 29), (16, 29), (17, 29), (15, 31), (16, 31), (17, 31),
                            (14, 30), (18, 30)], "p")
        layer = put(layer, [(15, 30), (17, 30), (16, 29), (16, 31)], "r")
    else:
        layer = put(layer, [(16, 29), (15, 30), (17, 30), (16, 31)], "p")
        layer = put(layer, [(15, 30), (17, 30)], "r")
    return put(layer, [(16, 30)], "w")


# --- furniture ----------------------------------------------------------------
# Drawn with the base colours (never the coat's). Pets sitting in the box or
# lying in the bed get the "front" frame drawn over them.

def box_layer(front_only):
    layer = blank()
    if not front_only:
        fill_triangle(layer, (4.0, 18.0), (9.0, 18.0), (1.0, 13.5), "t")    # flaps
        fill_triangle(layer, (23.0, 18.0), (28.0, 18.0), (31.0, 13.5), "t")
        for y in range(17, 21):
            for x in range(4, 28):
                layer[y][x] = "u"  # inside, in the shade
    for y in range(21, 32):
        for x in range(4, 28):
            layer[y][x] = "t"
    for x in range(4, 28):
        layer[21][x] = "l" if front_only or True else "t"  # the folded top edge
    layer = put(layer, [(x, 25) for x in range(12, 20)], "u")  # tape
    return layer


def box_frame(front_only):
    layer = box_layer(front_only)
    out = outlined(layer)
    if front_only:
        # Only the front panel: no outline above it, so the pet doesn't look cut.
        for x in range(CELL):
            if out[20][x] == "k":
                out[20][x] = "."
    return out


def bed_layer(front_only):
    layer = blank()
    if not front_only:
        fill_ellipse(layer, 16.0, 28.0, 13.0, 5.6, "v")   # the rim, back
        fill_ellipse(layer, 16.0, 28.6, 10.6, 3.0, "c")   # cushion
    fill_ellipse(layer, 16.0, 31.0, 13.0, 3.4, "v")       # the rim, front
    layer = recolour(layer, "p", lambda x, y: y == 29 and layer[y][x] == "v")
    for y in range(CELL):
        for x in range(CELL):
            if front_only and y < 28:
                layer[y][x] = "."
    return layer


def bed_frame(front_only):
    out = outlined(bed_layer(front_only))
    if front_only:
        for x in range(CELL):
            if out[27][x] == "k":
                out[27][x] = "."
    return out


def cushion_frame():
    layer = blank()
    fill_ellipse(layer, 16.0, 28.8, 11.5, 3.0, "p")
    layer = put(layer, [(x, 28) for x in range(8, 25, 2)], "w")  # stitching
    layer = put(layer, [(4, 27), (27, 27), (4, 30), (27, 30)], "p")  # tassels
    return outlined(layer)


def post_frame():
    layer = blank()
    for y in range(4, 29):
        for x in range(13, 19):
            layer[y][x] = "u" if y % 3 == 0 else "t"  # sisal rope
    for y in range(1, 4):
        for x in range(9, 23):
            layer[y][x] = "p"  # little platform on top
    for y in range(28, 32):
        for x in range(6, 26):
            layer[y][x] = "u"
    layer = put(layer, [(x, 28) for x in range(6, 26)], "t")
    layer = put(layer, [(21, 4), (21, 5)], "w")  # a pompom on a string
    fill_ellipse(layer, 21.5, 7.6, 1.7, 1.7, "r")
    return outlined(layer)


def tree_frame(swing):
    """A little cat tree: a base, a sisal pole and a cushioned platform on
    top, with a ball dangling from it."""
    layer = blank()
    for y in range(12, 29):
        for x in range(13, 19):
            layer[y][x] = "u" if y % 3 == 0 else "t"
    for y in range(28, 32):
        for x in range(4, 28):
            layer[y][x] = "u"
    layer = put(layer, [(x, 28) for x in range(4, 28)], "t")
    for y in range(9, 12):
        for x in range(4, 28):
            layer[y][x] = "u" if y == 11 else "p"
    layer = put(layer, [(x, 9) for x in range(6, 26, 3)], "w")  # stitching
    bx = 24 + swing
    layer = put(layer, [(24, 12), (24 + (swing > 0), 13)], "w")
    fill_ellipse(layer, bx + 0.5, 15.6, 1.6, 1.6, "r")
    return outlined(layer)


def grass_frame(sway):
    layer = blank()
    for y in range(25, 32):
        inset = 0 if y < 27 else (y - 26) // 2
        for x in range(10 + inset, 22 - inset):
            layer[y][x] = "u"
    layer = put(layer, [(x, 25) for x in range(10, 22)], "t")
    blades = [(11.5, 13.0), (13.5, 15.0), (15.5, 12.0), (17.5, 14.0), (19.5, 16.0), (14.5, 17.0)]
    for i, (bx, top) in enumerate(blades):
        lean = (sway if i % 2 == 0 else -sway) * 1.2
        fill_stroke(layer, [(bx, 24.5), (bx + lean * 0.4, 20.0), (bx + lean, top)], 1.1, "g")
    return outlined(layer)


def fountain_frame(phase):
    """A little pet water fountain: a round cream bowl with a pink band, a
    spout in the middle and water bubbling over the top. The water has no
    outline, it's see-through."""
    layer = blank()
    fill_ellipse(layer, 16.0, 27.6, 8.4, 4.2, "c")              # the bowl
    layer = put(layer, [(x, 28) for x in range(8, 25)], "p")   # pink band
    for y in range(19, 25):                                     # the spout
        layer[y][15] = "y"
        layer[y][16] = "y"
    layer = outlined(layer)
    layer = put(layer, [(x, 24) for x in range(10, 23)], "a")  # water in the bowl
    layer = put(layer, [(x, 25) for x in range(9, 24)], "a")
    arcs = [[(15, 17), (16, 17), (14, 18), (17, 18), (13, 19), (18, 19), (12, 21), (19, 21),
             (12, 23), (19, 23)],
            [(15, 16), (16, 16), (14, 17), (17, 17), (12, 18), (19, 18), (11, 20), (20, 20),
             (11, 22), (20, 22)],
            [(15, 17), (16, 16), (13, 18), (18, 17), (12, 20), (19, 19), (11, 22), (20, 21),
             (12, 23), (20, 23)]]
    layer = put(layer, arcs[phase], "a")
    layer = put(layer, [(15 + phase % 2, 16 + (phase != 1))], "w")  # a sparkle on top
    return put(layer, [(11 + phase * 4, 25)], "w")              # ripples


def heater_frame(phase):
    """A little retro heater: a grey case on short feet with three glowing
    bars, a red knob, and warm air wobbling up from the top (no outline)."""
    layer = blank()
    for y in range(18, 30):
        for x in range(9, 23):
            if (y == 18 and x in (9, 22)) or (y == 29 and x in (9, 22)):
                continue  # rounded corners
            layer[y][x] = "y"
    for y in range(20, 28):
        for x in range(11, 20):
            layer[y][x] = "k"  # the dark grille behind the bars
    layer = put(layer, [(21, 21), (21, 22)], "r")  # the knob
    layer = put(layer, [(10, 30), (11, 30), (20, 30), (21, 30)], "y")  # feet
    layer = outlined(layer)
    hot = ["o", "l", "o"]
    for i, y in enumerate((21, 23, 25)):
        ch = hot[(i + phase) % 3]
        layer = put(layer, [(x, y) for x in range(12, 19)], ch)
        layer = put(layer, [(x, y + 1) for x in range(12, 19)], "d")
    wobble = [[(12, 15), (12, 14), (13, 13), (16, 16), (16, 15), (17, 14), (20, 15), (20, 14)],
              [(13, 15), (12, 14), (12, 13), (17, 16), (16, 15), (16, 14), (19, 15), (20, 14)]]
    return put(layer, wobble[phase % 2], "l")


def disco_frame(phase):
    """A little disco ball on a stand: mirror facets that turn, a bright
    glint, and specks of light around it (no outline on those)."""
    layer = blank()
    fill_ellipse(layer, 16.0, 29.8, 5.2, 1.7, "u")             # the foot
    for y in range(13, 29):                                     # the pole
        layer[y][15] = "y"
        layer[y][16] = "y"
    ball = blank()
    fill_ellipse(ball, 16.0, 8.0, 5.6, 5.6, "y")
    ball = recolour(ball, "w", lambda x, y: ((x + phase) // 2 + y // 2) % 2 == 0)
    ball = put(ball, [(13, 5), (14, 5), (13, 6)], "w")          # the glint
    layer = outlined(stack(layer, ball))
    specks = [[(5, 4), (27, 9), (8, 15), (24, 18), (4, 22)],
              [(7, 6), (26, 5), (6, 18), (27, 15), (22, 22)],
              [(4, 9), (25, 3), (9, 21), (28, 19), (6, 13)],
              [(6, 3), (28, 12), (5, 16), (23, 20), (9, 24)]]
    colours = ["w", "p", "a", "r", "l"]
    for (x, y), ch in zip(specks[phase], colours[phase % 2:] + colours[:phase % 2]):
        layer = put(layer, [(x, y)], ch)
    return layer


def rug_frame():
    """A soft round-cornered rug, pink with a cream band and little tassels
    at both ends. Flat on the taskbar, the pets lie right on it."""
    layer = blank()
    for y in range(28, 31):
        for x in range(3, 29):
            if y in (28, 30) and x in (3, 28):
                continue
            layer[y][x] = "p"
    layer = put(layer, [(x, 29) for x in range(5, 27)], "c")
    layer = put(layer, [(x, 29) for x in range(7, 25, 4)], "r")
    layer = outlined(layer)
    for x in (1, 30):
        layer = put(layer, [(x, 28), (x, 30)], "c")
    return layer


def lamp_frame(lit):
    """A floor lamp with a cream shade and a pull cord with a red bead,
    hanging just where the cat tree's ball hangs. Lit in the evening."""
    layer = blank()
    fill_ellipse(layer, 12.5, 30.0, 5.0, 1.5, "u")            # the foot
    for y in range(10, 29):                                   # the pole
        layer[y][12] = "y"
        layer[y][13] = "y"
    shade = blank()
    for y in range(3, 11):
        inset = (10 - y) // 2
        for x in range(5 + inset, 22 - inset):
            shade[y][x] = "w" if lit else "c"
    shade = put(shade, [(x, 10) for x in range(5, 22)], "p")  # the trim
    layer = outlined(stack(layer, shade))
    layer = put(layer, [(20, y) for y in range(11, 14)], "y")  # the cord
    fill_ellipse(layer, 20.5, 14.8, 1.3, 1.3, "r")
    layer = outlined(layer)
    if lit:  # a soft glow under the shade
        layer = put(layer, [(x, 12) for x in range(7, 19, 2)] + [(x, 13) for x in range(6, 20, 3)], "l")
    return layer


def tank_frame(fish_at):
    layer = blank()
    for y in range(11, 28):
        for x in range(3, 29):
            layer[y][x] = "a"
    for y in range(28, 32):
        for x in range(2, 30):
            layer[y][x] = "u"  # the stand
    layer = put(layer, [(x, 11) for x in range(3, 29)], "w")  # water line
    layer = put(layer, [(5, 14), (5, 15), (5, 16), (6, 14)], "w")  # glass shine
    layer = put(layer, [(x, 27) for x in range(3, 29)], "t")  # sand
    fill_stroke(layer, [(24.5, 26.5), (23.5, 22.0), (24.5, 18.0)], 1.0, "g")  # weed
    fill_stroke(layer, [(7.5, 26.5), (8.5, 21.0)], 1.0, "g")
    fx, fy, facing = fish_at
    fill_ellipse(layer, fx, fy, 2.4, 1.5, "o")
    tail = fx - 2.6 * facing
    fill_triangle(layer, (tail, fy), (tail - 1.8 * facing, fy - 1.6), (tail - 1.8 * facing, fy + 1.6), "o")
    layer = put(layer, [(int(fx + 1.0 * facing), int(fy) - 1)], "b")
    bubbles = [(12, 15), (12, 13)] if facing > 0 else [(19, 16), (20, 13)]
    layer = put(layer, bubbles, "w")
    return outlined(layer)


SPARKLE_A = ["...g......", "..gwg.....", "...g......", ".......w..", "......wgw.",
             ".......w.."]
SPARKLE_B = [".......g..", "......gwg.", ".w.....g..", "wgw.......", ".w........",
             ".........."]


def dance_frame(step):
    """Bobbing to the beat, two beats per loop: the head dips to one side with
    a paw tapping, comes up, then dips to the other side."""
    dx = [-1.2, -0.6, 0.0, 0.6, 1.2, 0.6, 0.0, -0.6][step]
    dy = [1.2, 0.3, -0.8, 0.3, 1.2, 0.3, -0.8, 0.3][step]
    tips = [(0.5, 22.0), (1.5, 20.5), (2.5, 19.5), (3.5, 20.5),
            (4.5, 22.0), (3.5, 20.5), (2.5, 19.5), (1.5, 20.5)]
    near = {0: 2.0, 1: 1.0}.get(step, 0.0)
    far = {4: 2.0, 5: 1.0}.get(step, 0.0)
    eyes = "open" if step in (2, 6) else "happy"
    return sit_frame(tips[step], eyes=eyes, head_dx=dx, head_dy=dy, near_lift=near,
                     far_lift=far, chest=0.4 if dy > 1 else 0.0)


NOTE = ["..ww.", "..w.w", "..w..", "www..", "www.."]
FISH_BUBBLE = [
    "..wwwwwww..",
    ".wwwwwwwww.",
    "wwllllwlwww",
    "wlbllllwwww",
    "wwllllwlwww",
    ".wwwwwwwww.",
    "..wwwwwww..",
    "..ww.......",
    ".w.........",
]


def hat_frame(kind):
    """Hats are drawn with the brim's centre at (16, 12); the mod lines that
    point up with the top of the head."""
    layer = blank()
    if kind == "witch":
        fill_triangle(layer, (12.6, 11.5), (19.4, 11.5), (16.6, 3.0), "v")
        fill_stroke(layer, [(16.6, 3.6), (19.6, 2.6)], 1.2, "v")
        fill_stroke(layer, [(10.8, 12.0), (21.2, 12.0)], 1.4, "v")
        layer = recolour(layer, "o", lambda x, y: y in (9, 10) and 13 <= x <= 19)
    elif kind == "santa":
        fill_triangle(layer, (12.6, 11.0), (19.4, 11.0), (19.0, 3.6), "r")
        fill_stroke(layer, [(11.6, 11.6), (20.4, 11.6)], 2.0, "w")
        fill_ellipse(layer, 19.6, 3.4, 1.5, 1.5, "w")
    else:  # party
        fill_triangle(layer, (13.2, 12.0), (18.8, 12.0), (16.0, 3.2), "l")
        layer = recolour(layer, "p", lambda x, y: (x + y) % 3 == 0)
        fill_ellipse(layer, 16.0, 2.8, 1.3, 1.3, "w")
    return outlined(layer)


# --- sheet ------------------------------------------------------------------

def spiny(frame):
    """The hedgehog's coat: every body-colour pixel becomes spines, light
    tips and dark streaks, with little spikes sticking out of the outline
    along the top and the back."""
    out = [row[:] for row in frame]
    for y in range(CELL):
        for x in range(CELL):
            if frame[y][x] != "o":
                continue
            if frame[y - 1][x] == "k" if y > 0 else False:
                out[y][x] = "l"  # pale tips along the top
            elif (x - y) % 3 == 0:
                out[y][x] = "d"  # spines raking back
    for y in range(2, CELL):
        for x in range(1, CELL - 1):
            if frame[y][x] != "o":
                continue
            # A spike above the top edge every other pixel...
            if frame[y - 1][x] == "k" and frame[y - 2][x] == "." and x % 2 == 0:
                out[y - 2][x] = "k"
            # ...and off the back (left) side every other row.
            if frame[y][x - 1] == "k" and x >= 2 and frame[y][x - 2] == "." and y % 2 == 0 and y < 28:
                out[y][x - 2] = "k"
    return out


def framed(thunk):
    """Draws one frame and returns it with its head anchor (or None)."""
    HEAD_LOG.clear()
    frame = thunk()
    if SPECIES == "hedgehog" and HEAD_LOG:
        frame = spiny(frame)
    return frame, (HEAD_LOG[-1] if HEAD_LOG else None)


def F(fn, *args, **kwargs):
    """A frame to draw later, so its head anchor can be captured."""
    return lambda: fn(*args, **kwargs)


def animation_specs():
    """(name, ms per frame, loops, [frames to draw])."""
    sit_tail_tips = [(2.5, 23.5), (0.9, 21.0), (2.5, 19.6), (3.8, 22.0)]
    return [
        ("walk", 85, True, [F(walk_frame, i, 8) for i in range(8)]),
        ("sit", 1000, True, [F(sit_frame)]),
        ("sit_tail", 150, False, [F(sit_frame, tip) for tip in sit_tail_tips]),
        ("sleep", 900, True, [F(curled_frame, 0), F(curled_frame, 1)]),
        ("wake", 380, False, [F(curled_frame, 0, head_up=True), F(loaf_frame), F(sit_frame)]),
        ("loaf", 1000, True, [F(loaf_frame)]),
        ("crouch", 150, True, [F(crouch_frame, 0), F(crouch_frame, 1)]),
        ("pounce", 130, False, [F(pounce_launch_frame), F(pounce_air_frame), F(crouch_frame, 0)]),
        # Purring: eyes squeezed shut, leaning into your hand and back, the
        # tail tip curling slowly.
        ("happy", 300, True, [F(sit_frame, eyes="happy"),
                              F(sit_frame, (1.8, 22.8), eyes="happy", head_dx=0.5, head_dy=0.2),
                              F(sit_frame, (1.2, 22.0), eyes="happy", head_dx=0.9, head_dy=0.4,
                                chest=0.4),
                              F(sit_frame, (1.8, 22.8), eyes="happy", head_dx=0.5, head_dy=0.2)]),
        ("meow", 160, False, [F(sit_frame, mouth="small", head_dy=-0.5),
                              F(sit_frame, eyes="closed", mouth="wide", head_dy=-1.5),
                              F(sit_frame, mouth="small", head_dy=-0.5)]),
        ("roll", 220, False, [F(side_lying_frame), F(belly_up_frame, 0)]),
        ("belly", 320, True, [F(belly_up_frame, 0), F(belly_up_frame, 1)]),
        ("dangle", 260, True, [F(dangle_frame, 0), F(dangle_frame, 1)]),
        ("heart", 250, True, [F(heart_frame, HEART_BIG), F(heart_frame, HEART_SMALL)]),
        ("alert", 200, True, [F(alert_frame, 0), F(alert_frame, 1)]),
        ("stretch", 230, False, [F(stretch_frame, False), F(stretch_frame, True),
                                 F(stretch_frame, True), F(stretch_frame, True),
                                 F(stretch_frame, False)]),
        ("yawn", 200, False, [F(sit_frame, eyes="closed", mouth="small", head_dy=-0.6),
                              F(sit_frame, eyes="closed", mouth="yawn", head_dy=-1.2),
                              F(sit_frame, eyes="closed", mouth="yawn", head_dy=-1.2),
                              F(sit_frame, eyes="closed", mouth="small", head_dy=-0.6)]),
        # Played piece by piece by the mod: paw, face, ear, chest, flank.
        ("groom", 240, True, [F(groom_frame, i) for i in range(8)]),
        ("scratch", 80, True, [F(scratch_frame, 0), F(scratch_frame, 1), F(scratch_frame, 2),
                               F(scratch_frame, 1)]),
        ("knead", 260, True, [F(sit_frame, eyes="happy", near_lift=2.0),
                              F(sit_frame, eyes="happy", far_lift=2.0)]),
        ("zzz", 600, True, [F(glyph_frame, Z_BIG), F(glyph_frame, Z_SMALL)]),
        ("bat", 110, False, [F(bat_frame, 0), F(bat_frame, 1), F(bat_frame, 2)]),
        ("butterfly", 120, True, [F(butterfly_frame, True), F(butterfly_frame, False)]),
        ("yarn", 1000, True, [F(yarn_frame, 0), F(yarn_frame, 1)]),
        ("gift", 1000, True, [F(gift_frame)]),
        ("catnip", 1000, True, [F(catnip_frame)]),
        ("sparkle", 260, True, [F(glyph_frame, SPARKLE_A), F(glyph_frame, SPARKLE_B)]),
        ("box", 1000, True, [F(box_frame, False)]),
        ("box_front", 1000, True, [F(box_frame, True)]),
        ("bed", 1000, True, [F(bed_frame, False)]),
        ("bed_front", 1000, True, [F(bed_frame, True)]),
        ("cushion", 1000, True, [F(cushion_frame)]),
        ("post", 1000, True, [F(post_frame)]),
        ("tree", 800, True, [F(tree_frame, 0), F(tree_frame, 1), F(tree_frame, 0), F(tree_frame, -1)]),
        ("grass", 900, True, [F(grass_frame, 0.0), F(grass_frame, 1.0), F(grass_frame, 0.0),
                              F(grass_frame, -1.0)]),
        ("tank", 700, True, [F(tank_frame, (10.0, 19.0, 1)), F(tank_frame, (14.0, 18.0, 1)),
                             F(tank_frame, (18.0, 20.0, 1)), F(tank_frame, (21.0, 21.0, -1)),
                             F(tank_frame, (17.0, 22.0, -1)), F(tank_frame, (13.0, 20.0, -1))]),
        ("dance", 150, True, [F(dance_frame, i) for i in range(8)]),
        ("note", 400, True, [F(glyph_frame, NOTE)]),
        ("fish", 1000, True, [F(glyph_frame, FISH_BUBBLE)]),
        ("hat_witch", 1000, True, [F(hat_frame, "witch")]),
        ("hat_santa", 1000, True, [F(hat_frame, "santa")]),
        ("hat_party", 1000, True, [F(hat_frame, "party")]),
        ("scratch_up", 170, True, [F(scratch_up_frame, i) for i in range(4)]),
        ("rise", 110, False, [F(rise_frame, 0), F(rise_frame, 1)]),
        ("turn", 130, False, [F(turn_frame)]),
        ("eat", 220, True, [F(eat_frame, 0), F(eat_frame, 1), F(eat_frame, 2)]),
        ("bowl", 1000, True, [F(bowl_frame, True), F(bowl_frame, False), F(bowl_frame, "half")]),
        ("blink", 140, False, [F(sit_frame, eyes="closed")]),
        # Little things a sitting cat does, picked one at a time by the mod.
        ("sit_idle", 1000, True, [F(sit_frame, ear="flick"),
                                  F(sit_frame, head_dy=-1.0, head_dx=-0.4),
                                  F(sit_frame, head_dx=-1.4, head_dy=0.4),
                                  F(sit_frame, eyes="happy"),
                                  F(sit_frame, chest=0.5),
                                  F(sit_frame, head_dy=1.6, head_dx=0.6),
                                  # Nose up, sniffing the air.
                                  F(sit_frame, eyes="closed", head_dy=-1.6, head_dx=0.9),
                                  # A tiny nudge forward: a bunny's twitching nose.
                                  F(sit_frame, head_dx=0.45, head_dy=0.15)]),
        ("sleep_idle", 1000, True, [F(curled_frame, 0, tail_twitch=1.6),
                                    F(curled_frame, 1, ear="flick")]),
        ("jump", 150, False, [F(jump_frame, 0), F(jump_frame, 1), F(jump_frame, 2)]),
        ("loaf_idle", 1000, True, [F(loaf_frame, eyes="closed"), F(loaf_frame, ear="flick"),
                                   F(loaf_frame, eyes="happy"), F(loaf_frame, flick=True)]),
        ("settle", 120, False, [F(settle_frame, 0), F(settle_frame, 1)]),
        # Saying hello to another pet: leaning in, then nose to nose.
        ("sleep_side", 1100, True, [F(side_sleep_frame, 0), F(side_sleep_frame, 1),
                                    F(side_sleep_frame, 0, twitch=1.5)]),
        ("sprawl", 260, False, [F(side_sleep_frame, 0, head_up=True)]),
        ("doze", 1300, True, [F(doze_frame, 0.0), F(doze_frame, 0.8), F(doze_frame, 2.0)]),
        ("run", 70, True, [F(run_frame, i) for i in range(6)]),
        ("binky", 130, True, [F(binky_frame, 0), F(binky_frame, 1), F(binky_frame, 2),
                              F(binky_frame, 1)]),
        ("bat_high", 120, False, [F(bat_high_frame, 0), F(bat_high_frame, 1), F(bat_high_frame, 2)]),
        ("laser", 90, True, [F(laser_frame, True), F(laser_frame, False)]),
        ("fountain", 260, True, [F(fountain_frame, 0), F(fountain_frame, 1), F(fountain_frame, 2)]),
        ("heater", 340, True, [F(heater_frame, 0), F(heater_frame, 1), F(heater_frame, 2)]),
        ("disco", 200, True, [F(disco_frame, k) for k in range(4)]),
        ("rug", 1000, True, [F(rug_frame)]),
        ("lamp", 1000, False, [F(lamp_frame, False), F(lamp_frame, True)]),
        ("boop", 220, False, [F(sit_frame, head_dx=1.8, head_dy=0.8),
                              F(sit_frame, (1.8, 22.8), eyes="closed", head_dx=3.4, head_dy=1.3,
                                chest=0.5)]),
        # Standing up tall: on lookout, or (paws up) trying to look big.
        ("lookout", 1000, True, [F(rear_frame, 0)]),
        ("rear", 160, False, [F(rear_frame, 0), F(rear_frame, 1)]),
    ]


def build_animations():
    return [(name, ms, loop, [framed(f) for f in frames])
            for name, ms, loop, frames in animation_specs()]


def to_image(rows_of_frames, width_frames):
    img = Image.new("RGBA", (width_frames * CELL, len(rows_of_frames) * CELL), (0, 0, 0, 0))
    for row, frames in enumerate(rows_of_frames):
        for col, frame in enumerate(frames):
            for y in range(CELL):
                for x in range(CELL):
                    if frame[y][x] != ".":
                        img.putpixel((col * CELL + x, row * CELL + y), COLOURS[frame[y][x]])
    return img


def write_preview(sheet):
    backdrop = Image.new("RGBA", sheet.size, (32, 32, 40, 255))
    backdrop.alpha_composite(sheet)
    size = (sheet.width * PREVIEW_SCALE, sheet.height * PREVIEW_SCALE)
    backdrop.resize(size, Image.NEAREST).save(PREVIEW)


def anchor_json(anchor):
    """[x, y, upright] in whole pixels, or null for frames without a head."""
    if anchor is None:
        return None
    x, y, upright = anchor
    return [int(round(x)), int(round(y)), upright]


def sheet_path(species):
    return SHEET if species == "cat" else SHEET.with_name(f"{species}_sheet.png")


def main():
    global SPECIES
    meta = None
    for species in ALL_SPECIES:
        SPECIES = species
        animations = build_animations()
        width = max(len(frames) for _, _, _, frames in animations)
        sheet = to_image([[f for f, _ in frames] for _, _, _, frames in animations], width)
        SHEET.parent.mkdir(parents=True, exist_ok=True)
        sheet.save(sheet_path(species))
        if meta is None:
            meta = [{"name": n, "frames": len(f), "ms": ms, "loop": loop,
                     "anchors": [anchor_json(a) for _, a in f]}
                    for n, ms, loop, f in animations]
            write_preview(sheet)
        else:
            for entry, (_, _, _, f) in zip(meta, animations):
                entry[f"anchors_{species}"] = [anchor_json(a) for _, a in f]
    SPECIES = "cat"
    ANIMATIONS.write_text(json.dumps(meta, indent=2) + "\n")
    print(f"wrote {len(ALL_SPECIES)} sheets, {ANIMATIONS.name}, {PREVIEW.name}")


if __name__ == "__main__":
    main()
