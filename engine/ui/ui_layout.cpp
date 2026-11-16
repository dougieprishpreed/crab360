#include "ui_layout.h"
#include <math.h>
#include <algorithm>

namespace crab {

CRAB_DEFINE_COMPONENT(LayoutElement, Component)
CRAB_DEFINE_COMPONENT(LayoutGroup, Component)
CRAB_DEFINE_COMPONENT(HorizontalOrVerticalLayoutGroup, LayoutGroup)
CRAB_DEFINE_COMPONENT(HorizontalLayoutGroup, HorizontalOrVerticalLayoutGroup)
CRAB_DEFINE_COMPONENT(VerticalLayoutGroup, HorizontalOrVerticalLayoutGroup)
CRAB_DEFINE_COMPONENT(GridLayoutGroup, LayoutGroup)
CRAB_DEFINE_COMPONENT(ContentSizeFitter, Component)
CRAB_DEFINE_COMPONENT(AspectRatioFitter, Component)

void LayoutElement::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kIg("m_IgnoreLayout"), kMW("m_MinWidth"), kMH("m_MinHeight"), kPW("m_PreferredWidth"), kPH("m_PreferredHeight"),
        kFW("m_FlexibleWidth"), kFH("m_FlexibleHeight"), kPr("m_LayoutPriority");
    ignoreLayout = d[kIg].asBool();
    minWidth = d[kMW].asFloat(-1);
    minHeight = d[kMH].asFloat(-1);
    preferredWidth = d[kPW].asFloat(-1);
    preferredHeight = d[kPH].asFloat(-1);
    flexibleWidth = d[kFW].asFloat(-1);
    flexibleHeight = d[kFH].asFloat(-1);
    priority = d[kPr].asInt(1);
}

void LayoutGroup::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kPad("m_Padding"), kL("m_Left"), kR("m_Right"), kT("m_Top"), kB("m_Bottom"), kAl("m_ChildAlignment");
    Node p = d[kPad];
    padL = p[kL].asInt(); padR = p[kR].asInt(); padT = p[kT].asInt(); padB = p[kB].asInt();
    childAlignment = d[kAl].asInt();
}

void LayoutGroup::children(std::vector<RectTransform*>& out) const {
    Transform* t = transform();
    for (u32 i = 0; i < t->childCount(); ++i) {
        Transform* c = t->child(i);
        if (!c->isRectTransform() || !c->gameObject()->activeInHierarchy()) continue;
        LayoutElement* le = c->gameObject()->getComponent<LayoutElement>();
        if (le && le->isActiveAndEnabled() && le->ignoreLayout) continue;
        out.push_back(static_cast<RectTransform*>(c));
    }
}

float LayoutGroup::startOffset(int axis, float req) const {
    RectTransform* rt = static_cast<RectTransform*>(transform());
    float required = req + (axis == 0 ? padL + padR : padT + padB);
    float avail = axis == 0 ? rt->rect().w : rt->rect().h;
    float surplus = avail - required;
    return (axis == 0 ? padL : padT) + surplus * alignmentOnAxis(axis);
}

static void set_child_along(RectTransform* parent, RectTransform* c, int axis, float pos, float size, float scale) {
    if (axis == 0) {
        c->anchorMin.x = 0; c->anchorMax.x = 0;
        c->sizeDelta.x = size;
        c->anchoredPosition.x = pos + size * c->pivot.x * scale;
    } else {
        c->anchorMin.y = 1; c->anchorMax.y = 1;
        c->sizeDelta.y = size;
        c->anchoredPosition.y = -pos - size * (1.0f - c->pivot.y) * scale;
    }
    c->computeFromParent(&parent->rect());
}

static void set_child_pos(RectTransform* parent, RectTransform* c, int axis, float pos, float scale) {
    set_child_along(parent, c, axis, pos, axis == 0 ? c->sizeDelta.x : c->sizeDelta.y, scale);
}

