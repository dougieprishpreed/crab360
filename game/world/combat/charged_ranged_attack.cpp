#include "charged_ranged_attack.h"
#include "../characters/stat_character.h"
#include "../ai/ai_detection.h"

namespace crab {

CRAB_DEFINE_COMPONENT(CharacterChargedRangedAttack, CharacterRangedAttack)
CRAB_REGISTER_SCRIPT(CharacterChargedRangedAttack, "World.Evolutions.Abilities.Attacks.CharacterChargedRangedAttack")

CharacterChargedRangedAttack::CharacterChargedRangedAttack()
    : _landingPointVisualRoot(0), _chargeState(ChargeState_NotStarted), m_maxChargeTime(0), m_isMaxCharged(false), _timeChargedSoFar(0) {}

void CharacterChargedRangedAttack::load(LoadContext& ctx, const Node& d) {
    CharacterRangedAttack::load(ctx, d);
    static const Key kStart("_onChargeStartedSfx"), kEnd("_onChargeEndedSfx"), kLanding("_landingPointVisualRoot");
    _onChargeStartedSfx.load(d[kStart]);
    _onChargeEndedSfx.load(d[kEnd]);
    _landingPointVisualRoot = ctx.get<Transform>(d[kLanding]);
}

void CharacterChargedRangedAttack::SetChargeState(int value) {
    if (_chargeState == value) return;
    _chargeState = value;
    OnChargeStateChange.invoke(value);
}

void CharacterChargedRangedAttack::SetData(float maxChargeTime, const Vec2& distanceRange, const AnimationCurve& distanceChargeCurve,
                                           const Vec2& damageMultiplierRange, const AnimationCurve& damageChargeCurve) {
    m_maxChargeTime = maxChargeTime;
    m_distanceRange = distanceRange;
    m_distanceChargeCurve = distanceChargeCurve;
    m_damageMultiplierRange = damageMultiplierRange;
    m_damageChargeCurve = damageChargeCurve;
}

void CharacterChargedRangedAttack::TurnWeaponOn() {
    if (!IsWeaponAllowedToStart()) return;
    EICCharacterAttack::TurnWeaponOn();
    SetChargeState(ChargeState_NotStarted);
    _timeChargedSoFar = 0;
}

void CharacterChargedRangedAttack::WeaponInputReleased() {
    CharacterRangedAttack::WeaponInputReleased();
    if (_chargeState == ChargeState_Charging) SetChargeState(ChargeState_Released);
}

// Vector2 range lerp (UnityRandomExtensions.GetLerpedValueInRange)
static float lerped_in_range(const Vec2& range, float t) { return lerpf(range.x, range.y, clamp01(t)); }

// CharacterChargedRangedAttack.CoLaunchAttack: charge (moving the landing marker) until released, then the regular
// ranged attack from where it stands with the charged damage; the evolution's damage comes back afterwards
class ChargedLaunchAttackCo : public AttackCoroutine<CharacterChargedRangedAttack> {
public:
    explicit ChargedLaunchAttackCo(CharacterChargedRangedAttack* a)
        : AttackCoroutine<CharacterChargedRangedAttack>(a), m_isEnemy(false), m_normalizedChargeTime(0) {}
    bool run(CharacterChargedRangedAttack* a) {
        switch (state) {
        case 0:
            if (a->_chargeState == CharacterChargedRangedAttack::ChargeState_NotStarted) {
                a->SetChargeState(CharacterChargedRangedAttack::ChargeState_Charging);
                a->_timeChargedSoFar = 0;
                state = 1;
                waitFrame();
                return true;
            }
            return begin(a);
        case 1:
            return begin(a);
        case 2:
            if (a->_chargeState != CharacterChargedRangedAttack::ChargeState_Released) return charge(a);
            return release(a);
        case 3:
            if (m_base.step(Time::deltaTime)) {
                waitFrame();
                return true;
            }
            a->DoSetDamageInternal(m_currentDamageRange);
            return false;
        }
        return false;
    }
private:
    bool begin(CharacterChargedRangedAttack* a) {
        if (!a->m_hasRealDamageRangeOverride) return false;     // Nullable<Vector2>.Value without a value
        m_currentDamageRange = a->_lastSetRealDamageRangeOverride;
        m_target.reset();
        StatCharacter* owner = a->StatCharacterOwner();
        if (!owner) return false;
        m_isEnemy = !owner->IsPlayerCharacter();
        if (m_isEnemy) {
            AIDetectionController* ai = owner->getComponent<AIDetectionController>();
            if (!ai) m_isEnemy = false;
            else {
                IAttackableEntity* target = ai->CurrentAttackTarget();
                if (!target) {
                    CRAB_LOG("[%s] No valid target found at the time of initiating attack\n", a->typeInfo()->name);
                    a->DoFinishAttack();
                    return false;
                }
                m_target = target->EntityTransform();
            }
        }
        a->StartAttackWarningSignalling();
        if (a->_onChargeStartedSfx.valid() && a->Owner()) a->_onChargeStartedSfx.post(a->Owner()->gameObject());
        return charge(a);
    }
    // one frame of charging: the landing marker goes out along the aim; an AI lets go once its target is in reach
    bool charge(CharacterChargedRangedAttack* a) {
        a->_timeChargedSoFar += Time::deltaTime;
        m_normalizedChargeTime = a->m_maxChargeTime > 0 ? clamp01(a->_timeChargedSoFar / a->m_maxChargeTime) : 1.0f;
        float distanceT = a->m_distanceChargeCurve.evaluate(m_normalizedChargeTime);
        a->MaxDistance = lerped_in_range(a->m_distanceRange, distanceT);
        if (!a->_weaponAim || !a->_landingPointVisualRoot) return false;
        Vec3 aim = a->_weaponAim->CurrentAimAbsolute().normalized();
        Vec3 p = a->transform()->position();
        a->_landingPointVisualRoot->setPosition(Vec3(p.x + aim.x * a->MaxDistance, p.y + aim.y * a->MaxDistance, p.z));
        a->_landingPointVisualRoot->setRotation(Quat());
        if (m_isEnemy) {
            Transform* tt = m_target.get();
            if (!tt) return false;
            float distance = (tt->position2() - a->transform()->position2()).length();
            if (distanceT >= 1 || a->MaxDistance >= distance) {
                a->SetChargeState(CharacterChargedRangedAttack::ChargeState_Released);
                return release(a);
            }
        }
        state = 2;
        waitFrame();
        return true;
    }
    bool release(CharacterChargedRangedAttack* a) {
        if (a->_onChargeEndedSfx.valid() && a->Owner()) a->_onChargeEndedSfx.post(a->Owner()->gameObject());
        a->m_isMaxCharged = a->m_maxChargeTime <= a->_timeChargedSoFar;
        float multiplier = lerped_in_range(a->m_damageMultiplierRange, a->m_damageChargeCurve.evaluate(m_normalizedChargeTime));
        a->DoSetDamageInternal(m_currentDamageRange * multiplier);
        a->RefreshAttackDirection();
        Vec2 spawn = a->transform()->position2();
        a->ForceSpawnPosition(&spawn);
        state = 3;
        if (m_base.start(a->BaseCoLaunchAttack())) {
            waitFrame();
            return true;
        }
        a->DoSetDamageInternal(m_currentDamageRange);
        return false;
    }
    Vec2 m_currentDamageRange;
    Ref<Transform> m_target;
    bool m_isEnemy;
    float m_normalizedChargeTime;
    NestedCoroutine m_base;
};

Task* CharacterChargedRangedAttack::CoLaunchAttack() { return new ChargedLaunchAttackCo(this); }

} // namespace crab
