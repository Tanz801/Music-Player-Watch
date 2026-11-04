#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "LGFX_setup.hpp"
#include <dirent.h>
#include <sys/stat.h>
#include "esp_log.h"

#include "screen.h"
#include "music_item.hpp"

static const char *const TAG = "Screen";

static LGFX screen;

void screen_setup() {
    screen.init();

    screen.setRotation(0);
    screen.setBrightness(128);

    screen.fillScreen(TFT_BLACK);

    screen.setTextColor(TFT_WHITE);
    screen.setTextSize(2);
    screen.setCursor(10, 10);
    screen.setColor(TFT_WHITE);
    screen.drawCircle(100, 100, 5);
}


void screen_update() {

}


void screen_main() { 
    screen_setup();

    ESP_LOGI(TAG, "drawn");

    Music_Item item("wata", MP3);

    item.draw(screen);

    for (;;) {
        vTaskDelay(pdMS_TO_TICKS(1000));
    }
}