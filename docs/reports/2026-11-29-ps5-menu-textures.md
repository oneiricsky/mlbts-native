# Report: PS5 menu pictures

## Cause

The HD texture loader handled only files holding one head texture with mip levels. Menu pictures are one-level members
of bundles.

## What the survey found

Every menu `.TEX` compared between the two games: 168 members are larger on PS5, 153 distinct pictures after leaving
out 13 control diagrams and two duplicates. About 24,000 other menu pictures are the same size.

## What changed

`tools/make_hd_index.py --menus` writes a line per picture; `runtime/mlb/hdtex.c` loads a bundle member at the offset
the line gives; `vk_texture.c` also looks at one-level textures (only those whose size is in the index). The
`MLB_HD_TEXTURES` setting covers them. The 13 diagrams showing a PlayStation controller are off unless asked for.

## How it was checked

- Offline decode of all 168 larger members from both consoles: the PS5 picture shrunk to Switch size differs by a
  median 3.6 of 255 in colour, against 25.0 for the same bytes read without untiling. The 13 diagrams and the meter bars
  differ more; viewed side by side, the diagrams are different art and the bars have a thinner outline.
- `tools/test_hd_index.py`: 31 tests, 1 skipped; the 5 new ones failed before the change.
- `tools/hdtex_test.c`: 153 menu lines, 153 found by their Switch storage and loaded (0 before the change); the head
  checks pass, and the 7,191 head lines of the new index are identical to the old index.
- `--check` on the new index: 7,343 lines, 0 problems.
- One 100 s scripted AI match: 150 of 150 loading-ball frames swapped, the ball's stitches visible in a screenshot,
  field texture checksum unchanged, no FATAL line.

Not seen in game: the baserunning picture and the pitch meter bars, which the AI match never loaded. Compute shaders
reading these pictures were not checked (they are drawn as interface art). The PS5 files have one level, so a picture
drawn much smaller than its size could shimmer; not observed in screenshots. Frame time was not measured.

## Same day: the controller diagrams on a setting

The 13 diagrams are now in the index, marked `:pad`, and `hdtex.c` takes those lines only with `HD_PAD_DIAGRAMS`
(settings row, off by default, menu toggle "PS5 controller diagrams"). `--controller-diagrams` is gone. The menu row
"PS5 face textures" is now "PS5 textures".

Checked: `tools/test_hd_index.py` 31 tests, 1 skipped; `tools/hdtex_test.c` takes 153 menu lines with the setting off
and 166 with it on, all found and loaded (both new checks failed before the change); `--check` 7,356 lines, 0 problems.
Short harness runs with the setting on: the log lists 166 menu lines, a screenshot shows both rows in the Graphics tab,
no FATAL line. The diagrams themselves have not been seen drawn in game.
