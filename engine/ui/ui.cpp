#include "ui.h"
#include "ui_system.h"
#include "../scene/world.h"
#include <algorithm>

namespace crab {

CRAB_DEFINE_COMPONENT(RectTransform, Transform)
CRAB_DEFINE_COMPONENT(Canvas, Component)
CRAB_DEFINE_COMPONENT(CanvasScaler, Component)
CRAB_DEFINE_COMPONENT(CanvasGroup, Component)
CRAB_DEFINE_COMPONENT(CanvasRendererComp, Component)
CRAB_DEFINE_COMPONENT(Graphic, Component)
CRAB_DEFINE_COMPONENT(Image, Graphic)
CRAB_DEFINE_COMPONENT(RawImage, Graphic)
CRAB_DEFINE_COMPONENT(Mask, Component)
CRAB_DEFINE_COMPONENT(RectMask2D, Component)
CRAB_DEFINE_COMPONENT(CanvasWorldRenderer, Renderer)

// ------------------------------------------------------------- RectTransform
RectTransform::RectTransform()
    : anchorMin(0.5f, 0.5f), anchorMax(0.5f, 0.5f), sizeDelta(100, 100), pivot(0.5f, 0.5f), m_rect(-50, -50, 100, 100) {}

void RectTransform::load(LoadContext& ctx, const Node& d) {
    Transform::load(ctx, d);
    static const Key kAMin("m_AnchorMin"), kAMax("m_AnchorMax"), kAP("m_AnchoredPosition"), kSD("m_SizeDelta"), kPiv("m_Pivot");
    anchorMin = d[kAMin].asVec2();
    anchorMax = d[kAMax].asVec2();
    anchoredPosition = d[kAP].asVec2();
    sizeDelta = d[kSD].asVec2();
    pivot = d[kPiv].asVec2(Vec2(0.5f, 0.5f));
    m_rect = Rect(-pivot.x * sizeDelta.x, -pivot.y * sizeDelta.y, sizeDelta.x, sizeDelta.y);
}

static RectTransform* parent_rt(const Transform* t) {
    Transform* p = t->parent();
    return (p && p->isRectTransform()) ? static_cast<RectTransform*>(p) : 0;
}

void RectTransform::setSizeWithCurrentAnchors(int axis, float size) {
    RectTransform* p = parent_rt(this);
    float ps = p ? (axis == 0 ? p->rect().w : p->rect().h) : 0;
    float a = axis == 0 ? anchorMax.x - anchorMin.x : anchorMax.y - anchorMin.y;
    if (axis == 0) sizeDelta.x = size - ps * a;
    else sizeDelta.y = size - ps * a;
}

void RectTransform::setInsetAndSizeFromParentEdge(int edge, float inset, float size) {
    int axis = (edge == 2 || edge == 3) ? 1 : 0;
    bool end = (edge == 2 || edge == 1);
    float av = end ? 1.0f : 0.0f;
    if (axis == 0) { anchorMin.x = anchorMax.x = av; sizeDelta.x = size; }
    else { anchorMin.y = anchorMax.y = av; sizeDelta.y = size; }
    float pv = axis == 0 ? pivot.x : pivot.y;
    float ap = end ? -inset - size * (1.0f - pv) : inset + size * pv;
    if (axis == 0) anchoredPosition.x = ap; else anchoredPosition.y = ap;
}

void RectTransform::computeFromParent(const Rect* pr) {
    Rect old = m_rect;
    if (!pr) {
        m_rect = Rect(-pivot.x * sizeDelta.x, -pivot.y * sizeDelta.y, sizeDelta.x, sizeDelta.y);
    } else {
        float aminx = pr->x + pr->w * anchorMin.x, aminy = pr->y + pr->h * anchorMin.y;
        float amaxx = pr->x + pr->w * anchorMax.x, amaxy = pr->y + pr->h * anchorMax.y;
        float w = amaxx - aminx + sizeDelta.x, h = amaxy - aminy + sizeDelta.y;
        float refx = pr->x + pr->w * lerpf(anchorMin.x, anchorMax.x, pivot.x);
        float refy = pr->y + pr->h * lerpf(anchorMin.y, anchorMax.y, pivot.y);
        float px = refx + anchoredPosition.x, py = refy + anchoredPosition.y;
        m_rect = Rect(-pivot.x * w, -pivot.y * h, w, h);
        if (px != m_localPos.x || py != m_localPos.y) {
            m_localPos.x = px;
            m_localPos.y = py;
            markDirty();
        }
    }
    if (old.w != m_rect.w || old.h != m_rect.h || old.x != m_rect.x || old.y != m_rect.y) {
        GameObject* go = gameObject();
        for (u32 i = 0; i < go->componentCount(); ++i) {
            Component* c = go->componentAt(i);
            if (c->typeInfo()->isA(&Graphic::s_type)) static_cast<Graphic*>(c)->onRectChanged();
        }
    }
}

void RectTransform::worldCorners(Vec2 out[4]) const {
    const Mat4& m = localToWorld();
    out[0] = m.transformPoint2(m_rect.x, m_rect.y);
    out[1] = m.transformPoint2(m_rect.x, m_rect.yMax());
    out[2] = m.transformPoint2(m_rect.xMax(), m_rect.yMax());
    out[3] = m.transformPoint2(m_rect.xMax(), m_rect.y);
}

Rect RectTransform::worldRect() const {
    Vec2 c[4];
    worldCorners(c);
    float x0 = c[0].x, y0 = c[0].y, x1 = c[0].x, y1 = c[0].y;
    for (int i = 1; i < 4; ++i) {
        x0 = crab_min(x0, c[i].x); y0 = crab_min(y0, c[i].y);
        x1 = crab_max(x1, c[i].x); y1 = crab_max(y1, c[i].y);
    }
    return Rect(x0, y0, x1 - x0, y1 - y0);
}

// ------------------------------------------------------------- Canvas
Canvas::Canvas()
    : renderMode(0), sortingOrder(0), sortingLayer(0), overrideSorting(false), planeDistance(100), scaleFactor(1),
      referencePixelsPerUnit(100), worldRenderer(0) {}

Canvas::~Canvas() {}

void Canvas::load(LoadContext& ctx, const Node& d) {
    static const Key kMode("m_RenderMode"), kOrder("m_SortingOrder"), kLayerId("m_SortingLayerID"), kOverride("m_OverrideSorting"),
        kPlane("m_PlaneDistance"), kCam("m_Camera");
    renderMode = d[kMode].asInt();
    sortingOrder = (s16)d[kOrder].asInt();
    sortingLayer = sorting_layer_index(d[kLayerId].asInt64());
    overrideSorting = d[kOverride].asBool();
    planeDistance = d[kPlane].asFloat(100);
    worldCamera = ctx.get<Camera>(d[kCam]);
}

bool Canvas::isRootCanvas() const {
    for (Transform* p = transform()->parent(); p; p = p->parent()) {
        Canvas* c = p->gameObject()->getComponent<Canvas>();
        if (c) return false;
    }
    return true;
}

Canvas* Canvas::rootCanvas() const {
    Canvas* r = const_cast<Canvas*>(this);
    for (Transform* p = transform()->parent(); p; p = p->parent()) {
        Canvas* c = p->gameObject()->getComponent<Canvas>();
        if (c) r = c;
    }
    return r;
}

void Canvas::onEnable() {
    UISystem::get().addCanvas(this);
    if (renderMode == WORLD && isRootCanvas()) {
        if (!worldRenderer) {
            worldRenderer = new CanvasWorldRenderer();
            worldRenderer->canvas = this;
            worldRenderer->setSortingLayer(sortingLayer);
            worldRenderer->setSortingOrder(sortingOrder);
            gameObject()->addComponent(worldRenderer);
        } else {
            worldRenderer->setEnabled(true);
        }
    }
}

void Canvas::onDisable() {
    UISystem::get().removeCanvas(this);
    if (worldRenderer) worldRenderer->setEnabled(false);
}

void CanvasScaler::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kMode("m_UiScaleMode"), kSF("m_ScaleFactor"), kRR("m_ReferenceResolution"), kMM("m_ScreenMatchMode"),
        kMatch("m_MatchWidthOrHeight"), kPPU("m_ReferencePixelsPerUnit");
    mode = d[kMode].asInt();
    scaleFactor = d[kSF].asFloat(1);
    referenceResolution = d[kRR].asVec2(Vec2(800, 600));
    matchMode = d[kMM].asInt();
    match = d[kMatch].asFloat();
    referencePPU = d[kPPU].asFloat(100);
}

