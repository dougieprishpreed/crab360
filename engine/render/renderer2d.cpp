#include "renderer2d.h"
#include "line_renderer.h"
#include "../scene/world.h"
#include <algorithm>

namespace crab {

CRAB_DEFINE_COMPONENT(Renderer, Component)
CRAB_DEFINE_COMPONENT(SpriteRenderer, Renderer)
CRAB_DEFINE_COMPONENT(SortingGroup, Component)
CRAB_DEFINE_COMPONENT(Camera, Component)

// ---------------------------------------------------------------- layers
struct LayerTables {
    std::vector<s64> sortingIds;
    std::vector<std::string> sortingNames;
    std::vector<std::string> layers;
    bool init;
    LayerTables() : init(false) {}
};

static LayerTables& tables() {
    static LayerTables t;
    if (!t.init) {
        t.init = true;
        int gi = assets().fileIndex("globalgamemanagers");
        CobFile* f = gi >= 0 ? assets().file((u32)gi) : 0;
        static const Key kSL("m_SortingLayers"), kName("name"), kId("uniqueID"), kLayers("layers");
        for (u32 i = 0; f && i < f->objectCount(); ++i) {
            const CobObject& o = f->objectAt(i);
            if (o.classId != CID_TagManager) continue;
            for (Node::Iter it = o.root[kSL].iter(); it.valid(); it.next()) {
                t.sortingIds.push_back(it.value()[kId].asInt64());
                t.sortingNames.push_back(it.value()[kName].asString());
            }
            Node l = o.root[kLayers];
            for (u32 k = 0; k < l.size(); ++k) t.layers.push_back(l.at(k).asString());
        }
    }
    return t;
}

int sorting_layer_index(s64 id) {
    LayerTables& t = tables();
    for (u32 i = 0; i < t.sortingIds.size(); ++i)
        if (t.sortingIds[i] == id || (u32)t.sortingIds[i] == (u32)id) return (int)i;
    return 0;
}

int sorting_layer_by_name(const char* name) {
    LayerTables& t = tables();
    for (u32 i = 0; i < t.sortingNames.size(); ++i)
        if (t.sortingNames[i] == name) return (int)i;
    return 0;
}

const char* layer_name(int layer) {
    LayerTables& t = tables();
    return layer >= 0 && layer < (int)t.layers.size() ? t.layers[layer].c_str() : "";
}

int layer_by_name(const char* name) {
    LayerTables& t = tables();
    for (u32 i = 0; i < t.layers.size(); ++i)
        if (t.layers[i] == name) return (int)i;
    return -1;
}

// ---------------------------------------------------------------- Renderer
Renderer::Renderer()
    : auxOverride(false), tint(0, 0, 0, 0), m_sortingLayer(0), m_sortingOrder(0), m_material(0), m_seq(0), m_listIndex(-1), m_groupCache(0),
      m_groupCacheVersion(0) {
    aux[0] = aux[1] = aux[2] = aux[3] = 0;
}

void Renderer::load(LoadContext& ctx, const Node& d) {
    static const Key kSL("m_SortingLayer"), kSO("m_SortingOrder"), kMats("m_Materials");
    (void)ctx;
    m_sortingLayer = d[kSL].asInt();
    m_sortingOrder = (s16)d[kSO].asInt();
    Node mats = d[kMats];
    if (mats.size() > 0) m_material = assets().load<Material>(mats.at(0));
}

void Renderer::onEnable() { RenderSystem::get().addRenderer(this); }
void Renderer::onDisable() { RenderSystem::get().removeRenderer(this); }

Vec2 Renderer::sortPoint() const { return transform()->position2(); }

SortingGroup* Renderer::sortingGroup() const {
    for (Transform* t = transform(); t; t = t->parent()) {
        SortingGroup* g = t->gameObject()->getComponent<SortingGroup>();
        if (g && g->isActiveAndEnabled()) return g;
    }
    return 0;
}

// ---------------------------------------------------------------- SpriteRenderer
SpriteRenderer::SpriteRenderer()
    : m_sprite(0), m_flipX(false), m_flipY(false), m_drawMode(DM_SIMPLE), m_sortPoint(0), m_maskInteraction(0),
      m_waterLevel(0), m_hasWaterLevel(false), m_fillAmount(1), m_hasFillAmount(false), m_mirageFade(0), m_hasMirageFade(false) {}

void SpriteRenderer::load(LoadContext& ctx, const Node& d) {
    Renderer::load(ctx, d);
    static const Key kSprite("m_Sprite"), kColor("m_Color"), kFX("m_FlipX"), kFY("m_FlipY"), kDM("m_DrawMode"),
        kSize("m_Size"), kSP("m_SpriteSortPoint"), kMask("m_MaskInteraction");
    m_sprite = assets().load<Sprite>(d[kSprite]);
    m_color = d[kColor].asColor();
    m_flipX = d[kFX].asBool();
    m_flipY = d[kFY].asBool();
    m_drawMode = d[kDM].asInt();
    m_size = d[kSize].asVec2(Vec2(1, 1));
    m_sortPoint = d[kSP].asInt();
    m_maskInteraction = d[kMask].asInt();
}

Vec2 SpriteRenderer::sortPoint() const {
    if (m_sortPoint == 1 || !m_sprite) return transform()->position2();   // pivot
    Vec2 c = (m_sprite->boundsMin + m_sprite->boundsMax) * 0.5f;
    if (m_flipX) c.x = -c.x;
    if (m_flipY) c.y = -c.y;
    return transform()->localToWorld().transformPoint2(c.x, c.y);
}

bool SpriteRenderer::getBounds(Vec2& mn, Vec2& mx) const {
    if (!m_sprite) return false;
    const Mat4& m = transform()->localToWorld();
    Vec2 a = m_sprite->boundsMin, b = m_sprite->boundsMax;
    if (m_drawMode != DM_SIMPLE) {
        a = Vec2(-m_size.x * m_sprite->pivot.x, -m_size.y * m_sprite->pivot.y);
        b = a + m_size;
    }
    Vec2 p[4] = { m.transformPoint2(a.x, a.y), m.transformPoint2(b.x, a.y), m.transformPoint2(a.x, b.y), m.transformPoint2(b.x, b.y) };
    mn = mx = p[0];
    for (int i = 1; i < 4; ++i) {
        mn.x = crab_min(mn.x, p[i].x); mn.y = crab_min(mn.y, p[i].y);
        mx.x = crab_max(mx.x, p[i].x); mx.y = crab_max(mx.y, p[i].y);
    }
    return true;
}

static void material_state(Material* m, Texture* tex, ShaderId& sh, BlendMode& bm) {
    sh = SH_SPRITE;
    bm = BM_ALPHA;
    if (m) { sh = m->shader; bm = m->blend; }
    if (tex && tex->format() == TF_A8 && sh == SH_SPRITE) sh = SH_ALPHA_TEXTURE;
}

void SpriteRenderer::draw(SpriteBatch& b) {
    if (!m_sprite || !m_sprite->texture || m_color.a <= 0.0f) return;
    TexHandle tex = m_sprite->texture->handle();
    ShaderId sh;
    BlendMode bm;
    material_state(m_material, m_sprite->texture, sh, bm);
    const Mat4& m = transform()->localToWorld();
    u32 col = m_color.toRGBA8();
    u32 tnt = tint.a > 0 ? tint.toRGBA8() : 0;
    float vaux[4] = { 0, 0, 0, 0 };
    if (auxOverride) { vaux[0] = aux[0]; vaux[1] = aux[1]; vaux[2] = aux[2]; vaux[3] = aux[3]; }
    if (sh == SH_WATER_LEVEL && m_material) {
        // water level shader: cut off below the (wavy) water line, _ColourTint blended as linear light
        vaux[0] = m_hasWaterLevel ? m_waterLevel : m_material->waterLevel;
        vaux[1] = m_material->spriteFactor;
        vaux[2] = Time::time;
        vaux[3] = 0;
        if (tint.a <= 0 && m_material->colourTint.a > 0) tnt = m_material->colourTint.toRGBA8();
    }
    if (sh == SH_SPRITE_FILL) vaux[0] = fillAmount();
    if (sh == SH_MIRAGE_FADE && m_material) {
        vaux[0] = m_hasMirageFade ? m_mirageFade : m_material->fade;
        vaux[1] = m_material->maskStrength;
    }
    if (m_drawMode != DM_SIMPLE && (m_sprite->border.x > 0 || m_sprite->border.y > 0 || m_sprite->border.z > 0 || m_sprite->border.w > 0)) {
        drawSliced(b, m, col, tex, sh, bm);
        return;
    }
    const Sprite& s = *m_sprite;
    int nv = (int)s.verts.size() / 4;
    int ni = (int)s.indices.size();
    float sx = m_flipX ? -1.0f : 1.0f, sy = m_flipY ? -1.0f : 1.0f;
    if (m_drawMode != DM_SIMPLE) {
        Vec2 nat = s.boundsMax - s.boundsMin;
        if (nat.x > 0) sx *= m_size.x / nat.x;
        if (nat.y > 0) sy *= m_size.y / nat.y;
    }
    u32 base = b.reserve(nv, ni, tex, sh, bm);
    float z = m.m[14];
    for (int i = 0; i < nv; ++i) {
        Vertex* v = b.vtx(base + i);
        float lx = s.verts[i * 4] * sx, ly = s.verts[i * 4 + 1] * sy;
        Vec2 w = m.transformPoint2(lx, ly);
        v->x = w.x; v->y = w.y; v->z = z;
        v->u = s.verts[i * 4 + 2];
        v->v = s.verts[i * 4 + 3];
        v->color = col;
        v->tint = tnt;
        v->aux[0] = vaux[0]; v->aux[1] = vaux[1]; v->aux[2] = vaux[2]; v->aux[3] = vaux[3];
    }
    for (int i = 0; i < ni; ++i) b.index((u16)(base + s.indices[i]));
}

void SpriteRenderer::drawSliced(SpriteBatch& b, const Mat4& m, u32 col, TexHandle tex, ShaderId sh, BlendMode bm) {
    const Sprite& s = *m_sprite;
    float tw = (float)s.texture->width(), th = (float)s.texture->height();
    // borders in units
    float bl = s.border.x / s.ppu, bb = s.border.y / s.ppu, br = s.border.z / s.ppu, bt = s.border.w / s.ppu;
    float x0 = -m_size.x * s.pivot.x, y0 = -m_size.y * s.pivot.y;
    float xs[4] = { x0, x0 + bl, x0 + m_size.x - br, x0 + m_size.x };
    float ys[4] = { y0, y0 + bb, y0 + m_size.y - bt, y0 + m_size.y };
    const Rect& r = s.texRect;
    float us[4] = { r.x / tw, (r.x + s.border.x) / tw, (r.x + r.w - s.border.z) / tw, (r.x + r.w) / tw };
    float vs[4] = { r.y / th, (r.y + s.border.y) / th, (r.y + r.h - s.border.w) / th, (r.y + r.h) / th };
    float z = m.m[14];
    u32 base = b.reserve(16, 54, tex, sh, bm);
    for (int j = 0; j < 4; ++j)
        for (int i = 0; i < 4; ++i) {
            Vertex* v = b.vtx(base + j * 4 + i);
            Vec2 w = m.transformPoint2(m_flipX ? -xs[i] : xs[i], m_flipY ? -ys[j] : ys[j]);
            v->x = w.x; v->y = w.y; v->z = z;
            v->u = us[i]; v->v = vs[j];
            v->color = col;
            v->tint = tint.a > 0 ? tint.toRGBA8() : 0;
            v->aux[0] = aux[0]; v->aux[1] = aux[1]; v->aux[2] = aux[2]; v->aux[3] = aux[3];
        }
    for (int j = 0; j < 3; ++j)
        for (int i = 0; i < 3; ++i) {
            u16 a = (u16)(base + j * 4 + i);
            b.index(a); b.index((u16)(a + 1)); b.index((u16)(a + 5));
            b.index((u16)(a + 5)); b.index((u16)(a + 4)); b.index(a);
        }
}

void SortingGroup::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kSL("m_SortingLayer"), kSO("m_SortingOrder"), kRoot("m_SortAtRoot");
    layer = d[kSL].asInt();
    order = (s16)d[kSO].asInt();
    sortAtRoot = d[kRoot].asBool();
}

