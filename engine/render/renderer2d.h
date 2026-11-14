// Unity 2D rendering components: Renderer, SpriteRenderer, SortingGroup, Camera
#ifndef CRAB_RENDERER2D_H
#define CRAB_RENDERER2D_H

#include "../scene/scene.h"
#include "sprite_batch.h"
#include <map>

namespace crab {

class SortingGroup;

// Sorting layer order index lookup (TagManager)
int sorting_layer_index(s64 uniqueId);
int sorting_layer_by_name(const char* name);
const char* layer_name(int layer);
int layer_by_name(const char* name);

struct SortKey {
    enum { MAX_LEVELS = 4 };
    struct Level { int layer; int order; float depth; u32 seq; };
    Level lv[MAX_LEVELS];
    int count;
};

class Renderer : public Component {
    CRAB_DECLARE_COMPONENT(Renderer)
public:
    Renderer();
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    virtual void draw(SpriteBatch& b) = 0;
    // world-space sort position (custom axis)
    virtual Vec2 sortPoint() const;
    virtual bool getBounds(Vec2& mn, Vec2& mx) const { (void)mn; (void)mx; return false; }

    int sortingLayer() const { return m_sortingLayer; }
    int sortingOrder() const { return m_sortingOrder; }
    void setSortingOrder(int o) { m_sortingOrder = o; }
    void setSortingLayer(int idx) { m_sortingLayer = idx; }
    Material* material() const { return m_material; }
    void setMaterial(Material* m) { m_material = m; }
    // per-renderer shader params (MaterialPropertyBlock replacement)
    float aux[4];
    bool auxOverride;
    Color tint;         // flash/flicker tint: rgb target, a = strength (0 = off)
    SortingGroup* sortingGroup() const;
    u32 registrationSeq() const { return m_seq; }
protected:
    friend class RenderSystem;
    int m_sortingLayer;
    int m_sortingOrder;
    Material* m_material;
    u32 m_seq;
    int m_listIndex;
    mutable SortingGroup* m_groupCache;
    mutable u32 m_groupCacheVersion;
};

class SpriteRenderer : public Renderer {
    CRAB_DECLARE_COMPONENT(SpriteRenderer)
public:
    enum DrawMode { DM_SIMPLE = 0, DM_SLICED = 1, DM_TILED = 2 };
    SpriteRenderer();
    void load(LoadContext& ctx, const Node& d);
    void draw(SpriteBatch& b);
    Vec2 sortPoint() const;
    bool getBounds(Vec2& mn, Vec2& mx) const;