float CanvasScaler::computeScale(float sw, float sh) const {
    if (mode == 0) return scaleFactor;
    if (mode != 1) return 1.0f;
    float rw = referenceResolution.x > 0 ? referenceResolution.x : 800, rh = referenceResolution.y > 0 ? referenceResolution.y : 600;
    if (matchMode == 1) return crab_min(sw / rw, sh / rh);
    if (matchMode == 2) return crab_max(sw / rw, sh / rh);
    float lw = logf(sw / rw) / logf(2.0f), lh = logf(sh / rh) / logf(2.0f);
    return powf(2.0f, lerpf(lw, lh, match));
}

void CanvasGroup::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kA("m_Alpha"), kI("m_Interactable"), kB("m_BlocksRaycasts"), kIg("m_IgnoreParentGroups");
    alpha = d[kA].asFloat(1);
    interactable = d[kI].asBool(true);
    blocksRaycasts = d[kB].asBool(true);
    ignoreParentGroups = d[kIg].asBool();
}

void Mask::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kShow("m_ShowMaskGraphic");
    showMaskGraphic = d[kShow].asBool(true);
}

void RectMask2D::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kPad("m_Padding");
    padding = d[kPad].asVec4();
}

// ------------------------------------------------------------- Graphic
Graphic::Graphic() : tint(1, 1, 1, 1), auxSet(false), m_color(1, 1, 1, 1), m_material(0), m_raycastTarget(true), m_maskable(true) {
    aux[0] = aux[1] = aux[2] = aux[3] = 0;
}

