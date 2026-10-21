#include "shellephant_attacks.h"
#include "../characters/stat_character.h"
#include "../characters/enemies/enemies.h"
#include "../stats/world_stats.h"
#include "../custom_abilities.h"
#include "../../audio/audio_manager.h"
#include "../../../engine/render/renderer2d.h"
#include "../../../engine/physics2d/physics2d.h"

namespace crab {

// ======================================================================= Spike_SpinAttack_Shellephant
CRAB_DEFINE_COMPONENT(Spike_SpinAttack_Shellephant, Component)
CRAB_REGISTER_SCRIPT(Spike_SpinAttack_Shellephant, "World.Evolutions.Abilities.Attacks.Unique.Shellephant.Spike_SpinAttack_Shellephant")

void Spike_SpinAttack_Shellephant::load(LoadContext& ctx, const Node& d) {
    static const Key kArea("_damageArea"), kCol("_damageAreaCollider2D"), kVis("_damageAreaVisualTemplate");
    _damageArea = ctx.get<DamageOnTouch>(d[kArea]);
    _damageAreaCollider2D = ctx.get<Collider2D>(d[kCol]);
    _damageAreaVisualTemplate = ctx.get<SpriteRenderer>(d[kVis]);
}

void Spike_SpinAttack_Shellephant::awake() { _defaultSize = transform()->localScale(); }

void Spike_SpinAttack_Shellephant::Init(Character* owner) {
    if (!owner || !_damageArea) return;
    _damageArea->Owner = owner->gameObject();
    if (owner->CharacterHealth) _damageArea->IgnoreGameObject(owner->CharacterHealth->gameObject());
}

void Spike_SpinAttack_Shellephant::StartAttackWarningSignalling() {
    if (!_damageAreaVisualTemplate) return;
    _damageAreaVisualTemplate->setColor(GlobalGameData::field("warningDamageAreaColour").asColor());
    _damageAreaVisualTemplate->setEnabled(true);
}

void Spike_SpinAttack_Shellephant::StartAttackingDamageSignaling() {
    if (!_damageAreaVisualTemplate) return;
    _damageAreaVisualTemplate->setColor(GlobalGameData::field("deadlyDamageAreaColour").asColor());
    _damageAreaVisualTemplate->setEnabled(true);
}

void Spike_SpinAttack_Shellephant::EndAttackSignalling() {
    if (_damageAreaVisualTemplate) _damageAreaVisualTemplate->setEnabled(false);
}

void Spike_SpinAttack_Shellephant::EnableDamageArea(float scaleMultiplier) {
    if (!_damageArea) return;
    _damageArea->transform()->setLocalScale(Vec3(scaleMultiplier, scaleMultiplier, scaleMultiplier));
    _damageArea->onDisable();       // fresh per-hit bookkeeping
    if (_damageAreaCollider2D) _damageAreaCollider2D->setEnabled(true);
}

void Spike_SpinAttack_Shellephant::DisableDamageArea() {
    if (!_damageArea) return;
    _damageArea->transform()->setLocalScale(_defaultSize);
    if (_damageAreaCollider2D) _damageAreaCollider2D->setEnabled(false);
}

void Spike_SpinAttack_Shellephant::ListenForHitHealthDamageable(CharacterHandleWeapon* listener) {
    if (_damageArea && listener) _damageArea->HitDamageableEvent.add<CharacterHandleWeapon, &CharacterHandleWeapon::HitHealthDamageable>(listener);
}

void Spike_SpinAttack_Shellephant::UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener) {
    if (_damageArea && listener) _damageArea->HitDamageableEvent.remove<CharacterHandleWeapon, &CharacterHandleWeapon::HitHealthDamageable>(listener);
}

// ======================================================================= SpinAttack_Shellephant
CRAB_DEFINE_COMPONENT(SpinAttack_Shellephant, EICCharacterAttack)
CRAB_REGISTER_SCRIPT(SpinAttack_Shellephant, "World.Evolutions.Abilities.Attacks.Unique.Shellephant.SpinAttack_Shellephant")

static u32 is_spinning_anim_param() { static const u32 h = crc32_str("IsSpinning"); return h; }
static u32 is_showing_spikes_anim_param() { static const u32 h = crc32_str("IsShowingSpikes"); return h; }
static u32 is_dizzy_anim_param() { static const u32 h = crc32_str("IsDizzy"); return h; }