void HorizontalOrVerticalLayoutGroup::load(LoadContext& ctx, const Node& d) {
    LayoutGroup::load(ctx, d);
    static const Key kSp("m_Spacing"), kEW("m_ChildForceExpandWidth"), kEH("m_ChildForceExpandHeight"), kCW("m_ChildControlWidth"),
        kCH("m_ChildControlHeight"), kSW("m_ChildScaleWidth"), kSH("m_ChildScaleHeight"), kRev("m_ReverseArrangement");
    spacing = d[kSp].asFloat();
    forceExpandW = d[kEW].asBool(true);
    forceExpandH = d[kEH].asBool(true);
    controlW = d[kCW].asBool();
    controlH = d[kCH].asBool();
    scaleW = d[kSW].asBool();
    scaleH = d[kSH].asBool();
    reverse = d[kRev].asBool();
}

void HorizontalOrVerticalLayoutGroup::childSizes(RectTransform* c, int axis, bool control, bool expand, float& mn, float& pref, float& flex) {
    if (!control) {
        mn = axis == 0 ? c->sizeDelta.x : c->sizeDelta.y;
        pref = mn;
        flex = 0;
    } else {
        LayoutSizes s = layout_sizes(c, axis);
        mn = s.minSize;
        pref = s.preferred;
        flex = s.flexible;
    }
    if (expand) flex = crab_max(flex, 1.0f);
}

LayoutSizes HorizontalOrVerticalLayoutGroup::calc(int axis) {
    std::vector<RectTransform*> ch;
    children(ch);
    float combinedPadding = axis == 0 ? (float)(padL + padR) : (float)(padT + padB);
    bool control = axis == 0 ? controlW : controlH;
    bool useScale = axis == 0 ? scaleW : scaleH;
    bool expand = axis == 0 ? forceExpandW : forceExpandH;
    float totalMin = combinedPadding, totalPref = combinedPadding, totalFlex = 0;
    bool alongOther = (m_vertical != (axis == 1));
    for (u32 i = 0; i < ch.size(); ++i) {
        float mn, pref, flex;
        childSizes(ch[i], axis, control, expand, mn, pref, flex);
        if (useScale) {
            float s = axis == 0 ? ch[i]->localScale().x : ch[i]->localScale().y;
            mn *= s; pref *= s; flex *= s;
        }
        if (alongOther) {
            totalMin = crab_max(mn + combinedPadding, totalMin);
            totalPref = crab_max(pref + combinedPadding, totalPref);
            totalFlex = crab_max(flex, totalFlex);
        } else {
            totalMin += mn + spacing;
            totalPref += pref + spacing;
            totalFlex += flex;
        }
    }
    if (!alongOther && !ch.empty()) {
        totalMin -= spacing;
        totalPref -= spacing;
    }
    totalPref = crab_max(totalMin, totalPref);
    LayoutSizes r;
    r.minSize = totalMin;
    r.preferred = totalPref;
    r.flexible = totalFlex;
    return r;
}

