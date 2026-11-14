#include "button_odd.h"
#include "../../engine/data/assets.h"

namespace crab {

CRAB_DEFINE_COMPONENT(Button_ODD, Button)
CRAB_REGISTER_SCRIPT(Button_ODD, "Button_ODD")
CRAB_DEFINE_COMPONENT(ButtonReactor_ODD, Component)
CRAB_REGISTER_SCRIPT(ButtonReactor_ODD, "World.UI.ButtonReactor_ODD")

static Sprite* load_state_sprite(const Node& n) {
    ObjRef r = n.asRef();
    return r.isNull() ? 0 : assets().load<Sprite>(r);
}

// ------------------------------------------------------------------ Button_ODD
void Button_ODD::load(LoadContext& ctx, const Node& d) {
    Button::load(ctx, d);
    static const Key kImg("_imageToSwap"), kSS("_spriteState"), kH("m_HighlightedSprite"), kP("m_PressedSprite"),
        kS("m_SelectedSprite"), kD("m_DisabledSprite");
    _imageToSwap = ctx.get<Image>(d[kImg]);
    Node ss = d[kSS];
    m_highlighted = load_state_sprite(ss[kH]);
    m_pressed = load_state_sprite(ss[kP]);
    m_selected = load_state_sprite(ss[kS]);
    m_disabled = load_state_sprite(ss[kD]);
}

// C#: DoStateTransition (base first; only while active in the hierarchy, which the port's transitions always are)
void Button_ODD::onStateTransition(State state, bool instant) {
    Button::onStateTransition(state, instant);
    if (!gameObject()->activeInHierarchy()) return;
    Sprite* newSprite = 0;
    int odd = ButtonStateODD_Normal;
    switch (state) {
    case HIGHLIGHTED: newSprite = m_highlighted; odd = ButtonStateODD_Highlighted; break;
    case PRESSED: newSprite = m_pressed; odd = ButtonStateODD_Pressed; break;
    case SELECTED: newSprite = m_selected; odd = ButtonStateODD_Selected; break;
    case DISABLED: newSprite = m_disabled; odd = ButtonStateODD_Disabled; break;
    default: break;
    }
    DoSpriteSwap(newSprite);
    OnStateChanged.invoke(this, odd);
}

void Button_ODD::DoSpriteSwap(Sprite* newSprite) {
    if (_imageToSwap) _imageToSwap->overrideSprite = newSprite;
}

// ------------------------------------------------------------------ ButtonReactor_ODD
void ButtonReactor_ODD::load(LoadContext& ctx, const Node& d) {
    static const Key kBtn("_button"), kImg("_image"), kMap("_buttonStateSpriteMappings"), kK("m_keys"), kV("m_values");
    Component* b = ctx.get<Component>(d[kBtn]);
    _button = b && b->typeInfo()->isA(&Button_ODD::s_type) ? static_cast<Button_ODD*>(b) : (Button_ODD*)0;
    _image = ctx.get<Image>(d[kImg]);
    Node k = d[kMap][kK], v = d[kMap][kV];
    _buttonStateSpriteMappings.clear();
    for (u32 i = 0; i < k.size() && i < v.size(); ++i) _buttonStateSpriteMappings[k.i32(i)] = v.at(i).asRef();
}

void ButtonReactor_ODD::awake() {
    if (!_image) return;
    _defaultSprite = _image->sprite();
    if (_button.get() && !m_bound) {
        _button->OnStateChanged.add<ButtonReactor_ODD, &ButtonReactor_ODD::OnButtonStateChanged>(this);
        m_bound = true;
    }
}

void ButtonReactor_ODD::onDestroy() {
    if (_button.get() && m_bound) _button->OnStateChanged.remove<ButtonReactor_ODD, &ButtonReactor_ODD::OnButtonStateChanged>(this);
    m_bound = false;
}

// the state's sprite, or the image's own when the state has none
void ButtonReactor_ODD::OnButtonStateChanged(Button_ODD*, int buttonState) {
    Sprite* sprite = 0;
    std::map<int, ObjRef>::const_iterator it = _buttonStateSpriteMappings.find(buttonState);
    if (it != _buttonStateSpriteMappings.end() && !it->second.isNull()) sprite = assets().load<Sprite>(it->second);
    if (!sprite) sprite = _defaultSprite;
    if (_image) _image->setSprite(sprite);
}

} // namespace crab
