// uGUI auto layout: LayoutElement, Horizontal/Vertical/Grid LayoutGroup,
// ContentSizeFitter, AspectRatioFitter.  Applied by UISystem every frame.
#ifndef CRAB_UI_LAYOUT_H
#define CRAB_UI_LAYOUT_H

#include "ui.h"

namespace crab {

struct LayoutSizes {
    float minSize, preferred, flexible;
};

class LayoutElement : public Component {
    CRAB_DECLARE_COMPONENT(LayoutElement)
public:
    LayoutElement() : ignoreLayout(false), minWidth(-1), minHeight(-1), preferredWidth(-1), preferredHeight(-1),
                      flexibleWidth(-1), flexibleHeight(-1), priority(1) {}
    void load(LoadContext& ctx, const Node& d);
    bool ignoreLayout;
    float minWidth, minHeight, preferredWidth, preferredHeight, flexibleWidth, flexibleHeight;
    int priority;
};

class LayoutGroup : public Component {
    CRAB_DECLARE_COMPONENT(LayoutGroup)
public:
    LayoutGroup() : padL(0), padR(0), padT(0), padB(0), childAlignment(0) {}
    void load(LoadContext& ctx, const Node& d);
    int padL, padR, padT, padB;
    int childAlignment;
    // Layout element interface (computed)
    virtual LayoutSizes calc(int axis) = 0;
    virtual void setChildren(int axis) = 0;
    void children(std::vector<RectTransform*>& out) const;
protected:
    float alignmentOnAxis(int axis) const { return axis == 0 ? (childAlignment % 3) * 0.5f : (childAlignment / 3) * 0.5f; }
    float startOffset(int axis, float requiredWithoutPadding) const;
};

class HorizontalOrVerticalLayoutGroup : public LayoutGroup {
    CRAB_DECLARE_COMPONENT(HorizontalOrVerticalLayoutGroup)
public:
    HorizontalOrVerticalLayoutGroup(bool vertical) : spacing(0), forceExpandW(true), forceExpandH(true), controlW(false),
        controlH(false), scaleW(false), scaleH(false), reverse(false), m_vertical(vertical) {}
    void load(LoadContext& ctx, const Node& d);
    LayoutSizes calc(int axis);
    void setChildren(int axis);
    float spacing;
    bool forceExpandW, forceExpandH, controlW, controlH, scaleW, scaleH, reverse;
private:
    void childSizes(RectTransform* c, int axis, bool control, bool expand, float& mn, float& pref, float& flex);
    bool m_vertical;
};

class HorizontalLayoutGroup : public HorizontalOrVerticalLayoutGroup {
    CRAB_DECLARE_COMPONENT(HorizontalLayoutGroup)
public:
    HorizontalLayoutGroup() : HorizontalOrVerticalLayoutGroup(false) {}
};

class VerticalLayoutGroup : public HorizontalOrVerticalLayoutGroup {
    CRAB_DECLARE_COMPONENT(VerticalLayoutGroup)
public:
    VerticalLayoutGroup() : HorizontalOrVerticalLayoutGroup(true) {}
};

class GridLayoutGroup : public LayoutGroup {
    CRAB_DECLARE_COMPONENT(GridLayoutGroup)
public:
    GridLayoutGroup() : cellSize(100, 100), spacing(0, 0), startCorner(0), startAxis(0), constraint(0), constraintCount(2) {}
    void load(LoadContext& ctx, const Node& d);
    LayoutSizes calc(int axis);
    void setChildren(int axis);
    Vec2 cellSize, spacing;
    int startCorner, startAxis, constraint, constraintCount;
};

class ContentSizeFitter : public Component {
    CRAB_DECLARE_COMPONENT(ContentSizeFitter)
public:
    ContentSizeFitter() : horizontalFit(0), verticalFit(0) {}
    void load(LoadContext& ctx, const Node& d);
    int horizontalFit, verticalFit;    // 0 unconstrained, 1 min, 2 preferred
};

class AspectRatioFitter : public Component {
    CRAB_DECLARE_COMPONENT(AspectRatioFitter)
public:
    AspectRatioFitter() : mode(0), ratio(1) {}
    void load(LoadContext& ctx, const Node& d);
    int mode;      // 0 none, 1 width controls height, 2 height controls width, 3 fit in parent, 4 envelope parent
    float ratio;
};

// LayoutUtility equivalents (computed from all layout elements on the GameObject)
LayoutSizes layout_sizes(RectTransform* rt, int axis);
float layout_preferred(RectTransform* rt, int axis);
// Runs layout for one RectTransform subtree (rects + groups + fitters), recursively.
void layout_apply(RectTransform* rt, const Rect* parentRect);
void layout_apply_under_transform(Transform* t);     // the RectTransforms under a plain Transform

} // namespace crab

#endif
