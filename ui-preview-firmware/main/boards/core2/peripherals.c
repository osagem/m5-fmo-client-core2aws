#include "boards/core2/core2.h"
#include "boards/core2/axp192.h"
#include "battery.h"
// AXP192 power, touch scan and LED strip live in their own board modules.
void core2_power_init(void) { (void)axp192_init(); core2_touch_init(); }

void battery_init(void) {} // AXP192 is initialized once by core2_power_init().
void battery_view(int *percent, bool *charging) { *percent = axp192_battery_percent(charging); }