    Sprite* sprite() const { return m_sprite; }
    void setSprite(Sprite* s) { m_sprite = s; }
    const Color& color() const { return m_color; }
    void setColor(const Color& c) { m_color = c; }
    bool flipX() const { return m_flipX; }
    bool flipY() const { return m_flipY; }
    void setFlipX(bool f) { m_flipX = f; }
    void setFlipY(bool f) { m_flipY = f; }
    Vec2 size() const { return m_size; }
    void setSize(const Vec2& s) { m_size = s; }
    int drawMode() const { return m_drawMode; }
    int maskInteraction() const { return m_maskInteraction; }
    // renderer.material.SetFloat("_waterLevel") on the water level shader (the material instance's value)
    void setWaterLevel(float v) { m_waterLevel = v; m_hasWaterLevel = true; }
    // renderer.material.SetFloat("_FillAmount") / GetFloat on the sprite fill shader
    void setFillAmount(float v) { m_fillAmount = v; m_hasFillAmount = true; }
    float fillAmount() const { return m_hasFillAmount ? m_fillAmount : (m_material ? m_material->fillAmount : 1.0f); }
    // renderer.material.SetFloat("_Fade") on the mirage fade shader
    void setMirageFade(float v) { m_mirageFade = v; m_hasMirageFade = true; }
private:
    void drawSliced(SpriteBatch& b, const Mat4& m, u32 col, TexHandle tex, ShaderId sh, BlendMode bm);
    Sprite* m_sprite;
    Color m_color;
    bool m_flipX, m_flipY;
    int m_drawMode;
    Vec2 m_size;
    int m_sortPoint;
    int m_maskInteraction;
    float m_waterLevel;
    bool m_hasWaterLevel;
    float m_fillAmount;
    bool m_hasFillAmount;
    float m_mirageFade;
    bool m_hasMirageFade;
};

class SortingGroup : public Component {
    CRAB_DECLARE_COMPONENT(SortingGroup)
public:
    SortingGroup() : layer(0), order(0), sortAtRoot(false) {}
    void load(LoadContext& ctx, const Node& d);
    int layer, order;
    bool sortAtRoot;
};

class Camera : public Component {
    CRAB_DECLARE_COMPONENT(Camera)
public:
    Camera();
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    float orthographicSize;
    bool orthographic;
    float fieldOfView;          // vertical, degrees (a perspective camera)
    float depth;
    float nearClipPlane, farClipPlane;
    u32 cullingMask;
    Color background;
    int clearFlags;
    bool rendersToTexture;
    ObjRef targetTexture;      // a RenderTexture (RenderSystem::renderTarget)
    TexHandle targetHandle;    // a temporary target in place of the asset's (RenderTexture.GetTemporary: its size)
    Rect viewport;     // normalized
    Mat4 viewProj(float aspect) const;
    // a perspective camera's projection at the depth of what it draws (an orthographic one's viewProj)
    Mat4 viewProjAtDepth(float aspect, float subjectZ) const;
    // half the height it sees at the far plane (orthographic: its size), for culling
    float cullHalfHeight() const;
    Vec2 screenToWorld(const Vec2& screenPx, int sw, int sh) const;
    Vec2 worldToScreen(const Vec2& world, int sw, int sh) const;
    static Camera* main();
};

// Custom drawable hook for systems that render outside the component list
// (tilemaps, UI canvases, particles).  Registered objects draw per camera.
class RenderSystem {
public:
    static RenderSystem& get();
    void addRenderer(Renderer* r);
    void removeRenderer(Renderer* r);
    void addCamera(Camera* c);
    void removeCamera(Camera* c);
    void render(int screenW, int screenH);
    u32 visibleCount() const { return m_visible; }
    // UI overlay pass (screen space canvases) registered by the UI module
    typedef void (*OverlayFn)(int screenW, int screenH);
    void setOverlay(OverlayFn f) { m_overlay = f; }
    std::vector<Camera*>& cameras() { return m_cameras; }
    const std::vector<Renderer*>& renderers() const { return m_renderers; }
    // camera being rendered (valid inside Renderer::draw), else 0
    Camera* currentCamera() const { return m_current; }
    // Full-screen passes after a screen camera has drawn (URP renderer features), in order of injection point
    typedef void (*CameraPostFn)(void* owner, Camera* cam, int screenW, int screenH);
    void addCameraPost(int injectionPoint, CameraPostFn f, void* owner);
    void removeCameraPost(CameraPostFn f, void* owner);
    // the RHI target of a RenderTexture asset (made on first use, its m_Width x m_Height)
    TexHandle renderTarget(const ObjRef& renderTexture);
    // what stands in for a RenderTexture asset (a VideoPlayer's clip while it plays; INVALID_TEX ends it)
    void setTargetOverride(const ObjRef& renderTexture, TexHandle t);
    // RenderTexture.GetTemporary / ReleaseTemporary: a target of the asset's size of its own
    TexHandle getTemporaryTarget(const ObjRef& descriptorFrom);
    void releaseTemporaryTarget(TexHandle t);
private:
    RenderSystem() : m_seq(0), m_visible(0), m_overlay(0), m_current(0) {}
    void drawCamera(Camera* cam, float aspect);
    struct CameraPost { int point; CameraPostFn fn; void* owner; };
    std::vector<CameraPost> m_posts;
    std::map<s64, TexHandle> m_targets;
    std::map<s64, TexHandle> m_targetOverrides;
    std::vector<Renderer*> m_renderers;
    std::vector<Camera*> m_cameras;
    u32 m_seq;
    u32 m_visible;
    OverlayFn m_overlay;
    Camera* m_current;
};

void register_render_components();

} // namespace crab

#endif
