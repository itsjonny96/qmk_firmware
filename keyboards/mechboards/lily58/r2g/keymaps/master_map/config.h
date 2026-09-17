#pragma once

// Per-key tapping term / hold-on-other-key-press. Needed for the FN1/FN2
// space keys' "true hold" trick (get_tapping_term returns 30000ms there,
// relying on get_hold_on_other_key_press to resolve holds instantly instead)
// and for the short custom term on the minus-key tap dance.
#define TAPPING_TERM_PER_KEY
#define HOLD_ON_OTHER_KEY_PRESS_PER_KEY

// Left-half screen shows one box per layer — we only have 3 (BASE/FN1/FN2),
// not the stock keymap's 4, so relabel/respace to 3.
#define DISPLAY_LAYER_COUNT 3

// VIA also defaults to 4 layers; match it to the actual 3 (BASE/FN1/FN2)
// so it doesn't show a phantom unused layer tab.
#define DYNAMIC_KEYMAP_LAYER_COUNT 3

// Default per-key RGB effect (used when EEPROM is uninitialized/reset).
#define RGB_MATRIX_DEFAULT_MODE RGB_MATRIX_TYPING_HEATMAP

// Backlight/screen dims after this many ms of inactivity (default 30000/30s
// via display_custom.c's screen_frame(), which reimplements the timeout
// check since the stock QP timeout logic never runs on this build).
#define QUANTUM_PAINTER_DISPLAY_TIMEOUT 300000

// Caps Lock indicator (host LED state) — not synced to the slave half by default.
#define SPLIT_LED_STATE_ENABLE

// Caps Word has no built-in split sync; custom RPC transaction below carries it
// from master to slave so both halves' RGB indicators agree. The ghost's
// position/hue (display_custom.c) needs the same treatment — the physics sim
// only runs on master, and the other half's screen needs to know where to
// draw it. USB suspend/wake is the same story again: only the half plugged
// into the host ever sees those events, so the slave needs to be told
// explicitly or its RGB/screen just keep running all night. Screen mode
// (ghost UI vs. stock Mechboards UI, toggled by U_SCREEN_TOGGLE) is the same
// story once more: only the half that receives the keypress knows to swap.
#define SPLIT_TRANSACTION_IDS_USER RPC_ID_USER_CAPSWORD_SYNC, RPC_ID_USER_GHOST_SYNC, RPC_ID_USER_SUSPEND_SYNC, RPC_ID_USER_SCREEN_MODE_SYNC

// Z+X+C lock-screen combo: bump past the 50ms default since 3 keys pressed
// by 3 different fingers have more timing spread than a 2-key combo.
#define COMBO_TERM 60

// APPLE_FN's VID/PID spoof lives in users/jonnyjoya/config.h now (guarded by
// #ifdef APPLE_FN_ENABLE, set in this keymap's rules.mk).
