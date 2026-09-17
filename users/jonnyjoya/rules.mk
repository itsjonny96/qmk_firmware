SRC += rgb_indicators.c

# CAPS WORD DANCE — shared by every keymap's own Caps Word/Caps Lock key
# (see caps_word_dance.h for the wiring each keymap needs).
SRC += caps_word_dance.c
TAP_DANCE_ENABLE = yes
CAPS_WORD_ENABLE = yes

# AP_FN (Apple Fn/Globe key) — opt in per-board with APPLE_FN_ENABLE = yes in
# that keymap's own rules.mk; this just supplies the shared code + enforces
# NKRO_ENABLE = no, which the feature hard-requires (NKRO's report format
# has no reserved byte to repurpose for the Fn signal).
ifeq ($(strip $(APPLE_FN_ENABLE)), yes)
    SRC += apple_fn.c
    NKRO_ENABLE = no
endif
