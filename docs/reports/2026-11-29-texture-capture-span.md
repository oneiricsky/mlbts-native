# Report: the texture dump and texel log read past the supplied pixels

## Cause

`nvn_api_obj.c` sized the caller's pixels as `img * depth`, which counts a row gap after the last row. Two 8-byte rows
16 bytes apart need 24 bytes and were read as 32. The dev harness dump and the texel log (the first 400 calls of each
kind, in every build) used that size, so they could take in unrelated bytes or fault. Found in a code review; no crash
from it has been observed.

## What changed

`texel_strides` returns the size up to the last texel (`tq_region_span`, `runtime/gfx/texel_queue.h`, the rule the
queued write already used) and both readers use it. Packed regions are the same size as before.

## How it was checked

`tools/texel_queue_test.c`, 23 checks. Before the fix 4 of the new ones failed, including a read of pixels placed
against an unreadable page, which faulted; after it all pass. The control (one byte more) faults both times.

One 100 s scripted AI match, home 0 away 1, 2026-11-29: the field texture dump was 1,048,576 bytes, byte sum
127082744, SHA-256 `5f450eca81b533dcc436c911e5fb081f35641ccc7170588480f6d55a3bc4e6a0`, the values recorded on
2026-11-23, with no FATAL line. Another game was running on the machine during it. A first run without a boot setting
stayed at the menu and failed the smoke check for that reason (boot-into-game is off); the second took the setting from
`MLB_ROMFS_OVERRIDE`. `--probe-fs` fails 1 of 109 checks (86233 of 86235 listed files) on the builds before and after.

Not covered: `gfx_null.c`'s ReadTexels clears `row * height` bytes per slice, the same kind of over-run, as a write,
in the null back end only.
