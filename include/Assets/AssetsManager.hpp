#ifndef ASSETSMANAGER_H
#define ASSETSMANAGER_H

#include <string>
#include <unordered_map>
#include <optional>
#include <filesystem>

namespace Assets {
    class AssetsManager {
        public:
            explicit AssetsManager(std::string assetsRoot);
            void registerAsset(const std::string& key, const std::string& relativePath);
            std::optional<std::string> resolvePath(const std::string& key) const;
            bool has(const std::string assetKey);
            void clear();
        protected:
            std::string _assetsRoot;
            std::unordered_map<std::string, std::string> _registry;
    };
}

#endif