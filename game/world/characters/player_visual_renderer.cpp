// World.Characters.PlayerVisualRendererForUICanvas: the player's creature drawn into a screen (the character screen, the
// end screens): a camera renders the UI copy of the player's visuals into a render texture of its own, shown by a
// RawImage.  C#-ok: Update / StartTrackingMouseMovement / TrackMouseMovement (the copy faces the mouse) and
// TryTriggerRandomAttack (clicking the portrait): the mouse
#include "../../core/csharp.h"
#include "../../../engine/render/renderer2d.h"
#include "../../../engine/ui/ui.h"
#include "../../../engine/scene/scene.h"

namespace crab {

class PlayerVisualRendererForUICanvas : public Component {
    CRAB_DECLARE_COMPONENT(PlayerVisualRendererForUICanvas)
public:
    PlayerVisualRendererForUICanvas() : _playerVisualsCamera(0), _playerVisualsImage(0), m_clonedTarget(0) {}
    void load(LoadContext& ctx, const Node& d) {
        static const Key kCam("_playerVisualsCamera"), kImg("_playerVisualsImage"), kRT("_originalRenderTexture");
        _playerVisualsCamera = ctx.get<Camera>(d[kCam]);
        _playerVisualsImage = ctx.get<RawImage>(d[kImg]);
        _originalRenderTexture = d[kRT].asRef();
    }
    // a render texture of its own like the original (RenderTexture.GetTemporary), the camera's target and the image's
    void awake() {
        m_clonedTarget = RenderSystem::get().getTemporaryTarget(_originalRenderTexture);
        if (_playerVisualsCamera) {
            _playerVisualsCamera->targetTexture = _originalRenderTexture;
            _playerVisualsCamera->targetHandle = m_clonedTarget;
        }
        if (_playerVisualsImage) _playerVisualsImage->targetHandle = m_clonedTarget;
    }
    void onDestroy() {
        if (_playerVisualsCamera) _playerVisualsCamera->targetHandle = INVALID_TEX;
        if (_playerVisualsImage) _playerVisualsImage->targetHandle = 0;
        RenderSystem::get().releaseTemporaryTarget(m_clonedTarget);
        m_clonedTarget = INVALID_TEX;
    }
    Camera* PlayerVisualsCamera() const { return _playerVisualsCamera; }
    void SetCameraClearColour(const Color& colour) {
        if (_playerVisualsCamera) _playerVisualsCamera->background = colour;
    }
private:
    Camera* _playerVisualsCamera;
    RawImage* _playerVisualsImage;
    ObjRef _originalRenderTexture;
    TexHandle m_clonedTarget;
};

CRAB_DEFINE_COMPONENT(PlayerVisualRendererForUICanvas, Component)
CRAB_REGISTER_SCRIPT(PlayerVisualRendererForUICanvas, "World.Characters.PlayerVisualRendererForUICanvas")

} // namespace crab