void Graphic::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kColor("m_Color"), kMat("m_Material"), kRT("m_RaycastTarget"), kMask("m_Maskable");
    m_color = d[kColor].asColor();
    m_material = assets().load<Material>(d[kMat]);
    m_raycastTarget = d[kRT].asBool(true);
    m_maskable = d[kMask].asBool(true);
}

RectTransform* Graphic::rectTransform() const {
    Transform* t = transform();
    return t && t->isRectTransform() ? static_cast<RectTransform*>(t) : 0;
}

void Graphic::shaderFor(Texture* tex, ShaderId& sh, BlendMode& bm) const {
    sh = SH_SPRITE;
    bm = BM_ALPHA;
    if (m_material) {
        sh = m_material->shader;
        bm = m_material->blend;
        if (sh == SH_WATER_LEVEL || sh == SH_SDF_TEXT || sh == SH_MIRAGE_FADE) sh = SH_SPRITE;
    }
    if (tex && tex->format() == TF_A8 && sh == SH_SPRITE) sh = SH_ALPHA_TEXTURE;
}

void Graphic::fillAux(Vertex* v) const {
    if (auxSet) {
        v->aux[0] = aux[0]; v->aux[1] = aux[1]; v->aux[2] = aux[2]; v->aux[3] = aux[3];
    } else {
        v->aux[0] = v->aux[1] = v->aux[2] = v->aux[3] = 0;
        if (m_material && m_material->shader == SH_GREYSCALE) v->aux[0] = m_material->effectAmount;
        if (m_material && m_material->shader == SH_SPRITE_FILL) v->aux[0] = m_material->fillAmount;
    }
}

// ------------------------------------------------------------- Image
Image::Image()
    : overrideSprite(0), type(SIMPLE), preserveAspect(false), fillCenter(true), fillMethod(FILL_RADIAL360), fillAmount(1),
      fillClockwise(true), fillOrigin(0), pixelsPerUnitMultiplier(1), m_sprite(0) {}

void Image::load(LoadContext& ctx, const Node& d) {
    Graphic::load(ctx, d);
    static const Key kSprite("m_Sprite"), kType("m_Type"), kPA("m_PreserveAspect"), kFC("m_FillCenter"), kFM("m_FillMethod"),
        kFA("m_FillAmount"), kCW("m_FillClockwise"), kFO("m_FillOrigin"), kPPU("m_PixelsPerUnitMultiplier");
    m_sprite = assets().load<Sprite>(d[kSprite]);
    type = d[kType].asInt();
    preserveAspect = d[kPA].asBool();
    fillCenter = d[kFC].asBool(true);
    fillMethod = d[kFM].asInt(4);
    fillAmount = d[kFA].asFloat(1);
    fillClockwise = d[kCW].asBool(true);
    fillOrigin = d[kFO].asInt();
    pixelsPerUnitMultiplier = d[kPPU].asFloat(1);
}

float Image::pixelsPerUnit() const {
    Sprite* s = activeSprite();
    float sppu = s ? s->ppu : 100.0f;
    float ref = 100.0f;
    Canvas* c = gameObject()->getComponentInParent<Canvas>();
    if (c) ref = c->rootCanvas()->referencePixelsPerUnit;
    float m = pixelsPerUnitMultiplier > 0 ? pixelsPerUnitMultiplier : 1.0f;
    return sppu / ref * m;
}

