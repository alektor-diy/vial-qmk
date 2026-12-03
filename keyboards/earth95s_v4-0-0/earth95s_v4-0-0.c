// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H
#include "pointing_device.h"

report_mouse_t pointing_device_task_kb(report_mouse_t mouse_report) {
    const int16_t scroll_divisor = 10;
    static int16_t horizontal = 0;
    static int16_t vertical = 0;

    if (get_highest_layer(layer_state | default_layer_state) == 1) {
        // Keep sub-step motion so slow trackball movement still scrolls.
        horizontal += mouse_report.x;
        vertical -= mouse_report.y;
        mouse_report.h = horizontal / scroll_divisor;
        mouse_report.v = vertical / scroll_divisor;
        horizontal %= scroll_divisor;
        vertical %= scroll_divisor;
        mouse_report.x = 0;
        mouse_report.y = 0;
    } else {
        horizontal = 0;
        vertical = 0;
    }

    return pointing_device_task_user(mouse_report);
}
