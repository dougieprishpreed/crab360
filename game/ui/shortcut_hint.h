// World.UI.ShortcutHint: the button prompt of an input action (its binding's sprite, or a short name on an empty
// button) with a fill that grows while a hold shortcut is held.  All hints hide while the evolution picker reveals
// its cards (IsAllowedToShowGlobally).
#ifndef CRAB_GAME_UI_SHORTCUT_HINT_H
#define CRAB_GAME_UI_SHORTCUT_HINT_H

#include "ui_common.h"
#include "../../engine/audio/ak_components.h"
#include <string>

namespace crab {

class ShortcutHint : public Component {
    CRAB_DECLARE_COMPONENT(ShortcutHint)
public:
    ShortcutHint();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDestroy();
    void onEnable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }

    // C#: get_IsAllowedToShowGlobally
    static bool IsAllowedToShowGlobally() { return s_isAllowedToShowGlobally; }
    // C#: set_IsAllowedToShowGlobally
    static void SetIsAllowedToShowGlobally(bool value);
    static Event0 IsAllowedToShowGlobalChanged;

    void ShortcutStarted();
    void ShortcutCompleted();
    void ShortcutCancelled();
    void UpdateNormalizedPressTime(float amount);
    void ResetToHidden();
private:
    void ChangeInputIcon(int activeDevice);
    void RefreshAllowedToShow();
    void SetImageVisibility(bool isVisible);
    void SetEnabled(bool isEnabled);

    static bool s_isAllowedToShowGlobally;
    Image* _imageBase;
    Image* _fillImage;
    bool _shouldAlwaysShowForGamepad;
    TextMeshProUGUI* _displayName;
    Sprite* _emptyButtonIcon;
    int _maxDisplayCharacters;
    bool _showForKbm, _showForGamepad;
    bool _isTdeAction;
    int _selectedKbmBinding, _selectedGamepadBinding;
    AkEventRef _holdStartSfx, _holdBreakSfx, _holdCompletedSfx;
    std::string _actionName;
    float _holdTime;
    float _timeShortcutPressed;
    bool _isShortcutPressed;
    bool m_bound;
};

} // namespace crab

#endif
