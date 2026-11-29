# Report: README brought up to date, licence texts in licenses/

## Cause

The fork's README named only the PS5 face textures and an unexplained 44 fps match. The repository had no one place
holding the third-party licence texts, and `runtime/core/audio_effects.c` and `audio_reverb.c` named
`third_party/licenses/Ryujinx-Audio.txt`, which did not exist.

## What changed

README: rows for the PS5 menu pictures, the controller diagrams and the keep-clocks option, a frame-rate note and a
licences section. `licenses/` holds 15 licence texts and an index, written by `tools/sync_licenses.py` from the
vendored licence files and, for SDL 3, Vulkan Memory Allocator and Vulkan-Headers, from the fetched headers in
`work/deps`. The Ryujinx audio file now exists. The upstream README section is unchanged.

## How it was checked

`python -I tools/sync_licenses.py --check`: 16 files, 0 problems; with a line added to one copy it reports that file
and exits 1. It also fails on a tracked licence file with no copy. 44 relative links in the three edited documents
resolve. Not checked: whether any adapted code lacks a notice beyond what the files themselves declare.
