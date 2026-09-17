#pragma once

// Registers display_custom.c's split RPC handlers (ghost position/hue sync,
// suspend sync). Must be called once from keyboard_post_init_user() — QMK
// only allows one definition of that hook per build, so keymap.c owns
// calling this instead of display_custom.c defining its own copy.
void display_custom_init(void);

// Blanks (or resumes) this half's screen. keymap.c calls this directly from
// suspend_power_down_user()/suspend_wakeup_init_user() on whichever half is
// USB-master, and again from the suspend-sync RPC handler on the other half
// — see the "SUSPEND SYNC" comment in keymap.c for why both halves need to
// be told separately.
void display_custom_set_suspended(bool suspended);

// Switches this half between the ghost UI and the stock Mechboards UI
// (redraws the stock UI's static labels immediately when turning it on).
// keymap.c calls this from the SCREEN MODE SYNC RPC handler on the
// non-USB-master half — see that comment in keymap.c.
void display_custom_set_stock_ui(bool show_stock);

// Master-half convenience wrapper around display_custom_set_stock_ui():
// flips the current state and returns the new value, so keymap.c's
// U_SCREEN_TOGGLE handler knows what to broadcast to the other half.
bool display_custom_toggle_stock_ui(void);
