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
