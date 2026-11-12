// UISystem: canvas registry, per-frame layout, event system tick and rendering.
#ifndef CRAB_UI_SYSTEM_H
#define CRAB_UI_SYSTEM_H

#include "ui.h"

namespace crab {

class UISystem {
public:
    static UISystem& get();
    // Call once at startup (registers components, render overlay hook, loads locale)
    void init();
    void addCanvas(Canvas* c);
    void removeCanvas(Canvas* c);
    // Per frame: layout of all root canvases + event system.  Called from Canvas lateUpdate
    // automatically; call manually if you need fresh rects earlier.
    void update(int screenW, int screenH);
    // Draw screen-space canvases (registered as RenderSystem overlay)
    void renderOverlay(int sw, int sh);
    // Draw one canvas subtree (used by CanvasWorldRenderer too)
    void drawCanvas(Canvas* c, SpriteBatch& b, int sw, int sh, bool world);
    int screenWidth() const { return m_sw; }
    int screenHeight() const { return m_sh; }
    const std::vector<Canvas*>& canvases() const { return m_canvases; }
    // Screen-space UI uses pixel coordinates (bottom-left origin).
    Vec2 worldToScreen(const Vec2& world) const;
    bool debugLog;
private:
    UISystem() : debugLog(false), m_sw(1280), m_sh(720), m_lastFrame(0xFFFFFFFF), m_inited(false) {}
    std::vector<Canvas*> m_canvases;
    int m_sw, m_sh;
    u32 m_lastFrame;
    bool m_inited;
public:
    // internal
    void updateIfNeeded();
};

inline UISystem& ui() { return UISystem::get(); }

// GraphicRaycaster over the screen-space canvases: the topmost raycast target Graphic under a screen position (pixels,
// bottom-left origin) whose canvas has a GraphicRaycaster, inside every Mask / RectMask2D above it and under no
// CanvasGroup that stops raycasts (invisible graphics and faded groups still block, as in the game).  0 if none;
// `ignore` (and its children) are skipped.
GameObject* ui_raycast(const Vec2& screenPos, GameObject* ignore = 0);

} // namespace crab

#endif
