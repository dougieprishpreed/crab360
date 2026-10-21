// World.Evolutions.Abilities.Attacks.Unique.Shellephant: the shellephant's unique attacks.
//
//   SpinAttack_Shellephant -> spins in place (shielded, auto-retaliating) while its spike ring turns, telegraphs,
//                             shoots its spikes out (Spike_SpinAttack_Shellephant damage areas), then is dizzy
#ifndef CRAB_SHELLEPHANT_ATTACKS_H
#define CRAB_SHELLEPHANT_ATTACKS_H

#include "combat.h"

namespace crab {

class AutoRetaliate;

// ------------------------------------------------------------------ Spike_SpinAttack_Shellephant
class Spike_SpinAttack_Shellephant : public Component {
    CRAB_DECLARE_COMPONENT(Spike_SpinAttack_Shellephant)
public:
    Spike_SpinAttack_Shellephant() : _damageArea(0), _damageAreaCollider2D(0), _damageAreaVisualTemplate(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void Init(Character* owner);
    void StartAttackWarningSignalling();
    void StartAttackingDamageSignaling();
    void EndAttackSignalling();
    void EnableDamageArea(float scaleMultiplier);
    void DisableDamageArea();
    void ListenForHitHealthDamageable(CharacterHandleWeapon* listener);
    void UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener);
    DamageOnTouch* _damageArea;
    Collider2D* _damageAreaCollider2D;
    SpriteRenderer* _damageAreaVisualTemplate;
    Vec3 _defaultSize;
};

// ------------------------------------------------------------------ SpinAttack_Shellephant
class SpinAttack_Shellephant : public EICCharacterAttack {
    CRAB_DECLARE_COMPONENT(SpinAttack_Shellephant)
public:
    SpinAttack_Shellephant();
    void load(LoadContext& ctx, const Node& d);
    void Initialization();
    void onDisable();
    void TurnWeaponOff();
    bool IsConsideredAPhysicalContactAttack() const { return true; }
    void ListenForHitHealthDamageable(CharacterHandleWeapon* listener);
    void UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener);
protected:
    friend class SpinLaunchAttackCo;
    Task* CoLaunchAttack();
    virtual void StartAttackWarningSignalling();
    virtual void StartAttackingDamageSignaling();
    virtual void EndAttackSignalling();
    virtual void EnableDamageArea();
    virtual void DisableDamageArea();
    void SetOwnerAnimatorBool(u32 param, bool value);
    Transform* _damageSpikesRoot;
    float _spikeRotationSpinSpeedPerSecond;
    AnimationCurve _spinSpeedMultiplier;
    std::vector<Spike_SpinAttack_Shellephant*> _damageSpikes;
    float _spikeScaleMultiplier;
    bool _applyShieldWhileSpinning;
    bool _autoRetaliateWhileSpinning;
    float _autoRetaliateDamageWhileSpinning;
    float _delayBeforeShowingWarningAreas;
    Vec2 _spinDurationRangeBeforeSpiking;
    float _showSpikeAttackAnimationDuration;
    float _durationToPersistAttackVisuals;
    bool _isDizzyAfterAttack;
    float _dizzyIntroDuration;
    float _dizzynessAfterAttackDuration;
    AttackAudioDriver* _attackAudioDriver;
    UnityEvent _onAttackStarted, _onAttackFinished;
    bool _attackInProgress;
};

} // namespace crab

#endif
