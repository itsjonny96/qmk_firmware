#include "apple_fn.h"

// register_code()/unregister_code() already send their own report, so only
// add_apple_fn()/del_apple_fn() (which just mutate the report struct, see
// tmk_core/protocol/report.c) need an explicit send_keyboard_report() — on
// press that's folded into the register_code() call right after; on release
// AP_FN needs one of its own since nothing else sends after it goes low.
void apple_fn_arrow(bool pressed, uint8_t arrow_kc) {
  if (pressed) {
    add_apple_fn(keyboard_report);
    register_code(arrow_kc); // sends the combined AP_FN + arrow report
  } else {
    unregister_code(arrow_kc); // sends report with AP_FN still down, arrow up
    del_apple_fn(keyboard_report);
    send_keyboard_report();
  }
}

// Generalised apple_fn_arrow(): AP_FN + any modifiers + any basic keycode in
// two reports (AP_FN + mods, then the key), e.g. Ctrl+Globe+Left (iPadOS
// window tiling). `mods` is a MOD_BIT() mask. On release the key goes first
// (AP_FN + mods still down), then everything else drops.
void apple_fn_chord(bool pressed, uint8_t mods, uint8_t kc) {
  if (pressed) {
    add_apple_fn(keyboard_report);
    // Send AP_FN (+ mods) as its own report *before* the key. register_mods()
    // is a no-op for mods == 0, so without this explicit send a bare Globe+key
    // chord would go out as a single report — iPadOS ignores that (Globe+H,
    // Globe+A, ...), while chords with a modifier (Ctrl+Globe+Arrow) worked.
    add_mods(mods);
    send_keyboard_report();
    register_code(kc);
  } else {
    unregister_code(kc);
    unregister_mods(mods);
    del_apple_fn(keyboard_report);
    send_keyboard_report();
  }
}
