#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/i2s_std.h"
#include "config.h"
#include "display_components/screen.h"

void app_main(void) {
    screen_main();
}
