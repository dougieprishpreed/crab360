// Interaction: Selectable / Button / Toggle / Slider / Scrollbar / ScrollRect and
// the gamepad-driven event system (replacement for Unity's EventSystem).
#ifndef CRAB_UI_SELECT_H
#define CRAB_UI_SELECT_H

#include "ui.h"
#include "../platform/platform.h"

namespace crab {

class Selectable;

// the pointer interfaces a UI event handler implements (IPointerEnterHandler, ...): as Unity's ExecuteEvents, a pointer
// event reaches only the handlers implementing it, and the cursor's press, drag and drop each go to the first object up
// from what is under it with a handler of that kind
enum {
    UIH_ENTER = 1, UIH_EXIT = 2, UIH_DOWN = 4, UIH_UP = 8, UIH_CLICK = 16, UIH_BEGINDRAG = 32, UIH_DRAG = 64, UIH_ENDDRAG = 128,
    UIH_DROP = 256,
    UIH_HOVER = UIH_ENTER | UIH_EXIT,
    UIH_DEFAULT = UIH_ENTER | UIH_EXIT | UIH_CLICK
};

// Implement on any component (multiple inheritance) to receive UI events for its
// GameObject - mirrors IPointerEnterHandler, ISelectHandler, ISubmitHandler, ...
// Pointer enter/exit follow the hover: the game's virtual mouse while the stick drives it (EventSystem::pointerMode),
// otherwise the gamepad selection moving onto/off the object.  Click: the virtual mouse's A, or a submit.
class IUIEventHandler {
public:
    virtual ~IUIEventHandler() {}
    virtual void uiSelect() {}
    virtual void uiDeselect() {}
    virtual void uiPointerEnter() {}
    virtual void uiPointerExit() {}
    virtual void uiPointerClick() {}   // also sent on submit
    virtual void uiSubmit() {}
    virtual void uiCancel() {}
    // the virtual mouse's A down / up on the object (IPointerDownHandler / IPointerUpHandler)
    virtual void uiPointerDown() {}
    virtual void uiPointerUp() {}
    // IBeginDragHandler / IDragHandler / IEndDragHandler: A held on a drag handler and the cursor moved past the drag
    // threshold begins the drag, each move drags, A up ends it
    virtual void uiBeginDrag() {}
    virtual void uiDrag() {}
    virtual void uiEndDrag() {}
    // IDropHandler: a drag released over the object
    virtual void uiDrop() {}
    // the UIH_ pointer interfaces it implements
    virtual unsigned uiEvents() const { return UIH_DEFAULT; }
    // return true to consume the move (e.g. sliders, custom grids)
    virtual bool uiMove(int dx, int dy) { (void)dx; (void)dy; return false; }
};

// Callback list for UnityEvents (Button.onClick, Toggle.onValueChanged, ...)
class UICallback {
public:
    virtual ~UICallback() {}
    virtual bool alive() const = 0;
    virtual void call(float value) = 0;
};

template <class T>
class UIMemberCallback : public UICallback {
public:
    typedef void (T::*Fn0)();
    typedef void (T::*Fn1)(float);
    UIMemberCallback(T* o, Fn0 f) : m_obj(o), m_f0(f), m_f1(0) {}
    UIMemberCallback(T* o, Fn1 f) : m_obj(o), m_f0(0), m_f1(f) {}
    bool alive() const { return m_obj.valid(); }
    void call(float v) {
        T* o = m_obj.get();
        if (!o) return;
        if (m_f0) (o->*m_f0)();
        else (o->*m_f1)(v);
    }
private:
    Ref<T> m_obj;
    Fn0 m_f0;
    Fn1 m_f1;
};

class UIEvent {
public:
    UIEvent() : dispatchPersistent(true) {}
    ~UIEvent();
    template <class T> void add(T* obj, void (T::*fn)()) { m_list.push_back(new UIMemberCallback<T>(obj, fn)); }
    template <class T> void addValue(T* obj, void (T::*fn)(float)) { m_list.push_back(new UIMemberCallback<T>(obj, fn)); }
    void removeAll();
    void invoke(float value = 0);
    // The serialized persistent calls (m_PersistentCalls.m_Calls) for gameplay code to inspect
    Node persistent;
    // Resolved persistent call targets (same scene/prefab).  On invoke each call is
    // delivered as target->onMessage(methodName, callNode) (callNode has m_Arguments);
    // GameObject targets support SetActive(bool).
    std::vector<Ref<Object> > persistentObjects;
    bool dispatchPersistent;
    // value of the event being invoked (Toggle/Slider dynamic persistent calls)
    static float currentValue;
    u32 persistentCount() const { return persistent.size(); }
    const char* persistentMethod(u32 i) const;
    ObjRef persistentTarget(u32 i) const;
private:
    std::vector<UICallback*> m_list;
};

struct Navigation {
    enum Mode { NONE = 0, HORIZONTAL = 1, VERTICAL = 2, AUTOMATIC = 3, EXPLICIT = 4 };
    int mode;
    bool wrapAround;
    Ref<Selectable> up, down, left, right;
    Navigation() : mode(AUTOMATIC), wrapAround(false) {}
};

class Selectable : public Component {
    CRAB_DECLARE_COMPONENT(Selectable)
public:
    enum Transition { T_NONE = 0, T_COLOR = 1, T_SPRITE = 2, T_ANIMATION = 3 };
    enum State { NORMAL, HIGHLIGHTED, PRESSED, SELECTED, DISABLED };
    Selectable();
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }

