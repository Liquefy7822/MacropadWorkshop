/*
 * Every nRF52840 already has its own Bluetooth address, set at the factory.
 * What clashes in a workshop is the *name*, so add the last 4 digits of that
 * address to it: "SPSST Pad 3F2A". &type_name types it so you know which is yours.
 */
#define DT_DRV_COMPAT spsst_behavior_type_text

#include <stdio.h>
#include <soc.h>
#include <zephyr/bluetooth/bluetooth.h>
#include <zephyr/device.h>
#include <zephyr/init.h>
#include <drivers/behavior.h>
#include <dt-bindings/zmk/keys.h>
#include <dt-bindings/zmk/modifiers.h>
#include <zmk/behavior.h>
#include <zmk/behavior_queue.h>

/* 16 is all that fits in a Bluetooth advert next to the keyboard service data */
#define NAME_FMT CONFIG_ZMK_KEYBOARD_NAME " %04X"
BUILD_ASSERT(sizeof(CONFIG_ZMK_KEYBOARD_NAME " 0000") - 1 <= CONFIG_BT_DEVICE_NAME_MAX,
             "ZMK_KEYBOARD_NAME is too long: 11 characters max");

static char pad_name[CONFIG_BT_DEVICE_NAME_MAX + 1];

static int set_unique_name(void) {
    snprintf(pad_name, sizeof(pad_name), NAME_FMT,
             (unsigned int)(NRF_FICR->DEVICEADDR[0] & 0xFFFF));
    return bt_set_name(pad_name);
}

/* Must run before bt_enable(), which only fills in the default name if none is set. */
BUILD_ASSERT(CONFIG_ZMK_BLE_INIT_PRIORITY > 40);
SYS_INIT(set_unique_name, APPLICATION, 40);

static uint32_t char_to_key(char c) {
    if (c >= 'A' && c <= 'Z') {
        return LS((A + (c - 'A')));
    }
    if (c >= 'a' && c <= 'z') {
        return A + (c - 'a');
    }
    if (c >= '1' && c <= '9') {
        return N1 + (c - '1');
    }
    switch (c) {
    case '0':
        return N0;
    case ':':
        return COLON;
    case '/':
        return FSLH;
    case '.':
        return DOT;
    default:
        return SPACE;
    }
}

/* ZMK's own queue. It drops events when full, which loses letters or leaves a key held down. */
extern struct k_msgq zmk_behavior_queue_msgq;

static int on_pressed(struct zmk_behavior_binding *binding,
                      struct zmk_behavior_binding_event event) {
    if (k_msgq_num_used_get(&zmk_behavior_queue_msgq) > 0) {
        return ZMK_BEHAVIOR_OPAQUE; /* still typing: ignore this press */
    }

    const char *text = zmk_behavior_get_binding(binding->behavior_dev)->config;
    for (const char *c = text; *c; c++) {
        struct zmk_behavior_binding key = {
            .behavior_dev = DEVICE_DT_NAME(DT_NODELABEL(kp)),
            .param1 = char_to_key(*c),
        };
        zmk_behavior_queue_add(&event, key, true, 15);
        zmk_behavior_queue_add(&event, key, false, 15);
    }
    return ZMK_BEHAVIOR_OPAQUE;
}

static int on_released(struct zmk_behavior_binding *binding,
                       struct zmk_behavior_binding_event event) {
    return ZMK_BEHAVIOR_OPAQUE;
}

static const struct behavior_driver_api type_text_api = {
    .binding_pressed = on_pressed,
    .binding_released = on_released,
#if IS_ENABLED(CONFIG_ZMK_BEHAVIOR_METADATA)
    .get_parameter_metadata = zmk_behavior_get_empty_param_metadata,
#endif
};

#define TYPE_TEXT_INST(n)                                                                          \
    BUILD_ASSERT(2 * (sizeof(DT_INST_PROP_OR(n, text, pad_name)) - 1) <=                           \
                     CONFIG_ZMK_BEHAVIORS_QUEUE_SIZE,                                              \
                 "Text is too long: raise ZMK_BEHAVIORS_QUEUE_SIZE to 2 per character");           \
    BEHAVIOR_DT_INST_DEFINE(n, NULL, NULL, NULL, DT_INST_PROP_OR(n, text, pad_name), POST_KERNEL,  \
                            CONFIG_KERNEL_INIT_PRIORITY_DEFAULT, &type_text_api);

DT_INST_FOREACH_STATUS_OKAY(TYPE_TEXT_INST)
