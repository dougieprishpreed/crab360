// UnityEngine.UI.Extensions.UILineRenderer (Unity UI Extensions, BSD-3): a UI graphic drawing a polyline (or line list)
// of a given thickness through its points.  Used by the affinity stars.
#ifndef CRAB_UI_LINE_RENDERER_H
#define CRAB_UI_LINE_RENDERER_H

#include "ui.h"
#include <vector>

namespace crab {

class UILineRenderer : public Graphic {
    CRAB_DECLARE_COMPONENT(UILineRenderer)
public:
    enum JoinType { Join_Bevel = 0, Join_Miter = 1 };
    UILineRenderer() : LineThickness(2), UseMargins(false), relativeSize(false), LineList(false), LineCaps(false), LineJoins(Join_Bevel) {}
    void load(LoadContext& ctx, const Node& d);
    void draw(SpriteBatch& b, const UIDrawState& st);
    // the points (rect space; scaled by the rect's size when relativeSize); setting them redraws the line
    std::vector<Vec2> Points;
    float LineThickness;
    bool UseMargins;
    Vec2 Margin;
    bool relativeSize, LineList, LineCaps;
    int LineJoins;
private:
    void segment(SpriteBatch& b, const Mat4& m, u32 col, const Vec2& start, const Vec2& end, Vec2 out[4]);
    void fan(SpriteBatch& b, const Mat4& m, u32 col, const Vec2* v, int n);
};

} // namespace crab

#endif
