#pragma once
// Quantum Painter drawing for the cheatsheet browser. The only file here
// that touches QMK/QP headers -- cheatsheet_core.c stays pure C.
#include "cheatsheet_core.h"

// Loads the two cheatsheet fonts. Call once from display_init_user(),
// after the surface/lcd devices already exist.
void cs_render_init(void);

// Forces the next cs_render_frame() call to do a full repaint even if
// nothing in `st` looks different from last time (used on mode entry, so
// stale ghost-UI pixels never show through for one frame).
void cs_render_enter(void);

// Draws this half's screen for the current state, called every ~33ms tick
// from display_custom.c's screen_frame() while cheatsheet mode is active.
// Internally skips the actual qp_* calls when nothing render-relevant has
// changed since the last call, matching the dirty-gated discipline the rest
// of this keymap's screen code already uses.
void cs_render_frame(const cs_state_t *st);
