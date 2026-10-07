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

// This isn't just a VIA display preference -- quantum/keymap_introspection.c
// static-asserts NUM_KEYMAP_LAYERS_RAW <= this value, so it's a hard cap on
// how many [_LAYER] = LAYOUT(...) entries keymap.c's keymaps[] can have at
// all. 4 for BASE/FN1/FN2/_CHEAT (the on-board cheatsheet browser, see
// cheatsheets/) -- VIA will show a 4th layer tab for it, which is harmless
// since it's driven entirely by CS_TOGGLE/process_record_user, not meant to
// be hand-edited there.
#define DYNAMIC_KEYMAP_LAYER_COUNT 4

// Default per-key RGB effect (used when EEPROM is uninitialized/reset).
#define RGB_MATRIX_DEFAULT_MODE RGB_MATRIX_TYPING_HEATMAP

// Backlight/screen dims after this many ms of inactivity (default 30000/30s
// via display_custom.c's screen_frame(), which reimplements the timeout
// check since the stock QP timeout logic never runs on this build).
#define QUANTUM_PAINTER_DISPLAY_TIMEOUT 300000

// Default is 4, and qp_load_font_mem() silently returns NULL (every
// subsequent qp_drawtext_recolor() with that handle then silently draws
// nothing, no error) once the slots are full rather than failing loudly.
// keyboards/mechboards/common/display_lcd.c's display_init_kb() -- vendor
// code, always runs first, not ours to change -- already loads pixellari_18
// and pixellari_24 into 2 of those 4 before display_init_user() even starts.
// Add fn_indicator_font (1) and the cheatsheet browser's 5 fonts
// (cheatsheets/cheatsheet_render.c: sm/query/list/dtl_hi/dtl_lo) and the
// real requirement is 8; a font past the cap was silently failing to load,
// which is why cheatsheet mode once showed selection bars with no text at
// all. A spare slot here is cheap insurance against the next font added
// anywhere in this firmware hitting the same silent failure.
#define QUANTUM_PAINTER_NUM_FONTS 9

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
// RPC_ID_USER_CHEATSHEET_SYNC carries cheatsheets/cheatsheet_core.h's
// cs_sync_t (mode/node/cursor/query) from master to slave so the
// non-master half's screen can render the right/preview pane and DETAIL
// view -- see cheatsheets/cheatsheet_qmk.c.
#define SPLIT_TRANSACTION_IDS_USER RPC_ID_USER_CAPSWORD_SYNC, RPC_ID_USER_GHOST_SYNC, RPC_ID_USER_SUSPEND_SYNC, RPC_ID_USER_SCREEN_MODE_SYNC, RPC_ID_USER_CHEATSHEET_SYNC

// Z+X+C lock-screen combo: bump past the 50ms default since 3 keys pressed
// by 3 different fingers have more timing spread than a 2-key combo.
#define COMBO_TERM 60

// Tree-drawing Unicode keys on FN2 (UC() codepoints, see keymap.c) send
// Option+hex-digits, which macOS only interprets as Unicode input while the
// "Unicode Hex Input" source (System Settings -> Keyboard -> Input Sources)
// is the active one -- not something this define controls, just the mode
// QMK targets once that source is selected on the host.
#define UNICODE_SELECTED_MODES UNICODE_MODE_MACOS

// quantum/unicode/unicode.c #defines both of these itself (#ifndef-guarded)
// for its own internal use, but only within that one translation unit --
// keymap.c's unicode_input_start()/_finish() override (see keymap.c) also
// needs them, so they have to be defined somewhere both files see. Same
// values as unicode.c's own defaults; naming them here just makes them
// visible to keymap.c too.
#define UNICODE_KEY_MAC KC_LEFT_ALT
#define UNICODE_TYPE_DELAY 10

// APPLE_FN's VID/PID spoof lives in users/jonnyjoya/config.h now (guarded by
// #ifdef APPLE_FN_ENABLE, set in this keymap's rules.mk).