SpinAttack_Shellephant::SpinAttack_Shellephant()
    : _damageSpikesRoot(0), _spikeRotationSpinSpeedPerSecond(50), _spikeScaleMultiplier(2), _applyShieldWhileSpinning(true),
      _autoRetaliateWhileSpinning(true), _autoRetaliateDamageWhileSpinning(0.1f), _delayBeforeShowingWarningAreas(0.2f),
      _spinDurationRangeBeforeSpiking(0.8f, 1), _showSpikeAttackAnimationDuration(0.3f), _durationToPersistAttackVisuals(0.5f),
      _isDizzyAfterAttack(true), _dizzyIntroDuration(0.7f), _dizzynessAfterAttackDuration(1), _attackAudioDriver(0), _attackInProgress(false) {}

void SpinAttack_Shellephant::load(LoadContext& ctx, const Node& d) {
    EICCharacterAttack::load(ctx, d);
    static const Key kRoot("_damageSpikesRoot"), kSpeed("_spikeRotationSpinSpeedPerSecond"), kCurve("_spinSpeedMultiplier"),
        kSpikes("_damageSpikes"), kScale("_spikeScaleMultiplier"), kShield("_applyShieldWhileSpinning"), kRet("_autoRetaliateWhileSpinning"),
        kRetDmg("_autoRetaliateDamageWhileSpinning"), kDelay("_delayBeforeShowingWarningAreas"), kSpin("_spinDurationRangeBeforeSpiking"),
        kShow("_showSpikeAttackAnimationDuration"), kPersist("_durationToPersistAttackVisuals"), kDizzy("_isDizzyAfterAttack"),
        kIntro("_dizzyIntroDuration"), kDizzyDur("_dizzynessAfterAttackDuration"), kAudio("_attackAudioDriver"), kStarted("_onAttackStarted"),
        kFinished("_onAttackFinished");
    _damageSpikesRoot = ctx.get<Transform>(d[kRoot]);
    _spikeRotationSpinSpeedPerSecond = d[kSpeed].asFloat(50);
    _spinSpeedMultiplier.load(d[kCurve]);
    Node spikes = d[kSpikes];
    _damageSpikes.clear();
    for (u32 i = 0; i < spikes.size(); ++i)
        if (Spike_SpinAttack_Shellephant* s = ctx.get<Spike_SpinAttack_Shellephant>(spikes.at(i))) _damageSpikes.push_back(s);
    _spikeScaleMultiplier = d[kScale].asFloat(2);
    _applyShieldWhileSpinning = d[kShield].asBool(true);
    _autoRetaliateWhileSpinning = d[kRet].asBool(true);
    _autoRetaliateDamageWhileSpinning = d[kRetDmg].asFloat(0.1f);
    _delayBeforeShowingWarningAreas = d[kDelay].asFloat(0.2f);
    _spinDurationRangeBeforeSpiking = d[kSpin].asVec2(Vec2(0.8f, 1));
    _showSpikeAttackAnimationDuration = d[kShow].asFloat(0.3f);
    _durationToPersistAttackVisuals = d[kPersist].asFloat(0.5f);
    _isDizzyAfterAttack = d[kDizzy].asBool(true);
    _dizzyIntroDuration = d[kIntro].asFloat(0.7f);
    _dizzynessAfterAttackDuration = d[kDizzyDur].asFloat(1);
    _attackAudioDriver = ctx.get<AttackAudioDriver>(d[kAudio]);
    _onAttackStarted.load(ctx, d[kStarted]);
    _onAttackFinished.load(ctx, d[kFinished]);
}

void SpinAttack_Shellephant::Initialization() {
    EICCharacterAttack::Initialization();
    DisableDamageArea();
    EndAttackSignalling();
    Character* owner = Owner();
    if (!owner) return;
    for (u32 i = 0; i < _damageSpikes.size(); ++i) {
        DamageOnTouch* area = _damageSpikes[i]->_damageArea;
        if (!area) continue;
        area->Owner = owner->gameObject();
        area->IgnoreGameObject(owner->gameObject());
    }
}

void SpinAttack_Shellephant::SetOwnerAnimatorBool(u32 param, bool value) {
    Character* owner = Owner();
    Animator* a = owner ? owner->animator() : 0;
    if (a) a->setBool(param, value);
}