float Image::preferredWidth() {
    Sprite* s = activeSprite();
    if (!s) return 0;
    if (type == SLICED || type == TILED) return (s->border.x + s->border.z) / pixelsPerUnit();
    return s->rect.w / pixelsPerUnit();
}

float Image::preferredHeight() {
    Sprite* s = activeSprite();
    if (!s) return 0;
    if (type == SLICED || type == TILED) return (s->border.y + s->border.w) / pixelsPerUnit();
    return s->rect.h / pixelsPerUnit();
}

void Image::quad(SpriteBatch& b, TexHandle tex, ShaderId sh, BlendMode bm, const Mat4& m, u32 col,
                 float x0, float y0, float x1, float y1, float u0, float v0, float u1, float v1) {
    u32 base = b.reserve(4, 6, tex, sh, bm);
    float xs[4] = { x0, x1, x1, x0 }, ys[4] = { y0, y0, y1, y1 };
    float us[4] = { u0, u1, u1, u0 }, vs[4] = { v0, v0, v1, v1 };
    float z = m.m[14];
    for (int i = 0; i < 4; ++i) {
        Vertex* v = b.vtx(base + i);
        Vec2 w = m.transformPoint2(xs[i], ys[i]);
        v->x = w.x; v->y = w.y; v->z = z;
        v->u = us[i]; v->v = vs[i];
        v->color = col; v->tint = 0;
        fillAux(v);
    }
    b.quad(base);
}

static void sprite_uv(const Sprite* s, float& u0, float& v0, float& u1, float& v1) {
    if (!s || !s->texture) { u0 = v0 = 0; u1 = v1 = 1; return; }
    float tw = (float)s->texture->width(), th = (float)s->texture->height();
    if (tw <= 0 || th <= 0) { u0 = v0 = 0; u1 = v1 = 1; return; }
    u0 = s->texRect.x / tw;
    v0 = s->texRect.y / th;
    u1 = (s->texRect.x + s->texRect.w) / tw;
    v1 = (s->texRect.y + s->texRect.h) / th;
}

static Vec4 sprite_padding(const Sprite* s) {
    static const Key kOff("texRectOffset");
    Vec2 off = s->data()[kOff].asVec2();
    return Vec4(off.x, off.y, s->rect.w - s->texRect.w - off.x, s->rect.h - s->texRect.h - off.y);
}

void Image::drawSimple(SpriteBatch& b, const Mat4& m, u32 col, TexHandle tex, ShaderId sh, BlendMode bm, const Rect& r0) {
    Rect r = r0;
    Sprite* s = activeSprite();
    float u0, v0, u1, v1;
    sprite_uv(s, u0, v0, u1, v1);
    float vx0 = 0, vy0 = 0, vx1 = 1, vy1 = 1;
    if (s) {
        Vec4 pad = sprite_padding(s);
        float sw = floorf(s->rect.w + 0.5f), shh = floorf(s->rect.h + 0.5f);
        if (sw > 0 && shh > 0) {
            vx0 = pad.x / sw; vy0 = pad.y / shh; vx1 = (sw - pad.z) / sw; vy1 = (shh - pad.w) / shh;
        }
        if (preserveAspect && s->rect.w > 0 && s->rect.h > 0 && r.w > 0 && r.h > 0) {
            float sr = s->rect.w / s->rect.h, rr = r.w / r.h;
            RectTransform* rt = rectTransform();
            Vec2 piv = rt ? rt->pivot : Vec2(0.5f, 0.5f);
            if (sr > rr) { float oh = r.h; r.h = r.w / sr; r.y += (oh - r.h) * piv.y; }
            else { float ow = r.w; r.w = r.h * sr; r.x += (ow - r.w) * piv.x; }
        }
    }
    quad(b, tex, sh, bm, m, col, r.x + r.w * vx0, r.y + r.h * vy0, r.x + r.w * vx1, r.y + r.h * vy1, u0, v0, u1, v1);
}

