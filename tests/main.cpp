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

    Assets::AssetsManager assetsManager("path_to_assets");

    for(auto [key, value]:TEXTURE_LIST ) {
        assetsManager.registerAsset(key, value);
    }

    std::cout << "HAS BED_3: " << assetsManager.has("BED_3") << std::endl;
    std::cout << "HAS WALL_1: " << assetsManager.has("WALL_1") << std::endl;
    std::cout << "HAS BED_4: " << assetsManager.has("BED_4") << std::endl;

    auto resolvedPath = assetsManager.resolvePath("WALL_1");
    if(resolvedPath) {
        std::cout << "FULL PATH WALL_1: " << *resolvedPath << std::endl;
    }else{
        std::cout << "Path doesn't exsist" << std::endl;
    }

    auto resolvedPath2 = assetsManager.resolvePath("BED_4");
    if(resolvedPath2) {
        std::cout << "FULL PATH BED_4: " << *resolvedPath << std::endl;
    }else{
        std::cout << "Path doesn't exsist" << std::endl;
    }

    
    char val;
    std::cin >> val;

    return 0;
}