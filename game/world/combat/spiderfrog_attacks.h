// World.Evolutions.Abilities.Attacks.SpiderfrogTongueLash: the spiderfrog shoots its tongue (tip sprite + line from
// the mouth) at where its target stood, the damage area riding along, and reels it back in; whatever it hits is
// stunned for a while.
#ifndef CRAB_SPIDERFROG_ATTACKS_H
#define CRAB_SPIDERFROG_ATTACKS_H

#include "combat.h"

namespace crab {

class LineRenderer;

class SpiderfrogTongueLash : public EICCharacterAttack {
    CRAB_DECLARE_COMPONENT(SpiderfrogTongueLash)
public:
    SpiderfrogTongueLash();
    void load(LoadContext& ctx, const Node& d);
    void Initialization();
    void onDisable();
    void onDestroy();
    void TurnWeaponOff();
    bool IsConsideredAPhysicalContactAttack() const { return true; }
    void SetDamage(const Vec2& damageRange);
    void ListenForHitHealthDamageable(CharacterHandleWeapon* listener);
    void UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener);
    DamageOnTouch* ExistingDamageArea;
protected:
    friend class TongueLaunchAttackCo;
    Task* CoLaunchAttack();
    virtual void CreateDamageArea();
    virtual void StartAttackWarningSignalling();
    virtual void StartAttackingDamageSignaling();
    virtual void EndAttackSignalling();
    virtual void EnableDamageArea();
    virtual void DisableDamageArea();
    AIDetectionController* _aiDetectionController;
    SpriteRenderer* _damageAreaVisualTemplate;
    Transform* _mouthStartRoot;
    SpriteRenderer* _tongueTip;
    LineRenderer* _tongueLineRenderer;
    Vec3 _initialDamageAreaSize;
    float _introAnimationDuration;
    float _tongueExtendingSpeedPerSecond, _tongueRetractionSpeedPerSecond;
    float _attackAreaActiveDuration;
    float _outroAnimationDuration;
    float _stunDuration;
    AttackAudioDriver* _attackAudioDriver;
    UnityEvent _onAttackStarted, _onAttackFinished;
    Collider2D* _damageAreaCollider2D;
    bool _attackInProgress;
    DamageOnTouch* _damageOnTouch;
    Ref<GameObject> _damageArea;
private:
    void OnPlayerAttackAreaModifierStatChanged();
    void OnHitHealthDamageable(Health* health);
    void SetTonguePositionOffset(const Vec3& position);
    void SetExtendingTongue(bool extending);
    bool m_boundHit, m_boundPlayerArea;
};

} // namespace crab

#endif
