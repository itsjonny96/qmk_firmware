#pragma once

// Combos always resolve against the _WINDOW layer's keycodes, so the mode-cycle
// chord (top-middle + bottom-middle) works the same on every layer even though
// the top-middle key does something different on each.
#define COMBO_ONLY_FROM_LAYER 0
#define COMBO_TERM 35

// Gap between press and release of synthesized taps — iPadOS drops Globe
// chords that arrive in back-to-back reports.
#define TAP_CODE_DELAY 10

// Hold threshold for the tap/hold keys (tile, new tab, overlay) and the
// idle time after which a non-home mode falls back to _WINDOW.
#define TH_TERM_MS 200
#define MODE_IDLE_RETURN_MS 600000

// New-tab key: how long a single tap waits for a second tap (= close tab).
#define NEWTAB_DOUBLE_TAP_MS 200

// Lets keymap.c gate the Safari-only combos to the Safari mode.
#define COMBO_SHOULD_TRIGGER
