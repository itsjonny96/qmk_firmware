COMBO_ENABLE = yes

# Shared code (Apple Fn/Globe key, RGB indicators) lives in users/jonnyjoya/.
USER_NAME = jonnyjoya

# AP_FN — iPad Globe-key shortcuts. Spoofs an Apple VID/PID and disables NKRO;
# see users/jonnyjoya/rules.mk and config.h.
APPLE_FN_ENABLE = yes

# Skip the userspace RGB indicators / Caps Word dance (no caps key here).
USERSPACE_MINIMAL = yes

# ...but keep the shared ripple used by the _SYSTEM overlay.
SRC += rgb_indicators.c
