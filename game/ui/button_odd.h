// Button_ODD: the game's Button.  Each state change also swaps a second image (_imageToSwap) to the state's sprite in
// its own sprite state, and is announced (OnStateChanged).  World.UI.ButtonReactor_ODD shows a sprite per state on
// another image (the HUD's ability slots: the empty slot icon and the charge ring brighten under the pointer).
#ifndef CRAB_GAME_UI_BUTTON_ODD_H
#define CRAB_GAME_UI_BUTTON_ODD_H

#include "../core/csharp.h"
#include "../../engine/ui/ui.h"
#include "../../engine/ui/ui_select.h"
#include <map>

namespace crab {

// C#: EButtonStateODD (the order of Selectable.SelectionState)
enum EButtonStateODD { ButtonStateODD_Normal, ButtonStateODD_Highlighted, ButtonStateODD_Pressed, ButtonStateODD_Selected, ButtonStateODD_Disabled };

class Button_ODD : public Button {
    CRAB_DECLARE_COMPONENT(Button_ODD)
public:
    Button_ODD() : _imageToSwap(0), m_highlighted(0), m_pressed(0), m_selected(0), m_disabled(0) {}
    void load(LoadContext& ctx, const Node& d);
    Event2<Button_ODD*, int> OnStateChanged;
protected:
    void onStateTransition(State state, bool instant);
private:
    void DoSpriteSwap(Sprite* newSprite);
    Image* _imageToSwap;
    Sprite *m_highlighted, *m_pressed, *m_selected, *m_disabled;     // _spriteState
};

class ButtonReactor_ODD : public Component {
    CRAB_DECLARE_COMPONENT(ButtonReactor_ODD)
public:
    ButtonReactor_ODD() : _image(0), _defaultSprite(0), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDestroy();
private:
    void OnButtonStateChanged(Button_ODD* button, int buttonState);
    Ref<Button_ODD> _button;
    Image* _image;
    std::map<int, ObjRef> _buttonStateSpriteMappings;
    Sprite* _defaultSprite;
    bool m_bound;
};

} // namespace crab

#endif
