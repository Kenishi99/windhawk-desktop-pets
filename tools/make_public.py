"""Make the copy of the mod that goes to the Windhawk mods repository.

The file in this repo already has all the metadata Windhawk wants, so this only
drops the code the standalone harness needs (WH_STANDALONE) and points the
readme pictures at the main branch (they're on dev while testing).

Usage: python tools/make_public.py <input.wh.cpp> <output.wh.cpp>
"""

import sys
from pathlib import Path

def strip_standalone(text):
    """Resolve #ifdef/#ifndef WH_STANDALONE blocks as if it were not defined."""
    out, stack = [], []  # stack of "keep this branch?" for WH_STANDALONE blocks
    depth = 0  # other #if blocks nested inside ours
    for line in text.split("\n"):
        stripped = line.strip()
        if stripped in ("#ifdef WH_STANDALONE", "#ifndef WH_STANDALONE"):
            stack.append(stripped.startswith("#ifndef"))
            continue
        if stack and depth == 0 and stripped == "#else":
            stack[-1] = not stack[-1]
            continue
        if stack and depth == 0 and stripped == "#endif":
            stack.pop()
            continue
        if stack and stripped.startswith("#if"):
            depth += 1
        elif stack and stripped == "#endif":
            depth -= 1
        if all(stack):
            out.append(line)
    if stack:
        sys.exit("error: unbalanced WH_STANDALONE block")
    return "\n".join(out)


def main():
    if len(sys.argv) != 3:
        sys.exit(__doc__)
    source, target = Path(sys.argv[1]), Path(sys.argv[2])
    s = strip_standalone(source.read_text(encoding="utf-8"))
    s = s.replace("/windhawk-desktop-pets/dev/art/", "/windhawk-desktop-pets/main/art/")
    if "WH_STANDALONE" in s:
        sys.exit("error: WH_STANDALONE left in the public copy")
    target.write_text(s, encoding="utf-8", newline="\n")
    print(f"wrote {target}")

if __name__ == "__main__":
    main()