void SpinAttack_Shellephant::StartAttackWarningSignalling() {
    for (u32 i = 0; i < _damageSpikes.size(); ++i) _damageSpikes[i]->StartAttackWarningSignalling();
    if (_weaponAim) _weaponAim->AimControlActive = false;
}

void SpinAttack_Shellephant::StartAttackingDamageSignaling() {
    for (u32 i = 0; i < _damageSpikes.size(); ++i) _damageSpikes[i]->StartAttackingDamageSignaling();
}

void SpinAttack_Shellephant::EndAttackSignalling() {
    for (u32 i = 0; i < _damageSpikes.size(); ++i) _damageSpikes[i]->EndAttackSignalling();
    if (_attackAudioDriver) _attackAudioDriver->FinishAttackSfx();
    if (_weaponAim) _weaponAim->AimControlActive = true;
}

void SpinAttack_Shellephant::EnableDamageArea() {
    for (u32 i = 0; i < _damageSpikes.size(); ++i) _damageSpikes[i]->EnableDamageArea(_spikeScaleMultiplier);
}

void SpinAttack_Shellephant::DisableDamageArea() {
    for (u32 i = 0; i < _damageSpikes.size(); ++i) _damageSpikes[i]->DisableDamageArea();
}

void SpinAttack_Shellephant::onDisable() {
    EICCharacterAttack::onDisable();
    if (_attackInProgress) TurnWeaponOff();
}

void SpinAttack_Shellephant::TurnWeaponOff() {
    Weapon::TurnWeaponOff();
    IAttackableEntity* owner = AttackableEntityOwner();
    StatCharacter* sc = owner ? owner->EntityStatCharacter() : 0;
    if (!sc) return;
    sc->Status().RemoveStatus(Status_Shielded, this);
    SetOwnerAnimatorBool(is_spinning_anim_param(), false);
    SetOwnerAnimatorBool(is_showing_spikes_anim_param(), false);
    SetOwnerAnimatorBool(is_dizzy_anim_param(), false);
    if (_attackInProgress) {
        _attackInProgress = false;
        DisableDamageArea();
        EndAttackSignalling();
    }
    if (navMeshController()) navMeshController()->RemoveMovementDisabler(this);
}

void SpinAttack_Shellephant::ListenForHitHealthDamageable(CharacterHandleWeapon* listener) {
    for (u32 i = 0; i < _damageSpikes.size(); ++i) _damageSpikes[i]->ListenForHitHealthDamageable(listener);
}

void SpinAttack_Shellephant::UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener) {
    for (u32 i = 0; i < _damageSpikes.size(); ++i) _damageSpikes[i]->UnlistenForHitHealthDamageable(listener);
}

