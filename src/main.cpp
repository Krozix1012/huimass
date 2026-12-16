#include <Geode/Geode.hpp>
#include <Geode/modify/FMODAudioEngine.hpp>

using namespace geode::prelude;

class $modify(FMODAudioEngine) {
    int playEffect(gd::string path, float speed, float unknown, float volume) {
        // "explode_11.ogg" is the vanilla death sound
        if (path == "explode_11.ogg") {
            auto custom = Mod::get()->getSettingValue<std::filesystem::path>("death-sound");
            std::error_code ec;

            if (std::filesystem::is_regular_file(custom, ec)) {
                auto custom_volume = static_cast<float>(Mod::get()->getSettingValue<double>("volume"));
                return FMODAudioEngine::playEffect(
                    utils::string::pathToString(custom), speed, unknown, custom_volume
                );
            }
        }
        return FMODAudioEngine::playEffect(path, speed, unknown, volume);
    }
};
