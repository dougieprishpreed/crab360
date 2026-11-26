// uGUI subset: RectTransform, Canvas, CanvasScaler, CanvasGroup, Graphic, Image,
// RawImage, Mask, RectMask2D.  Layout: ui_layout.h.  Interaction: ui_select.h.
// Text: ui_text.h.  Frame update / rendering: UISystem (ui_system.h).
//
// Coordinate convention: screen-space canvases (Overlay / Camera) are placed so
// that their world space is screen pixels (origin bottom-left, y up).  World
// space canvases keep their real world transform.
#ifndef CRAB_UI_H
#define CRAB_UI_H

#include "../scene/scene.h"
#include "../render/renderer2d.h"
#include <vector>

namespace crab {

class Canvas;
class Graphic;

// ------------------------------------------------------------- RectTransform
class RectTransform : public Transform {
    CRAB_DECLARE_COMPONENT(RectTransform)
public:
    RectTransform();
    void load(LoadContext& ctx, const Node& d);
    bool isRectTransform() const { return true; }
    // animated m_AnchoredPosition / m_SizeDelta / m_AnchorMin / m_AnchorMax / m_Pivot lanes
    bool setAnimatedFloat(const char* attr, float v);
    bool getAnimatedFloat(const char* attr, float& v) const;

    Vec2 anchorMin, anchorMax, anchoredPosition, sizeDelta, pivot;

    void setAnchoredPosition(const Vec2& p) { anchoredPosition = p; }
    void setSizeDelta(const Vec2& s) { sizeDelta = s; }
    void setAnchors(const Vec2& mn, const Vec2& mx) { anchorMin = mn; anchorMax = mx; }
    void setPivot(const Vec2& p) { pivot = p; }
    // Size along axis keeping anchors (Unity SetSizeWithCurrentAnchors)
    void setSizeWithCurrentAnchors(int axis, float size);
    void setInsetAndSizeFromParentEdge(int edge, float inset, float size);   // 0 L, 1 R, 2 T, 3 B

    // Rect in local space (x,y = bottom-left relative to pivot), valid after layout
    const Rect& rect() const { return m_rect; }
    Vec2 size() const { return Vec2(m_rect.w, m_rect.h); }
    // World-space corners (bl, tl, tr, br) like GetWorldCorners
    void worldCorners(Vec2 out[4]) const;
    Rect worldRect() const;   // axis-aligned bounds of the corners
    // Recompute m_rect and the local position from the parent rect (one node)
    void computeFromParent(const Rect* parentRect);
    void setRectDirect(const Rect& r) { m_rect = r; }
private:
    Rect m_rect;
};

// ------------------------------------------------------------- Canvas
class Canvas : public Component {
    CRAB_DECLARE_COMPONENT(Canvas)
public:
    enum RenderMode { OVERLAY = 0, SCREEN_CAMERA = 1, WORLD = 2 };
    Canvas();
    ~Canvas();
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();

    int renderMode;
    int sortingOrder;
    int sortingLayer;            // sorting layer index
    bool overrideSorting;
    float planeDistance;
    float scaleFactor;           // set by CanvasScaler (root canvases)
    float referencePixelsPerUnit;
    Ref<Camera> worldCamera;

    bool isRootCanvas() const;
    Canvas* rootCanvas() const;
    int effectiveMode() const { return rootCanvas()->renderMode; }
    // Nested canvas that starts its own draw list
    bool isSortingRoot() const { return isRootCanvas() || overrideSorting; }

    class CanvasWorldRenderer* worldRenderer;   // world-space roots only
};

class CanvasScaler : public Component {
    CRAB_DECLARE_COMPONENT(CanvasScaler)
public:
    CanvasScaler() : mode(0), scaleFactor(1), referenceResolution(800, 600), matchMode(0), match(0), referencePPU(100) {}
    void load(LoadContext& ctx, const Node& d);
    float computeScale(float sw, float sh) const;
    int mode;                    // 0 constant pixel, 1 scale with screen, 2 constant physical
    float scaleFactor;
    Vec2 referenceResolution;
    int matchMode;               // 0 match width/height, 1 expand, 2 shrink
    float match;
    float referencePPU;
};

class CanvasGroup : public Component {
    CRAB_DECLARE_COMPONENT(CanvasGroup)
public:
    CanvasGroup() : alpha(1), interactable(true), blocksRaycasts(true), ignoreParentGroups(false) {}
    void load(LoadContext& ctx, const Node& d);
    bool setAnimatedFloat(const char* attr, float v);
    bool getAnimatedFloat(const char* attr, float& v) const;
    float alpha;
    bool interactable, blocksRaycasts, ignoreParentGroups;
};

// Unity CanvasRenderer has no serialized data we need (kept for completeness)
class CanvasRendererComp : public Component {
    CRAB_DECLARE_COMPONENT(CanvasRendererComp)
public:
    CanvasRendererComp() : cull(false) {}
    bool cull;
};

// ------------------------------------------------------------- drawing
struct UIDrawState {
    float alpha;          // accumulated CanvasGroup alpha
    bool scissor;
    Rect clip;            // world-space clip rect (scissor), valid if scissor
};

class Graphic : public Component {
    CRAB_DECLARE_COMPONENT(Graphic)
public:
    Graphic();
    void load(LoadContext& ctx, const Node& d);
    const Color& color() const { return m_color; }
    void setColor(const Color& c) { m_color = c; }
    void setAlpha(float a) { m_color.a = a; }
    Material* material() const { return m_material; }
    void setMaterial(Material* m) { m_material = m; }
    bool raycastTarget() const { return m_raycastTarget; }
    void setRaycastTarget(bool b) { m_raycastTarget = b; }
    RectTransform* rectTransform() const;
    // animated m_Color lanes
    bool setAnimatedFloat(const char* attr, float v);
    bool getAnimatedFloat(const char* attr, float& v) const;
    // Extra tint applied by Selectable colour transitions
    Color tint;
    // Shader parameters (e.g. greyscale amount); auxSet = override material defaults
    float aux[4];
    bool auxSet;

