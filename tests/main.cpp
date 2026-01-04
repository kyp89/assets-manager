#include "main.hpp"


int main() {
    std::cout << "Hello AssetsManager" << std::endl;
    std::map<std::string, std::string> TEXTURE_LIST = {
        {
            "BED_1",
            "beds/bed_orange_sand_25c25.png"
        },
        {
            "BED_3",
            "beds/background_1000x1000.png"
        },
        {
            "WALL_1",
            "walls/wall_grey_100x100.png"
        },
        {
            "PLAYER",
            "characters/player_idle.png"
        }
    };

    Assets::AssetsManager("path_to_assets");

    return 0;
}