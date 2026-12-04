#include "cheat_input.h"
#include "../input/game_input.h"
#include "../../engine/ui/ui_text.h"
#include "../../engine/anim/animator.h"
#include "../input/input_actions.h"
#include <ctype.h>

namespace crab {

CRAB_DEFINE_COMPONENT(KonamiCode, Component)
CRAB_REGISTER_SCRIPT(KonamiCode, "World.UI.MainMenuScreen.KonamiCode")
CRAB_DEFINE_COMPONENT(BarrelRollCode, Component)
CRAB_REGISTER_SCRIPT(BarrelRollCode, "World.UI.MainMenuScreen.BarrelRollCode")

// String.Contains(value, OrdinalIgnoreCase)
static bool contains_ignore_case(const char* s, const char* sub) {
    size_t n = strlen(sub);
    for (; *s; ++s) {
        size_t i = 0;
        while (i < n && s[i] && tolower((unsigned char)s[i]) == tolower((unsigned char)sub[i])) ++i;
        if (i == n) return true;
    }
    return n == 0;
}

// C#-ok: InputSystem.onAnyButtonPress (the gamepad's presses; the console has no keyboard)
// C#: ACheatInput.Start, ACheatInput.OnDestroy (the onAnyButtonPress subscription: the port reads the pad here)
void ACheatInput::update() {
    const GamepadState& pad = input().pad();
    if (m_hasPrev)
        if (const char* path = GameInput::PressedPadControl(m_prev, pad)) OnAnyButtonPressed(path);
    m_prev = pad;
    m_hasPrev = true;
}

void ACheatInput::OnAnyButtonPressed(const char* path) {
    int count = 0;
    const CheatInputOption* stages = InputStages(count);
    if (!stages || m_inputIndex >= count) {
        m_inputIndex = 0;
        return;
    }
    const CheatInputOption& stage = stages[m_inputIndex];
    for (int i = 0; i < stage.count; ++i)
        if (contains_ignore_case(path, stage.options[i])) {
            if (++m_inputIndex >= count) SetState(!IsCheatActive());     // ToggleCode
            return;
        }
    m_inputIndex = 0;
}

void ACheatInput::SetState(bool isCheatActive) {
    m_inputIndex = 0;
    SetIsCheatActive(isCheatActive);
    DoSetState();
    CRAB_LOG("Cheat [%s] Code %s\n", scriptClass(), IsCheatActive() ? "Activated" : "Deactivated");
}

// ======================================================================= KonamiCode
bool KonamiCode::CheatActivated = false;

void KonamiCode::load(LoadContext& ctx, const Node& d) {
    static const Key kText("_text"), kNext("_nextCheats");
    _text = ctx.get<TextMeshProUGUI>(d[kText]);
    _nextCheats.clear();
    for (Node::Iter it = d[kNext].iter(); it.valid(); it.next())
        if (TextMeshProUGUI* t = ctx.get<TextMeshProUGUI>(it.value())) _nextCheats.push_back(t);
}

const ACheatInput::CheatInputOption* KonamiCode::InputStages(int& count) const {
    static const CheatInputOption kStages[] = {
        { { "/up" }, 1 }, { { "/up" }, 1 }, { { "/down" }, 1 }, { { "/down" }, 1 },
        { { "/left" }, 1 }, { { "/right" }, 1 }, { { "/left" }, 1 }, { { "/right" }, 1 },
        { { "/b", "/buttonEast" }, 2 }, { { "/a", "/buttonSouth" }, 2 }, { { "/enter", "/numpadEnter", "/start" }, 3 },
    };
    count = (int)CRAB_ARRAY_COUNT(kStages);
    return kStages;
}

// the hints to the other codes show while the cheat is on
void KonamiCode::DoSetState() {
    if (_text) _text->gameObject()->setActive(CheatActivated);
    for (u32 i = 0; i < _nextCheats.size(); ++i)
        if (_nextCheats[i]) _nextCheats[i]->gameObject()->setActive(CheatActivated);
}

// ======================================================================= BarrelRollCode
void BarrelRollCode::load(LoadContext& ctx, const Node& d) {
    static const Key kAnim("_animator");
    _animator = ctx.get<Animator>(d[kAnim]);
}

const ACheatInput::CheatInputOption* BarrelRollCode::InputStages(int& count) const {
    static const CheatInputOption kStages[] = {
        { { "/r" }, 1 }, { { "/o" }, 1 }, { { "/l" }, 1 }, { { "/l" }, 1 }, { { "/enter", "/numpadEnter", "/start" }, 3 },
    };
    count = (int)CRAB_ARRAY_COUNT(kStages);
    return kStages;
}

void BarrelRollCode::DoSetState() {
    if (IsCheatActive() && _animator) _animator->setTrigger("BarrelRoll");
}

} // namespace crab
