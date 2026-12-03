VIA_ENABLE = yes
LTO_ENABLE = yes
ENCODER_ENABLE = yes
ENCODER_MAP_ENABLE = yes
SERIAL_DRIVER = vendor

# QMK uses the keyboard folder name in a C macro.
override KEYBOARD_FILESAFE_1 := earth95s_v4_0_0

POINTING_DEVICE_DRIVER = custom
SRC += lib/pmw3610/pmw3610.c
SRC += lib/pmw3610/custom_pointing_device.c
