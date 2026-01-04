#include "Assets/AssetsManager.hpp"

namespace Assets {
    AssetsManager::AssetsManager(std::string assetsRoot):
    _assetsRoot(assetsRoot){

    }

    void AssetsManager::registerAsset(const std::string& key, const std::string& relativePath) {

    }

    std::optional<std::string> AssetsManager::resolvePath(const std::string& key) const {
        std::optional<std::string> result;
        return result;
    }

    bool AssetsManager::has(std::string assetKey) {
        return false;
    }

    void AssetsManager::clear() {
        
    }
}