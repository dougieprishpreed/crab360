// World.UI: small components the game's cursor and its right stick drive.
//
//   ScrollSupportUI   -> a scroll view the right stick (the mouse wheel on PC) scrolls
//   ScrollArrowUI     -> an arrow that scrolls its scroll view while the cursor holds A on it
//   ReactToClickUI    -> a click's UnityEvent and sound
//   HoverFadeInOutUI  -> images and texts that fade while the cursor is over the element
//   EventTrigger      -> UnityEngine.EventSystems.EventTrigger: UnityEvents per pointer / selection event
#ifndef CRAB_GAME_UI_POINTER_WIDGETS_H
#define CRAB_GAME_UI_POINTER_WIDGETS_H

#include "ui_common.h"
#include "../core/csharp.h"
#include "../../engine/audio/ak_components.h"
#include "../../engine/ui/ui_select.h"

namespace crab {

class ScrollRect;
class Image;
class TextMeshProUGUI;
class InputAction;

// World.UI.ScrollSupportUI: the UI map's ScrollGamepad (the right stick) moves the content at the gamepad speed; its
// value holds until the stick moves again (an InputAction's performed value)
class ScrollSupportUI : public Component {
    CRAB_DECLARE_COMPONENT(ScrollSupportUI)
public:
    ScrollSupportUI() : _scrollRect(0), _content(0), _gamepadScrollSpeed(300), _mouseScrollSpeed(30), _scrollGamepad(0) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    // the actions are read each frame: nothing to unbind
    void onDestroy() {}
private:
    void OnScroll(const Vec2& value);
    ScrollRect* _scrollRect;
    RectTransform* _content;
    float _gamepadScrollSpeed, _mouseScrollSpeed;
    Vec2 _scrollInput;
    InputAction* _scrollGamepad;
};

// World.UI.ScrollArrowUI
class ScrollArrowUI : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(ScrollArrowUI)
public:
    unsigned uiEvents() const { return UIH_DOWN | UIH_UP; }
    ScrollArrowUI() : _scrollRect(0), _scrollSpeed(0), _scrollUp(false), _isHeld(false) {}
    void load(LoadContext& ctx, const Node& d);
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void OnPointerDown() { _isHeld = true; }
    void OnPointerUp() { _isHeld = false; }
    void uiPointerDown() { OnPointerDown(); }
    void uiPointerUp() { OnPointerUp(); }
private:
    ScrollRect* _scrollRect;
    float _scrollSpeed;
    bool _scrollUp, _isHeld;
};

// World.UI.ReactToClickUI
class ReactToClickUI : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(ReactToClickUI)
public:
    unsigned uiEvents() const { return UIH_CLICK; }
    void load(LoadContext& ctx, const Node& d);
    // the left button (the cursor's A)  C#-ok: _onRightClicked, _onRightClickedSfx (no right button on the pad's cursor)
    void OnPointerClick();
    void uiPointerClick() { OnPointerClick(); }
private:
    UnityEvent _onLeftClicked;
    AkEventRef _onLeftClickedSfx;
};

// World.UI.EvolutionPicker.HoverFadeInOutUI
class HoverFadeInOutUI : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(HoverFadeInOutUI)
public:
    unsigned uiEvents() const { return UIH_HOVER; }
    HoverFadeInOutUI() : _hoveredImageOpacity(1), _hoveredTextOpacity(1) {}
    void load(LoadContext& ctx, const Node& d);
    void OnPointerEnter() { AdjustOpacity(true); }
    void OnPointerExit() { AdjustOpacity(false); }
    void uiPointerEnter() { OnPointerEnter(); }
    void uiPointerExit() { OnPointerExit(); }
private:
    void AdjustOpacity(bool isHovered);
    std::vector<Image*> _affectedImages;
    std::vector<TextMeshProUGUI*> _affectedText;
    float _hoveredImageOpacity, _hoveredTextOpacity;
};

// UnityEngine.EventSystems.EventTrigger: as Unity's, it implements every event interface (so it takes its object's
// presses, drags and drops) and calls the entries of the event's type
class EventTrigger : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(EventTrigger)
public:
    // EventTriggerType
    enum { PointerEnter = 0, PointerExit = 1, PointerDown = 2, PointerUp = 3, PointerClick = 4, Drag = 5, Drop = 6, Scroll = 7,
           UpdateSelected = 8, Select = 9, Deselect = 10, Move = 11, InitializePotentialDrag = 12, BeginDrag = 13, EndDrag = 14,
           Submit = 15, Cancel = 16 };
    EventTrigger() {}
    ~EventTrigger();
    void load(LoadContext& ctx, const Node& d);
    unsigned uiEvents() const { return UIH_HOVER | UIH_DOWN | UIH_UP | UIH_CLICK | UIH_BEGINDRAG | UIH_DRAG | UIH_ENDDRAG | UIH_DROP; }
    void uiPointerEnter() { Execute(PointerEnter); }
    void uiPointerExit() { Execute(PointerExit); }
    void uiPointerDown() { Execute(PointerDown); }
    void uiPointerUp() { Execute(PointerUp); }
    void uiPointerClick() { Execute(PointerClick); }
    void uiDrag() { Execute(Drag); }
    void uiDrop() { Execute(Drop); }
    void uiSelect() { Execute(Select); }
    void uiDeselect() { Execute(Deselect); }
    void uiBeginDrag() { Execute(BeginDrag); }
    void uiEndDrag() { Execute(EndDrag); }
    void uiSubmit() { Execute(Submit); }
    void uiCancel() { Execute(Cancel); }
private:
    void Execute(int id);
    struct Entry {
        int eventID;
        UnityEvent* callback;
    };
    std::vector<Entry> m_Delegates;
};

} // namespace crab

#endif