// ---------------------------------------------------------------- Camera
Camera::Camera()
    : orthographicSize(5), orthographic(true), fieldOfView(60), depth(0), nearClipPlane(0.3f), farClipPlane(1000), cullingMask(0xFFFFFFFF), clearFlags(2),
      rendersToTexture(false), targetHandle(INVALID_TEX), viewport(0, 0, 1, 1) {}

void Camera::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kSize("orthographic size"), kOrtho("orthographic"), kDepth("m_Depth"), kMask("m_CullingMask"),
        kBits("m_Bits"), kBg("m_BackGroundColor"), kClear("m_ClearFlags"), kTarget("m_TargetTexture"), kVP("m_NormalizedViewPortRect"),
        kNear("near clip plane"), kFar("far clip plane"), kFov("field of view");
    orthographicSize = d[kSize].asFloat(5);
    orthographic = d[kOrtho].asBool(true);
    fieldOfView = d[kFov].asFloat(60);
    depth = d[kDepth].asFloat();
    nearClipPlane = d[kNear].asFloat(0.3f);
    farClipPlane = d[kFar].asFloat(1000);
    cullingMask = (u32)d[kMask][kBits].asInt64(0xFFFFFFFF);
    background = d[kBg].asColor();
    clearFlags = d[kClear].asInt(2);
    targetTexture = d[kTarget].asRef();
    rendersToTexture = !targetTexture.isNull();
    viewport = d[kVP].asRect();
}