void Image::drawSliced(SpriteBatch& b, const Mat4& m, u32 col, TexHandle tex, ShaderId sh, BlendMode bm, const Rect& r) {
    Sprite* s = activeSprite();
    if (!s || (s->border.x <= 0 && s->border.y <= 0 && s->border.z <= 0 && s->border.w <= 0)) {
        drawSimple(b, m, col, tex, sh, bm, r);
        return;
    }
    float ppu = pixelsPerUnit();
    float bl = s->border.x / ppu, bb = s->border.y / ppu, br = s->border.z / ppu, bt = s->border.w / ppu;
    // adjust borders that don't fit (GetAdjustedBorders)
    if (bl + br > r.w && bl + br > 0) { float k = r.w / (bl + br); bl *= k; br *= k; }
    if (bb + bt > r.h && bb + bt > 0) { float k = r.h / (bb + bt); bb *= k; bt *= k; }
    float u0, v0, u1, v1;
    sprite_uv(s, u0, v0, u1, v1);
    float tw = (float)s->texture->width(), th = (float)s->texture->height();
    float xs[4] = { r.x, r.x + bl, r.xMax() - br, r.xMax() };
    float ys[4] = { r.y, r.y + bb, r.yMax() - bt, r.yMax() };
    float us[4] = { u0, u0 + s->border.x / tw, u1 - s->border.z / tw, u1 };
    float vs[4] = { v0, v0 + s->border.y / th, v1 - s->border.w / th, v1 };
    for (int j = 0; j < 3; ++j)
        for (int i = 0; i < 3; ++i) {
            if (i == 1 && j == 1 && !fillCenter) continue;
            if (xs[i + 1] - xs[i] <= 0 || ys[j + 1] - ys[j] <= 0) continue;
            quad(b, tex, sh, bm, m, col, xs[i], ys[j], xs[i + 1], ys[j + 1], us[i], vs[j], us[i + 1], vs[j + 1]);
        }
}

void Image::drawTiled(SpriteBatch& b, const Mat4& m, u32 col, TexHandle tex, ShaderId sh, BlendMode bm, const Rect& r) {
    Sprite* s = activeSprite();
    if (!s) { drawSimple(b, m, col, tex, sh, bm, r); return; }
    float ppu = pixelsPerUnit();
    float u0, v0, u1, v1;
    sprite_uv(s, u0, v0, u1, v1);
    float tw = (float)s->texture->width(), th = (float)s->texture->height();
    float bl = s->border.x / ppu, bb = s->border.y / ppu, br = s->border.z / ppu, bt = s->border.w / ppu;
    bool hasBorder = bl > 0 || bb > 0 || br > 0 || bt > 0;
    Rect inner(r.x + bl, r.y + bb, r.w - bl - br, r.h - bb - bt);
    float iu0 = u0 + s->border.x / tw, iv0 = v0 + s->border.y / th, iu1 = u1 - s->border.z / tw, iv1 = v1 - s->border.w / th;
    float tileW = (s->rect.w - s->border.x - s->border.z) / ppu, tileH = (s->rect.h - s->border.y - s->border.w) / ppu;
    if (hasBorder) {
        // frame (stretched edges, like sliced)
        float xs[4] = { r.x, r.x + bl, r.xMax() - br, r.xMax() };
        float ys[4] = { r.y, r.y + bb, r.yMax() - bt, r.yMax() };
        float us[4] = { u0, iu0, iu1, u1 }, vs[4] = { v0, iv0, iv1, v1 };
        for (int j = 0; j < 3; ++j)
            for (int i = 0; i < 3; ++i)
                if (!(i == 1 && j == 1) && xs[i + 1] > xs[i] && ys[j + 1] > ys[j])
                    quad(b, tex, sh, bm, m, col, xs[i], ys[j], xs[i + 1], ys[j + 1], us[i], vs[j], us[i + 1], vs[j + 1]);
        if (!fillCenter) return;
    }
    if (tileW <= 0.01f || tileH <= 0.01f || inner.w <= 0 || inner.h <= 0) return;
    int nx = (int)ceilf(inner.w / tileW), ny = (int)ceilf(inner.h / tileH);
    if (nx * ny > 2000) { drawSimple(b, m, col, tex, sh, bm, r); return; }
    for (int j = 0; j < ny; ++j)
        for (int i = 0; i < nx; ++i) {
            float x0 = inner.x + i * tileW, y0 = inner.y + j * tileH;
            float x1 = crab_min(x0 + tileW, inner.xMax()), y1 = crab_min(y0 + tileH, inner.yMax());
            float fu = (x1 - x0) / tileW, fv = (y1 - y0) / tileH;
            quad(b, tex, sh, bm, m, col, x0, y0, x1, y1, iu0, iv0, iu0 + (iu1 - iu0) * fu, iv0 + (iv1 - iv0) * fv);
        }
}

