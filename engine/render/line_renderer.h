// Unity LineRenderer: a polyline of quads (world or local space) with a width curve and a colour gradient.
// Only what the game's lines use: no texture modes beyond Stretch, no caps, plain mitred corners.
#ifndef CRAB_LINE_RENDERER_H
#define CRAB_LINE_RENDERER_H

#include "renderer2d.h"

namespace crab {

class LineRenderer : public Renderer {
    CRAB_DECLARE_COMPONENT(LineRenderer)
public:
    LineRenderer();
    void load(LoadContext& ctx, const Node& d);
    void draw(SpriteBatch& b);
    Vec2 sortPoint() const;
    bool getBounds(Vec2& mn, Vec2& mx) const;

    int positionCount() const { return (int)m_positions.size(); }
    void setPositionCount(int n) { m_positions.resize(n > 0 ? n : 0); }
    void setPosition(int index, const Vec3& p) { if (index >= 0 && index < (int)m_positions.size()) m_positions[index] = p; }
    Vec3 getPosition(int index) const { return index >= 0 && index < (int)m_positions.size() ? m_positions[index] : Vec3(); }
    bool useWorldSpace;
    bool loop;
    float widthMultiplier;
private:
    struct CurveKey { float t; float v[4]; };
    Vec3 worldPoint(int i) const;
    float widthAt(float t) const;
    Color colorAt(float t) const;
    std::vector<Vec3> m_positions;
    std::vector<CurveKey> m_widthKeys;                  // v[0] value, v[1] in slope, v[2] out slope
    std::vector<CurveKey> m_colorKeys, m_alphaKeys;     // v[0..2] rgb / v[3] alpha
    bool m_fixedGradient;                               // GradientMode.Fixed: no blending between keys
};

void register_line_renderer_component();

} // namespace crab

#endif