    // Emit geometry; m = world matrix of the RectTransform
    virtual void draw(SpriteBatch& b, const UIDrawState& st) = 0;
    // ILayoutElement
    virtual float preferredWidth() { return 0; }
    virtual float preferredHeight() { return 0; }
    virtual float minWidth() { return 0; }
    virtual float minHeight() { return 0; }
    virtual void onRectChanged() {}
protected:
    void shaderFor(Texture* tex, ShaderId& sh, BlendMode& bm) const;
    void fillAux(Vertex* v) const;
    Color m_color;
    Material* m_material;
    bool m_raycastTarget;
    bool m_maskable;
};

class Image : public Graphic {
    CRAB_DECLARE_COMPONENT(Image)
public:
    enum Type { SIMPLE = 0, SLICED = 1, TILED = 2, FILLED = 3 };
    enum FillMethod { FILL_HORIZONTAL = 0, FILL_VERTICAL = 1, FILL_RADIAL90 = 2, FILL_RADIAL180 = 3, FILL_RADIAL360 = 4 };
    Image();
    void load(LoadContext& ctx, const Node& d);
    void draw(SpriteBatch& b, const UIDrawState& st);
    float preferredWidth();
    float preferredHeight();
    // animated m_FillAmount (and the Graphic lanes) / m_Sprite
    bool setAnimatedFloat(const char* attr, float v);
    bool getAnimatedFloat(const char* attr, float& v) const;
    bool setAnimatedRef(const char* attr, const ObjRef& r);
    bool getAnimatedRef(const char* attr, ObjRef& r) const;

    Sprite* sprite() const { return m_sprite; }
    void setSprite(Sprite* s) { m_sprite = s; }
    Sprite* overrideSprite;        // used by SpriteSwap transitions (0 = none)
    int type;
    bool preserveAspect;
    bool fillCenter;
    int fillMethod;
    float fillAmount;
    bool fillClockwise;
    int fillOrigin;
    float pixelsPerUnitMultiplier;
    float pixelsPerUnit() const;
    Sprite* activeSprite() const { return overrideSprite ? overrideSprite : m_sprite; }
private:
    void quad(SpriteBatch& b, TexHandle tex, ShaderId sh, BlendMode bm, const Mat4& m, u32 col,
              float x0, float y0, float x1, float y1, float u0, float v0, float u1, float v1);
    void drawSimple(SpriteBatch& b, const Mat4& m, u32 col, TexHandle tex, ShaderId sh, BlendMode bm, const Rect& r);
    void drawSliced(SpriteBatch& b, const Mat4& m, u32 col, TexHandle tex, ShaderId sh, BlendMode bm, const Rect& r);
    void drawTiled(SpriteBatch& b, const Mat4& m, u32 col, TexHandle tex, ShaderId sh, BlendMode bm, const Rect& r);
    void drawFilled(SpriteBatch& b, const Mat4& m, u32 col, TexHandle tex, ShaderId sh, BlendMode bm, const Rect& r);
    Sprite* m_sprite;
};

class RawImage : public Graphic {
    CRAB_DECLARE_COMPONENT(RawImage)
public:
    RawImage() : texture(0), uvRect(0, 0, 1, 1), targetHandle(0) {}
    void load(LoadContext& ctx, const Node& d);
    void draw(SpriteBatch& b, const UIDrawState& st);
    Texture* texture;
    Rect uvRect;
    // a RenderTexture shown (a camera's target): the asset's target, or targetHandle when set (a temporary one)
    ObjRef renderTexture;
    u32 targetHandle;
};

class Mask : public Component {
    CRAB_DECLARE_COMPONENT(Mask)
public:
    Mask() : showMaskGraphic(true) {}
    void load(LoadContext& ctx, const Node& d);
    bool showMaskGraphic;
};

class RectMask2D : public Component {
    CRAB_DECLARE_COMPONENT(RectMask2D)
public:
    RectMask2D() {}
    void load(LoadContext& ctx, const Node& d);
    Vec4 padding;
};

// Draws a world-space canvas as part of the sprite sort (one per root world canvas)
class CanvasWorldRenderer : public Renderer {
    CRAB_DECLARE_COMPONENT(CanvasWorldRenderer)
public:
    CanvasWorldRenderer() : canvas(0) {}
    void draw(SpriteBatch& b);
    bool getBounds(Vec2& mn, Vec2& mx) const;
    Canvas* canvas;
};

void register_ui_components();

} // namespace crab

#endif