void HorizontalOrVerticalLayoutGroup::setChildren(int axis) {
    RectTransform* rt = static_cast<RectTransform*>(transform());
    std::vector<RectTransform*> ch;
    children(ch);
    if (reverse) std::reverse(ch.begin(), ch.end());
    float size = axis == 0 ? rt->rect().w : rt->rect().h;
    bool control = axis == 0 ? controlW : controlH;
    bool useScale = axis == 0 ? scaleW : scaleH;
    bool expand = axis == 0 ? forceExpandW : forceExpandH;
    float align = alignmentOnAxis(axis);
    bool alongOther = (m_vertical != (axis == 1));
    float innerSize = size - (axis == 0 ? padL + padR : padT + padB);
    if (alongOther) {
        for (u32 i = 0; i < ch.size(); ++i) {
            RectTransform* c = ch[i];
            float mn, pref, flex;
            childSizes(c, axis, control, expand, mn, pref, flex);
            float scale = useScale ? (axis == 0 ? c->localScale().x : c->localScale().y) : 1.0f;
            float req = crab_clamp(innerSize, mn, flex > 0 ? size : pref);
            float so = startOffset(axis, req * scale);
            if (control) set_child_along(rt, c, axis, so, req, scale);
            else {
                float cs = axis == 0 ? c->sizeDelta.x : c->sizeDelta.y;
                float off = (req - cs) * align;
                set_child_pos(rt, c, axis, so + off * scale, scale);
            }
        }
        return;
    }
    LayoutSizes tot = calc(axis);
    float pos = axis == 0 ? (float)padL : (float)padT;
    float flexMul = 0;
    float surplus = size - tot.preferred;
    if (surplus > 0) {
        if (tot.flexible == 0) pos = startOffset(axis, tot.preferred - (axis == 0 ? padL + padR : padT + padB));
        else flexMul = surplus / tot.flexible;
    }
    float minMaxLerp = 0;
    if (tot.minSize != tot.preferred) minMaxLerp = clamp01((size - tot.minSize) / (tot.preferred - tot.minSize));
    for (u32 i = 0; i < ch.size(); ++i) {
        RectTransform* c = ch[i];
        float mn, pref, flex;
        childSizes(c, axis, control, expand, mn, pref, flex);
        float scale = useScale ? (axis == 0 ? c->localScale().x : c->localScale().y) : 1.0f;
        float cs = lerpf(mn, pref, minMaxLerp) + flex * flexMul;
        if (control) set_child_along(rt, c, axis, pos, cs, scale);
        else {
            float cur = axis == 0 ? c->sizeDelta.x : c->sizeDelta.y;
            float off = (cs - cur) * align;
            set_child_pos(rt, c, axis, pos + off * scale, scale);
        }
        pos += cs * scale + spacing;
    }
}

void GridLayoutGroup::load(LoadContext& ctx, const Node& d) {
    LayoutGroup::load(ctx, d);
    static const Key kCell("m_CellSize"), kSp("m_Spacing"), kSC("m_StartCorner"), kSA("m_StartAxis"), kCon("m_Constraint"), kCC("m_ConstraintCount");
    cellSize = d[kCell].asVec2(Vec2(100, 100));
    spacing = d[kSp].asVec2();
    startCorner = d[kSC].asInt();
    startAxis = d[kSA].asInt();
    constraint = d[kCon].asInt();
    constraintCount = crab_max(1, d[kCC].asInt(2));
}

LayoutSizes GridLayoutGroup::calc(int axis) {
    std::vector<RectTransform*> ch;
    children(ch);
    int n = (int)ch.size();
    LayoutSizes r;
    r.flexible = 0;
    if (axis == 0) {
        int minC, prefC;
        if (constraint == 1) minC = prefC = constraintCount;
        else if (constraint == 2) minC = prefC = (int)ceilf(n / (float)constraintCount - 0.001f);
        else { minC = 1; prefC = (int)ceilf(sqrtf((float)n)); }
        r.minSize = padL + padR + (cellSize.x + spacing.x) * minC - spacing.x;
        r.preferred = padL + padR + (cellSize.x + spacing.x) * prefC - spacing.x;
    } else {
        int minR;
        if (constraint == 1) minR = (int)ceilf(n / (float)constraintCount - 0.001f);
        else if (constraint == 2) minR = constraintCount;
        else {
            RectTransform* rt = static_cast<RectTransform*>(transform());
            float w = rt->rect().w;
            int cx = crab_max(1, (int)floorf((w - padL - padR + spacing.x + 0.001f) / (cellSize.x + spacing.x)));
            minR = (int)ceilf(n / (float)cx);
        }
        r.minSize = padT + padB + (cellSize.y + spacing.y) * minR - spacing.y;
        r.preferred = r.minSize;
    }
    return r;
}