void Camera::onEnable() { RenderSystem::get().addCamera(this); }
void Camera::onDisable() { RenderSystem::get().removeCamera(this); }

Mat4 Camera::viewProj(float aspect) const {
    Vec3 p = transform()->position();
    float h = orthographicSize, w = h * aspect;
    return Mat4::ortho(p.x - w, p.x + w, p.y - h, p.y + h, -1000.0f, 1000.0f);
}

// a perspective camera (looking down +z: the cameras that render a model into the UI, like the codex's enemy) seen
// at the depth of what it draws: the sprite shader is 2D (it drops z), and a model's parts share one plane
Mat4 Camera::viewProjAtDepth(float aspect, float subjectZ) const {
    if (orthographic) return viewProj(aspect);
    Vec3 p = transform()->position();
    float dist = subjectZ - p.z;
    if (dist < nearClipPlane) dist = nearClipPlane;
    float h = dist * tanf(crab_min(fieldOfView, 170.0f) * 0.5f * 3.14159265f / 180.0f), w = h * aspect;
    return Mat4::ortho(p.x - w, p.x + w, p.y - h, p.y + h, -1000.0f, 1000.0f);
}

float Camera::cullHalfHeight() const {
    if (orthographic) return orthographicSize;
    return farClipPlane * tanf(crab_min(fieldOfView, 170.0f) * 0.5f * 3.14159265f / 180.0f);
}

