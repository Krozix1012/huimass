#include <Geode/Geode.hpp>
#include <Geode/modify/FMODAudioEngine.hpp>

using namespace geode::prelude;

class $modify(FMODAudioEngine) {
    int playEffect(std::string path, float speed, float unknown, float volume) {
        // "explode_11.ogg" is the vanilla death sound
        if (path == "explode_11.ogg") {
            auto custom = Mod::get()->getSettingValue<asp::fs::Path>("death-sound");

            if (custom.isFile()) {
                auto custom_volume = static_cast<float>(Mod::get()->getSettingValue<double>("volume"));
                return FMODAudioEngine::playEffect(custom.string(), speed, unknown, custom_volume);
            }
        }
        return FMODAudioEngine::playEffect(path, speed, unknown, volume);
    }
};
