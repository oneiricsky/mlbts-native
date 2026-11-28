// fastball: when the dev harness's watcher may look for the game's match settings (harness.c). Each look is a
// VirtualQuery of guest memory, which holds the process's memory lock for milliseconds. Looking every 2 ms for the
// whole run, as it did until the settings matched, blocked the replay thread's GetWriteWatch about once a frame in
// every menu-started match (docs/reports/2026-11-28-harness-watcher-stall.md). Only a team override or a scenario
// that names the match_settings marker needs the settings, and only the boot-into-game flow writes the default they are matched by.
// tools/harness_poll_test.c checks this without the game.
#pragma once

#define HARNESS_POLL_BOOT_S 120.0   // the settings appear within seconds of boot; after this, stop looking

static inline int harness_poll_wanted(int needed, int filled, double since_boot_s) {
    return needed && !filled && since_boot_s <= HARNESS_POLL_BOOT_S;
}
