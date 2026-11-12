// Small UI swappers.
//
//   ActivateGameObjectWithInput -> shows the objects mapped to the active input device
//   ActivateImageWithGamepad    -> an image shown only with a gamepad, its sprite the binding's prompt
//   DayNightUISwapper           -> an image's day or night sprite
#include "ui_common.h"
#include "../input/game_input.h"
#include "../world/world_events.h"
#include "../world/characters/stat_character.h"
#include "../../engine/data/assets.h"
#include <string>
#include <vector>

namespace crab {

// World.UI.ActivateGameObjectWithInput
class ActivateGameObjectWithInput : public Component {
    CRAB_DECLARE_COMPONENT(ActivateGameObjectWithInput)
public:
    void load(LoadContext& ctx, const Node& d) {
        static const Key kList("_inputToGameObjectMappings"), kDevice("Device"), kGo("GameObject");
        Node list = d[kList];
        for (u32 i = 0; i < list.size(); ++i) {
            Mapping m;
            m.Device = list.at(i)[kDevice].asInt();
            m.go = ctx.gameObject(list.at(i)[kGo]);
            _inputToGameObjectMappings.push_back(m);
        }
    }
    void onEnable() {
        WorldEvents::OnGameDeviceChanged.add<ActivateGameObjectWithInput, &ActivateGameObjectWithInput::ChangeGoActiveState>(this);
        ChangeGoActiveState(GameInput::ActiveDevice());
    }
    void onDisable() { WorldEvents::OnGameDeviceChanged.remove<ActivateGameObjectWithInput, &ActivateGameObjectWithInput::ChangeGoActiveState>(this); }
    void ChangeGoActiveState(int activeDevice) {
        for (u32 i = 0; i < _inputToGameObjectMappings.size(); ++i) {
            if (!_inputToGameObjectMappings[i].go) break;
            _inputToGameObjectMappings[i].go->setActive(_inputToGameObjectMappings[i].Device == activeDevice);
        }
    }
private:
    struct Mapping {
        int Device;
        GameObject* go;     // C#: GameObject
    };
    std::vector<Mapping> _inputToGameObjectMappings;
};
CRAB_DEFINE_COMPONENT(ActivateGameObjectWithInput, Component)
CRAB_REGISTER_SCRIPT(ActivateGameObjectWithInput, "World.UI.ActivateGameObjectWithInput")

// World.UI.ActivateImageWithGamepad
class ActivateImageWithGamepad : public Component {
    CRAB_DECLARE_COMPONENT(ActivateImageWithGamepad)
public:
    ActivateImageWithGamepad() : _image(0), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d) {
        static const Key kImage("_image"), kPath("_path");
        _image = ctx.get<Image>(d[kImage]);
        _path = d[kPath].asString();
    }
    void start() {
        WorldEvents::OnGameDeviceChanged.add<ActivateImageWithGamepad, &ActivateImageWithGamepad::EnableGamepadIcon>(this);
        m_bound = true;
        bool isGamepad = GameInput::ActiveDevice() == GameDevice_Gamepad;
        if (isGamepad) UpdateHintSprite();
        if (_image) _image->setEnabled(isGamepad);
    }
    void onDestroy() {
        if (m_bound) WorldEvents::OnGameDeviceChanged.remove<ActivateImageWithGamepad, &ActivateImageWithGamepad::EnableGamepadIcon>(this);
    }
    void EnableGamepadIcon(int activeDevice) {
        bool isGamepad = activeDevice == GameDevice_Gamepad;
        if (!isGamepad) {
            if (_image) _image->setEnabled(false);
            return;
        }
        UpdateHintSprite();
        if (_image) _image->setEnabled(true);
    }
    void UpdateHintSprite() {
        Sprite* sprite = 0;
        GameInputSpriteMappingHolder::TryGetInputSprite(_path.c_str(), sprite);
        if (_image) _image->setSprite(sprite);
    }
private:
    Image* _image;
    std::string _path;
    bool m_bound;
};
CRAB_DEFINE_COMPONENT(ActivateImageWithGamepad, Component)
CRAB_REGISTER_SCRIPT(ActivateImageWithGamepad, "World.UI.ActivateImageWithGamepad")

// World.UI.DayNightUISwapper
class DayNightUISwapper : public Component {
    CRAB_DECLARE_COMPONENT(DayNightUISwapper)
public:
    DayNightUISwapper() : _image(0), _daySprite(0), _nightSprite(0) {}
    void load(LoadContext& ctx, const Node& d) {
        static const Key kImage("_image"), kDay("_daySprite"), kNight("_nightSprite");
        _image = ctx.get<Image>(d[kImage]);
        _daySprite = ctx.asset<Sprite>(d[kDay]);
        _nightSprite = ctx.asset<Sprite>(d[kNight]);
    }
    // C#: PlayerCharacter.IsDaytimePlayer (true for the one player there is)
    void onEnable() { SetDayOrNight(PlayerCharacter::IsSpawned()); }
    void SetDayOrNight(bool isDay) {
        if (_image) _image->setSprite(isDay ? _daySprite : _nightSprite);
    }
private:
    Image* _image;
    Sprite* _daySprite;
    Sprite* _nightSprite;
};
CRAB_DEFINE_COMPONENT(DayNightUISwapper, Component)
CRAB_REGISTER_SCRIPT(DayNightUISwapper, "World.UI.DayNightUISwapper")

} // namespace crab