void GridLayoutGroup::setChildren(int axis) {
    if (axis != 1) return;
    RectTransform* rt = static_cast<RectTransform*>(transform());
    std::vector<RectTransform*> ch;
    children(ch);
    int n = (int)ch.size();
    if (!n) return;
    float w = rt->rect().w, h = rt->rect().h;
    int cx = 1, cy = 1;
    if (constraint == 1) {
        cx = constraintCount;
        if (n > cx) cy = n / cx + (n % cx > 0 ? 1 : 0);
    } else if (constraint == 2) {
        cy = constraintCount;
        if (n > cy) cx = n / cy + (n % cy > 0 ? 1 : 0);
    } else {
        cx = cellSize.x + spacing.x <= 0 ? 1000000 : crab_max(1, (int)floorf((w - padL - padR + spacing.x + 0.001f) / (cellSize.x + spacing.x)));
        cy = cellSize.y + spacing.y <= 0 ? 1000000 : crab_max(1, (int)floorf((h - padT - padB + spacing.y + 0.001f) / (cellSize.y + spacing.y)));
    }
    int cornerX = startCorner % 2, cornerY = startCorner / 2;
    int perMain, ax, ay;
    if (startAxis == 0) {
        perMain = cx;
        ax = crab_clamp(cx, 1, n);
        ay = crab_clamp(cy, 1, (int)ceilf(n / (float)perMain));
    } else {
        perMain = cy;
        ay = crab_clamp(cy, 1, n);
        ax = crab_clamp(cx, 1, (int)ceilf(n / (float)perMain));
    }
    float reqX = ax * cellSize.x + (ax - 1) * spacing.x, reqY = ay * cellSize.y + (ay - 1) * spacing.y;
    float sx = startOffset(0, reqX), sy = startOffset(1, reqY);
    for (int i = 0; i < n; ++i) {
        int px, py;
        if (startAxis == 0) { px = i % perMain; py = i / perMain; }
        else { px = i / perMain; py = i % perMain; }
        if (cornerX == 1) px = ax - 1 - px;
        if (cornerY == 1) py = ay - 1 - py;
        set_child_along(rt, ch[i], 0, sx + (cellSize.x + spacing.x) * px, cellSize.x, 1.0f);
        set_child_along(rt, ch[i], 1, sy + (cellSize.y + spacing.y) * py, cellSize.y, 1.0f);
    }
}

void ContentSizeFitter::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kH("m_HorizontalFit"), kV("m_VerticalFit");
    horizontalFit = d[kH].asInt();
    verticalFit = d[kV].asInt();
}

void AspectRatioFitter::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kM("m_AspectMode"), kR("m_AspectRatio");
    mode = d[kM].asInt();
    ratio = d[kR].asFloat(1);
}

// ------------------------------------------------------------- LayoutUtility
LayoutSizes layout_sizes(RectTransform* rt, int axis) {
    GameObject* go = rt->gameObject();
    // property: 0 min, 1 preferred, 2 flexible
    float vals[3] = { 0, 0, 0 };
    int prio[3] = { -1000, -1000, -1000 };
    for (u32 i = 0; i < go->componentCount(); ++i) {
        Component* c = go->componentAt(i);
        if (!c->enabled()) continue;
        float v[3];
        int p;
        const TypeInfo* ti = c->typeInfo();
        if (ti->isA(&LayoutElement::s_type)) {
            LayoutElement* le = static_cast<LayoutElement*>(c);
            if (le->ignoreLayout) continue;
            v[0] = axis == 0 ? le->minWidth : le->minHeight;
            v[1] = axis == 0 ? le->preferredWidth : le->preferredHeight;
            v[2] = axis == 0 ? le->flexibleWidth : le->flexibleHeight;
            p = le->priority;
        } else if (ti->isA(&LayoutGroup::s_type)) {
            LayoutSizes s = static_cast<LayoutGroup*>(c)->calc(axis);
            v[0] = s.minSize; v[1] = s.preferred; v[2] = s.flexible;
            p = 0;
        } else if (ti->isA(&Graphic::s_type)) {
            Graphic* g = static_cast<Graphic*>(c);
            v[0] = axis == 0 ? g->minWidth() : g->minHeight();
            v[1] = axis == 0 ? g->preferredWidth() : g->preferredHeight();
            v[2] = -1;
            p = 0;
        } else continue;
        for (int k = 0; k < 3; ++k) {
            if (v[k] < 0) continue;
            if (p > prio[k]) { prio[k] = p; vals[k] = v[k]; }
            else if (p == prio[k] && v[k] > vals[k]) vals[k] = v[k];
        }
    }
    LayoutSizes r;
    r.minSize = vals[0];
    r.preferred = crab_max(vals[0], vals[1]);
    r.flexible = vals[2];
    return r;
}