Vec2 Camera::screenToWorld(const Vec2& s, int sw, int sh) const {
    Vec3 p = transform()->position();
    float aspect = (float)sw / (float)sh;
    float h = orthographicSize, w = h * aspect;
    return Vec2(p.x - w + 2 * w * s.x / sw, p.y + h - 2 * h * s.y / sh);
}

Vec2 Camera::worldToScreen(const Vec2& wp, int sw, int sh) const {
    Vec3 p = transform()->position();
    float aspect = (float)sw / (float)sh;
    float h = orthographicSize, w = h * aspect;
    return Vec2((wp.x - (p.x - w)) / (2 * w) * sw, ((p.y + h) - wp.y) / (2 * h) * sh);
}

Camera* Camera::main() {
    std::vector<Camera*>& cams = RenderSystem::get().cameras();
    for (u32 i = 0; i < cams.size(); ++i)
        if (cams[i]->gameObject()->compareTag("MainCamera")) return cams[i];
    return cams.empty() ? 0 : cams[0];
}

// ---------------------------------------------------------------- RenderSystem
RenderSystem& RenderSystem::get() {
    static RenderSystem s;
    return s;
}

void RenderSystem::addRenderer(Renderer* r) {
    if (r->m_listIndex >= 0) return;
    r->m_listIndex = (int)m_renderers.size();
    r->m_seq = ++m_seq;
    m_renderers.push_back(r);
}

void RenderSystem::removeRenderer(Renderer* r) {
    int i = r->m_listIndex;
    if (i < 0) return;
    Renderer* last = m_renderers.back();
    m_renderers[i] = last;
    last->m_listIndex = i;
    m_renderers.pop_back();
    r->m_listIndex = -1;
}