    bool interactable() const { return m_interactable; }
    void setInteractable(bool b) { m_interactable = b; }
    bool isInteractable() const;       // includes parent CanvasGroups
    bool isSelected() const;
    void select();
    Navigation navigation;
    // reachable by the selection even when not interactable (what the game's virtual mouse can hover: a locked
    // genetic shows its unlock requirement); submits still do nothing
    bool pointerNavigable;
    int transition;
    Graphic* targetGraphic;
    // colour block
    Color normalColor, highlightedColor, pressedColor, selectedColor, disabledColor;
    float colorMultiplier, fadeDuration;
    Sprite* highlightedSprite;
    Sprite* pressedSprite;
    Sprite* selectedSprite;
    Sprite* disabledSprite;
    std::string triggerNormal, triggerHighlighted, triggerPressed, triggerSelected, triggerDisabled;

    virtual void onSelect() {}
    virtual void onDeselect() {}
    virtual void onSubmit() {}
    virtual bool onMove(int dx, int dy) { (void)dx; (void)dy; return false; }
    // Selectable.DoStateTransition's override point: called when the state changes (and on enable, instantly)
    virtual void onStateTransition(State state, bool instant) { (void)state; (void)instant; }
    State currentState() const;
    void pressFlash() { m_pressTimer = 0.12f; }
    // the pointer is over it (OnPointerEnter / OnPointerExit: highlighted)
    void setPointerInside(bool inside) { m_pointerInside = inside; }
    bool isPointerInside() const { return m_pointerInside; }

    Selectable* findSelectable(const Vec2& dir);
    Selectable* findOnUp();
    Selectable* findOnDown();
    Selectable* findOnLeft();
    Selectable* findOnRight();
private:
    void applyTransition(bool instant);
    bool m_interactable;
    bool m_pointerInside;
    float m_pressTimer;
    Color m_curTint;
    int m_lastState;
};

class Button : public Selectable {
    CRAB_DECLARE_COMPONENT(Button)
public:
    void load(LoadContext& ctx, const Node& d);
    void onSubmit();
    UIEvent onClick;
};

class Toggle : public Selectable {
    CRAB_DECLARE_COMPONENT(Toggle)
public:
    Toggle() : isOn(false), graphic(0) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onSubmit();
    void setIsOn(bool on, bool notify = true);
    bool isOn;
    Graphic* graphic;
    Ref<Component> group;
    UIEvent onValueChanged;
private:
    void refreshGraphic();
};

class Slider : public Selectable {
    CRAB_DECLARE_COMPONENT(Slider)
public:
    Slider() : minValue(0), maxValue(1), value(0), wholeNumbers(false), direction(0), fillRect(0), handleRect(0) {}
    void load(LoadContext& ctx, const Node& d);
    void lateUpdate();
    int updateFlags() const { return WANT_UPDATE | WANT_LATE_UPDATE; }
    bool onMove(int dx, int dy);
    void setValue(float v, bool notify = true);
    float normalizedValue() const { return maxValue > minValue ? (value - minValue) / (maxValue - minValue) : 0; }
    float minValue, maxValue, value;
    bool wholeNumbers;
    int direction;        // 0 LtR, 1 RtL, 2 BtT, 3 TtB
    RectTransform* fillRect;
    RectTransform* handleRect;
    UIEvent onValueChanged;
};

class Scrollbar : public Selectable {
    CRAB_DECLARE_COMPONENT(Scrollbar)
public:
    Scrollbar() : value(0), size(0.2f), direction(0), handleRect(0) {}
    void load(LoadContext& ctx, const Node& d);
    void lateUpdate();
    int updateFlags() const { return WANT_UPDATE | WANT_LATE_UPDATE; }
    bool onMove(int dx, int dy);
    float value, size;
    int direction;
    RectTransform* handleRect;
    UIEvent onValueChanged;
};

