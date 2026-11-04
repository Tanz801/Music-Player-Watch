#include <stdio.h>
#include <dirent.h>
#include <sys/stat.h>
#include <vector>
#include "music_item.hpp"
#include "esp_log.h"

static const char *const TAG = "DIR manage";

std::vector<Music_Item> get_files(const char *dir_path) {
    std::vector<Music_Item> all_music;

    DIR *dir = opendir(dir_path);
    if (dir == NULL) {
        ESP_LOGE(TAG, "Failed to open file system");
        return {};
    }

    //stores path and object at path
    struct dirent *entry;
    char path[512];

    //loops through all items in directory
    while ((entry = readdir(dir)) != NULL) {
        //ignore folder pointing to itself and parent
        if (strcmp(entry->d_name, ".") == 0 || strcmp(entry->d_name, "..") == 0) {
            continue;
        }

        //get absoulute path
        snprintf(path, sizeof(path), "%s/%s", dir_path, entry->d_name);

        //check if is file
        if (entry->d_type == DT_REG) {
            //stores metadata
            struct stat entry_stat;
            //scans for file type
            if (stat(path, &entry_stat) == 0) {
                size_t name_len = strlen(entry->d_name);

                File_Type file_type;

                //detect file type

                if (name_len >= 4) {
                    if (strcasecmp(entry->d_name + name_len - 4, ".mp3") == 0) {
                        file_type = MP3;
                    }

                    else if (strcasecmp(entry->d_name + name_len - 4, ".m4a") == 0) {
                        file_type = M4A;
                    }

                    else if (strcasecmp(entry->d_name + name_len - 4, ".wav") == 0) {
                        file_type = WAV;
                    }

                    else if (name_len >= 5) {
                        if (strcasecmp(entry->d_name + name_len - 5, ".flac") == 0) {
                            file_type = FLAC;
                        }
                    }
                    
                    else {
                        continue;
                    }
                } else {
                    continue;
                }

                all_music.emplace_back("placehold", file_type);
            }
        } else if (entry->d_type == DT_DIR) {
            get_files(path);
        } 
    }
    closedir(dir);

    return all_music;
}
