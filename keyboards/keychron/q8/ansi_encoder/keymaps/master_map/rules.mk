VIA_ENABLE = yes
ENCODER_MAP_ENABLE = yes
COMBO_ENABLE = yes
KEY_OVERRIDE_ENABLE = yes
MOUSEKEY_ENABLE = yes
CAPS_WORD_ENABLE = yes

# Shared code (ripple/chevron RGB indicators) lives in users/jonnyjoya/,
# not tied to this keymap's own name — see that folder's rules.mk.
USER_NAME = jonnyjoya

VPATH += keyboards/keychron/common
SRC += keychron_common.c
