#include "caps_word_dance.h"

// See caps_word_dance.h for the full behavior writeup and per-keymap wiring.

static uint8_t cw_words_remaining    = 0;     // words left before Caps Word auto-breaks
static bool    cw_session_active     = false; // true while a 2/3-word or Caps Lock session is live
static bool    cw_mode_capslock      = false; // true if the active session is real Caps Lock, not Caps Word
static bool    cw_this_tap_is_cancel = false; // true if THIS dance is cancelling a live session

void cw_each_tap(tap_dance_state_t *state, void *user_data) {
  if (state->count == 1) {
    if (cw_session_active) {
      // A settled session (2/3-word Caps Word or Caps Lock) is already
      // running — this fresh tap cancels it rather than starting a new one.
      cw_this_tap_is_cancel = true;
      if (cw_mode_capslock) {
        if (host_keyboard_led_state().caps_lock) tap_code(KC_CAPS);
        cw_mode_capslock = false;
      } else {
        caps_word_off(); // also clears cw_session_active via caps_word_set_user()
      }
      cw_session_active = false;
      return;
    }
    cw_this_tap_is_cancel = false;
    cw_mode_capslock      = false;
    // Escape any stray real Caps Lock before turning Caps Word on.
    if (host_keyboard_led_state().caps_lock) tap_code(KC_CAPS);
    cw_words_remaining = 1;
    cw_session_active  = true;
    caps_word_on(); // fires immediately on tap 1 — no latency waiting on the dance
    return;
  }
  // 2nd/3rd/... tap of the same dance: extend the word target, unless this
  // dance is actually cancelling (extra rapid taps after a cancel are a no-op).
  if (!cw_this_tap_is_cancel) {
    cw_words_remaining = state->count;
  }
}

void cw_finished(tap_dance_state_t *state, void *user_data) {
  if (cw_this_tap_is_cancel) return;
  if (state->pressed) {
    // Still held once the tapping term ran out — treat as a hold: drop
    // Caps Word and latch real Caps Lock instead.
    caps_word_off();
    cw_mode_capslock  = true;
    cw_session_active = true;
    if (!host_keyboard_led_state().caps_lock) tap_code(KC_CAPS);
  }
  // else: released in time — cw_each_tap already set cw_words_remaining to
  // the final tap count, nothing more to do.
}

// caps_word_press_user() is what keeps Caps Word running across the extra
// word boundaries: identical continuation logic to QMK's stock weak default,
// except KC_SPC only breaks Caps Word once cw_words_remaining has counted
// down to the last word, plus two additions (dance_keycode, KC_LSFT/KC_RSFT)
// explained inline below.
bool cw_dance_caps_word_press(uint16_t keycode, uint16_t dance_keycode) {
  if (keycode == dance_keycode) {
    // Re-presses of the dance key itself must NOT be judged by the normal
    // continue/break rules below — process_caps_word() runs before
    // process_tap_dance() (see quantum.c), so without this, a 2nd/3rd tap
    // would hit the `default: return false` case and caps_word_off() would
    // fire immediately, before cw_each_tap ever sees the tap as an
    // extension. Returning true here defers entirely to cw_each_tap/
    // cw_finished above, which already own every extend/hold/cancel
    // decision for this key.
    return true;
  }

  switch (keycode) {
    case KC_A ... KC_Z:
    case KC_MINS:
      add_weak_mods(MOD_BIT(KC_LSFT)); // Apply shift to next key.
      return true;

    case KC_1 ... KC_0:
    case KC_BSPC:
    case KC_DEL:
    case KC_UNDS:
      return true;

    case KC_LSFT:
    case KC_RSFT:
      // Any held Shift (space-cadet mod-taps, or a plain Shift key) hits
      // this: QMK core remaps a held mod-tap's MOD_LSFT/MOD_RSFT to
      // KC_LSFT/KC_RSFT before calling us (see process_caps_word.c), and
      // neither was on the continue-list, so holding real Shift for
      // anything — Shift+minus for `_`, brace overrides, etc. — broke Caps
      // Word before the shifted key's own press was even evaluated.
      // Continuing here doesn't change what the key sends (the real Shift
      // mod registers the same as always); it just stops that hold from
      // ending the session on its own.
      return true;

    case KC_SPC:
      if (cw_words_remaining > 1) {
        cw_words_remaining--;
        return true; // word boundary crossed, but keep going
      }
      return false; // last word's boundary — end Caps Word like normal

    default:
      return false; // Deactivate Caps Word.
  }
}

void caps_word_set_user(bool active) {
  if (!active) {
    cw_words_remaining = 0;
    cw_session_active  = false;
  }
}
