#pragma once
// QMK-facing glue: keycode -> cs_key_t translation, layer on/off, split RPC
// sync, and wiring into keymap.c's existing hooks. cheatsheet_core.c stays
// QMK-free; this file is where that boundary gets crossed.
#include QMK_KEYBOARD_H

// True while the cheatsheet layer is active (either half -- driven directly
// by key input on master, mirrored from cs_sync_t on the slave).
bool cs_qmk_active(void);

// CS_TOGGLE handler. No-op if already active -- exiting happens from inside
// BROWSE (Esc/q), not by pressing the entry key again (see cheatsheet_qmk.c
// for why: once _CHEAT is the top active layer it shadows FN2's own keymap
// at this same physical position, so a second press wouldn't reach here).
void cs_qmk_enter(void);

// Every other keycode while cs_qmk_active() is true. Always swallows the
// key (process_record_user should `return false` regardless of this call).
void cs_qmk_key(uint16_t keycode, keyrecord_t *record);

// Registers the split RPC handler. Call once from keyboard_post_init_user().
void cs_qmk_post_init(void);

// Draws this half's screen for the current state. Call every tick from
// display_custom.c's screen_frame(), guarded by cs_qmk_active() there (this
// only draws -- it never advances state).
void cs_qmk_frame(void);
