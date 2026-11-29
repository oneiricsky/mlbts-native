# Report: an option to keep the graphics card clocked up

## Cause

The game and the card take turns: much of a frame the card waits for the next submission, the AMD driver lowers its
clock, and the same work takes several times longer. Measured on the owner's run on 2026-11-29 (RX 6700 XT, Road to the
Show, batting): 42 fps on the overlay (owner's screenshot), card 514-586 MHz median, 63-66 % busy (two read-only
samples), no processor thread saturated (main 49 % of a core, replay 43 %, replay waiting for work in 63 % of
samples). The owner then raised the card's minimum frequency in the driver and asked for the port to do this; no figure
from that test was recorded. The same effect was measured on 2026-11-27 with an outside load, in runs that also carried
the harness stall.

## What changed

`MLB_KEEP_CLOCKS` (off by default; F1 > Advanced > Keep the graphics card clocked up; applies at once). While the game
submits work, a thread fills a 32 MiB buffer again and again on a Vulkan device of its own, on a compute queue family,
pausing so the fills take `MLB_KEEP_CLOCKS_LOAD` percent of the time (default 30). It stops 100 ms after the game's
last submission. The pacing is in `runtime/gfx/keep_busy.h`, the load in `runtime/gfx/vk_keepbusy.c`, and
`vk_sync_submit` tells it the game is drawing. The card draws more power and runs warmer.

## How it was checked

`tools/keep_busy_test.c`, 9 checks. One scripted menu match per setting (exhibition, teams 4 at 25, scripted pitching,
FSR native, PS5 textures on, limit 240, 165 Hz, about 60 s of match each), 2026-11-29, no FATAL line in any:

| setting | fps over the match span | card clock, median | card busy | card power | hotspot |
| --- | --- | --- | --- | --- | --- |
| off | 123.2 (spans 103-137) | 748 MHz | 70 % | 55 W | 55 C |
| on, load 30 | 140.5 (spans 122-151) | 1883 MHz | 56 % | 88 W | 59 C |
| on, load 60 | 139.5 (spans 117-158) | 2095 MHz | 58 % | 94 W | 61 C |

One run each and the matches play out differently, so the 14 % gain is approximate. Load 60 gave nothing over 30, which
stays the default. This scene does not reproduce the owner's: it ran at 123 fps with the setting off, where the owner
saw 42. The gain there has not been measured. Switching it from the menu during play was not tested (the runs set it at
start), and the menu row was not looked at.