void RenderSystem::addCamera(Camera* c) {
    for (u32 i = 0; i < m_cameras.size(); ++i)
        if (m_cameras[i] == c) return;
    m_cameras.push_back(c);
}

void RenderSystem::removeCamera(Camera* c) {
    for (u32 i = 0; i < m_cameras.size(); ++i)
        if (m_cameras[i] == c) { m_cameras.erase(m_cameras.begin() + i); return; }
}

struct DrawItem {
    Renderer* r;
    SortKey key;
};

static bool key_less(const DrawItem& a, const DrawItem& b) {
    int n = crab_min(a.key.count, b.key.count);
    for (int i = 0; i < n; ++i) {
        const SortKey::Level& x = a.key.lv[i];
        const SortKey::Level& y = b.key.lv[i];
        if (x.layer != y.layer) return x.layer < y.layer;
        if (x.order != y.order) return x.order < y.order;
        if (x.depth != y.depth) return x.depth > y.depth;    // farther (higher Y) first
        if (x.seq != y.seq) return x.seq < y.seq;
    }
    return a.key.count < b.key.count;
}

static void build_key(Renderer* r, SortKey& k) {
    // collect sorting groups root-first
    SortingGroup* groups[SortKey::MAX_LEVELS];
    Transform* gt[SortKey::MAX_LEVELS];
    int ng = 0;
    for (Transform* t = r->transform(); t; t = t->parent()) {
        SortingGroup* g = t->gameObject()->getComponent<SortingGroup>();
        if (g && g->isActiveAndEnabled()) {
            if (ng < SortKey::MAX_LEVELS - 1) { groups[ng] = g; gt[ng] = t; ++ng; }
            if (g->sortAtRoot) break;
        }
    }
    k.count = 0;
    for (int i = ng - 1; i >= 0; --i) {
        SortKey::Level& l = k.lv[k.count++];
        l.layer = groups[i]->layer;
        l.order = groups[i]->order;
        l.depth = gt[i]->position2().y;
        l.seq = groups[i]->instanceId();
    }
    SortKey::Level& l = k.lv[k.count++];
    l.layer = r->sortingLayer();
    l.order = r->sortingOrder();
    l.depth = r->sortPoint().y;
    l.seq = r->registrationSeq();
}

static bool camera_less(const Camera* a, const Camera* b) { return a->depth < b->depth; }

void RenderSystem::drawCamera(Camera* cam, float aspect) {
    static std::vector<DrawItem> items;
    SpriteBatch& b = sprite_batch();
    m_current = cam;
    Mat4 vp = cam->viewProj(aspect);
    Vec3 cp = cam->transform()->position();
    float hh = cam->cullHalfHeight() * 1.1f, hw = hh * aspect;
    // a perspective camera sees what lies between its clip planes, as wide as its view is at that depth
    float tanHalf = cam->orthographic ? 0.0f : tanf(crab_min(cam->fieldOfView, 170.0f) * 0.5f * 3.14159265f / 180.0f) * 1.1f;
    items.clear();
    for (u32 i = 0; i < m_renderers.size(); ++i) {
        Renderer* r = m_renderers[i];
        if (!(cam->cullingMask & (1u << r->gameObject()->layer()))) continue;
        if (!cam->orthographic) {
            float d = r->transform()->position().z - cp.z;
            if (d < cam->nearClipPlane || d > cam->farClipPlane) continue;
            hh = d * tanHalf;
            hw = hh * aspect;
        }
        Vec2 mn, mx;
        if (r->getBounds(mn, mx)) {
            if (mx.x < cp.x - hw || mn.x > cp.x + hw || mx.y < cp.y - hh || mn.y > cp.y + hh) continue;
        }
        DrawItem it;
        it.r = r;
        build_key(r, it.key);
        items.push_back(it);
    }
    std::sort(items.begin(), items.end(), key_less);
    if (!cam->orthographic && !items.empty()) vp = cam->viewProjAtDepth(aspect, items[0].r->transform()->position().z);
    b.begin(vp);
    for (u32 i = 0; i < items.size(); ++i) items[i].r->draw(b);
    b.end();
    m_visible += (u32)items.size();
}