// SpinAttack_Shellephant.CoLaunchAttack
class SpinLaunchAttackCo : public AttackCoroutine<SpinAttack_Shellephant> {
public:
    explicit SpinLaunchAttackCo(SpinAttack_Shellephant* a)
        : AttackCoroutine<SpinAttack_Shellephant>(a), m_startTime(0), m_endSpinTime(0), m_currentTime(0) {}
    bool run(SpinAttack_Shellephant* a) {
        switch (state) {
        case 0:
            if (a->_attackInProgress) return false;
            if (!a->navMeshController()) return false;
            a->navMeshController()->AddMovementDisabler(a);
            if (a->_damageSpikesRoot) a->_damageSpikesRoot->setLocalRotation(Quat::fromZDeg(Random::range(0.0f, 360.0f)));
            a->_attackInProgress = true;
            a->_onAttackStarted.invoke();
            if (a->_attackAudioDriver) a->_attackAudioDriver->StartAttackAnimationSfx();
            a->SetOwnerAnimatorBool(is_spinning_anim_param(), true);
            state = 1;
            waitForSeconds(a->_delayBeforeShowingWarningAreas);
            return true;
        case 1: {
            a->StartAttackWarningSignalling();
            IAttackableEntity* owner = a->AttackableEntityOwner();
            m_statusOwner = owner ? owner->EntityStatCharacter() : 0;
            if (a->_applyShieldWhileSpinning && m_statusOwner.valid()) m_statusOwner->Status().AddStatus(Status_Shielded, a);
            m_autoRetaliate = a->Owner() ? a->Owner()->FindAbility<AutoRetaliate>() : 0;
            if (a->_autoRetaliateWhileSpinning && m_autoRetaliate.valid()) {
                m_autoRetaliate->AbilityPermitted = true;
                m_autoRetaliate->DamageReturnedPercentage.setPercentageValue(a->_autoRetaliateDamageWhileSpinning);
            }
            float spin = Random::range(a->_spinDurationRangeBeforeSpiking.x, a->_spinDurationRangeBeforeSpiking.y);
            m_startTime = Time::time;
            m_endSpinTime = m_startTime + spin;
            return spinLoop(a);
        }
        case 2:
            return spinLoop(a);
        case 3:
            if (a->_attackInProgress) {
                a->StartAttackingDamageSignaling();
                a->EnableDamageArea();
                state = 4;
                waitFrame();
                return true;
            }
            return spikesOut(a);
        case 4:
            return spikesOut(a);
        case 5:
            if (a->_isDizzyAfterAttack) a->SetOwnerAnimatorBool(is_dizzy_anim_param(), true);
            a->SetOwnerAnimatorBool(is_showing_spikes_anim_param(), false);
            a->DisableDamageArea();
            a->EndAttackSignalling();
            if (a->_applyShieldWhileSpinning && m_statusOwner.valid()) m_statusOwner->Status().RemoveStatus(Status_Shielded, a);
            if (a->_autoRetaliateWhileSpinning && m_autoRetaliate.valid()) m_autoRetaliate->AbilityPermitted = false;
            state = 6;
            waitForSeconds(a->_dizzyIntroDuration);
            return true;
        case 6:
            if (a->_isDizzyAfterAttack && a->_dizzynessAfterAttackDuration > 0 && m_statusOwner.valid()) {
                m_statusOwner->Status().AddStatusForTime(Status_Stunned, a, a->_dizzynessAfterAttackDuration, m_statusOwner.get());
                state = 7;
                waitForSeconds(a->_dizzynessAfterAttackDuration);
                return true;
            }
            return finish(a);
        case 7:
            return finish(a);
        }
        return false;
    }
private:
    // the spike ring turns faster or slower along the spin (curve over the normalized spin time)
    bool spinLoop(SpinAttack_Shellephant* a) {
        float previous = m_currentTime;
        if (m_endSpinTime <= previous) {
            a->SetOwnerAnimatorBool(is_showing_spikes_anim_param(), true);
            a->SetOwnerAnimatorBool(is_spinning_anim_param(), false);
            state = 3;
            waitForSeconds(a->_showSpikeAttackAnimationDuration);
            return true;
        }
        m_currentTime = Time::time;
        float t = m_startTime == m_endSpinTime ? 0.0f : clamp01((m_currentTime - m_startTime) / (m_endSpinTime - m_startTime));
        float mult = a->_spinSpeedMultiplier.empty() ? 1.0f : a->_spinSpeedMultiplier.evaluate(t);
        if (a->_damageSpikesRoot) {
            Vec3 e = a->_damageSpikesRoot->localEulerAngles();
            e.z += (m_currentTime - previous) * mult * a->_spikeRotationSpinSpeedPerSecond;
            a->_damageSpikesRoot->setLocalEulerAngles(e);
        }
        state = 2;
        waitFrame();
        return true;
    }
    bool spikesOut(SpinAttack_Shellephant* a) {
        if (a->_attackAudioDriver) a->_attackAudioDriver->StartAttackDamageAreaEnabledSfx();
        state = 5;
        waitForSeconds(a->_durationToPersistAttackVisuals);
        return true;
    }
    bool finish(SpinAttack_Shellephant* a) {
        a->SetOwnerAnimatorBool(is_dizzy_anim_param(), false);
        if (a->navMeshController()) a->navMeshController()->RemoveMovementDisabler(a);
        a->_attackInProgress = false;
        a->_onAttackFinished.invoke();
        a->MarkAttackFinished();
        return false;
    }
    Ref<StatCharacter> m_statusOwner;
    Ref<AutoRetaliate> m_autoRetaliate;
    float m_startTime, m_endSpinTime, m_currentTime;
};

Task* SpinAttack_Shellephant::CoLaunchAttack() { return new SpinLaunchAttackCo(this); }

} // namespace crab
