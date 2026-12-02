# Desktop Pets

![Desktop Pets](art/preview.gif)

A Windhawk mod with little pixel-art pets that live on the Windows 11 taskbar.
The orange cat to start with, plus up to 7 friends in six coats: more cats,
dogs, foxes, bunnies, raccoons or red pandas.

This is based on [Taskbar Cat](https://github.com/viraj-rgb/windhawk-taskbar-cat)
by viraj-rgb. The cat, its art and most of what it does come from there.

It wanders, sits, loafs, grooms, scratches, kneads, chases its tail and naps
(with Zzz). Hover over it and it purrs, click and it meows, double-click for a
belly roll, drag to pick it up by the scruff. Move the cursor fast near it and
it pounces. It reacts to new windows and flashing taskbar buttons, greets you
when you come back, dances to music, asks for food at mealtimes, plays with
yarn, stalks butterflies (and lets them go again), leaves you gifts, wears seasonal hats, and can meow
and purr out loud (off by default).

## Install or update in Windhawk

1. Copy all of `desktop-pets.wh.cpp`.
2. First time: Windhawk, **Create a New Mod**, select all, paste, **Compile Mod**, **Exit Editing Mode**.
   Updating: **Installed Mods**, Desktop Pets, **Details**, **Edit**, select all, paste, **Compile Mod**.
3. Settings: right-click a pet and pick **Settings...** for the pets' own settings
   window, or use the mod's **Details**, then **Settings** in Windhawk. Both change
   the same settings. Whatever was changed last wins.

## What's where

| Path | What |
|---|---|
| `desktop-pets.wh.cpp` | The mod. One file, as Windhawk requires. |
| `art/cat_sheet.png`, `art/dog_sheet.png`, `art/fox_sheet.png`, `art/bunny_sheet.png`, `art/raccoon_sheet.png`, `art/panda_sheet.png`, `art/animations.json` | One sprite sheet per animal (same rows in each), the timings and head anchors. |
| `tools/cat_rig.py` | Draws every frame from simple shapes and writes the sheet. Stop running it once you hand-edit the sheet. |
| `tools/sprites_to_cpp.py` | Converts the sheet into the generated block inside the mod. Owns the palette. |
| `tools/make_preview_gif.py` | Renders `art/preview.gif` from the sprite sheet. |
| `tools/make_public.py` | Makes the copy for the Windhawk mods repository (without the harness code). |
| `tools/soak.ps1` | Runs the harness for a while and checks handle and GDI counts stay flat. |
| `harness/harness.cpp` | Runs the mod as a normal exe over the taskbar, no explorer injection needed. |
| `tests/engine_tests.cpp` | Unit tests for the pure parts: behaviour engine, toys, music detection, sounds, compositing. |
| `build.ps1` | Checks the mod compiles the Windhawk way, builds tests and harness, runs the tests. |

## Working on it

```powershell
.\build.ps1             # compile check + tests
.\build.ps1 -Harness 20 # also show the cat for 20 seconds from the harness
python tools\cat_rig.py; python tools\sprites_to_cpp.py   # after changing art
```

`build.ps1` uses the clang that ships with Windhawk, so nothing else needs installing.
The tests write the synthesised sounds to `build/*.wav` so you can listen to them.

## How it works

- The mod hooks nothing. It starts a thread inside explorer that creates small
  layered windows owned by the taskbar (each pet, its toy, and every piece of
  furniture) and draws them with per-pixel alpha, so empty space stays
  click-through. A pet sitting in the box or the bed gets the front of it drawn
  over itself, so it looks like it's really inside.
- `engine` is a pure state machine: needs (energy, boredom, affection) drift over
  time and weight what the cat does next; mouse, Windows events, music and meals
  interrupt it. Everything takes the time and a `World` snapshot as input, which is
  why it can be tested without a screen.
- Sprites are generated from shapes, run-length encoded into the source, and
  decoded once at startup.
- `prefs` lists every setting once (key, label, range, page). Windhawk's settings
  and the settings window both go through it. Values changed in the window are
  kept in the mod's storage together with the Windhawk value they replaced, so a
  later change in Windhawk is noticed and wins.
- Sounds are synthesised at startup (pitch contour plus moving vowel formants for
  the meow, filtered pulsing noise for the purr) and played from memory.

## License

MIT, see [LICENSE](LICENSE).
