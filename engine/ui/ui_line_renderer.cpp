#include "ui_line_renderer.h"
#include "../render/sprite_batch.h"
#include <math.h>

namespace crab {

CRAB_DEFINE_COMPONENT(UILineRenderer, Graphic)

void UILineRenderer::load(LoadContext& ctx, const Node& d) {
    Graphic::load(ctx, d);
    static const Key kThick("LineThickness"), kUseM("UseMargins"), kMargin("Margin"), kPoints("Points"), kRel("relativeSize"),
        kList("LineList"), kCaps("LineCaps"), kJoins("LineJoins");
    LineThickness = d[kThick].asFloat(2);
    UseMargins = d[kUseM].asBool();
    Margin = d[kMargin].asVec2();
    relativeSize = d[kRel].asBool();
    LineList = d[kList].asBool();
    LineCaps = d[kCaps].asBool();
    LineJoins = d[kJoins].asInt();
    Node pts = d[kPoints];
    for (u32 i = 0; i < pts.size(); ++i) Points.push_back(pts.at(i).asVec2());
}

// a segment's quad: the line between the points, LineThickness wide
void UILineRenderer::segment(SpriteBatch& b, const Mat4& m, u32 col, const Vec2& start, const Vec2& end, Vec2 out[4]) {
    Vec2 n(start.y - end.y, end.x - start.x);
    float len = sqrtf(n.x * n.x + n.y * n.y);
    Vec2 offset = len > 0 ? Vec2(n.x / len * LineThickness * 0.5f, n.y / len * LineThickness * 0.5f) : Vec2();
    out[0] = Vec2(start.x - offset.x, start.y - offset.y);
    out[1] = Vec2(start.x + offset.x, start.y + offset.y);
    out[2] = Vec2(end.x + offset.x, end.y + offset.y);
    out[3] = Vec2(end.x - offset.x, end.y - offset.y);
    fan(b, m, col, out, 4);
}

void UILineRenderer::fan(SpriteBatch& b, const Mat4& m, u32 col, const Vec2* v, int n) {
    ShaderId sh;
    BlendMode bm;
    shaderFor(0, sh, bm);
    u32 base = b.reserve(n, (n - 2) * 3, INVALID_TEX, sh, bm);
    float z = m.m[14];
    for (int i = 0; i < n; ++i) {
        Vertex* vx = b.vtx(base + i);
        Vec2 w = m.transformPoint2(v[i].x, v[i].y);
        vx->x = w.x; vx->y = w.y; vx->z = z;
        vx->u = 0; vx->v = 0;
        vx->color = col; vx->tint = 0;
        fillAux(vx);
    }
    for (int i = 1; i + 1 < n; ++i) {
        b.index((u16)base);
        b.index((u16)(base + i));
        b.index((u16)(base + i + 1));
    }
}

// C#: OnPopulateMesh: the points in the rect (from its corner; relativeSize scales them by its size), each segment a
// quad; consecutive segments of a polyline are joined (bevel: the gap between them filled).  C#-ok: miter joins and
// caps draw as bevels / none (the game's lines are 1 px bevel lines without caps)
void UILineRenderer::draw(SpriteBatch& b, const UIDrawState& st) {
    RectTransform* rt = rectTransform();
    if (!rt || Points.size() < 2) return;
    Color c = m_color * tint;
    c.a *= st.alpha;
    if (c.a <= 0.001f) return;
    const Rect& r = rt->rect();
    float sizeX = relativeSize ? r.w : 1.0f, sizeY = relativeSize ? r.h : 1.0f;
    float offsetX = -rt->pivot.x * r.w, offsetY = -rt->pivot.y * r.h;
    if (UseMargins) {
        sizeX -= Margin.x;
        sizeY -= Margin.y;
        offsetX += Margin.x / 2.0f;
        offsetY += Margin.y / 2.0f;
    }
    const Mat4& m = rt->localToWorld();
    u32 col = c.toRGBA8();
    Vec2 prev[4];
    bool hasPrev = false;
    for (u32 i = 1; i < Points.size(); i += LineList ? 2 : 1) {
        Vec2 start(Points[i - 1].x * sizeX + offsetX, Points[i - 1].y * sizeY + offsetY);
        Vec2 end(Points[i].x * sizeX + offsetX, Points[i].y * sizeY + offsetY);
        Vec2 seg[4];
        segment(b, m, col, start, end, seg);
        if (hasPrev && !LineList) {
            Vec2 join[4] = { prev[3], prev[2], seg[1], seg[0] };
            fan(b, m, col, join, 4);
        }
        for (int k = 0; k < 4; ++k) prev[k] = seg[k];
        hasPrev = true;
    }
}

} // namespace crab