float layout_preferred(RectTransform* rt, int axis) { return layout_sizes(rt, axis).preferred; }

void layout_apply(RectTransform* rt, const Rect* pr) {
    GameObject* go = rt->gameObject();
    ContentSizeFitter* csf = go->getComponent<ContentSizeFitter>();
    AspectRatioFitter* arf = go->getComponent<AspectRatioFitter>();
    if (csf && csf->enabled()) {
        if (csf->horizontalFit) {
            LayoutSizes s = layout_sizes(rt, 0);
            rt->setSizeWithCurrentAnchors(0, csf->horizontalFit == 1 ? s.minSize : s.preferred);
            rt->computeFromParent(pr);
        }
        if (csf->verticalFit) {
            LayoutSizes s = layout_sizes(rt, 1);
            rt->setSizeWithCurrentAnchors(1, csf->verticalFit == 1 ? s.minSize : s.preferred);
        }
    }
    if (arf && arf->enabled() && arf->ratio > 0) {
        rt->computeFromParent(pr);
        if (arf->mode == 1) rt->setSizeWithCurrentAnchors(1, rt->rect().w / arf->ratio);
        else if (arf->mode == 2) rt->setSizeWithCurrentAnchors(0, rt->rect().h * arf->ratio);
        else if ((arf->mode == 3 || arf->mode == 4) && pr) {
            float pw = pr->w, ph = pr->h;
            float w, h;
            bool wider = pw / crab_max(ph, 0.0001f) > arf->ratio;
            if ((arf->mode == 3) == wider) { h = ph; w = ph * arf->ratio; }
            else { w = pw; h = pw / arf->ratio; }
            rt->anchorMin = Vec2(0, 0);
            rt->anchorMax = Vec2(1, 1);
            rt->anchoredPosition = Vec2(0, 0);
            rt->sizeDelta = Vec2(w - pw, h - ph);
        }
    }
    rt->computeFromParent(pr);
    LayoutGroup* lg = go->getComponent<LayoutGroup>();
    if (lg && lg->enabled()) {
        lg->setChildren(0);
        lg->setChildren(1);
    }
    for (u32 i = 0; i < rt->childCount(); ++i) {
        Transform* c = rt->child(i);
        if (!c->gameObject()->activeInHierarchy()) continue;
        if (c->isRectTransform()) layout_apply(static_cast<RectTransform*>(c), &rt->rect());
        else layout_apply_under_transform(c);
    }
}

// a plain Transform inside a canvas (the enemy health bars' MMProgressBarContainer): its RectTransform children anchor
// to a zero-size rect at its origin, as in Unity, so their local position is their anchored position (the prefab's
// stored m_LocalPosition is stale there)
void layout_apply_under_transform(Transform* t) {
    for (u32 i = 0; i < t->childCount(); ++i) {
        Transform* c = t->child(i);
        if (!c->gameObject()->activeInHierarchy()) continue;
        if (!c->isRectTransform()) { layout_apply_under_transform(c); continue; }
        RectTransform* rt = static_cast<RectTransform*>(c);
        Vec3 lp = rt->localPosition();
        if (lp.x != rt->anchoredPosition.x || lp.y != rt->anchoredPosition.y)
            rt->setLocalPosition(Vec3(rt->anchoredPosition.x, rt->anchoredPosition.y, lp.z));
        layout_apply(rt, 0);
    }
}

} // namespace crab
