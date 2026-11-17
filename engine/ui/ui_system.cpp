#include "ui_system.h"
#include "ui_layout.h"
#include "ui_select.h"
#include "ui_text.h"
#include "ui_line_renderer.h"
#include "localization.h"
#include "../scene/world.h"
#include <algorithm>

namespace crab {

UISystem& UISystem::get() {
    static UISystem s;
    return s;
}

static void overlay_hook(int sw, int sh) { UISystem::get().renderOverlay(sw, sh); }

void UISystem::init() {
    if (m_inited) return;
    m_inited = true;
    register_ui_components();
    RenderSystem::get().setOverlay(&overlay_hook);
    loc().init();
}

void UISystem::addCanvas(Canvas* c) {
    for (u32 i = 0; i < m_canvases.size(); ++i)
        if (m_canvases[i] == c) return;
    m_canvases.push_back(c);
}

void UISystem::removeCanvas(Canvas* c) {
    for (u32 i = 0; i < m_canvases.size(); ++i)
        if (m_canvases[i] == c) { m_canvases.erase(m_canvases.begin() + i); return; }
}

// Decompose an affine matrix (no shear) into TRS
static void decompose(const Mat4& m, Vec3& t, Quat& r, Vec3& s) {
    t = Vec3(m.m[12], m.m[13], m.m[14]);
    Vec3 c0(m.m[0], m.m[1], m.m[2]), c1(m.m[4], m.m[5], m.m[6]), c2(m.m[8], m.m[9], m.m[10]);
    s = Vec3(c0.length(), c1.length(), c2.length());
    if (c0.cross(c1).dot(c2) < 0) s.x = -s.x;
    if (s.x != 0) c0 = c0 / s.x;
    if (s.y != 0) c1 = c1 / s.y;
    if (s.z != 0) c2 = c2 / s.z;
    float tr = c0.x + c1.y + c2.z;
    if (tr > 0) {
        float k = sqrtf(tr + 1.0f) * 2;
        r = Quat((c1.z - c2.y) / k, (c2.x - c0.z) / k, (c0.y - c1.x) / k, 0.25f * k);
    } else if (c0.x > c1.y && c0.x > c2.z) {
        float k = sqrtf(1.0f + c0.x - c1.y - c2.z) * 2;
        r = Quat(0.25f * k, (c1.x + c0.y) / k, (c2.x + c0.z) / k, (c1.z - c2.y) / k);
    } else if (c1.y > c2.z) {
        float k = sqrtf(1.0f + c1.y - c0.x - c2.z) * 2;
        r = Quat((c1.x + c0.y) / k, 0.25f * k, (c2.y + c1.z) / k, (c2.x - c0.z) / k);
    } else {
        float k = sqrtf(1.0f + c2.z - c0.x - c1.y) * 2;
        r = Quat((c2.x + c0.z) / k, (c2.y + c1.z) / k, 0.25f * k, (c0.y - c1.x) / k);
    }
    r = r.normalized();
}

void UISystem::update(int sw, int sh) {
    m_sw = sw;
    m_sh = sh;
    m_lastFrame = Time::frameCount;
    std::vector<Canvas*> roots;
    for (u32 i = 0; i < m_canvases.size(); ++i) {
        Canvas* c = m_canvases[i];
        if (c->isActiveAndEnabled() && c->isRootCanvas()) roots.push_back(c);
    }
    for (u32 i = 0; i < roots.size(); ++i) {
        Canvas* c = roots[i];
        Transform* t = c->transform();
        if (!t->isRectTransform()) continue;
        RectTransform* rt = static_cast<RectTransform*>(t);
        CanvasScaler* cs = c->gameObject()->getComponent<CanvasScaler>();
        if (cs && cs->enabled()) c->referencePixelsPerUnit = cs->referencePPU;
        if (c->renderMode != Canvas::WORLD) {
            float sf = cs && cs->enabled() ? cs->computeScale((float)sw, (float)sh) : 1.0f;
            if (sf <= 0) sf = 1;
            c->scaleFactor = sf;
            // root canvas covers the screen: world space = screen pixels
            rt->anchorMin = Vec2(0, 0);
            rt->anchorMax = Vec2(0, 0);
            rt->sizeDelta = Vec2(sw / sf, sh / sf);
            rt->pivot = Vec2(0.5f, 0.5f);
            Mat4 desired = Mat4::trs(Vec3(sw * 0.5f, sh * 0.5f, 0), Quat(), Vec3(sf, sf, sf));
            Transform* p = rt->parent();
            Mat4 local = p ? p->localToWorld().inverse() * desired : desired;
            Vec3 lt, ls;
            Quat lr;
            decompose(local, lt, lr, ls);
            Vec3 cur = rt->localPosition();
            if ((cur - lt).length() > 1e-4f) rt->setLocalPosition(lt);
            if (!(rt->localScale() == ls)) rt->setLocalScale(ls);
            Quat q = rt->localRotation();
            if (fabsf(q.x - lr.x) + fabsf(q.y - lr.y) + fabsf(q.z - lr.z) + fabsf(q.w - lr.w) > 1e-5f) rt->setLocalRotation(lr);
        }
        layout_apply(rt, 0);
    }
    EventSystem::get().update(Time::unscaledDeltaTime);
}

void UISystem::updateIfNeeded() {
    if (m_lastFrame != Time::frameCount) update(rhi() ? rhi()->width() : m_sw, rhi() ? rhi()->height() : m_sh);
}

Vec2 UISystem::worldToScreen(const Vec2& w) const {
    Camera* c = Camera::main();
    if (!c) return w;
    Vec2 s = c->worldToScreen(w, m_sw, m_sh);
    return Vec2(s.x, m_sh - s.y);
}

// ------------------------------------------------------------- draw lists
struct UIDrawItem {
    Graphic* g;
    UIDrawState st;
};

struct UIDrawList {
    Canvas* canvas;
    int layer, order;
    u32 seq;
    std::vector<UIDrawItem> items;
};

static bool intersect(const Rect& a, const Rect& b, Rect& out) {
    float x0 = crab_max(a.x, b.x), y0 = crab_max(a.y, b.y);
    float x1 = crab_min(a.xMax(), b.xMax()), y1 = crab_min(a.yMax(), b.yMax());
    out = Rect(x0, y0, crab_max(0.0f, x1 - x0), crab_max(0.0f, y1 - y0));
    return out.w > 0 && out.h > 0;
}

static Rect g_cullRect;
static bool g_cull = false;

// The part of a Mask's rect its graphic covers: a horizontally or vertically filled Image only its filled part, as
// Unity's stencil mask draws the graphic's own shape (the HP bar's heat and frost overlay, filled with the damage tick's
// build-up). Radial fills keep the whole rect.
static Rect mask_rect(RectTransform* rt, Graphic* g) {
    Rect r = rt->worldRect();
    if (!g || !g->typeInfo()->isA(&Image::s_type)) return r;
    Image* im = static_cast<Image*>(g);
    if (im->type != Image::FILLED || (im->fillMethod != Image::FILL_HORIZONTAL && im->fillMethod != Image::FILL_VERTICAL)) return r;
    float f = clamp01(im->fillAmount);
    if (im->fillMethod == Image::FILL_HORIZONTAL) {
        if (im->fillOrigin == 1) r.x += r.w * (1.0f - f);           // OriginHorizontal.Right
        r.w *= f;
    } else {
        if (im->fillOrigin == 1) r.y += r.h * (1.0f - f);           // OriginVertical.Top (rects go up)
        r.h *= f;
    }
    return r;
}

static void collect(Transform* t, u32 listIdx, UIDrawState st, std::vector<UIDrawList>& lists, Canvas* listCanvas) {
    GameObject* go = t->gameObject();
    if (!go->activeInHierarchy()) return;
    Canvas* c = go->getComponent<Canvas>();
    if (c) {
        if (!c->enabled()) return;           // a disabled Canvas hides its whole subtree
        if (c != listCanvas && c->overrideSorting) {
            UIDrawList l;
            l.canvas = c;
            l.layer = c->sortingLayer;
            l.order = c->sortingOrder;
            l.seq = (u32)lists.size();
            lists.push_back(l);
            listIdx = (u32)lists.size() - 1;
            listCanvas = c;
        }
    }
    CanvasGroup* cg = go->getComponent<CanvasGroup>();
    if (cg && cg->enabled()) {
        st.alpha = cg->ignoreParentGroups ? cg->alpha : st.alpha * cg->alpha;
        if (st.alpha <= 0.001f) return;
    }
    Graphic* g = go->getComponent<Graphic>();
    Mask* mask = go->getComponent<Mask>();
    bool masked = mask && mask->enabled();
    bool visible = true;
    if (g && g_cull && t->isRectTransform()) {
        Rect wr = static_cast<RectTransform*>(t)->worldRect();
        Rect o;
        // generous margin: text and sliced borders may exceed the rect slightly
        Rect big(g_cullRect.x - 64, g_cullRect.y - 64, g_cullRect.w + 128, g_cullRect.h + 128);
        if (!intersect(wr, big, o) && !(wr.w == 0 && wr.h == 0)) visible = false;
        if (visible && st.scissor && !intersect(wr, st.clip, o)) visible = false;
    }
    if (visible && g && g->enabled() && (!masked || mask->showMaskGraphic)) {
        UIDrawItem it;
        it.g = g;
        it.st = st;
        lists[listIdx].items.push_back(it);
    }
    if ((masked || go->getComponent<RectMask2D>()) && t->isRectTransform()) {
        RectMask2D* rm = go->getComponent<RectMask2D>();
        if (masked || (rm && rm->enabled())) {
            Rect r = masked ? mask_rect(static_cast<RectTransform*>(t), g) : static_cast<RectTransform*>(t)->worldRect();
            if (st.scissor) {
                Rect o;
                if (!intersect(st.clip, r, o)) return;
                st.clip = o;
            } else {
                st.clip = r;
                st.scissor = true;
            }
        }
    }
    for (u32 i = 0; i < t->childCount(); ++i) collect(t->child(i), listIdx, st, lists, listCanvas);
}

static bool list_less(const UIDrawList& a, const UIDrawList& b) {
    if (a.layer != b.layer) return a.layer < b.layer;
    if (a.order != b.order) return a.order < b.order;
    return a.seq < b.seq;
}

static void draw_lists(std::vector<UIDrawList>& lists, SpriteBatch& b, int sw, int sh, bool world) {
    bool scissorOn = false;
    Rect cur;
    for (u32 li = 0; li < lists.size(); ++li) {
        std::vector<UIDrawItem>& items = lists[li].items;
        for (u32 i = 0; i < items.size(); ++i) {
            const UIDrawState& st = items[i].st;
            if (!world) {
                if (st.scissor != scissorOn || (st.scissor && (st.clip.x != cur.x || st.clip.y != cur.y || st.clip.w != cur.w || st.clip.h != cur.h))) {
                    if (st.scissor) {
                        int x = (int)floorf(st.clip.x), y = (int)floorf(st.clip.y);
                        int x1 = (int)ceilf(st.clip.xMax()), y1 = (int)ceilf(st.clip.yMax());
                        b.setScissor(true, x, sh - y1, x1 - x, y1 - y);
                    } else b.setScissor(false, 0, 0, sw, sh);
                    scissorOn = st.scissor;
                    cur = st.clip;
                }
            }
            items[i].g->draw(b, st);
        }
    }
    if (scissorOn) b.setScissor(false, 0, 0, sw, sh);
}

void UISystem::drawCanvas(Canvas* c, SpriteBatch& b, int sw, int sh, bool world) {
    updateIfNeeded();
    std::vector<UIDrawList> lists;
    UIDrawList root;
    root.canvas = c;
    root.layer = c->sortingLayer;
    root.order = c->sortingOrder;
    root.seq = 0;
    lists.push_back(root);
    UIDrawState st;
    st.alpha = 1;
    st.scissor = false;
    collect(c->transform(), 0, st, lists, c);
    std::stable_sort(lists.begin() + 1, lists.end(), list_less);
    draw_lists(lists, b, sw, sh, world);
}

void UISystem::renderOverlay(int sw, int sh) {
    updateIfNeeded();
    std::vector<UIDrawList> camLists, ovLists;
    for (u32 i = 0; i < m_canvases.size(); ++i) {
        Canvas* c = m_canvases[i];
        if (!c->isActiveAndEnabled() || !c->isRootCanvas() || c->renderMode == Canvas::WORLD) continue;
        std::vector<UIDrawList> lists;
        UIDrawList root;
        root.canvas = c;
        root.layer = c->renderMode == Canvas::OVERLAY ? 0 : c->sortingLayer;
        root.order = c->sortingOrder;
        root.seq = 0;
        lists.push_back(root);
        UIDrawState st;
        st.alpha = 1;
        st.scissor = false;
        g_cull = true;
        g_cullRect = Rect(0, 0, (float)sw, (float)sh);
        collect(c->transform(), 0, st, lists, c);
        g_cull = false;
        std::vector<UIDrawList>& dst = c->renderMode == Canvas::OVERLAY ? ovLists : camLists;
        for (u32 k = 0; k < lists.size(); ++k) {
            lists[k].seq = (u32)dst.size();
            if (c->renderMode == Canvas::OVERLAY) lists[k].layer = 0;
            dst.push_back(lists[k]);
        }
    }
    std::stable_sort(camLists.begin(), camLists.end(), list_less);
    std::stable_sort(ovLists.begin(), ovLists.end(), list_less);
    SpriteBatch& b = sprite_batch();
    b.begin(Mat4::ortho(0, (float)sw, 0, (float)sh, -10000.0f, 10000.0f));
    draw_lists(camLists, b, sw, sh, false);
    draw_lists(ovLists, b, sw, sh, false);
    b.end();
}

// ------------------------------------------------------------- raycasts
struct UIRaycastItem {
    Graphic* g;
    bool clip;
    Rect clipRect;
};

struct UIRaycastList {
    int layer, order;
    u32 seq;
    std::vector<UIRaycastItem> items;
};

static bool rc_less(const UIRaycastList& a, const UIRaycastList& b) {
    if (a.layer != b.layer) return a.layer < b.layer;
    if (a.order != b.order) return a.order < b.order;
    return a.seq < b.seq;
}

// the draw walk (collect) without the alpha and culling: what stops raycasts is a CanvasGroup with blocksRaycasts off
// (up to one that ignores its parents) and the masks' rects
static void collect_raycast(Transform* t, u32 listIdx, bool blocks, bool clip, Rect clipRect, bool raycaster,
                            std::vector<UIRaycastList>& lists, Canvas* listCanvas, GameObject* ignore) {
    GameObject* go = t->gameObject();
    if (!go->activeInHierarchy() || go == ignore) return;
    Canvas* c = go->getComponent<Canvas>();
    if (c) {
        if (!c->enabled()) return;
        // GraphicRegistry: a graphic belongs to its nearest canvas, raycast by that canvas's GraphicRaycaster
        Component* gr = go->getComponentByScript("UnityEngine.UI.GraphicRaycaster");
        raycaster = gr && gr->enabled();
        if (c != listCanvas && c->overrideSorting) {
            UIRaycastList l;
            l.layer = c->sortingLayer;
            l.order = c->sortingOrder;
            l.seq = (u32)lists.size();
            lists.push_back(l);
            listIdx = (u32)lists.size() - 1;
            listCanvas = c;
        }
    }
    CanvasGroup* cg = go->getComponent<CanvasGroup>();
    if (cg && cg->enabled()) blocks = cg->ignoreParentGroups ? cg->blocksRaycasts : (blocks && cg->blocksRaycasts);
    Graphic* g = go->getComponent<Graphic>();
    if (g && g->enabled() && g->raycastTarget() && blocks && raycaster) {
        UIRaycastItem it;
        it.g = g;
        it.clip = clip;
        it.clipRect = clipRect;
        lists[listIdx].items.push_back(it);
    }
    Mask* mask = go->getComponent<Mask>();
    RectMask2D* rm = go->getComponent<RectMask2D>();
    if (((mask && mask->enabled()) || (rm && rm->enabled())) && t->isRectTransform()) {
        Rect r = mask && mask->enabled() ? mask_rect(static_cast<RectTransform*>(t), g) : static_cast<RectTransform*>(t)->worldRect();
        if (clip) {
            Rect o;
            if (!intersect(clipRect, r, o)) return;
            clipRect = o;
        } else {
            clipRect = r;
            clip = true;
        }
    }
    for (u32 i = 0; i < t->childCount(); ++i)
        collect_raycast(t->child(i), listIdx, blocks, clip, clipRect, raycaster, lists, listCanvas, ignore);
}

// RectTransformUtility.RectangleContainsScreenPoint: inside the rect's (possibly rotated) world quad
static bool rect_contains(RectTransform* rt, const Vec2& p) {
    Vec2 c[4];
    rt->worldCorners(c);
    // a zero-size rect contains nothing
    float area = (c[2].x - c[0].x) * (c[1].y - c[3].y) - (c[1].x - c[3].x) * (c[2].y - c[0].y);
    if (fabsf(area) < 1e-6f) return false;
    bool any = false, neg = false, pos = false;
    for (int i = 0; i < 4; ++i) {
        const Vec2& a = c[i];
        const Vec2& b = c[(i + 1) & 3];
        float cross = (b.x - a.x) * (p.y - a.y) - (b.y - a.y) * (p.x - a.x);
        if (cross < 0) neg = true;
        else if (cross > 0) pos = true;
        any = true;
    }
    return any && !(neg && pos);
}

GameObject* ui_raycast(const Vec2& p, GameObject* ignore) {
    UISystem& u = UISystem::get();
    u.updateIfNeeded();
    std::vector<UIRaycastList> camLists, ovLists;
    const std::vector<Canvas*>& canvases = u.canvases();
    for (u32 i = 0; i < canvases.size(); ++i) {
        Canvas* c = canvases[i];
        if (!c->isActiveAndEnabled() || !c->isRootCanvas() || c->renderMode == Canvas::WORLD) continue;
        std::vector<UIRaycastList> lists;
        UIRaycastList root;
        root.layer = c->renderMode == Canvas::OVERLAY ? 0 : c->sortingLayer;
        root.order = c->sortingOrder;
        root.seq = 0;
        lists.push_back(root);
        collect_raycast(c->transform(), 0, true, false, Rect(), false, lists, c, ignore);
        std::vector<UIRaycastList>& dst = c->renderMode == Canvas::OVERLAY ? ovLists : camLists;
        for (u32 k = 0; k < lists.size(); ++k) {
            lists[k].seq = (u32)dst.size();
            if (c->renderMode == Canvas::OVERLAY) lists[k].layer = 0;
            dst.push_back(lists[k]);
        }
    }
    std::stable_sort(camLists.begin(), camLists.end(), rc_less);
    std::stable_sort(ovLists.begin(), ovLists.end(), rc_less);
    // overlays draw over the camera canvases; within a list the last drawn is on top
    for (int pass = 0; pass < 2; ++pass) {
        std::vector<UIRaycastList>& lists = pass == 0 ? ovLists : camLists;
        for (int li = (int)lists.size() - 1; li >= 0; --li)
            for (int i = (int)lists[li].items.size() - 1; i >= 0; --i) {
                const UIRaycastItem& it = lists[li].items[i];
                if (it.clip && !it.clipRect.contains(p)) continue;
                RectTransform* rt = it.g->rectTransform();
                if (!rt || !rect_contains(rt, p)) continue;
                return it.g->gameObject();
            }
    }
    return 0;
}

// ------------------------------------------------------------- registration
void register_ui_components() {
    ComponentRegistry::addBuiltin(CID_RectTransform, &component_factory<RectTransform>);
    ComponentRegistry::addBuiltin(CID_Canvas, &component_factory<Canvas>);
    ComponentRegistry::addBuiltin(CID_CanvasGroup, &component_factory<CanvasGroup>);
    ComponentRegistry::addBuiltin(CID_CanvasRenderer, &component_factory<CanvasRendererComp>);
    ComponentRegistry::add("UnityEngine.UI.CanvasScaler", &component_factory<CanvasScaler>);
    ComponentRegistry::add("UnityEngine.UI.Image", &component_factory<Image>);
    ComponentRegistry::add("UnityEngine.UI.RawImage", &component_factory<RawImage>);
    ComponentRegistry::add("UnityEngine.UI.Extensions.UILineRenderer", &component_factory<UILineRenderer>);
    ComponentRegistry::add("UnityEngine.UI.Mask", &component_factory<Mask>);
    ComponentRegistry::add("UnityEngine.UI.RectMask2D", &component_factory<RectMask2D>);
    ComponentRegistry::add("UnityEngine.UI.LayoutElement", &component_factory<LayoutElement>);
    ComponentRegistry::add("UnityEngine.UI.HorizontalLayoutGroup", &component_factory<HorizontalLayoutGroup>);
    ComponentRegistry::add("UnityEngine.UI.VerticalLayoutGroup", &component_factory<VerticalLayoutGroup>);
    ComponentRegistry::add("UnityEngine.UI.GridLayoutGroup", &component_factory<GridLayoutGroup>);
    ComponentRegistry::add("UnityEngine.UI.ContentSizeFitter", &component_factory<ContentSizeFitter>);
    ComponentRegistry::add("UnityEngine.UI.AspectRatioFitter", &component_factory<AspectRatioFitter>);
    ComponentRegistry::add("UnityEngine.UI.Selectable", &component_factory<Selectable>);
    ComponentRegistry::add("UnityEngine.UI.Button", &component_factory<Button>);
    ComponentRegistry::addFallback("Button_ODD", &component_factory<Button>);   // the game's subclass (game/ui) wins
    ComponentRegistry::add("UnityEngine.UI.Toggle", &component_factory<Toggle>);
    ComponentRegistry::add("UnityEngine.UI.Slider", &component_factory<Slider>);
    ComponentRegistry::add("UnityEngine.UI.Scrollbar", &component_factory<Scrollbar>);
    ComponentRegistry::add("UnityEngine.UI.ScrollRect", &component_factory<ScrollRect>);
    ComponentRegistry::add("World.UI.CustomScrollRect", &component_factory<ScrollRect>);
    ComponentRegistry::add("TMPro.TextMeshProUGUI", &component_factory<TextMeshProUGUI>);
    ComponentRegistry::add("TMPro.TextMeshPro", &component_factory<TextMeshPro3D>);
    ComponentRegistry::add("UnityEngine.Localization.Components.LocalizeStringEvent", &component_factory<LocalizeStringEvent>);
    ComponentRegistry::add("UnityEngine.Localization.PropertyVariants.GameObjectLocalizer", &component_factory<GameObjectLocalizer>);
    ComponentRegistry::add("ODD_Localization.TmpFontLocaleApplier", &component_factory<TmpFontLocaleApplier>);
}

} // namespace crab
