#pragma once

// APPLE_FN (AP_FN keycode) — macOS only honors the Fn/Globe-key HID signal
// (repurposed "reserved" byte in the keyboard report, see quantum/action.c's
// ACT_APPLE_FN) from a recognized Apple VID/PID pair; whatever this board's
// own real VID/PID is (its keyboard.json) gets ignored for this purpose.
// 0x0220 (wired Aluminum Keyboard ANSI) is the PID community testing found
// gives full F-row + Globe-combo behavior (brightness, Mission Control,
// emoji picker, etc.) — some other Apple PIDs (e.g. Magic Keyboard's
// 0x0267) reportedly don't unlock the special F-key functions. Guarded so
// this only touches boards that actually opt in via APPLE_FN_ENABLE = yes
// in their own keymap's rules.mk.
#ifdef APPLE_FN_ENABLE
    #undef VENDOR_ID
    #define VENDOR_ID 0x05AC
    #undef PRODUCT_ID
    #define PRODUCT_ID 0x0220
#endif
