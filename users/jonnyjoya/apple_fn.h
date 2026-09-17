#pragma once

#include "quantum.h"

// APPLE_FN + ARROW — mimics a real Apple keyboard's Fn+Left/Fn+Right (macOS
// Home/End) by bundling AP_FN's reserved-byte signal with an arrow key in
// the same report a genuine keyboard would send. Needs APPLE_FN_ENABLE (see
// rules.mk, which also pulls this file's .c into the build) and a real
// Apple VID/PID (see config.h) — macOS ignores the reserved-byte signal
// from any other vendor.
void apple_fn_arrow(bool pressed, uint8_t arrow_kc);