// Cameras with a target texture first (the RHI draws them before the screen), then the screen's cameras by depth,
// each followed by its full-screen passes, then the UI overlay.
void RenderSystem::render(int sw, int sh) {
    std::vector<Camera*> cams;
    m_visible = 0;
    for (u32 i = 0; i < m_cameras.size(); ++i) {
        Camera* cam = m_cameras[i];
        if (!cam->rendersToTexture) {
            cams.push_back(cam);
            continue;
        }
        TexHandle t = cam->targetHandle ? cam->targetHandle : renderTarget(cam->targetTexture);
        if (!t) continue;
        Node rt = assets().node(cam->targetTexture);
        static const Key kW("m_Width"), kH("m_Height");
        float w = (float)rt[kW].asInt(1), h = (float)rt[kH].asInt(1);
        Color clear = cam->clearFlags == 2 ? cam->background : Color(0, 0, 0, 0);
        rhi()->beginRenderTarget(t, clear);
        drawCamera(cam, w / crab_max(h, 1.0f));
        rhi()->endRenderTarget();
    }
    std::sort(cams.begin(), cams.end(), camera_less);
    float aspect = (float)sw / (float)sh;
    for (u32 ci = 0; ci < cams.size(); ++ci) {
        drawCamera(cams[ci], aspect);
        for (u32 i = 0; i < m_posts.size(); ++i) m_posts[i].fn(m_posts[i].owner, cams[ci], sw, sh);
    }
    m_current = 0;
    if (m_overlay) m_overlay(sw, sh);
}

void RenderSystem::addCameraPost(int injectionPoint, CameraPostFn f, void* owner) {
    removeCameraPost(f, owner);
    CameraPost p;
    p.point = injectionPoint;
    p.fn = f;
    p.owner = owner;
    u32 at = 0;
    while (at < m_posts.size() && m_posts[at].point <= injectionPoint) ++at;
    m_posts.insert(m_posts.begin() + at, p);
}

void RenderSystem::removeCameraPost(CameraPostFn f, void* owner) {
    for (u32 i = 0; i < m_posts.size(); ++i)
        if (m_posts[i].fn == f && m_posts[i].owner == owner) {
            m_posts.erase(m_posts.begin() + i);
            return;
        }
}

void RenderSystem::setTargetOverride(const ObjRef& renderTexture, TexHandle t) {
    s64 key = renderTexture.pathId * 64 + renderTexture.file;
    if (t == INVALID_TEX) m_targetOverrides.erase(key);
    else m_targetOverrides[key] = t;
}

TexHandle RenderSystem::renderTarget(const ObjRef& renderTexture) {
    if (renderTexture.isNull()) return INVALID_TEX;
    s64 key = renderTexture.pathId * 64 + renderTexture.file;
    std::map<s64, TexHandle>::iterator ov = m_targetOverrides.find(key);
    if (ov != m_targetOverrides.end()) return ov->second;
    std::map<s64, TexHandle>::iterator it = m_targets.find(key);
    if (it != m_targets.end()) return it->second;
    Node rt = assets().node(renderTexture);
    static const Key kW("m_Width"), kH("m_Height");
    TexHandle t = rhi()->createRenderTarget(rt[kW].asInt(0), rt[kH].asInt(0));
    m_targets[key] = t;
    return t;
}

TexHandle RenderSystem::getTemporaryTarget(const ObjRef& descriptorFrom) {
    Node rt = assets().node(descriptorFrom);
    static const Key kW("m_Width"), kH("m_Height");
    int w = rt[kW].asInt(0), h = rt[kH].asInt(0);
    return w > 0 && h > 0 ? rhi()->createRenderTarget(w, h) : INVALID_TEX;
}

void RenderSystem::releaseTemporaryTarget(TexHandle t) {
    if (t) rhi()->destroyTexture(t);
}

void register_render_components() {
    ComponentRegistry::addBuiltin(CID_SpriteRenderer, &component_factory<SpriteRenderer>);
    ComponentRegistry::addBuiltin(CID_SortingGroup, &component_factory<SortingGroup>);
    ComponentRegistry::addBuiltin(CID_Camera, &component_factory<Camera>);
    register_line_renderer_component();
}

} // namespace crab