class ScrollRect : public Component {
    CRAB_DECLARE_COMPONENT(ScrollRect)
public:
    ScrollRect() : content(0), viewport(0), horizontal(true), vertical(true), movementType(1), hScrollbar(0), vScrollbar(0) {}
    void load(LoadContext& ctx, const Node& d);
    void lateUpdate();
    int updateFlags() const { return WANT_LATE_UPDATE; }
    // Scroll so that the given (descendant) rect is visible
    void ensureVisible(RectTransform* target);
    Vec2 normalizedPosition() const;
    void setNormalizedPosition(const Vec2& p);
    RectTransform* content;
    RectTransform* viewport;
    bool horizontal, vertical;
    int movementType;
    Scrollbar* hScrollbar;
    Scrollbar* vScrollbar;
};

// Gamepad event system
class EventSystem {
public:
    static EventSystem& get();
    Selectable* selected() const { return m_selected.get(); }
    GameObject* selectedObject() const { Selectable* s = selected(); return s ? s->gameObject() : 0; }
    void setSelected(Selectable* s);
    void setSelectedGameObject(GameObject* go);
    // Called every frame by UISystem (reads platform_pad(0) unless input is disabled)
    void update(float unscaledDt);
    bool inputEnabled;
    // Pad read by update() (0 = platform_pad(0)); the game points it at its active/test pad
    const GamepadState* padOverride;
    // When true, Selectables whose navigation mode is None still get automatic
    // spatial navigation (the PC game uses a virtual mouse on gamepad instead).
    bool forceAutoNavigation;
    // Automatically select something when nothing (valid) is selected
    bool autoSelect;
    // Injected input (for tests / remapping): set before update(), consumed once
    int injectMoveX, injectMoveY;
    bool injectSubmit, injectCancel;
    // this frame's submit is skipped (a selection the game moved during the same press: a popup that just opened)
    bool suppressSubmit;
    // Global cancel listeners (screens that close on B)
    UIEvent onCancel;
    // last activated selectable (debug / tests)
    std::string lastSubmitted;
    // The game's virtual mouse (VirtualMouseUI): shown at a screen position (pixels, bottom-left origin).  While the
    // stick drives it (pointerMoved; the d-pad goes back to the selection) the hover follows what it is over and A
    // clicks there; the stick then no longer moves the selection.  ignore = the cursor's own objects.
    void setPointer(bool active, const Vec2& screenPos, GameObject* ignore);
    void pointerMoved() { if (m_pointerActive) m_pointerMode = true; }
    bool pointerActive() const { return m_pointerActive; }
    bool pointerMode() const { return m_pointerActive && m_pointerMode; }
    const Vec2& pointerPosition() const { return m_pointerPos; }
    // what the pointer (or, outside pointer mode, the selection) hovers
    GameObject* hovered() const { return m_hover.get(); }
    // the drag in progress (PointerEventData.pointerDrag while dragging), and where A went down
    GameObject* dragging() const { return m_pointerDragging ? m_pointerDrag.get() : 0; }
    const Vec2& pressPosition() const { return m_pressPos; }
    // EventSystem.pixelDragThreshold
    float pixelDragThreshold;
    // the pad update() reads
    const GamepadState& pad() const;
    void registerSelectable(Selectable* s);
    void unregisterSelectable(Selectable* s);
    const std::vector<Selectable*>& selectables() const { return m_all; }
    void pickDefault();
    // a screen covering the others (a panel over a menu: the game's raycast blockers stop the pointer reaching what is
    // behind): while one is pushed only selectables below the latest one are navigable or picked by default
    void pushModalRoot(Transform* root);
    void popModalRoot(Transform* root);
    Transform* modalRoot() const;
    bool inModalScope(const Selectable* s) const;
private:
    std::vector<Ref<Transform> > m_modalRoots;
    EventSystem();
    void move(int dx, int dy);
    void submit();
    void cancel();
    void setHover(GameObject* go, bool fromPointer);
    void updatePointer(bool aDown, bool aUp);
    void endPointerDrag(GameObject* over);
    Ref<GameObject> m_hover;
    bool m_hoverIsPointer;
    bool m_pointerActive, m_pointerMode;
    Vec2 m_pointerPos;
    Ref<GameObject> m_pointerIgnore, m_pointerPress, m_pointerDrag;
    bool m_pointerDragging;
    Vec2 m_pressPos;
    Ref<Selectable> m_selected;
    std::vector<Selectable*> m_all;
    float m_repeatTimer;
    int m_lastDir;
    u32 m_prevButtons;
};

void ui_dispatch(GameObject* go, int ev);
// a UnityEvent field's persistent calls (m_PersistentCalls), delivered on invoke
void ui_load_event(UIEvent& e, const Node& n, LoadContext& ctx);
enum { UIEV_SELECT, UIEV_DESELECT, UIEV_ENTER, UIEV_EXIT, UIEV_CLICK, UIEV_SUBMIT, UIEV_CANCEL, UIEV_DOWN, UIEV_UP, UIEV_BEGINDRAG,
       UIEV_DRAG, UIEV_ENDDRAG, UIEV_DROP };

} // namespace crab

#endif
