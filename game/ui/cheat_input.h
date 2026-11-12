// World.UI.MainMenuScreen cheat codes (ACheatInput): a sequence of button presses on the main menu toggles a cheat.
//   KonamiCode     -> up up down down left right left right B A Start: shows the hints to the other codes
//   BarrelRollCode -> R O L L Enter: the menu does a barrel roll (keyboard letters: never on the console's gamepad)
// Each stage lists control path fragments; a press whose path contains one moves to the next stage, any other press
// starts over.
#ifndef CRAB_CHEAT_INPUT_H
#define CRAB_CHEAT_INPUT_H

#include "../core/csharp.h"
#include "../../engine/platform/platform.h"

namespace crab {

class TextMeshProUGUI;
class Animator;

class ACheatInput : public Component {
public:
    ACheatInput() : m_inputIndex(0), m_hasPrev(false) {}
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    virtual bool IsCheatActive() const = 0;
    virtual void SetIsCheatActive(bool value) = 0;
protected:
    struct CheatInputOption { const char* options[3]; int count; };
    virtual const CheatInputOption* InputStages(int& count) const = 0;
    virtual void DoSetState() = 0;
    void OnAnyButtonPressed(const char* path);
    void SetState(bool isCheatActive);
    int m_inputIndex;
    GamepadState m_prev;
    bool m_hasPrev;
};

class KonamiCode : public ACheatInput {
    CRAB_DECLARE_COMPONENT(KonamiCode)
public:
    KonamiCode() : _text(0) {}
    void load(LoadContext& ctx, const Node& d);
    static bool CheatActivated;
    bool IsCheatActive() const { return CheatActivated; }
    void SetIsCheatActive(bool value) { CheatActivated = value; }
protected:
    const CheatInputOption* InputStages(int& count) const;
    void DoSetState();
private:
    TextMeshProUGUI* _text;
    std::vector<TextMeshProUGUI*> _nextCheats;
};

class BarrelRollCode : public ACheatInput {
    CRAB_DECLARE_COMPONENT(BarrelRollCode)
public:
    BarrelRollCode() : _animator(0), m_isCheatActive(false) {}
    void load(LoadContext& ctx, const Node& d);
    bool IsCheatActive() const { return m_isCheatActive; }
    void SetIsCheatActive(bool value) { m_isCheatActive = value; }
protected:
    const CheatInputOption* InputStages(int& count) const;
    void DoSetState();
private:
    Animator* _animator;
    bool m_isCheatActive;
};

} // namespace crab

#endif