// point where a ray from c with angle a (radians) leaves rect r
static Vec2 ray_rect(const Rect& r, const Vec2& c, float a) {
    float dx = cosf(a), dy = sinf(a);
    float t = 1e9f;
    if (dx > 1e-6f) t = crab_min(t, (r.xMax() - c.x) / dx);
    if (dx < -1e-6f) t = crab_min(t, (r.x - c.x) / dx);
    if (dy > 1e-6f) t = crab_min(t, (r.yMax() - c.y) / dy);
    if (dy < -1e-6f) t = crab_min(t, (r.y - c.y) / dy);
    if (t > 1e8f || t < 0) t = 0;
    return Vec2(c.x + dx * t, c.y + dy * t);
}

void Image::drawFilled(SpriteBatch& b, const Mat4& m, u32 col, TexHandle tex, ShaderId sh, BlendMode bm, const Rect& r) {
    float fa = clamp01(fillAmount);
    if (fa <= 0) return;
    float u0, v0, u1, v1;
    sprite_uv(activeSprite(), u0, v0, u1, v1);
    if (fillMethod == FILL_HORIZONTAL || fillMethod == FILL_VERTICAL) {
        float x0 = r.x, y0 = r.y, x1 = r.xMax(), y1 = r.yMax();
        float a0 = u0, b0 = v0, a1 = u1, b1 = v1;
        if (fillMethod == FILL_HORIZONTAL) {
            if (fillOrigin == 1) { x0 = x1 - r.w * fa; a0 = a1 - (u1 - u0) * fa; }
            else { x1 = x0 + r.w * fa; a1 = a0 + (u1 - u0) * fa; }
        } else {
            if (fillOrigin == 1) { y0 = y1 - r.h * fa; b0 = b1 - (v1 - v0) * fa; }
            else { y1 = y0 + r.h * fa; b1 = b0 + (v1 - v0) * fa; }
        }
        quad(b, tex, sh, bm, m, col, x0, y0, x1, y1, a0, b0, a1, b1);
        return;
    }
    if (fa >= 1.0f) { drawSimple(b, m, col, tex, sh, bm, r); return; }
    // radial fills: fan from the pivot point of the fill
    Vec2 c;
    float start, range;
    const float D = PI / 180.0f;
    if (fillMethod == FILL_RADIAL360) {
        c = r.center();
        range = 360;
        static const float st[4] = { 270, 0, 90, 180 };      // bottom, right, top, left
        start = st[fillOrigin & 3];
    } else if (fillMethod == FILL_RADIAL180) {
        range = 180;
        switch (fillOrigin & 3) {
        case 0: c = Vec2(r.x + r.w * 0.5f, r.y); start = 180; break;           // bottom
        case 1: c = Vec2(r.x, r.y + r.h * 0.5f); start = 90; break;            // left
        case 2: c = Vec2(r.x + r.w * 0.5f, r.yMax()); start = 0; break;        // top
        default: c = Vec2(r.xMax(), r.y + r.h * 0.5f); start = 270; break;     // right
        }
    } else {
        range = 90;
        switch (fillOrigin & 3) {
        case 0: c = Vec2(r.x, r.y); start = 90; break;                        // bottom left
        case 1: c = Vec2(r.x, r.yMax()); start = 0; break;                    // top left
        case 2: c = Vec2(r.xMax(), r.yMax()); start = 270; break;             // top right
        default: c = Vec2(r.xMax(), r.y); start = 180; break;                  // bottom right
        }
    }
    float sweep = range * fa;
    float a0, a1;
    if (fillClockwise) { a1 = start; a0 = start - sweep; }
    else {
        // counter-clockwise starts at the other end of the range
        float s2 = fillMethod == FILL_RADIAL360 ? start : start - range;
        a0 = s2; a1 = s2 + sweep;
    }
    std::vector<float> angles;
    angles.push_back(a0);
    Vec2 corners[4] = { Vec2(r.x, r.y), Vec2(r.xMax(), r.y), Vec2(r.xMax(), r.yMax()), Vec2(r.x, r.yMax()) };
    for (int i = 0; i < 4; ++i) {
        Vec2 d = corners[i] - c;
        if (d.sqrLength() < 1e-8f) continue;
        float ca = atan2f(d.y, d.x) / D;
        for (int k = -2; k <= 2; ++k) {
            float aa = ca + 360.0f * k;
            if (aa > a0 && aa < a1) angles.push_back(aa);
        }
    }
    angles.push_back(a1);
    std::sort(angles.begin(), angles.end());
    int n = (int)angles.size();
    u32 base = b.reserve(n + 1, (n - 1) * 3, tex, sh, bm);
    float z = m.m[14];
    for (int i = 0; i <= n; ++i) {
        Vec2 p = i == 0 ? c : ray_rect(r, c, angles[i - 1] * D);
        Vertex* v = b.vtx(base + i);
        Vec2 w = m.transformPoint2(p.x, p.y);
        v->x = w.x; v->y = w.y; v->z = z;
        v->u = u0 + (u1 - u0) * (r.w > 0 ? (p.x - r.x) / r.w : 0);
        v->v = v0 + (v1 - v0) * (r.h > 0 ? (p.y - r.y) / r.h : 0);
        v->color = col; v->tint = 0;
        fillAux(v);
    }
    for (int i = 1; i < n; ++i) {
        b.index((u16)base);
        b.index((u16)(base + i));
        b.index((u16)(base + i + 1));
    }
}

