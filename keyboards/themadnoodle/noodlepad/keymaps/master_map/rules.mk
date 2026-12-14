ENCODER_MAP_ENABLE = yes
KEY_OVERRIDE_ENABLE = yes
TAP_DANCE_ENABLE = yes

# Shared userspace (apple_fn.c, VID/PID spoof). MINIMAL skips the caps-word /
# RGB-indicator code, which needs a Caps key this board doesn't have.
USER_NAME = jonnyjoya
USERSPACE_MINIMAL = yes

# AP_FN (Apple Globe key): forces NKRO off, spoofs an Apple VID/PID (VIA won't
# recognise the board while this is on).
APPLE_FN_ENABLE = yes
