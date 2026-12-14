#include "boards/core2/core2.h"
#include "boards/core2/axp192.h"
#include "battery.h"
#include "side_leds.h"
#include <string.h>

// P1/P4 skeleton: touch scan is replaced in P4; LED is implemented in P6.
void core2_power_init(void) { (void)axp192_init(); }
uint8_t core2_touch_mask(void) { return 0; }

void battery_init(void) {} // AXP192 is initialized once by core2_power_init().
void battery_view(int *percent, bool *charging) { *percent = axp192_battery_percent(charging); }

void side_leds_init(void) {}
void side_leds_update(bool tx, bool rx, int64_t now_ms) { (void)tx; (void)rx; (void)now_ms; }
void side_leds_view(side_leds_view_t *out) { memset(out, 0, sizeof(*out)); }
