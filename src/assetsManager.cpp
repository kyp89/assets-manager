#include "Assets/AssetsManager.hpp"

namespace Assets {
    AssetsManager::AssetsManager(std::string assetsRoot):
    _assetsRoot(assetsRoot),
    _registry(){

    }

    void AssetsManager::registerAsset(const std::string& key, const std::string& relativePath) {
        if(has(key)) {
            return;
        }
        _registry.insert({ key,relativePath });
    }

    std::optional<std::string> AssetsManager::resolvePath(const std::string& key) const {
        auto it = _registry.find(key);
        if(it == _registry.end()){
            return std::nullopt;
        }
        std::filesystem::path fullPath =
        std::filesystem::path(_assetsRoot) / it->second;
        return fullPath.string();
    }

    bool AssetsManager::has(const std::string assetKey) {
        auto it = _registry.find(assetKey);
        if(it == _registry.end()){
            return false;
        }
        return true;
    }

    void AssetsManager::clear() {
        _registry.clear();
    }
}