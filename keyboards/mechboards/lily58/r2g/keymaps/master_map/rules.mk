CAPS_WORD_ENABLE = yes
ENCODER_MAP_ENABLE = yes
TAP_DANCE_ENABLE = yes
VIA_ENABLE = yes
COMBO_ENABLE = yes
DEFERRED_EXEC_ENABLE = yes

# Shared code (ripple/chevron RGB indicators) lives in users/jonnyjoya/,
# not tied to this keymap's own name — see that folder's rules.mk.
USER_NAME = jonnyjoya

# AP_FN (Apple Fn/Globe key) — this is the opt-in; users/jonnyjoya/rules.mk
# reacts to it (adds the shared apple_fn.c, forces NKRO_ENABLE = no) and
# users/jonnyjoya/config.h reacts to it too (VID/PID spoof).
APPLE_FN_ENABLE = yes

SRC += display_custom.c
SRC += graphics/ghost_r0.qgf.c
SRC += graphics/ghost_r1.qgf.c
SRC += graphics/ghost_r2.qgf.c
SRC += graphics/ghost_r3.qgf.c
SRC += graphics/ghost_r4.qgf.c
SRC += graphics/ghost_r5.qgf.c
SRC += graphics/ghost_l0.qgf.c
SRC += graphics/ghost_l1.qgf.c
SRC += graphics/ghost_l2.qgf.c
SRC += graphics/ghost_l3.qgf.c
SRC += graphics/ghost_l4.qgf.c
SRC += graphics/ghost_l5.qgf.c
SRC += fonts/fn_indicator.qff.c
