#include "ui_select.h"
#include "ui_system.h"
#include "../scene/world.h"
#include "../platform/platform.h"

namespace crab {

CRAB_DEFINE_COMPONENT(Selectable, Component)
CRAB_DEFINE_COMPONENT(Button, Selectable)
CRAB_DEFINE_COMPONENT(Toggle, Selectable)
CRAB_DEFINE_COMPONENT(Slider, Selectable)
CRAB_DEFINE_COMPONENT(Scrollbar, Selectable)
CRAB_DEFINE_COMPONENT(ScrollRect, Component)

// ------------------------------------------------------------- UIEvent
float UIEvent::currentValue = 0;
UIEvent::~UIEvent() { removeAll(); }

void UIEvent::removeAll() {
    for (u32 i = 0; i < m_list.size(); ++i) delete m_list[i];
    m_list.clear();
}

void UIEvent::invoke(float value) {
    // copy: listeners may modify the list
    std::vector<UICallback*> l = m_list;
    for (u32 i = 0; i < l.size(); ++i)
        if (l[i]->alive()) l[i]->call(value);
    if (!dispatchPersistent) return;
    currentValue = value;
    static const Key kM("m_MethodName"), kArgs("m_Arguments"), kBool("m_BoolArgument");
    for (u32 i = 0; i < persistentObjects.size() && i < persistent.size(); ++i) {
        Object* o = persistentObjects[i].get();
        if (!o) continue;
        Node call = persistent.at(i);
        const char* m = call[kM].asString();
        GameObject* go = dynamic_cast<GameObject*>(o);
        if (go) {
            if (strcmp(m, "SetActive") == 0) go->setActive(call[kArgs][kBool].asBool());
            else go->sendMessage(m, call);
            continue;
        }
        Component* c = dynamic_cast<Component*>(o);
        if (!c) continue;
        if (strcmp(m, "set_enabled") == 0) c->setEnabled(call[kArgs][kBool].asBool());
        else c->onMessage(m, call);
    }
}

const char* UIEvent::persistentMethod(u32 i) const {
    static const Key kM("m_MethodName");
    return persistent.at(i)[kM].asString();
}

ObjRef UIEvent::persistentTarget(u32 i) const {
    static const Key kT("m_Target");
    return persistent.at(i)[kT].asRef();
}

void ui_load_event(UIEvent& e, const Node& n, LoadContext& ctx) {
    static const Key kPC("m_PersistentCalls"), kCalls("m_Calls"), kT("m_Target");
    e.persistent = n[kPC][kCalls];
    e.persistentObjects.clear();
    for (u32 i = 0; i < e.persistent.size(); ++i)
        e.persistentObjects.push_back(Ref<Object>(ctx.instance(e.persistent.at(i)[kT].asRef())));
}

// the UIH_ interface a pointer event needs (0: not a pointer event)
static unsigned event_interface(int ev) {
    switch (ev) {
    case UIEV_ENTER: return UIH_ENTER;
    case UIEV_EXIT: return UIH_EXIT;
    case UIEV_CLICK: return UIH_CLICK;
    case UIEV_DOWN: return UIH_DOWN;
    case UIEV_UP: return UIH_UP;
    case UIEV_BEGINDRAG: return UIH_BEGINDRAG;
    case UIEV_DRAG: return UIH_DRAG;
    case UIEV_ENDDRAG: return UIH_ENDDRAG;
    case UIEV_DROP: return UIH_DROP;
    }
    return 0;
}

void ui_dispatch(GameObject* go, int ev) {
    if (!go) return;
    if (ev == UIEV_ENTER || ev == UIEV_EXIT)
        if (Selectable* s = go->getComponent<Selectable>()) s->setPointerInside(ev == UIEV_ENTER);
    unsigned need = event_interface(ev);
    for (u32 i = 0; i < go->componentCount(); ++i) {
        Component* c = go->componentAt(i);
        if (!c->isActiveAndEnabled()) continue;
        IUIEventHandler* h = dynamic_cast<IUIEventHandler*>(c);
        if (!h || (need && !(h->uiEvents() & need))) continue;
        switch (ev) {
        case UIEV_SELECT: h->uiSelect(); break;
        case UIEV_DESELECT: h->uiDeselect(); break;
        case UIEV_ENTER: h->uiPointerEnter(); break;
        case UIEV_EXIT: h->uiPointerExit(); break;
        case UIEV_CLICK: h->uiPointerClick(); break;
        case UIEV_SUBMIT: h->uiSubmit(); break;
        case UIEV_CANCEL: h->uiCancel(); break;
        case UIEV_DOWN: h->uiPointerDown(); break;
        case UIEV_UP: h->uiPointerUp(); break;
        case UIEV_BEGINDRAG: h->uiBeginDrag(); break;
        case UIEV_DRAG: h->uiDrag(); break;
        case UIEV_ENDDRAG: h->uiEndDrag(); break;
        case UIEV_DROP: h->uiDrop(); break;
        }
    }
}

// ------------------------------------------------------------- Selectable
Selectable::Selectable()
    : pointerNavigable(false), transition(T_COLOR), targetGraphic(0), normalColor(1, 1, 1, 1), highlightedColor(0.96f, 0.96f, 0.96f, 1),
      pressedColor(0.78f, 0.78f, 0.78f, 1), selectedColor(0.96f, 0.96f, 0.96f, 1), disabledColor(0.78f, 0.78f, 0.78f, 0.5f),
      colorMultiplier(1), fadeDuration(0.1f), highlightedSprite(0), pressedSprite(0), selectedSprite(0), disabledSprite(0),
      m_interactable(true), m_pointerInside(false), m_pressTimer(0), m_curTint(1, 1, 1, 1), m_lastState(-1) {}

void Selectable::load(LoadContext& ctx, const Node& d) {
    static const Key kNav("m_Navigation"), kMode("m_Mode"), kWrap("m_WrapAround"), kUp("m_SelectOnUp"), kDown("m_SelectOnDown"),
        kLeft("m_SelectOnLeft"), kRight("m_SelectOnRight"), kTrans("m_Transition"), kColors("m_Colors"), kNC("m_NormalColor"),
        kHC("m_HighlightedColor"), kPC("m_PressedColor"), kSC("m_SelectedColor"), kDC("m_DisabledColor"), kCM("m_ColorMultiplier"),
        kFD("m_FadeDuration"), kSS("m_SpriteState"), kHS("m_HighlightedSprite"), kPS("m_PressedSprite"), kSelS("m_SelectedSprite"),
        kDS("m_DisabledSprite"), kInter("m_Interactable"), kTG("m_TargetGraphic"), kAT("m_AnimationTriggers"),
        kTN("m_NormalTrigger"), kTH("m_HighlightedTrigger"), kTP("m_PressedTrigger"), kTS("m_SelectedTrigger"), kTD("m_DisabledTrigger");
    Node nav = d[kNav];
    navigation.mode = nav[kMode].asInt(Navigation::AUTOMATIC);
    navigation.wrapAround = nav[kWrap].asBool();
    navigation.up = ctx.get<Selectable>(nav[kUp]);
    navigation.down = ctx.get<Selectable>(nav[kDown]);
    navigation.left = ctx.get<Selectable>(nav[kLeft]);
    navigation.right = ctx.get<Selectable>(nav[kRight]);
    transition = d[kTrans].asInt(T_COLOR);
    Node c = d[kColors];
    normalColor = c[kNC].asColor(normalColor);
    highlightedColor = c[kHC].asColor(highlightedColor);
    pressedColor = c[kPC].asColor(pressedColor);
    selectedColor = c[kSC].asColor(selectedColor);
    disabledColor = c[kDC].asColor(disabledColor);
    colorMultiplier = c[kCM].asFloat(1);
    fadeDuration = c[kFD].asFloat(0.1f);
    Node ss = d[kSS];
    highlightedSprite = assets().load<Sprite>(ss[kHS]);
    pressedSprite = assets().load<Sprite>(ss[kPS]);
    selectedSprite = assets().load<Sprite>(ss[kSelS]);
    disabledSprite = assets().load<Sprite>(ss[kDS]);
    m_interactable = d[kInter].asBool(true);
    targetGraphic = ctx.get<Graphic>(d[kTG]);
    Node at = d[kAT];
    triggerNormal = at[kTN].asString("Normal");
    triggerHighlighted = at[kTH].asString("Highlighted");
    triggerPressed = at[kTP].asString("Pressed");
    triggerSelected = at[kTS].asString("Selected");
    triggerDisabled = at[kTD].asString("Disabled");
}

void Selectable::onEnable() {
    EventSystem::get().registerSelectable(this);
    m_lastState = -1;
    applyTransition(true);
}

void Selectable::onDisable() {
    m_pointerInside = false;
    EventSystem::get().unregisterSelectable(this);
    if (EventSystem::get().selected() == this) EventSystem::get().setSelected(0);
    if (targetGraphic && transition == T_SPRITE && targetGraphic->typeInfo()->isA(&Image::s_type))
        static_cast<Image*>(targetGraphic)->overrideSprite = 0;
}

bool Selectable::isInteractable() const {
    if (!m_interactable) return false;
    for (Transform* t = transform(); t; t = t->parent()) {
        CanvasGroup* g = t->gameObject()->getComponent<CanvasGroup>();
        if (g && g->enabled()) {
            if (!g->interactable) return false;
            if (g->ignoreParentGroups) break;
        }
    }
    return true;
}

bool Selectable::isSelected() const { return EventSystem::get().selected() == this; }
void Selectable::select() { EventSystem::get().setSelected(this); }

Selectable::State Selectable::currentState() const {
    if (!isInteractable()) return DISABLED;
    if (m_pressTimer > 0) return PRESSED;
    if (isSelected()) return SELECTED;
    if (m_pointerInside) return HIGHLIGHTED;
    return NORMAL;
}

void Selectable::update() {
    if (m_pressTimer > 0) m_pressTimer -= Time::unscaledDeltaTime;
    applyTransition(false);
}

void Selectable::applyTransition(bool instant) {
    State s = currentState();
    if (transition == T_COLOR && targetGraphic) {
        Color target;
        switch (s) {
        case PRESSED: target = pressedColor; break;
        case SELECTED: target = selectedColor; break;
        case HIGHLIGHTED: target = highlightedColor; break;
        case DISABLED: target = disabledColor; break;
        default: target = normalColor; break;
        }
        target = target * colorMultiplier;
        if (instant || fadeDuration <= 0) m_curTint = target;
        else {
            float t = clamp01(Time::unscaledDeltaTime / fadeDuration);
            m_curTint = Color::lerp(m_curTint, target, t);
        }
        targetGraphic->tint = m_curTint;
    } else if (transition == T_SPRITE && targetGraphic && targetGraphic->typeInfo()->isA(&Image::s_type)) {
        Image* im = static_cast<Image*>(targetGraphic);
        Sprite* sp = 0;
        switch (s) {
        case PRESSED: sp = pressedSprite; break;
        case SELECTED: sp = selectedSprite ? selectedSprite : highlightedSprite; break;
        case HIGHLIGHTED: sp = highlightedSprite; break;
        case DISABLED: sp = disabledSprite; break;
        default: break;
        }
        im->overrideSprite = sp;
    }
    bool changed = m_lastState != (int)s;
    m_lastState = s;
    if (changed) onStateTransition(s, instant);
}

static Vec2 rect_center(Selectable* s) {
    Transform* t = s->transform();
    if (t->isRectTransform()) return static_cast<RectTransform*>(t)->worldRect().center();
    return t->position2();
}

static bool navigable(Selectable* s, bool forceAuto) {
    if (!s->isActiveAndEnabled() || !(s->isInteractable() || s->pointerNavigable)) return false;
    if (!EventSystem::get().inModalScope(s)) return false;
    if (s->navigation.mode == Navigation::NONE && !forceAuto) return false;
    // must be visible on screen for screen-space canvases
    Canvas* c = s->gameObject()->getComponentInParent<Canvas>();
    if (c && c->rootCanvas()->renderMode != Canvas::WORLD) {
        Vec2 p = rect_center(s);
        UISystem& u = UISystem::get();
        if (p.x < 0 || p.y < 0 || p.x > u.screenWidth() || p.y > u.screenHeight()) return false;
    }
    // invisible (alpha 0) groups are not navigable
    for (Transform* t = s->transform(); t; t = t->parent()) {
        CanvasGroup* g = t->gameObject()->getComponent<CanvasGroup>();
        if (g && g->enabled() && g->alpha <= 0.01f) return false;
    }
    return true;
}

Selectable* Selectable::findSelectable(const Vec2& dir0) {
    EventSystem& es = EventSystem::get();
    Vec2 dir = dir0.normalized();
    Vec2 pos = rect_center(this);
    if (transform()->isRectTransform()) {
        Rect r = static_cast<RectTransform*>(transform())->worldRect();
        // point on rect edge along dir
        float hx = r.w * 0.5f, hy = r.h * 0.5f;
        float tx = fabsf(dir.x) > 1e-5f ? hx / fabsf(dir.x) : 1e9f, ty = fabsf(dir.y) > 1e-5f ? hy / fabsf(dir.y) : 1e9f;
        float t = crab_min(tx, ty);
        if (t < 1e8f) pos = pos + dir * t;
    }
    float best = -1e30f;
    Selectable* res = 0;
    const std::vector<Selectable*>& all = es.selectables();
    for (u32 i = 0; i < all.size(); ++i) {
        Selectable* s = all[i];
        if (s == this || !navigable(s, es.forceAutoNavigation)) continue;
        Vec2 v = rect_center(s) - pos;
        float dot = dir.dot(v);
        if (dot <= 0) continue;
        float score = dot / crab_max(v.sqrLength(), 1e-6f);
        if (score > best) { best = score; res = s; }
    }
    return res;
}

static bool nav_allows(const Selectable* s, bool horizontal) {
    int m = s->navigation.mode;
    if (m == Navigation::NONE) return EventSystem::get().forceAutoNavigation;
    if (m == Navigation::AUTOMATIC) return true;
    if (m == Navigation::HORIZONTAL) return horizontal;
    if (m == Navigation::VERTICAL) return !horizontal;
    return false;
}

Selectable* Selectable::findOnUp() {
    if (navigation.mode == Navigation::EXPLICIT) return navigation.up.get();
    return nav_allows(this, false) ? findSelectable(Vec2(0, 1)) : 0;
}
Selectable* Selectable::findOnDown() {
    if (navigation.mode == Navigation::EXPLICIT) return navigation.down.get();
    return nav_allows(this, false) ? findSelectable(Vec2(0, -1)) : 0;
}
Selectable* Selectable::findOnLeft() {
    if (navigation.mode == Navigation::EXPLICIT) return navigation.left.get();
    return nav_allows(this, true) ? findSelectable(Vec2(-1, 0)) : 0;
}
Selectable* Selectable::findOnRight() {
    if (navigation.mode == Navigation::EXPLICIT) return navigation.right.get();
    return nav_allows(this, true) ? findSelectable(Vec2(1, 0)) : 0;
}

// ------------------------------------------------------------- Button / Toggle
void Button::load(LoadContext& ctx, const Node& d) {
    Selectable::load(ctx, d);
    static const Key kClick("m_OnClick");
    ui_load_event(onClick, d[kClick], ctx);
}

void Button::onSubmit() {
    if (!isActiveAndEnabled() || !isInteractable()) return;
    pressFlash();
    onClick.invoke();
}

void Toggle::load(LoadContext& ctx, const Node& d) {
    Selectable::load(ctx, d);
    static const Key kOn("m_IsOn"), kG("graphic"), kGroup("m_Group"), kVC("onValueChanged");
    isOn = d[kOn].asBool();
    graphic = ctx.get<Graphic>(d[kG]);
    group = ctx.component(d[kGroup]);
    ui_load_event(onValueChanged, d[kVC], ctx);
}

void Toggle::start() { refreshGraphic(); }

void Toggle::refreshGraphic() {
    if (graphic) {
        Color c = graphic->color();
        c.a = isOn ? 1.0f : 0.0f;
        graphic->setColor(c);
    }
}

void Toggle::setIsOn(bool on, bool notify) {
    if (on == isOn) return;
    isOn = on;
    if (on && group.valid()) {
        std::vector<Selectable*> all = EventSystem::get().selectables();
        for (u32 i = 0; i < all.size(); ++i) {
            if (all[i] == this || !all[i]->typeInfo()->isA(&Toggle::s_type)) continue;
            Toggle* t = static_cast<Toggle*>(all[i]);
            if (t->group.get() == group.get() && t->isOn) t->setIsOn(false, true);
        }
    }
    refreshGraphic();
    if (notify) onValueChanged.invoke(on ? 1.0f : 0.0f);
}

void Toggle::onSubmit() {
    if (!isActiveAndEnabled() || !isInteractable()) return;
    pressFlash();
    if (isOn && group.valid()) return;   // groups usually don't allow switching off
    setIsOn(!isOn);
}

// ------------------------------------------------------------- Slider / Scrollbar
void Slider::load(LoadContext& ctx, const Node& d) {
    Selectable::load(ctx, d);
    static const Key kMin("m_MinValue"), kMax("m_MaxValue"), kV("m_Value"), kW("m_WholeNumbers"), kDir("m_Direction"),
        kFill("m_FillRect"), kHandle("m_HandleRect"), kVC("m_OnValueChanged");
    minValue = d[kMin].asFloat();
    maxValue = d[kMax].asFloat(1);
    value = d[kV].asFloat();
    wholeNumbers = d[kW].asBool();
    direction = d[kDir].asInt();
    fillRect = ctx.get<RectTransform>(d[kFill]);
    handleRect = ctx.get<RectTransform>(d[kHandle]);
    ui_load_event(onValueChanged, d[kVC], ctx);
}

void Slider::setValue(float v, bool notify) {
    v = crab_clamp(v, minValue, maxValue);
    if (wholeNumbers) v = floorf(v + 0.5f);
    if (v == value) return;
    value = v;
    if (notify) onValueChanged.invoke(value);
}

bool Slider::onMove(int dx, int dy) {
    bool horiz = direction < 2;
    int d = horiz ? dx : dy;
    if (direction == 1 || direction == 3) d = -d;
    if (!d) return false;
    float step = wholeNumbers ? 1.0f : (maxValue - minValue) * 0.1f;
    setValue(value + step * d);
    return true;
}

// Slider / Scrollbar UpdateVisuals: anchors from zero to one, the axis ones from the value
static void set_axis_anchors(RectTransform* r, int axis, float mn, float mx) {
    if (!r) return;
    if (axis == 0) { r->anchorMin = Vec2(mn, 0); r->anchorMax = Vec2(mx, 1); }
    else { r->anchorMin = Vec2(0, mn); r->anchorMax = Vec2(1, mx); }
}

void Slider::lateUpdate() {
    float n = normalizedValue();
    int axis = direction < 2 ? 0 : 1;
    bool rev = direction == 1 || direction == 3;
    if (fillRect) {
        if (rev) set_axis_anchors(fillRect, axis, 1 - n, 1);
        else set_axis_anchors(fillRect, axis, 0, n);
    }
    if (handleRect) {
        float p = rev ? 1 - n : n;
        set_axis_anchors(handleRect, axis, p, p);
    }
}

void Scrollbar::load(LoadContext& ctx, const Node& d) {
    Selectable::load(ctx, d);
    static const Key kV("m_Value"), kS("m_Size"), kDir("m_Direction"), kH("m_HandleRect"), kVC("m_OnValueChanged");
    value = d[kV].asFloat();
    size = d[kS].asFloat(0.2f);
    direction = d[kDir].asInt();
    handleRect = ctx.get<RectTransform>(d[kH]);
    ui_load_event(onValueChanged, d[kVC], ctx);
}

bool Scrollbar::onMove(int dx, int dy) {
    int d = direction < 2 ? dx : dy;
    if (direction == 1 || direction == 3) d = -d;
    if (!d) return false;
    value = clamp01(value + 0.1f * d);
    onValueChanged.invoke(value);
    return true;
}

void Scrollbar::lateUpdate() {
    if (!handleRect) return;
    int axis = direction < 2 ? 0 : 1;
    float v = (direction == 1 || direction == 3) ? 1 - value : value;
    float mn = v * (1 - size);
    set_axis_anchors(handleRect, axis, mn, mn + size);
}

// ------------------------------------------------------------- ScrollRect
void ScrollRect::load(LoadContext& ctx, const Node& d) {
    static const Key kC("m_Content"), kV("m_Viewport"), kH("m_Horizontal"), kVe("m_Vertical"), kMT("m_MovementType"),
        kHS("m_HorizontalScrollbar"), kVS("m_VerticalScrollbar");
    content = ctx.get<RectTransform>(d[kC]);
    viewport = ctx.get<RectTransform>(d[kV]);
    horizontal = d[kH].asBool(true);
    vertical = d[kVe].asBool(true);
    movementType = d[kMT].asInt(1);
    hScrollbar = ctx.get<Scrollbar>(d[kHS]);
    vScrollbar = ctx.get<Scrollbar>(d[kVS]);
}

static RectTransform* scroll_view(ScrollRect* s) {
    if (s->viewport) return s->viewport;
    Transform* t = s->transform();
    return t->isRectTransform() ? static_cast<RectTransform*>(t) : 0;
}

Vec2 ScrollRect::normalizedPosition() const {
    RectTransform* vp = scroll_view(const_cast<ScrollRect*>(this));
    if (!content || !vp) return Vec2(0, 1);
    Rect c = content->worldRect(), v = vp->worldRect();
    float hx = c.w - v.w, hy = c.h - v.h;
    Vec2 n;
    n.x = hx > 0 ? clamp01((v.x - c.x) / hx) : 0;
    n.y = hy > 0 ? clamp01((v.y - c.y) / hy) : 1;
    return n;
}

void ScrollRect::setNormalizedPosition(const Vec2& p) {
    RectTransform* vp = scroll_view(this);
    if (!content || !vp) return;
    Rect c = content->worldRect(), v = vp->worldRect();
    Vec3 sc = content->lossyScale();
    float sx = sc.x != 0 ? sc.x : 1, sy = sc.y != 0 ? sc.y : 1;
    if (horizontal && c.w > v.w) content->anchoredPosition.x += ((v.x - (c.w - v.w) * p.x) - c.x) / sx;
    if (vertical && c.h > v.h) content->anchoredPosition.y += ((v.y - (c.h - v.h) * p.y) - c.y) / sy;
}

void ScrollRect::ensureVisible(RectTransform* target) {
    RectTransform* vp = scroll_view(this);
    if (!content || !vp || !target) return;
    Rect v = vp->worldRect(), t = target->worldRect();
    Vec3 sc = content->lossyScale();
    float sx = sc.x != 0 ? sc.x : 1, sy = sc.y != 0 ? sc.y : 1;
    float dx = 0, dy = 0;
    if (horizontal) {
        if (t.x < v.x) dx = v.x - t.x;
        else if (t.xMax() > v.xMax()) dx = v.xMax() - t.xMax();
    }
    if (vertical) {
        if (t.yMax() > v.yMax()) dy = v.yMax() - t.yMax();
        else if (t.y < v.y) dy = v.y - t.y;
    }
    content->anchoredPosition.x += dx / sx;
    content->anchoredPosition.y += dy / sy;
}

void ScrollRect::lateUpdate() {
    RectTransform* vp = scroll_view(this);
    if (!content || !vp) return;
    // clamp content inside viewport (Clamped / Elastic both clamp here)
    if (movementType != 0) {
        Rect c = content->worldRect(), v = vp->worldRect();
        Vec3 sc = content->lossyScale();
        float sx = sc.x != 0 ? sc.x : 1, sy = sc.y != 0 ? sc.y : 1;
        if (vertical) {
            if (c.h <= v.h) { /* nothing to scroll: align top */
                float d = v.yMax() - c.yMax();
                if (fabsf(d) > 0.01f) content->anchoredPosition.y += d / sy;
            } else if (c.yMax() < v.yMax()) content->anchoredPosition.y += (v.yMax() - c.yMax()) / sy;
            else if (c.y > v.y) content->anchoredPosition.y += (v.y - c.y) / sy;
        }
        if (horizontal && c.w > v.w) {
            if (c.x > v.x) content->anchoredPosition.x += (v.x - c.x) / sx;
            else if (c.xMax() < v.xMax()) content->anchoredPosition.x += (v.xMax() - c.xMax()) / sx;
        }
    }
    Vec2 n = normalizedPosition();
    if (vScrollbar) vScrollbar->value = n.y;
    if (hScrollbar) hScrollbar->value = n.x;
}

// ------------------------------------------------------------- EventSystem
EventSystem& EventSystem::get() {
    static EventSystem e;
    return e;
}

EventSystem::EventSystem()
    : inputEnabled(true), padOverride(0), forceAutoNavigation(true), autoSelect(true), injectMoveX(0), injectMoveY(0), injectSubmit(false),
      injectCancel(false), suppressSubmit(false), pixelDragThreshold(10), m_hoverIsPointer(false), m_pointerActive(false), m_pointerMode(false),
      m_pointerDragging(false),
      m_repeatTimer(0), m_lastDir(-1), m_prevButtons(0) {}

void EventSystem::pushModalRoot(Transform* root) {
    if (!root) return;
    popModalRoot(root);
    m_modalRoots.push_back(Ref<Transform>(root));
}

void EventSystem::popModalRoot(Transform* root) {
    for (u32 i = 0; i < m_modalRoots.size();) {
        if (!m_modalRoots[i].valid() || m_modalRoots[i].get() == root) m_modalRoots.erase(m_modalRoots.begin() + i);
        else ++i;
    }
}

Transform* EventSystem::modalRoot() const {
    for (int i = (int)m_modalRoots.size() - 1; i >= 0; --i)
        if (Transform* t = m_modalRoots[i].get())
            if (t->gameObject()->activeInHierarchy()) return t;
    return 0;
}

bool EventSystem::inModalScope(const Selectable* s) const {
    Transform* root = modalRoot();
    return !root || s->transform() == root || s->transform()->isChildOf(root);
}

void EventSystem::registerSelectable(Selectable* s) {
    for (u32 i = 0; i < m_all.size(); ++i)
        if (m_all[i] == s) return;
    m_all.push_back(s);
}

void EventSystem::unregisterSelectable(Selectable* s) {
    for (u32 i = 0; i < m_all.size(); ++i)
        if (m_all[i] == s) { m_all.erase(m_all.begin() + i); return; }
}

// the pointer moving from one object to another (EventSystems' HandlePointerExitAndEnter): exits from the old object
// up to the first ancestor the two share, enters from the new one up to it
static void pointer_exit_and_enter(GameObject* oldGo, GameObject* newGo) {
    Transform* common = 0;
    if (oldGo && newGo) {
        for (Transform* a = oldGo->transform(); a && !common; a = a->parent())
            for (Transform* b = newGo->transform(); b; b = b->parent())
                if (a == b) { common = a; break; }
    }
    if (oldGo) {
        std::vector<Ref<GameObject> > exits;
        for (Transform* t = oldGo->transform(); t && t != common; t = t->parent()) exits.push_back(t->gameObject());
        for (u32 i = 0; i < exits.size(); ++i) if (exits[i].valid()) ui_dispatch(exits[i].get(), UIEV_EXIT);
    }
    if (newGo) {
        std::vector<Ref<GameObject> > enters;
        for (Transform* t = newGo->transform(); t && t != common; t = t->parent()) enters.push_back(t->gameObject());
        for (u32 i = 0; i < enters.size(); ++i) if (enters[i].valid()) ui_dispatch(enters[i].get(), UIEV_ENTER);
    }
}

void EventSystem::setSelected(Selectable* s) {
    Selectable* old = m_selected.get();
    if (old == s) return;
    m_selected = s;
    Ref<GameObject> oldGo = old ? old->gameObject() : 0;
    if (old) {
        old->onDeselect();
        ui_dispatch(old->gameObject(), UIEV_DESELECT);
    }
    if (s) {
        s->onSelect();
        ui_dispatch(s->gameObject(), UIEV_SELECT);
    }
    (void)oldGo;
    if (!pointerMode()) setHover(s && m_selected.get() == s ? s->gameObject() : 0, false);
    if (s && m_selected.get() == s) {
        // keep it visible inside scroll views
        for (Transform* t = s->transform()->parent(); t; t = t->parent()) {
            ScrollRect* sr = t->gameObject()->getComponent<ScrollRect>();
            if (sr && sr->isActiveAndEnabled() && s->transform()->isRectTransform())
                sr->ensureVisible(static_cast<RectTransform*>(s->transform()));
        }
        if (UISystem::get().debugLog) CRAB_LOG("ui: select %s\n", s->gameObject()->name().c_str());
    }
}

// one hover chain at a time: the pointer's in pointer mode, the selection's otherwise
void EventSystem::setHover(GameObject* go, bool fromPointer) {
    m_hoverIsPointer = fromPointer;
    GameObject* old = m_hover.get();
    if (old == go) return;
    m_hover = go;
    pointer_exit_and_enter(old, go);
}

void EventSystem::setPointer(bool active, const Vec2& pos, GameObject* ignore) {
    m_pointerActive = active;
    m_pointerPos = pos;
    m_pointerIgnore = ignore;
    if (!active) m_pointerMode = false;
}

const GamepadState& EventSystem::pad() const { return padOverride ? *padOverride : platform_pad(0); }

// ExecuteEvents.GetEventHandler: the first object up from go with an enabled handler of the interface (a Selectable
// counts as a pointer down handler)
static GameObject* event_handler(GameObject* go, unsigned iface) {
    for (Transform* t = go ? go->transform() : 0; t; t = t->parent()) {
        GameObject* g = t->gameObject();
        if (iface == UIH_DOWN) {
            Selectable* s = g->getComponent<Selectable>();
            if (s && s->isActiveAndEnabled()) return g;
        }
        for (u32 i = 0; i < g->componentCount(); ++i) {
            Component* c = g->componentAt(i);
            IUIEventHandler* h = c->isActiveAndEnabled() ? dynamic_cast<IUIEventHandler*>(c) : 0;
            if (h && (h->uiEvents() & iface)) return g;
        }
    }
    return 0;
}

// a drag in progress ends (A released, or the pointer gone): the drop on what is under the cursor, then the end
void EventSystem::endPointerDrag(GameObject* over) {
    GameObject* drag = m_pointerDrag.get();
    bool dragging = m_pointerDragging;
    m_pointerDrag.reset();
    m_pointerDragging = false;
    if (!drag || !dragging) return;
    GameObject* drop = event_handler(over, UIH_DROP);
    if (UISystem::get().debugLog)
        CRAB_LOG("ui: drag of '%s' ends over '%s': drop on '%s'\n", drag->name().c_str(), over ? over->name().c_str() : "", drop ? drop->name().c_str() : "");
    if (drop) ui_dispatch(drop, UIEV_DROP);
    ui_dispatch(drag, UIEV_ENDDRAG);
}

// the virtual mouse, as Unity's StandaloneInputModule: the hover follows the object under it; A down presses the first
// object up from it that takes pointer downs (a Selectable, which it selects), else the first that takes clicks; A up
// over the pressed object clicks it.  A held and moved past the drag threshold drags the first drag handler up from where
// A went down; a drag released drops on the drop handler under the cursor (a click then only on the dragged object)
void EventSystem::updatePointer(bool aDown, bool aUp) {
    if (!pointerMode()) {
        if (m_hoverIsPointer) {
            Selectable* s = selected();
            setHover(s ? s->gameObject() : 0, false);
        }
        if (m_pointerPress.valid()) ui_dispatch(m_pointerPress.get(), UIEV_UP);
        m_pointerPress.reset();
        endPointerDrag(0);
        return;
    }
    GameObject* hit = ui_raycast(m_pointerPos, m_pointerIgnore.get());
    setHover(hit, true);
    if (m_pointerDrag.valid() && !aDown) {
        Vec2 d = m_pointerPos - m_pressPos;
        if (!m_pointerDragging && d.x * d.x + d.y * d.y >= pixelDragThreshold * pixelDragThreshold) {
            m_pointerDragging = true;
            ui_dispatch(m_pointerDrag.get(), UIEV_BEGINDRAG);
            if (m_pointerPress.get() != m_pointerDrag.get()) {
                if (m_pointerPress.valid()) ui_dispatch(m_pointerPress.get(), UIEV_UP);
                m_pointerPress.reset();
            }
        }
        if (m_pointerDragging && m_pointerDrag.valid()) ui_dispatch(m_pointerDrag.get(), UIEV_DRAG);
    }
    if (aDown) {
        m_pointerDrag = event_handler(hit, UIH_DRAG);
        m_pointerDragging = false;
        m_pressPos = m_pointerPos;
        GameObject* go = event_handler(hit, UIH_DOWN);
        if (!go) go = event_handler(hit, UIH_CLICK);
        m_pointerPress = go;
        Selectable* s = go ? go->getComponent<Selectable>() : 0;
        if (s && s->isActiveAndEnabled() && (s->isInteractable() || s->pointerNavigable)) {
            setSelected(s);
            if (s->isInteractable()) s->pressFlash();
        }
    }
    if (aDown && UISystem::get().debugLog)
        CRAB_LOG("ui: pointer down over '%s': press '%s' drag '%s'\n", hit ? hit->name().c_str() : "", m_pointerPress.valid() ? m_pointerPress->name().c_str() : "",
                 m_pointerDrag.valid() ? m_pointerDrag->name().c_str() : "");
    if (m_pointerPress.valid() && aDown) ui_dispatch(m_pointerPress.get(), UIEV_DOWN);
    if (aUp) {
        GameObject* press = m_pointerPress.get();
        m_pointerPress.reset();
        if (press) ui_dispatch(press, UIEV_UP);
        bool over = false;
        for (Transform* t = hit ? hit->transform() : 0; t && press && !over; t = t->parent()) over = t->gameObject() == press;
        if (over) {
            Selectable* s = press->getComponent<Selectable>();
            if (s && s->isActiveAndEnabled() && selected() == s) submit();
            else {
                lastSubmitted = press->name();
                ui_dispatch(press, UIEV_CLICK);
            }
        }
        endPointerDrag(hit);
    }
}

void EventSystem::setSelectedGameObject(GameObject* go) {
    setSelected(go ? go->getComponent<Selectable>() : 0);
}

void EventSystem::pickDefault() {
    Selectable* best = 0;
    float bestScore = -1e30f;
    for (u32 i = 0; i < m_all.size(); ++i) {
        Selectable* s = m_all[i];
        if (!navigable(s, forceAutoNavigation)) continue;
        Vec2 p = rect_center(s);
        float score = p.y * 4.0f - p.x;      // top-most, then left-most
        if (score > bestScore) { bestScore = score; best = s; }
    }
    if (best) setSelected(best);
}

void EventSystem::move(int dx, int dy) {
    Selectable* s = selected();
    if (!s) { if (autoSelect) pickDefault(); return; }
    if (s->onMove(dx, dy)) return;
    GameObject* go = s->gameObject();
    for (u32 i = 0; i < go->componentCount(); ++i) {
        IUIEventHandler* h = dynamic_cast<IUIEventHandler*>(go->componentAt(i));
        if (h && go->componentAt(i)->isActiveAndEnabled() && h->uiMove(dx, dy)) return;
    }
    Selectable* n = 0;
    if (dy > 0) n = s->findOnUp();
    else if (dy < 0) n = s->findOnDown();
    else if (dx < 0) n = s->findOnLeft();
    else if (dx > 0) n = s->findOnRight();
    if (n) setSelected(n);
}

void EventSystem::submit() {
    Selectable* s = selected();
    if (!s) return;
    lastSubmitted = s->gameObject()->name();
    if (UISystem::get().debugLog) CRAB_LOG("ui: submit %s\n", lastSubmitted.c_str());
    s->onSubmit();
    ui_dispatch(s->gameObject(), UIEV_SUBMIT);
    ui_dispatch(s->gameObject(), UIEV_CLICK);
}

void EventSystem::cancel() {
    Selectable* s = selected();
    if (s) ui_dispatch(s->gameObject(), UIEV_CANCEL);
    onCancel.invoke();
}

void EventSystem::update(float dt) {
    Selectable* s = selected();
    if (s && (!s->isActiveAndEnabled() || !(s->isInteractable() || s->pointerNavigable))) { setSelected(0); s = 0; }
    if (!s && autoSelect) pickDefault();
    int dx = 0, dy = 0;
    bool sub = false, can = false;
    if (inputEnabled) {
        const GamepadState& p = padOverride ? *padOverride : platform_pad(0);
        u32 b = p.connected || padOverride ? p.buttons : 0;
        // the virtual mouse takes the stick; the d-pad goes back to the selection
        bool stick = !m_pointerActive;
        if (b & (PAD_UP | PAD_DOWN | PAD_LEFT | PAD_RIGHT)) m_pointerMode = false;
        if ((b & PAD_UP) || (stick && p.ly > 0.5f)) dy = 1;
        else if ((b & PAD_DOWN) || (stick && p.ly < -0.5f)) dy = -1;
        else if ((b & PAD_LEFT) || (stick && p.lx < -0.5f)) dx = -1;
        else if ((b & PAD_RIGHT) || (stick && p.lx > 0.5f)) dx = 1;
        bool aDown = (b & PAD_A) && !(m_prevButtons & PAD_A), aUp = !(b & PAD_A) && (m_prevButtons & PAD_A);
        if (injectMoveX || injectMoveY) m_pointerMode = false;
        if (pointerMode()) updatePointer(aDown, aUp);
        else sub = aDown;
        can = (b & PAD_B) && !(m_prevButtons & PAD_B);
        m_prevButtons = b;
    }
    if (!pointerMode()) updatePointer(false, false);
    int dir = dx < 0 ? 0 : dx > 0 ? 1 : dy < 0 ? 2 : dy > 0 ? 3 : -1;
    if (dir < 0) { m_lastDir = -1; }
    else if (dir != m_lastDir) {
        m_lastDir = dir;
        m_repeatTimer = 0.4f;
        move(dx, dy);
    } else {
        m_repeatTimer -= dt;
        if (m_repeatTimer <= 0) { m_repeatTimer = 0.12f; move(dx, dy); }
    }
    if (injectMoveX || injectMoveY) { move(injectMoveX, injectMoveY); injectMoveX = injectMoveY = 0; }
    if ((sub || injectSubmit) && !suppressSubmit) submit();
    injectSubmit = suppressSubmit = false;
    if (can || injectCancel) { injectCancel = false; cancel(); }
}

} // namespace crab
