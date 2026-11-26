// World.Statuses.StatusController: the status icons, trackers and temperature / soak gauges above a character.  The
// status bookkeeping itself (changers per status, timed statuses, stun movement lock) is the character's StatusSet;
// this component follows it.  One pooled instance per character, handed out by the EnemyDirector.
// Also World.Characters.HitReactionController (hit direction flashes) and World.Statuses.CourtedTargetController.
#ifndef CRAB_STATUS_CONTROLLER_H
#define CRAB_STATUS_CONTROLLER_H

#include "../../core/spawning_pool.h"
#include "../../tde/tde.h"
#include "../../../engine/audio/ak_components.h"
#include <map>

namespace crab {

class StatCharacter;
class CharacterAbility;
class EICCharacterAttack;
class SpriteRenderer;
class Animator;
class TargetCursor;
class MMF_Player;
struct HitResponseInfo;
class Health;

class StatusController : public Component, public ISpawningPoolBehaviour {
    CRAB_DECLARE_COMPONENT(StatusController)
public:
    StatusController();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDisable();
    void onDestroy();
    void Initialize(StatCharacter* character);
    void ResetToInitialState();
    void SetAlpha(bool isAlpha);
    void SetBoss(bool isBoss, bool showTracker);
    void SetIsCourtedByPlayer(bool isCourtedByPlayer);
    // temperatureChangeType: ETemperatureChangeType; feedbackIsBump: -1 = no feedback, 0 = shrink, 1 = bump
    void SetThermometerNormalizedAmount(int temperatureChangeType, float normalizedAmount, int feedbackIsBump);
    void SetSoakNormalizedAmount(float normalizedAmount, int feedbackIsBump);
    void SetNormalizedDamagerTimer(int temperatureChangeType, float normalizedDamagerTimerAmount);
    void ShowBiomeTemperatureDecreaseArrows(bool show);
    void ShowBiomeSoakDecreaseArrows(bool show);
    void ResetThermometer();
    void ResetSoak();
    void OnReturnedBackToSpawningPool();
    void OnPulledFromSpawningPool() {}
    Animator* PrimaryAnimator() const { return _animator; }
    int CurrentStatus() const;
    int DisplayedStatus() const;
private:
    struct StatusDataMappingEntry {
        SpriteRenderer* _renderer;
        GameObject* _associatedGameObject;
        AkEventRef _appearSfx, _disappearSfx;
        StatusDataMappingEntry() : _renderer(0), _associatedGameObject(0) {}
    };
    void ResetSize();
    void ResetStatuses();
    void RefreshAlphaOrBossTrackerParent();
    void UpdateStatus(int status);
    void OnStatusAdded(int status);
    void OnStatusApplied(int status);
    void OnStatusRemoved(int status);
    void Unbind();
    StatCharacter* _character;
    Ref<Object> m_characterRef;
    Animator* _animator;
    AnimationCurve _characterSizeToStatusSizeModifier;
    std::map<int, StatusDataMappingEntry> _statusEffectDataMappings;
    TargetCursor* _charmedTracker;
    Animator* _charmedAnimator;
    GameObject* _trackerRoot;
    TargetCursor* _alphaStarTracker;
    TargetCursor* _bossTracker;
    Color _regularCharmedColourTint;
    Color _courtedByPlayerColourTint;
    GameObject* _freezingRoot;
    Transform* _freezingMaskTransform;
    MMF_Player* _freezingBumpFeedback;
    MMF_Player* _freezingShrinkFeedback;
    SpriteRenderer* _freezingDamageImage;
    Gradient _freezingDamageColour;
    GameObject* _freezingBuildupDecreaseArrow;
    GameObject* _burningRoot;
    Transform* _burningMaskTransform;
    MMF_Player* _burningBumpFeedback;
    MMF_Player* _burningShrinkFeedback;
    SpriteRenderer* _burningDamageImage;
    Gradient _burningDamageColour;
    GameObject* _burningBuildupDecreaseArrow;
    GameObject* _rainingRoot;
    Transform* _rainingMaskTransform;
    MMF_Player* _rainingBumpFeedback;
    MMF_Player* _rainingShrinkFeedback;
    GameObject* _soakBuildupDecreaseArrow;
    bool m_statusBound, m_sizeBound;
};

enum EHitDirection { HitDirection_Invalid = 0, HitDirection_Left = 1, HitDirection_Right = 2, HitDirection_Top = 4, HitDirection_Bottom = 8,
                     HitDirection_TopLeft = 5, HitDirection_TopRight = 6, HitDirection_BottomLeft = 9, HitDirection_BottomRight = 10 };

class HitReactionController : public Component, public ISpawningPoolBehaviour {
    CRAB_DECLARE_COMPONENT(HitReactionController)
public:
    HitReactionController()
        : _minDistanceNeededToTriggerAttack(0.2f), _minNormalizedAngleToRegisterDirection(0.45f), _hasSetLocalPositionScaleOffsets(false),
          _offsetScaleMultiplier(1), _ownerHealth(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onEnable();
    void onDisable();
    void Initialize(float scaleMultiplier);
    void PlayHitReaction(int hitDirection, float intensityOfAttack);
    void OnReturnedBackToSpawningPool() {}
    void OnPulledFromSpawningPool() {}
private:
    void OnTookHit(const HitResponseInfo& hitResponseInfo);
    void DoPlayHitReaction(int hitDirection, float size);
    void TryRefreshPositions();
    AnimationCurve _damageIntensityToSizeCurve;
    float _minDistanceNeededToTriggerAttack;
    float _minNormalizedAngleToRegisterDirection;
    std::map<int, Animator*> _hitDirectionToAnimatorMappings;
    std::map<int, Vec3> _originalPositions;
    std::map<int, Vec3> _originalScales;
    bool _hasSetLocalPositionScaleOffsets;
    float _offsetScaleMultiplier;
    Health* _ownerHealth;
};

// World.Statuses.AddStatusDuringMovementState: its character holds a status while in a movement state (and, if asked,
// while not attacking); an ability can be permitted only while the status is held
class AddStatusDuringMovementState : public Component {
    CRAB_DECLARE_COMPONENT(AddStatusDuringMovementState)
public:
    AddStatusDuringMovementState()
        : _statusToAdd(0), _movementStateToAddTo(0), _requiresToNotBeAttacking(false), _enableCharacterAbilityWhenActive(false),
          _characterAbilityToEnableWhenShielded(0), m_stateBound(false), m_attacksBound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void start();
    void onDestroy();
private:
    void RefreshCanHaveStatus();
    void OnMovementStateChanged(CharacterStates::MovementStates, CharacterStates::MovementStates) { RefreshCanHaveStatus(); }
    void OnAttackChanged(EICCharacterAttack*) { RefreshCanHaveStatus(); }
    Ref<StatCharacter> _character;
    int _statusToAdd;                   // EAppliedStatus
    int _movementStateToAddTo;          // CharacterStates.MovementStates
    bool _requiresToNotBeAttacking;
    bool _enableCharacterAbilityWhenActive;
    CharacterAbility* _characterAbilityToEnableWhenShielded;
    bool m_stateBound, m_attacksBound;
};

// World.Statuses.FlickerFullShieldOnHit.  The game only unsubscribes its hit handler (it never subscribes it), so the
// shield never flickers: the port keeps the component and its data and does the same nothing.
class FlickerFullShieldOnHit : public Component {
    CRAB_DECLARE_COMPONENT(FlickerFullShieldOnHit)
public:
    FlickerFullShieldOnHit() : _characterHealth(0) {}
    // C#: OnDestroy (removes the hit handler that was never added: nothing to do)
    void load(LoadContext& ctx, const Node& d);
    void start();
private:
    Ref<StatCharacter> _statCharacter;
    Health* _characterHealth;
    AkEventRef _triggerSfx;
};

class CourtedTargetController : public Component, public ISpawningPoolBehaviour {
    CRAB_DECLARE_COMPONENT(CourtedTargetController)
public:
    CourtedTargetController() : _animator(0) {}
    void load(LoadContext& ctx, const Node& d);
    void Initialize(float scaleMultiplier);
    void OnReturnedBackToSpawningPool() {}
    void OnPulledFromSpawningPool() {}
private:
    Animator* _animator;
};

} // namespace crab

#endif
