# Sharper base windows (2026-11-29)

## Cause

The small views of the runners at the bases looked low in resolution whatever the internal resolution was set to. The
game creates their images with constant sizes: 64x64 for the four backgrounds and 128x128 for the player image
(`f_7001a4daac`). Only the main scene follows the render-scale table.

## Change

Patch set `base_window_res` (setting `MLB_BASE_WINDOW_RES`, on by default, menu row on the Graphics tab) makes the
backgrounds 256x256 and the player image 512x512. Details: `docs/base-window-res.md`.

## Numbers

| Check | Result |
|---|---|
| `tools/test_base_window.py` before the patch lines existed | 4 of 4 failed (set not found) |
| The same after, with the 1.0.20 module | 4 of 4 passed |
| Full code generation and build | 94,991 `main` functions; 352 of 352 build steps |
| Owner's play session, fix on, 1 run | windows reported sharper |
| Automated AI-vs-AI run, fix on, `MLB_FNTRACE=7001a4daac,7001a4f9cc` | the creation function ran; no painter call in the log (the run was cut off when the session ended) |

## How sure

The sizes and where they come from are read from the binary. That the result looks sharper rests on the owner's eye in
one session. Frame time was not measured, no off/on picture or texture dump was compared, the step that fills the
backgrounds was not traced, and 1.0.15 is not covered.
