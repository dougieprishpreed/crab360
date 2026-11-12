#include "combat_camera.h"
#include "../../../engine/render/renderer2d.h"
#include "../../../engine/render/rhi.h"

namespace crab {

CRAB_DEFINE_COMPONENT(CombatCamera, Component)
CRAB_REGISTER_SCRIPT(CombatCamera, "World.CombatCamera")

void CombatCamera::load(LoadContext& ctx, const Node& d) {
    static const Key kCam("_camera"), kScaler("_cameraScaler");
    _camera = ctx.get<Camera>(d[kCam]);
    _cameraScaler = ctx.get<CameraScaler>(d[kScaler]);
}

// ======================================================================= CameraScaler
CRAB_DEFINE_COMPONENT(CameraScaler, Component)
CRAB_REGISTER_SCRIPT(CameraScaler, "General.CameraScaler")

void CameraScaler::load(LoadContext& ctx, const Node& d) {
    static const Key kGameplay("_gameplayCamera"), kNight("_nightShaderCamera");
    _gameplayCamera = ctx.get<Camera>(d[kGameplay]);
    _nightShaderCamera = ctx.get<Camera>(d[kNight]);
}

void CameraScaler::awake() {
    if (!_gameplayCamera) return;
    _gameplayCameraOrthographicSize = _gameplayCamera->orthographicSize;
    ApplySize();
}

void CameraScaler::AdjustOversizedCameraSize(float sizeAdjustment) {
    _sizeMultiplier = sizeAdjustment;
    ApplySize();
}

void CameraScaler::ApplySize() {
    if (!_gameplayCamera) return;
    float size = _sizeMultiplier * _gameplayCameraOrthographicSize;
    _gameplayCamera->orthographicSize = size;
    if (_nightShaderCamera) _nightShaderCamera->orthographicSize = size;
}

void CombatCamera::lateUpdate() { UpdateBounds(); }

void CombatCamera::UpdateBounds() { RecalculateOrthographicBounds(); }

static float screen_aspect() {
    RHI* r = rhi();
    return r && r->height() > 0 ? (float)r->width() / (float)r->height() : 16.0f / 9.0f;
}

// orthographic view volume around the camera position
void CombatCamera::RecalculateOrthographicBounds() {
    if (!_camera) return;
    if (!_camera->orthographic) {
        CRAB_LOG("The camera %s is not Orthographic\n", _camera->gameObject()->name().c_str());
        m_cameraBounds = Bounds();
        return;
    }
    float height = _camera->orthographicSize * 2.0f;
    m_cameraBounds.center = _camera->transform()->position();
    m_cameraBounds.extents = Vec3(height * screen_aspect() * 0.5f, height * 0.5f, (_camera->farClipPlane - _camera->nearClipPlane) * 0.5f);
}

Rect CombatCamera::GetOrthographicRect() const {
    if (!_camera) return Rect();
    if (!_camera->orthographic) {
        CRAB_LOG("The camera %s is not Orthographic\n", _camera->gameObject()->name().c_str());
        return Rect();
    }
    float height = _camera->orthographicSize * 2.0f;
    float width = height * screen_aspect();
    Vec3 p = _camera->transform()->position();
    return Rect(p.x - width * 0.5f, p.y - height * 0.5f, width, height);
}

} // namespace crab