void Image::draw(SpriteBatch& b, const UIDrawState& st) {
    RectTransform* rt = rectTransform();
    if (!rt) return;
    Color c = m_color * tint;
    c.a *= st.alpha;
    if (c.a <= 0.001f) return;
    Sprite* s = activeSprite();
    Texture* t = s ? s->texture : 0;
    TexHandle tex = t ? t->handle() : INVALID_TEX;
    ShaderId sh;
    BlendMode bm;
    shaderFor(t, sh, bm);
    const Mat4& m = rt->localToWorld();
    u32 col = c.toRGBA8();
    const Rect& r = rt->rect();
    switch (type) {
    case SLICED: drawSliced(b, m, col, tex, sh, bm, r); break;
    case TILED: drawTiled(b, m, col, tex, sh, bm, r); break;
    case FILLED: if (s) drawFilled(b, m, col, tex, sh, bm, r); else drawSimple(b, m, col, tex, sh, bm, r); break;
    default: drawSimple(b, m, col, tex, sh, bm, r); break;
    }
}

// ------------------------------------------------------------- RawImage
void RawImage::load(LoadContext& ctx, const Node& d) {
    Graphic::load(ctx, d);
    static const Key kTex("m_Texture"), kUV("m_UVRect");
    texture = assets().load<Texture>(d[kTex]);
    if (!texture) renderTexture = d[kTex].asRef();
    uvRect = d[kUV].asRect();
}

void RawImage::draw(SpriteBatch& b, const UIDrawState& st) {
    RectTransform* rt = rectTransform();
    if (!rt) return;
    Color c = m_color * tint;
    c.a *= st.alpha;
    if (c.a <= 0.001f) return;
    ShaderId sh;
    BlendMode bm;
    shaderFor(texture, sh, bm);
    const Rect& r = rt->rect();
    const Mat4& m = rt->localToWorld();
    TexHandle tex = texture ? texture->handle() : targetHandle ? (TexHandle)targetHandle : RenderSystem::get().renderTarget(renderTexture);
    u32 base = b.reserve(4, 6, tex, sh, bm);
    float xs[4] = { r.x, r.xMax(), r.xMax(), r.x }, ys[4] = { r.y, r.y, r.yMax(), r.yMax() };
    float us[4] = { uvRect.x, uvRect.xMax(), uvRect.xMax(), uvRect.x }, vs[4] = { uvRect.y, uvRect.y, uvRect.yMax(), uvRect.yMax() };
    // a render texture's rows run top down (cameras draw y up to the top row), a texture's bottom up as in Unity:
    // Unity's uvs (v up) read a render texture flipped
    bool target = !texture;
    u32 col = c.toRGBA8();
    for (int i = 0; i < 4; ++i) {
        Vertex* v = b.vtx(base + i);
        Vec2 w = m.transformPoint2(xs[i], ys[i]);
        v->x = w.x; v->y = w.y; v->z = m.m[14];
        v->u = us[i]; v->v = target ? 1.0f - vs[i] : vs[i];
        v->color = col; v->tint = 0;
        fillAux(v);
    }
    b.quad(base);
}

// ------------------------------------------------------------- CanvasWorldRenderer
void CanvasWorldRenderer::draw(SpriteBatch& b) {
    if (!canvas || !canvas->isActiveAndEnabled()) return;
    UISystem::get().drawCanvas(canvas, b, rhi() ? rhi()->width() : 1280, rhi() ? rhi()->height() : 720, true);
}

bool CanvasWorldRenderer::getBounds(Vec2& mn, Vec2& mx) const {
    Transform* t = transform();
    if (!t || !t->isRectTransform()) return false;
    Rect r = static_cast<RectTransform*>(t)->worldRect();
    mn = Vec2(r.x, r.y);
    mx = Vec2(r.xMax(), r.yMax());
    // children may extend outside; be generous
    float pad = crab_max(r.w, r.h) + 2.0f;
    mn -= Vec2(pad, pad);
    mx += Vec2(pad, pad);
    return true;
}

