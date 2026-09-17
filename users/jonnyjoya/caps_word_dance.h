#pragma once

#include "quantum.h"

// CAPS WORD DANCE — a tap-dance-driven Caps Word key shared across every
// board's own dedicated Caps Word/Caps Lock position:
//   1 tap  -> normal Caps Word (breaks on the first word boundary, as stock)
//   2 taps -> Caps Word held across 2 words instead of 1
//   3 taps -> Caps Word held across 3 words (N taps -> N words, generally)
//   hold   -> traditional (host) Caps Lock instead of Caps Word — the only
//             way to reach real Caps Lock, so each board's own separate
//             dedicated Caps Lock key/position should be made transparent.
// Once any of the above is active, a later standalone press — one that
// arrives after the tapping term, not chained into the same dance — cancels
// it and returns to normal lowercase. That's stock Caps Word's own
// tap-to-cancel behavior, just extended to cover the 2/3-word and Caps Lock
// cases too.
//
// Per-keymap wiring (own local tap_dance_index/tap_dance_actions, since
// those arrays are inherently per-build):
//
//   enum tap_dance_index { ..., TD_CW };
//   tap_dance_action_t tap_dance_actions[] = {
//     ...
//     [TD_CW] = ACTION_TAP_DANCE_FN_ADVANCED(cw_each_tap, cw_finished, NULL),
//   };
//   bool caps_word_press_user(uint16_t keycode) {
//     return cw_dance_caps_word_press(keycode, TD(TD_CW));
//   }
//
// caps_word_set_user() is QMK's own weak hook — defined in
// caps_word_dance.c directly, no per-keymap wiring needed for it.

void cw_each_tap(tap_dance_state_t *state, void *user_data);
void cw_finished(tap_dance_state_t *state, void *user_data);

// The keycode-continuation logic behind caps_word_press_user(). Takes the
// calling keymap's own TD(TD_CW) value explicitly since tap dance indices
// (and so the concrete keycode) are assigned per-keymap, not shared.
bool cw_dance_caps_word_press(uint16_t keycode, uint16_t dance_keycode);
