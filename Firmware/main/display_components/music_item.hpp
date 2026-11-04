#include "LGFX_setup.hpp"

enum File_Type {
    MP3,
    M4A,
    WAV,
    FLAC,
};

class Music_Item {
private:
    char* file_path;
    File_Type type;

    const char* title;
    const char* album;
    const char* artist;
    uint8_t track_num;
    uint16_t length;

    uint8_t x;
    uint8_t y;

    uint8_t width = 120;
    uint8_t height = 20;

public:
    Music_Item(const char* title, File_Type file_type);

    void draw(LGFX screen);
};