// ------------------------------------------------------------- animated properties
// Animation clips bind UI fields by their serialized name and a lane suffix ("m_Color.a", "m_AnchoredPosition.x")
static int vec_lane(const char* attr, const char* base) {
    size_t n = strlen(base);
    if (strncmp(attr, base, n) != 0 || attr[n] != '.' || !attr[n + 1] || attr[n + 2]) return -1;
    switch (attr[n + 1]) {
    case 'x': case 'r': return 0;
    case 'y': case 'g': return 1;
    case 'z': case 'b': return 2;
    case 'w': case 'a': return 3;
    }
    return -1;
}

static float* vec2_lane(Vec2& v, int lane) { return lane == 0 ? &v.x : lane == 1 ? &v.y : 0; }

static float* rect_transform_lane(RectTransform* t, const char* attr) {
    int lane;
    if ((lane = vec_lane(attr, "m_AnchoredPosition")) >= 0) return vec2_lane(t->anchoredPosition, lane);
    if ((lane = vec_lane(attr, "m_SizeDelta")) >= 0) return vec2_lane(t->sizeDelta, lane);
    if ((lane = vec_lane(attr, "m_AnchorMin")) >= 0) return vec2_lane(t->anchorMin, lane);
    if ((lane = vec_lane(attr, "m_AnchorMax")) >= 0) return vec2_lane(t->anchorMax, lane);
    if ((lane = vec_lane(attr, "m_Pivot")) >= 0) return vec2_lane(t->pivot, lane);
    return 0;
}

bool RectTransform::setAnimatedFloat(const char* attr, float v) {
    float* f = rect_transform_lane(this, attr);
    if (!f) return false;
    *f = v;
    return true;
}

bool RectTransform::getAnimatedFloat(const char* attr, float& v) const {
    float* f = rect_transform_lane(const_cast<RectTransform*>(this), attr);
    if (!f) return false;
    v = *f;
    return true;
}

bool CanvasGroup::setAnimatedFloat(const char* attr, float v) {
    if (strcmp(attr, "m_Alpha") != 0) return false;
    alpha = v;
    return true;
}

bool CanvasGroup::getAnimatedFloat(const char* attr, float& v) const {
    if (strcmp(attr, "m_Alpha") != 0) return false;
    v = alpha;
    return true;
}

static float* color_lane(Color& c, int lane) { return lane == 0 ? &c.r : lane == 1 ? &c.g : lane == 2 ? &c.b : lane == 3 ? &c.a : 0; }

bool Graphic::setAnimatedFloat(const char* attr, float v) {
    // (TextMeshPro animates its m_fontColor, which is the same colour)
    int lane = vec_lane(attr, "m_Color");
    if (lane < 0) lane = vec_lane(attr, "m_fontColor");
    float* f = lane >= 0 ? color_lane(m_color, lane) : 0;
    if (!f) return false;
    *f = v;
    return true;
}

bool Graphic::getAnimatedFloat(const char* attr, float& v) const {
    int lane = vec_lane(attr, "m_Color");
    if (lane < 0) lane = vec_lane(attr, "m_fontColor");
    const float* f = lane >= 0 ? color_lane(const_cast<Color&>(m_color), lane) : 0;
    if (!f) return false;
    v = *f;
    return true;
}

bool Image::setAnimatedFloat(const char* attr, float v) {
    if (strcmp(attr, "m_FillAmount") == 0) {
        fillAmount = clamp01(v);
        return true;
    }
    return Graphic::setAnimatedFloat(attr, v);
}

bool Image::getAnimatedFloat(const char* attr, float& v) const {
    if (strcmp(attr, "m_FillAmount") == 0) {
        v = fillAmount;
        return true;
    }
    return Graphic::getAnimatedFloat(attr, v);
}

bool Image::setAnimatedRef(const char* attr, const ObjRef& r) {
    if (strcmp(attr, "m_Sprite") != 0) return false;
    m_sprite = r.isNull() ? 0 : assets().load<Sprite>(r);
    return true;
}

bool Image::getAnimatedRef(const char* attr, ObjRef& r) const {
    if (strcmp(attr, "m_Sprite") != 0) return false;
    r = m_sprite ? m_sprite->ref() : ObjRef();
    return true;
}

} // namespace crab
