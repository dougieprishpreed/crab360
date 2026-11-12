// World.CombatCamera: the gameplay camera and its world-space bounds, refreshed every LateUpdate.
#ifndef CRAB_COMBAT_CAMERA_H
#define CRAB_COMBAT_CAMERA_H

#include "../../core/csharp.h"

namespace crab {

class Camera;

// UnityEngine.Bounds (center / extents)
struct Bounds {
    Vec3 center, extents;
    Bounds() {}
    Bounds(const Vec3& c, const Vec3& e) : center(c), extents(e) {}
    Vec3 min() const { return center - extents; }
    Vec3 max() const { return center + extents; }
    Vec3 size() const { return extents * 2.0f; }
    bool Contains(const Vec3& p) const {
        return p.x >= center.x - extents.x && p.x <= center.x + extents.x && p.y >= center.y - extents.y && p.y <= center.y + extents.y &&
               p.z >= center.z - extents.z && p.z <= center.z + extents.z;
    }
};

// General.CameraScaler: the gameplay (and night shader) camera's orthographic size, times Oversized's adjustment.
// C#-ok: Update, RefreshCameraScreenSize (the letterboxing to 16:9: the console's output is 16:9)
class CameraScaler : public Component {
    CRAB_DECLARE_COMPONENT(CameraScaler)
public:
    CameraScaler() : _gameplayCamera(0), _nightShaderCamera(0), _gameplayCameraOrthographicSize(0), _sizeMultiplier(1) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void AdjustOversizedCameraSize(float sizeAdjustment);
private:
    void ApplySize();
    Camera *_gameplayCamera, *_nightShaderCamera;
    float _gameplayCameraOrthographicSize, _sizeMultiplier;
};

class CombatCamera : public Singleton<CombatCamera> {
    CRAB_DECLARE_COMPONENT(CombatCamera)
public:
    CombatCamera() : _camera(0), _cameraScaler(0) {}
    void load(LoadContext& ctx, const Node& d);
    void lateUpdate();
    int updateFlags() const { return WANT_LATE_UPDATE; }
    Camera* GetCamera() const { return _camera; }
    class CameraScaler* GetCameraScaler() const { return _cameraScaler; }
    const Bounds& CameraBounds() const { return m_cameraBounds; }
    Rect GetOrthographicRect() const;
private:
    void UpdateBounds();
    void RecalculateOrthographicBounds();
    Camera* _camera;
    class CameraScaler* _cameraScaler;
    Bounds m_cameraBounds;
};

} // namespace crab

#endif
