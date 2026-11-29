# Sharper base windows

The base windows are the small views of the runners at the bases. Setting `MLB_BASE_WINDOW_RES` (on by default), menu
F1 → Graphics → Sharper base windows, applies after a restart. Game 1.0.20 only.

## Cause

`f_7001a4daac` creates the windows' images with their sizes written into the code as constants [C]:

| Image | Used for | Game's size | With the fix |
|---|---|---|---|
| `ModelPIP_BG`, `FirstBasePIP_BG`, `SecondBasePIP_BG`, `ThirdBasePIP_BG` | backgrounds | 64x64 | 256x256 |
| `BasePIP_FG` | the players, rendered live by the painter `f_7001a4f9cc` | 128x128 | 512x512 |

The internal resolution, DLSS and FSR act on the main scene's size table, so none of them reaches these images [C].

## The fix

Patch set `base_window_res` in `tools/data/patches-1.0.20.txt` replaces the ten `mov w2, #side` / `mov w3, #side`
words of that function. The new sizes fit the depth buffers the game already creates: `ZBufferpip` is 512x256
(`main+0x12ce484`) and `ZBuffer512` is 512x512 (`main+0x12ceebc`) [C].

## What else changes

- Each draw of the player image fills 16 times as many pixels, and each background has 16 times as many.
- The five images take 16 times the memory: about 3 MB in all if they hold 4 bytes per pixel [H] (the pixel format was
  not decoded).
- The images keep the game's mip counts (5 and 6).
- 1.0.15 has no such set, because the addresses have not been mapped. There the menu row is greyed out.

## How it was checked

- `tools/test_base_window.py`: the set replaces exactly the ten size words, each with the intended size, and the
  original words match the 1.0.20 module (4 tests; the module test needs `MLB_EXEFS`).
- The generated C switches each of the ten values on the patch set, and the run log lists `base_window_res on`.
- 2026-11-29: the owner played a build with the fix on and reported the windows as sharper.

Not checked: frame time, a side-by-side picture or texture dump with the fix off and on, other stadiums, and a long
match.
