// World.Characters.PlayerVisualRendererForUICanvas: the player's creature drawn into a screen (the character screen, the
// end screens): a camera renders the UI copy of the player's visuals into a render texture of its own, shown by a
// RawImage.  While the cursor is over it (its EventTrigger) the copy faces the cursor; clicking it plays an attack.
#include "../../core/csharp.h"
#include "../evolutions/evolution.h"
#include "../combat/combat.h"
#include "stat_character.h"
#include "../../../engine/render/renderer2d.h"
#include "../../../engine/ui/ui.h"
#include "../../../engine/ui/ui_select.h"
#include "../../../engine/anim/animator.h"
#include "../../../engine/scene/scene.h"
#include "../../../engine/scene/world.h"
#include <math.h>
#include <string.h>

namespace crab {

class PlayerVisualRendererForUICanvas : public Component {
    CRAB_DECLARE_COMPONENT(PlayerVisualRendererForUICanvas)
public:
    PlayerVisualRendererForUICanvas()
        : _visualController(0), _playerVisualsCamera(0), _playerVisualsImage(0), m_clonedTarget(0), _isInteractable(false),
          _minTimeBetweenAttackAnimations(0), _timeLastTriggeredAttackAnimation(-1e9f), _trackMouseMovement(false), _lastTriggeredAttackAnimation(-1) {}
    void load(LoadContext& ctx, const Node& d) {
        static const Key kCam("_playerVisualsCamera"), kImg("_playerVisualsImage"), kRT("_originalRenderTexture"), kVis("_visualController"),
            kInter("_isInteractable"), kMin("_minTimeBetweenAttackAnimations");
        _visualController = ctx.get<VisualController>(d[kVis]);
        _playerVisualsCamera = ctx.get<Camera>(d[kCam]);
        _playerVisualsImage = ctx.get<RawImage>(d[kImg]);
        _originalRenderTexture = d[kRT].asRef();
        _isInteractable = d[kInter].asBool();
        _minTimeBetweenAttackAnimations = d[kMin].asFloat();
    }
    void onEnable() { _trackMouseMovement = false; }
    void update() {
        if (_trackMouseMovement) TrackMouseMovement();
    }
    int updateFlags() const { return WANT_UPDATE; }
    bool onMessage(const char* fn, const Node& param) {
        if (!strcmp(fn, "StartTrackingMouseMovement")) StartTrackingMouseMovement();
        else if (!strcmp(fn, "StopTrackingMouseMovement")) StopTrackingMouseMovement();
        else if (!strcmp(fn, "TryTriggerRandomAttack")) TryTriggerRandomAttack();
        else return Component::onMessage(fn, param);
        return true;
    }
    void StartTrackingMouseMovement() { _trackMouseMovement = _isInteractable; }
    void StopTrackingMouseMovement() { _trackMouseMovement = false; }
    // the copy faces the side of the cursor (the pointer's screen x against the visuals' position, as the game compares them)
    void TrackMouseMovement() {
        Transform* t = _visualController ? _visualController->transform() : 0;
        if (!t) return;
        float side = t->position().x <= EventSystem::get().pointerPosition().x ? 1.0f : -1.0f;
        Vec3 s = t->localScale();
        t->setLocalScale(Vec3(fabsf(s.x) * side, s.y, s.z));
    }
    // a random attack animation (not the last one twice), with the specialised animation of an unlocked attack of that
    // type when there is one
    void TryTriggerRandomAttack() {
        if (!_isInteractable || Time::unscaledTime < _minTimeBetweenAttackAnimations + _timeLastTriggeredAttackAnimation) return;
        static const int AllAttackTypes[4] = { AttackAnimation_Head, AttackAnimation_Arms, AttackAnimation_LowerBody, AttackAnimation_Ranged };
        int index = Random::range(0, 4);
        int attackAnimationType = AllAttackTypes[index];
        if (_lastTriggeredAttackAnimation >= 0 && attackAnimationType == _lastTriggeredAttackAnimation)
            attackAnimationType = index < 3 ? AllAttackTypes[index + 1] : AllAttackTypes[0];
        static const char* params[4] = { "HeadAttack", "ArmsAttack", "LowerBodyAttack", "RangedAttack" };
        u32 id = crc32_str(params[attackAnimationType]);
        _potentialSpecialAttackTypeParamsToPlay.clear();
        PlayerCharacter* p = PlayerCharacter::Instance();
        CharacterAttackManager* am = p ? p->AttackManager() : 0;
        if (am) {
            std::vector<std::pair<int, int> > unlocked;
            am->GetUnlockedAttacks(true, true, unlocked);
            for (u32 i = 0; i < unlocked.size(); ++i) {
                AAttackEvolutionAbility* a = am->TryGetEvolutionAttackAbility(unlocked[i].first);
                if (!a || a->MainAttackAnimationType() != attackAnimationType) continue;
                std::string special = a->SpecializedAttackAnimationName();
                bool blank = true;
                for (u32 k = 0; k < special.size() && blank; ++k) blank = special[k] == ' ' || special[k] == '\t' || special[k] == '\n' || special[k] == '\r';
                if (!blank) _potentialSpecialAttackTypeParamsToPlay.push_back(crc32_str(special.c_str()));
            }
        }
        Animator* animator = _visualController ? _visualController->animator() : 0;
        if (!animator) return;
        if (!_potentialSpecialAttackTypeParamsToPlay.empty())
            animator->setTrigger(_potentialSpecialAttackTypeParamsToPlay[Random::range(0, (int)_potentialSpecialAttackTypeParamsToPlay.size())]);
        animator->setTrigger(id);
        _lastTriggeredAttackAnimation = attackAnimationType;
        _timeLastTriggeredAttackAnimation = Time::unscaledTime;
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
    VisualController* _visualController;
    Camera* _playerVisualsCamera;
    RawImage* _playerVisualsImage;
    ObjRef _originalRenderTexture;
    TexHandle m_clonedTarget;
    bool _isInteractable;
    float _minTimeBetweenAttackAnimations, _timeLastTriggeredAttackAnimation;
    bool _trackMouseMovement;
    int _lastTriggeredAttackAnimation;      // Nullable<EAttackAnimationType>: -1 none
    std::vector<u32> _potentialSpecialAttackTypeParamsToPlay;
};

CRAB_DEFINE_COMPONENT(PlayerVisualRendererForUICanvas, Component)
CRAB_REGISTER_SCRIPT(PlayerVisualRendererForUICanvas, "World.Characters.PlayerVisualRendererForUICanvas")

} // namespace crab
