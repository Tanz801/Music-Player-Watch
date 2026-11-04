#include <string_view>
#include "LovyanGFX.hpp"

#include "music_item.hpp"
#include "LGFX_setup.hpp"

Music_Item::Music_Item(const char* title, File_Type file_type)
    : type(file_type), title(title) {

}

void Music_Item::draw(LGFX screen) {
    screen.setColor(TFT_WHITE);
    screen.drawRect(x, y, width, height);

    screen.setTextColor(TFT_WHITE);
    screen.setFont(&fonts::Font0);
    screen.setCursor(x + 2, y);
    screen.println(title);

}