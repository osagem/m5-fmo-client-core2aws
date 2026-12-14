#include "boards/core2/core2.h"
#include "battery.h"
#include "side_leds.h"
#include <string.h>

// P1 skeleton only: no device access, no keys. Replaced by AXP192/touch/LED drivers.
void core2_power_init(void) {}
uint8_t core2_touch_mask(void) { return 0; }

void battery_init(void) {}
void battery_view(int *percent, bool *charging) { *percent = -1; *charging = false; }

void side_leds_init(void) {}
void side_leds_update(bool tx, bool rx, int64_t now_ms) { (void)tx; (void)rx; (void)now_ms; }
void side_leds_view(side_leds_view_t *out) { memset(out, 0, sizeof(*out)); }
