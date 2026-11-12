#include "pointer_widgets.h"
#include "../input/input_actions.h"
#include "../input/game_input.h"
#include "../../engine/ui/ui.h"
#include "../../engine/ui/ui_text.h"
#include "../../engine/scene/world.h"
#include <math.h>

namespace crab {

CRAB_DEFINE_COMPONENT(ScrollSupportUI, Component)
CRAB_REGISTER_SCRIPT(ScrollSupportUI, "World.UI.ScrollSupportUI")
CRAB_DEFINE_COMPONENT(ScrollArrowUI, Component)
CRAB_REGISTER_SCRIPT(ScrollArrowUI, "World.UI.ScrollArrowUI")
CRAB_DEFINE_COMPONENT(ReactToClickUI, Component)
CRAB_REGISTER_SCRIPT(ReactToClickUI, "World.UI.ReactToClickUI")
CRAB_DEFINE_COMPONENT(HoverFadeInOutUI, Component)
CRAB_REGISTER_SCRIPT(HoverFadeInOutUI, "World.UI.EvolutionPicker.HoverFadeInOutUI")
CRAB_DEFINE_COMPONENT(EventTrigger, Component)
CRAB_REGISTER_SCRIPT(EventTrigger, "UnityEngine.EventSystems.EventTrigger")

// ======================================================================= ScrollSupportUI
void ScrollSupportUI::load(LoadContext& ctx, const Node& d) {
    static const Key kRect("_scrollRect"), kContent("_content"), kPad("_gamepadScrollSpeed"), kMouse("_mouseScrollSpeed");
    _scrollRect = ctx.get<ScrollRect>(d[kRect]);
    _content = ctx.get<RectTransform>(d[kContent]);
    _gamepadScrollSpeed = d[kPad].asFloat(_gamepadScrollSpeed);
    _mouseScrollSpeed = d[kMouse].asFloat(_mouseScrollSpeed);
}

// the content back at the top; the UI map's scroll actions bound once
void ScrollSupportUI::onEnable() {
    // C#-ok: _uiDefaultInputActions, ScrollWheel (GameInput's UI actions are read in update; the mouse wheel)
    if (_content) _content->setAnchoredPosition(Vec2(0, 0));
    if (!_scrollGamepad) _scrollGamepad = input().action("UI", "ScrollGamepad");
}

void ScrollSupportUI::OnScroll(const Vec2& value) { _scrollInput = value; }

// down the content by the input (the pad's speed per second), between the top and its height past the viewport
void ScrollSupportUI::update() {
    if (_scrollGamepad && _scrollGamepad->vector2().length() > 0) OnScroll(_scrollGamepad->vector2());      // performed
    if (_scrollInput.x * _scrollInput.x + _scrollInput.y * _scrollInput.y < 9.9999994e-11f) return;
    float delta;
    if (GameInput::ActiveDevice() == GameDevice_Gamepad) delta = _gamepadScrollSpeed * Time::unscaledDeltaTime * _scrollInput.y;
    else delta = (_scrollInput.y < 0 ? -1.0f : 1.0f) * _mouseScrollSpeed;
    RectTransform* content = _scrollRect ? _scrollRect->content : 0;
    RectTransform* viewport = _scrollRect ? _scrollRect->viewport : 0;
    if (!content || !viewport) return;
    Vec2 p = content->anchoredPosition;
    float y = p.y - delta;
    float maxY = crab_max(0.0f, content->rect().h - viewport->rect().h);
    p.y = y < 0 ? 0 : crab_min(y, maxY);
    content->setAnchoredPosition(p);
}

// ======================================================================= ScrollArrowUI
void ScrollArrowUI::load(LoadContext& ctx, const Node& d) {
    static const Key kRect("_scrollRect"), kSpeed("_scrollSpeed"), kUp("_scrollUp");
    _scrollRect = ctx.get<ScrollRect>(d[kRect]);
    _scrollSpeed = d[kSpeed].asFloat();
    _scrollUp = d[kUp].asBool();
}

void ScrollArrowUI::update() {
    if (!_isHeld || !_scrollRect) return;
    float delta = Time::unscaledDeltaTime * _scrollSpeed;
    Vec2 n = _scrollRect->normalizedPosition();
    n.y = clamp01(n.y + (_scrollUp ? delta : -delta));
    _scrollRect->setNormalizedPosition(n);
}

// ======================================================================= ReactToClickUI
void ReactToClickUI::load(LoadContext& ctx, const Node& d) {
    static const Key kLeft("_onLeftClicked"), kLeftSfx("_onLeftClickedSfx");
    _onLeftClicked.load(ctx, d[kLeft]);
    _onLeftClickedSfx.load(d[kLeftSfx]);
}

void ReactToClickUI::OnPointerClick() {
    if (_onLeftClickedSfx.valid()) _onLeftClickedSfx.post(gameObject());
    _onLeftClicked.invoke();
}

// ======================================================================= HoverFadeInOutUI
void HoverFadeInOutUI::load(LoadContext& ctx, const Node& d) {
    static const Key kImages("_affectedImages"), kText("_affectedText"), kImg("_hoveredImageOpacity"), kTxt("_hoveredTextOpacity");
    load_component_list(ctx, d[kImages], _affectedImages);
    load_component_list(ctx, d[kText], _affectedText);
    _hoveredImageOpacity = d[kImg].asFloat(_hoveredImageOpacity);
    _hoveredTextOpacity = d[kTxt].asFloat(_hoveredTextOpacity);
}

void HoverFadeInOutUI::AdjustOpacity(bool isHovered) {
    float imageOpacity = isHovered ? _hoveredImageOpacity : 1.0f, textOpacity = isHovered ? _hoveredTextOpacity : 1.0f;
    for (u32 i = 0; i < _affectedImages.size(); ++i)
        if (_affectedImages[i]) _affectedImages[i]->setAlpha(imageOpacity);
    for (u32 i = 0; i < _affectedText.size(); ++i)
        if (_affectedText[i]) _affectedText[i]->setAlpha(textOpacity);
}

// ======================================================================= EventTrigger
EventTrigger::~EventTrigger() {
    for (u32 i = 0; i < m_Delegates.size(); ++i) delete m_Delegates[i].callback;
}

void EventTrigger::load(LoadContext& ctx, const Node& d) {
    static const Key kDelegates("m_Delegates"), kId("eventID"), kCallback("callback");
    Node list = d[kDelegates];
    for (u32 i = 0; i < list.size(); ++i) {
        Entry e;
        e.eventID = list.at(i)[kId].asInt();
        e.callback = new UnityEvent();
        e.callback->load(ctx, list.at(i)[kCallback]);
        m_Delegates.push_back(e);
    }
}

void EventTrigger::Execute(int id) {
    for (u32 i = 0; i < m_Delegates.size(); ++i)
        if (m_Delegates[i].eventID == id) m_Delegates[i].callback->invoke();
}

} // namespace crab
