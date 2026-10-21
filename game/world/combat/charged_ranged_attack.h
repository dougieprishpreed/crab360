// World.Evolutions.Abilities.Attacks.CharacterChargedRangedAttack: a ranged attack charged before it is released.
// Charging pushes the landing point (MaxDistance) out along the aim over MaxChargeTime; the player releases with
// the button, an AI once its target is within reach (or at full charge).  The shot's damage scales with the charge.
// The charge data comes from SetData (the stone thrower's ammo handler, the Stoner evolution).
#ifndef CRAB_CHARGED_RANGED_ATTACK_H
#define CRAB_CHARGED_RANGED_ATTACK_H

#include "ranged_attack.h"

namespace crab {

class CharacterChargedRangedAttack : public CharacterRangedAttack {
    CRAB_DECLARE_COMPONENT(CharacterChargedRangedAttack)
public:
    enum EChargeState { ChargeState_NotStarted = 0, ChargeState_Charging = 1, ChargeState_Released = 2 };
    CharacterChargedRangedAttack();
    void load(LoadContext& ctx, const Node& d);
    int ChargeState() const { return _chargeState; }
    void SetChargeState(int value);
    float MaxChargeTime() const { return m_maxChargeTime; }
    const Vec2& DistanceRange() const { return m_distanceRange; }
    const AnimationCurve& DistanceChargeCurve() const { return m_distanceChargeCurve; }
    const Vec2& DamageMultiplierRange() const { return m_damageMultiplierRange; }
    const AnimationCurve& DamageChargeCurve() const { return m_damageChargeCurve; }
    bool IsMaxCharged() const { return m_isMaxCharged; }
    void SetData(float maxChargeTime, const Vec2& distanceRange, const AnimationCurve& distanceChargeCurve, const Vec2& damageMultiplierRange,
                 const AnimationCurve& damageChargeCurve);
    void TurnWeaponOn();
    void WeaponInputReleased();
    Event1<int> OnChargeStateChange;
protected:
    friend class ChargedLaunchAttackCo;
    Task* CoLaunchAttack();
    Task* BaseCoLaunchAttack() { return CharacterRangedAttack::CoLaunchAttack(); }
    AkEventRef _onChargeStartedSfx, _onChargeEndedSfx;
    Transform* _landingPointVisualRoot;
private:
    int _chargeState;
    float m_maxChargeTime;
    Vec2 m_distanceRange;
    AnimationCurve m_distanceChargeCurve;
    Vec2 m_damageMultiplierRange;
    AnimationCurve m_damageChargeCurve;
    bool m_isMaxCharged;
    float _timeChargedSoFar;
};

} // namespace crab

#endif
