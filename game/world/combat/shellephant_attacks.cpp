#include "shellephant_attacks.h"
#include "../characters/stat_character.h"
#include "../characters/enemies/enemies.h"
#include "../stats/world_stats.h"
#include "../custom_abilities.h"
#include "../ai/ai_detection.h"
#include "../bosses/boss_tier_data.h"
#include "../navigation/nav_grid.h"
#include <math.h>
#include <string.h>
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
    if (navMeshController()) navMeshController()->TryEnableMovement(this);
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
            a->navMeshController()->DisableMovement(a);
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
        if (a->navMeshController()) a->navMeshController()->TryEnableMovement(a);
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

// ======================================================================= TrunkSwingAttack_Player
CRAB_DEFINE_COMPONENT(TrunkSwingAttack_Player, CharacterMeleeAttack)
CRAB_REGISTER_SCRIPT(TrunkSwingAttack_Player, "World.Evolutions.Abilities.Attacks.Unique.Player.TrunkSwingAttack_Player")

// C#: SWING_ANIM_HASH
static u32 is_swinging_anim_param() { static const u32 h = crc32_str("IsSwinging"); return h; }

void TrunkSwingAttack_Player::load(LoadContext& ctx, const Node& d) {
    CharacterMeleeAttack::load(ctx, d);
    static const Key kAnim("_swingingAnimator");
    _swingingAnimator = ctx.get<Animator>(d[kAnim]);
}

void TrunkSwingAttack_Player::onDisable() {
    CharacterMeleeAttack::onDisable();
    if (_swingingAnimator) _swingingAnimator->setBool(is_swinging_anim_param(), false);
}

void TrunkSwingAttack_Player::TurnWeaponOff() {
    CharacterMeleeAttack::TurnWeaponOff();
    if (_swingingAnimator) _swingingAnimator->setBool(is_swinging_anim_param(), false);
}

void TrunkSwingAttack_Player::DisableTrunk() {
    if (_swingingAnimator) _swingingAnimator->setBool(is_swinging_anim_param(), false);
}

// TrunkSwingAttack_Player.CoLaunchAttack: the trunk swings for the whole melee attack
class TrunkSwingPlayerLaunchAttackCo : public AttackCoroutine<TrunkSwingAttack_Player> {
public:
    explicit TrunkSwingPlayerLaunchAttackCo(TrunkSwingAttack_Player* a) : AttackCoroutine<TrunkSwingAttack_Player>(a) {}
    bool run(TrunkSwingAttack_Player* a) {
        if (state == 1) {
            if (m_melee.step(Time::deltaTime)) { waitFrame(); return true; }
            a->DisableTrunk();
            return false;
        }
        if (a->_attackInProgress || !a->_swingingAnimator) return false;
        a->_swingingAnimator->setBool(is_swinging_anim_param(), true);
        state = 1;
        if (m_melee.start(a->BaseCoLaunchAttack())) { waitFrame(); return true; }
        a->DisableTrunk();
        return false;
    }
private:
    NestedCoroutine m_melee;
};

Task* TrunkSwingAttack_Player::CoLaunchAttack() { return new TrunkSwingPlayerLaunchAttackCo(this); }

// ======================================================================= TrunkSwingAttack_Shellephant
CRAB_DEFINE_COMPONENT(TrunkSwingAttack_Shellephant, CharacterMeleeAttack)
CRAB_REGISTER_SCRIPT(TrunkSwingAttack_Shellephant, "World.Evolutions.Abilities.Attacks.Unique.Shellephant.TrunkSwingAttack_Shellephant")

static u32 swing_left_anim_param() { static const u32 h = crc32_str("SwingLeft"); return h; }
static u32 swing_anim_hash() { static const u32 h = crc32_str("Swing"); return h; }

// Vector2.Angle
static float vector2_angle(const Vec2& from, const Vec2& to) {
    float denominator = sqrtf((from.x * from.x + from.y * from.y) * (to.x * to.x + to.y * to.y));
    if (denominator < 1e-15f) return 0;
    float dot = crab_clamp((from.x * to.x + from.y * to.y) / denominator, -1.0f, 1.0f);
    return acosf(dot) * (180.0f / 3.14159265f);
}

void TrunkSwingAttack_Shellephant::load(LoadContext& ctx, const Node& d) {
    CharacterMeleeAttack::load(ctx, d);
    static const Key kAnim("_swingingAnimator"), kDot("_minDotProductNeededToPickRandomly");
    _swingingAnimator = ctx.get<Animator>(d[kAnim]);
    _minDotProductNeededToPickRandomly = d[kDot].asFloat(0.7f);
}

void TrunkSwingAttack_Shellephant::Initialization() {
    CharacterMeleeAttack::Initialization();
    _aiDetectionController = Owner() ? Owner()->getComponent<AIDetectionController>() : 0;
}

// TrunkSwingAttack_Shellephant.CoLaunchAttack: pick the swing side towards the target, then the melee attack
class TrunkSwingLaunchAttackCo : public AttackCoroutine<TrunkSwingAttack_Shellephant> {
public:
    explicit TrunkSwingLaunchAttackCo(TrunkSwingAttack_Shellephant* a) : AttackCoroutine<TrunkSwingAttack_Shellephant>(a) {}
    bool run(TrunkSwingAttack_Shellephant* a) {
        if (state == 1) {
            if (m_melee.step(Time::deltaTime)) { waitFrame(); return true; }
            return false;
        }
        if (a->_attackInProgress) return false;
        AIDetectionController* ai = a->_aiDetectionController;
        if (!ai) return false;
        IAttackableEntity* target = ai->CurrentAttackTarget();
        if (!target) {
            a->_onAttackFinished.invoke();
            a->MarkAttackFinished();
            return false;
        }
        Character* owner = a->Owner();
        Transform* tt = target->EntityTransform();
        if (!owner || !tt) return false;
        Vec3 op = owner->transform()->position(), tp = tt->position();
        Vec2 dir = Vec2(tp.x - op.x, tp.y - op.y).normalized();
        StatCharacter* enemy = ai->EnemyCharacter();
        if (!enemy) return false;
        // the side is measured from the AngleOffset2D axis of the behaviour tree
        Vec2 axis(0, ai->AngleOffset2D());
        float angle = vector2_angle(axis, dir);
        float cross = axis.x * dir.y - axis.y * dir.x;
        a->DEBUG_lastSignedAngle = (cross < 0 ? -1.0f : 1.0f) * angle;
        a->DEBUG_lastAngle = angle;
        bool left = angle <= 90.0f;
        if (!a->_swingingAnimator) return false;
        a->_swingingAnimator->setBool(swing_left_anim_param(), left);
        a->_swingingAnimator->play(swing_anim_hash());
        if (Animator* enemyAnimator = enemy->animator()) enemyAnimator->setBool(swing_left_anim_param(), left);
        state = 1;
        if (m_melee.start(a->BaseCoLaunchAttack())) { waitFrame(); return true; }
        return false;
    }
private:
    NestedCoroutine m_melee;
};

Task* TrunkSwingAttack_Shellephant::CoLaunchAttack() { return new TrunkSwingLaunchAttackCo(this); }

// ======================================================================= RollAttack_Shellephant
CRAB_DEFINE_COMPONENT(RollAttack_Shellephant, EICCharacterAttack)
CRAB_REGISTER_SCRIPT(RollAttack_Shellephant, "World.Evolutions.Abilities.Attacks.Unique.Shellephant.RollAttack.RollAttack_Shellephant")

enum { EnemyArchetype_ShellephantBabyBoss = 5030 };

static u32 is_rolling_anim_param() { static const u32 h = crc32_str("IsRolling"); return h; }

RollAttack_Shellephant::RollAttack_Shellephant()
    : _damageArea(0), _damageAreaCollider2D(0), _duration(5, 10), _delayBeforeStartingMovementAndDamageArea(0), _defaultMagnetismStrength(1.3f),
      _allowStrongerMagnetismWhenPointingWrongWay(true), _minDotProductBeforeUnapplyingStrongerMagnetism(-0.2f), _pointingWrongWayMagnetismStrength(3),
      _minSpeed(5), _maxSpeed(15), _accelerationSpeedPerSecond(2), _deaccelerationSpeedPerSecond(4), _maxTerrainAdaptationSpeedRemovalPercentage(0.5f),
      _minDotProductAngleNeededToAccelerate(0.7f), _maxDotProductAngleNeededToDeccelerate(0.4f), _distanceToNextPathPointBeforeMovingToNext(1.5f),
      _minTimeToBounceOffObstacles(0.2f), _collisionPointsNeededToStopRolling(3), _collisionPointsForHittingPlayer(2),
      _collisionPointsForRegularEnemy(0.5f), _collisionPointsForAlphaEnemy(0.5f), _collisionPointsForBoss(0.5f), _collisionPointsForShellephantBoss(0.2f),
      _collisionPointsForShellephantBabyBoss(0.1f), _currentCollisionPoints(0), _attackAudioDriver(0), _aiDetectionController(0), _currentVelocity(0),
      _attackInProgress(false), _isNavMeshDirty(false), _currentCornerIndex(0), _timeLastBuiltNavMesh(0), _timeLastHitObstacle(0), _isRolling(false),
      m_boundNavMesh(false) {}

void RollAttack_Shellephant::load(LoadContext& ctx, const Node& d) {
    EICCharacterAttack::load(ctx, d);
    static const Key kArea("_damageArea"), kCol("_damageAreaCollider2D"), kDur("_duration"), kDelay("_delayBeforeStartingMovementAndDamageArea"),
        kMag("_defaultMagnetismStrength"), kWrong("_allowStrongerMagnetismWhenPointingWrongWay"), kWrongDot("_minDotProductBeforeUnapplyingStrongerMagnetism"),
        kWrongMag("_pointingWrongWayMagnetismStrength"), kMin("_minSpeed"), kMax("_maxSpeed"), kAcc("_accelerationSpeedPerSecond"),
        kDec("_deaccelerationSpeedPerSecond"), kTerrain("_maxTerrainAdaptationSpeedRemovalPercentage"), kAccDot("_minDotProductAngleNeededToAccelerate"),
        kDecDot("_maxDotProductAngleNeededToDeccelerate"), kNext("_distanceToNextPathPointBeforeMovingToNext"), kBounce("_minTimeToBounceOffObstacles"),
        kStop("_collisionPointsNeededToStopRolling"), kPlayer("_collisionPointsForHittingPlayer"), kRegular("_collisionPointsForRegularEnemy"),
        kAlpha("_collisionPointsForAlphaEnemy"), kBoss("_collisionPointsForBoss"), kShell("_collisionPointsForShellephantBoss"),
        kBaby("_collisionPointsForShellephantBabyBoss"), kAudio("_attackAudioDriver"), kStarted("_onAttackStarted"), kFinished("_onAttackFinished");
    _damageArea = ctx.get<DamageOnTouch>(d[kArea]);
    _damageAreaCollider2D = ctx.get<Collider2D>(d[kCol]);
    _duration = d[kDur].asVec2(Vec2(5, 10));
    _delayBeforeStartingMovementAndDamageArea = d[kDelay].asFloat();
    _defaultMagnetismStrength = d[kMag].asFloat(1.3f);
    _allowStrongerMagnetismWhenPointingWrongWay = d[kWrong].asBool(true);
    _minDotProductBeforeUnapplyingStrongerMagnetism = d[kWrongDot].asFloat(-0.2f);
    _pointingWrongWayMagnetismStrength = d[kWrongMag].asFloat(3);
    _minSpeed = d[kMin].asFloat(5);
    _maxSpeed = d[kMax].asFloat(15);
    _accelerationSpeedPerSecond = d[kAcc].asFloat(2);
    _deaccelerationSpeedPerSecond = d[kDec].asFloat(4);
    _maxTerrainAdaptationSpeedRemovalPercentage = d[kTerrain].asFloat(0.5f);
    _minDotProductAngleNeededToAccelerate = d[kAccDot].asFloat(0.7f);
    _maxDotProductAngleNeededToDeccelerate = d[kDecDot].asFloat(0.4f);
    _distanceToNextPathPointBeforeMovingToNext = d[kNext].asFloat(1.5f);
    _minTimeToBounceOffObstacles = d[kBounce].asFloat(0.2f);
    _collisionPointsNeededToStopRolling = d[kStop].asFloat(3);
    _collisionPointsForHittingPlayer = d[kPlayer].asFloat(2);
    _collisionPointsForRegularEnemy = d[kRegular].asFloat(0.5f);
    _collisionPointsForAlphaEnemy = d[kAlpha].asFloat(0.5f);
    _collisionPointsForBoss = d[kBoss].asFloat(0.5f);
    _collisionPointsForShellephantBoss = d[kShell].asFloat(0.2f);
    _collisionPointsForShellephantBabyBoss = d[kBaby].asFloat(0.1f);
    _attackAudioDriver = ctx.get<AttackAudioDriver>(d[kAudio]);
    _onAttackStarted.load(ctx, d[kStarted]);
    _onAttackFinished.load(ctx, d[kFinished]);
}

void RollAttack_Shellephant::Initialization() {
    EICCharacterAttack::Initialization();
    _path.clear();
    Character* owner = Owner();
    _aiDetectionController = owner ? owner->getComponent<AIDetectionController>() : 0;
    if (_damageArea && owner) {
        _damageArea->Owner = owner->gameObject();
        if (owner->CharacterHealth) _damageArea->IgnoreGameObject(owner->CharacterHealth->gameObject());
    }
    DisableDamageArea();
    if (owner && owner->CharacterHealth) {
        Health* h = owner->CharacterHealth;
        h->OnDeath.remove<RollAttack_Shellephant, &RollAttack_Shellephant::OnOwnerDied>(this);
        h->OnDeath.add<RollAttack_Shellephant, &RollAttack_Shellephant::OnOwnerDied>(this);
        m_boundHealth = h;
        if (_damageArea) {
            _damageArea->HitDamageableEvent.remove<RollAttack_Shellephant, &RollAttack_Shellephant::OnHitDamageable>(this);
            _damageArea->HitDamageableEvent.add<RollAttack_Shellephant, &RollAttack_Shellephant::OnHitDamageable>(this);
        }
    }
}

void RollAttack_Shellephant::onDestroy() {
    EICCharacterAttack::onDestroy();
    if (m_boundNavMesh) NavGrid::get().OnNavMeshUpdated.remove<RollAttack_Shellephant, &RollAttack_Shellephant::OnNavMeshUpdated>(this);
    m_boundNavMesh = false;
    if (Health* h = m_boundHealth.get()) h->OnDeath.remove<RollAttack_Shellephant, &RollAttack_Shellephant::OnOwnerDied>(this);
    m_boundHealth.reset();
    if (_damageArea && !_damageArea->isDestroyed())
        _damageArea->HitDamageableEvent.remove<RollAttack_Shellephant, &RollAttack_Shellephant::OnHitDamageable>(this);
}

void RollAttack_Shellephant::onEnable() {
    if (m_boundNavMesh) return;
    NavGrid::get().OnNavMeshUpdated.add<RollAttack_Shellephant, &RollAttack_Shellephant::OnNavMeshUpdated>(this);
    m_boundNavMesh = true;
}

void RollAttack_Shellephant::onDisable() {
    EICCharacterAttack::onDisable();
    if (m_boundNavMesh) NavGrid::get().OnNavMeshUpdated.remove<RollAttack_Shellephant, &RollAttack_Shellephant::OnNavMeshUpdated>(this);
    m_boundNavMesh = false;
    _attackInProgress = false;
    if (navMeshController()) navMeshController()->TryEnableMovement(this);
}

void RollAttack_Shellephant::OnNavMeshUpdated() {
    if (_attackInProgress) _isNavMeshDirty = true;
}

void RollAttack_Shellephant::SetOwnerAnimatorBool(u32 param, bool value) {
    Character* owner = Owner();
    Animator* a = owner ? owner->animator() : 0;
    if (a) a->setBool(param, value);
}

void RollAttack_Shellephant::OnOwnerDied(Health*) {
    if (_isRolling) StopRolling();
    if (!_attackInProgress) return;
    DisableDamageArea();
    if (!_attackAudioDriver) return;
    _attackAudioDriver->FinishAttackSfx();
    FinishAttack();
}

void RollAttack_Shellephant::FinishAttack() {
    if (!_attackInProgress) return;
    if (!navMeshController()) return;
    navMeshController()->TryEnableMovement(this);
    _attackInProgress = false;
    if (_attackAudioDriver) _attackAudioDriver->FinishAttackSfx();
    _onAttackFinished.invoke();
    MarkAttackFinished();
}

void RollAttack_Shellephant::TurnWeaponOff() {
    Weapon::TurnWeaponOff();
    StopRolling();
    DisableDamageArea();
    if (!navMeshController()) return;
    navMeshController()->TryEnableMovement(this);
    FinishAttack();
}

void RollAttack_Shellephant::StopRolling() {
    if (!_isRolling) return;
    _isRolling = false;
    SetOwnerAnimatorBool(is_rolling_anim_param(), false);
    DisableDamageArea();
}

// the more the terrain slows its owner (low adaptation), the lower the top speed (up to the max removal)
float RollAttack_Shellephant::GetMaxSpeedForCurrentTerrain() const {
    AIDetectionController* ai = _aiDetectionController;
    WorldMapGridCellTrackable* cell = ai ? ai->EntityGridCellTrackable() : 0;
    if (!cell) return _maxSpeed;
    StatCharacter* enemy = ai->EnemyCharacter();
    AEntityStats* st = enemy ? enemy->EntityStats() : 0;
    if (!st) return _maxSpeed;
    float terrain = 1;
    switch (cell->CurrentTerrainType()) {
    case TT_Sand: terrain = st->SandTerrainAdaptation.value(); break;
    case TT_Water: terrain = st->WaterTerrainAdaptation.value(); break;
    case TT_Snow: terrain = st->SnowTerrainAdaptation.value(); break;
    }
    float removal = 1.0f - (st->TerrainAdaptation.value() + terrain);
    if (removal < 0) removal = 0;
    else if (removal > _maxTerrainAdaptationSpeedRemovalPercentage) removal = _maxTerrainAdaptationSpeedRemovalPercentage;
    return _maxSpeed - removal * _maxSpeed;
}

void RollAttack_Shellephant::fixedUpdate() {
    if (!_isRolling || !_aiDetectionController) return;
    IAttackableEntity* target = _aiDetectionController->CurrentAttackTarget();
    if (!target) return;
    Health* th = target->EntityHealth();
    if (th && !th->IsAlive()) return;
    float now = Time::time;
    WorldMapGridCellTrackable* targetCell = target->EntityGridCellTrackable();
    if (!targetCell) return;
    GridCellId cell = targetCell->CurrentGridCellId();
    if (_isNavMeshDirty || cell != _lastKnownTargetGridCellId || _timeLastBuiltNavMesh + 0.5f <= now) {
        _isNavMeshDirty = false;
        if (!TryRecalculateNavMeshPathToTarget()) {
            CRAB_LOG("[%s] Unable to find valid NavMeshPath. Stopping the roll\n", typeInfo()->name);
            StopRolling();
            return;
        }
    }
    _lastKnownTargetGridCellId = cell;
    Character* owner = Owner();
    if (!owner || _path.empty()) return;
    Vec2 corner = GetNextNavMeshPathPosition();
    Transform* ot = owner->transform();
    Vec3 op = ot->position();
    Vec2 toCorner = Vec2(corner.x - op.x, corner.y - op.y).normalized();
    float dot = toCorner.x * _currentMovementDirection.x + toCorner.y * _currentMovementDirection.y;
    float dt = Time::fixedDeltaTime;
    if (_minDotProductAngleNeededToAccelerate <= dot) _currentVelocity += _accelerationSpeedPerSecond * dt;
    else if (dot <= _maxDotProductAngleNeededToDeccelerate) _currentVelocity -= _deaccelerationSpeedPerSecond * dt;
    Vec2 dir = CalculateNewDesiredMovementDirectionWithMagnetism(_currentMovementDirection, toCorner, dot);
    float maxSpeed = GetMaxSpeedForCurrentTerrain();
    if (_currentVelocity < _minSpeed) _currentVelocity = _minSpeed;
    else if (_currentVelocity > maxSpeed) _currentVelocity = maxSpeed;
    _currentMovementDirection = dir;
    ot->setPosition(Vec3(op.x + dir.x * dt * _currentVelocity, op.y + dir.y * dt * _currentVelocity, op.z));
}

// Vector2.MoveTowards the wanted direction by the magnetism (stronger when pointing the wrong way), normalized
Vec2 RollAttack_Shellephant::CalculateNewDesiredMovementDirectionWithMagnetism(const Vec2& currentDirection, const Vec2& directionToTarget,
                                                                               float dotProduct) const {
    float strength = _defaultMagnetismStrength;
    if (_allowStrongerMagnetismWhenPointingWrongWay && dotProduct < _minDotProductBeforeUnapplyingStrongerMagnetism)
        strength = _pointingWrongWayMagnetismStrength;
    float maxDelta = Time::fixedDeltaTime * strength;
    Vec2 d = directionToTarget - currentDirection;
    float sq = d.x * d.x + d.y * d.y;
    Vec2 r = directionToTarget;
    if (sq != 0 && (maxDelta < 0 || maxDelta * maxDelta < sq)) r = currentDirection + d / sqrtf(sq) * maxDelta;
    return r.normalized();
}

Vec2 RollAttack_Shellephant::GetNextNavMeshPathPosition() {
    Character* owner = Owner();
    if (!owner || _path.empty()) return Vec2();
    if (_currentCornerIndex >= (int)_path.size()) _currentCornerIndex = (int)_path.size() - 1;
    Vec3 op = owner->transform()->position();
    Vec2 corner = _path[_currentCornerIndex];
    if ((corner - Vec2(op.x, op.y)).length() < _distanceToNextPathPointBeforeMovingToNext && _currentCornerIndex < (int)_path.size() - 1)
        corner = _path[++_currentCornerIndex];
    return corner;
}

bool RollAttack_Shellephant::TryRecalculateNavMeshPathToTarget() {
    if (!_aiDetectionController) return false;
    IAttackableEntity* target = _aiDetectionController->CurrentAttackTarget();
    if (!target) {
        _path.clear();
        return false;
    }
    Character* owner = Owner();
    Transform* tt = target->EntityTransform();
    if (!owner || !tt || !navMeshController()) return false;
    Vec3 op = owner->transform()->position(), tp = tt->position();
    bool ok = navMeshController()->CalculatePath(Vec2(op.x, op.y), Vec2(tp.x, tp.y), _path);
    _currentCornerIndex = 0;
    if (!ok) return false;
    _timeLastBuiltNavMesh = Time::time;
    return true;
}

// UnityEvent persistent call from the body collider relay (TriggerParentCollisionEnter2D)
bool RollAttack_Shellephant::onCollisionMessage(const char* fn, const Collision2D& c) {
    if (strcmp(fn, "OnHitObject") != 0) return false;
    OnHitObject(c);
    return true;
}

// bounce off obstacles (Vector2.Reflect on the contact normal); bouncing again too soon halves the speed
void RollAttack_Shellephant::OnHitObject(const Collision2D& other) {
    if (!_isRolling || !_attackInProgress) return;
    if (!other.otherCollider || other.otherCollider->isTrigger || !other.collider) return;
    Rigidbody2D* rb = other.collider->attachedRigidbody();
    GameObject* go = rb ? rb->gameObject() : other.collider->gameObject();
    static const int obstaclesLayer = layer_by_name("Obstacles");
    if (!go || go->layer() != obstaclesLayer) return;
    float now = Time::time;
    float last = _timeLastHitObstacle;
    _timeLastHitObstacle = now;
    if (now < last + _minTimeToBounceOffObstacles) _currentVelocity *= 0.5f;
    _isNavMeshDirty = true;
    Vec3 objectPos = go->transform()->position();
    Vec2 normal = Vec2(other.point.x - objectPos.x, other.point.y - objectPos.y).normalized();
    float k = -2.0f * (_currentMovementDirection.x * normal.x + _currentMovementDirection.y * normal.y);
    _currentMovementDirection = _currentMovementDirection + normal * k;
}

// hits add collision points (more for the player, bosses and alphas); enough of them stop the roll
void RollAttack_Shellephant::OnHitDamageable(Health* health) {
    if (!_isRolling || !health) return;
    StatCharacter* sc = health->getComponentInParent<StatCharacter>();
    if (!sc) return;
    if (sc->IsPlayerCharacter()) _currentCollisionPoints += _collisionPointsForHittingPlayer;
    else {
        AIDetectionController* ai = sc->getComponent<AIDetectionController>();
        if (!ai) return;
        if (ai->IsBossOrBabyBoss()) {
            if (ai->EnemyArchetype() == EnemyArchetype_ShellephantBabyBoss) _currentCollisionPoints += _collisionPointsForShellephantBabyBoss;
            else if (BossTierData::GetBossGroupForBoss(ai->EnemyArchetype()) == BossGroup_Shellephant) _currentCollisionPoints += _collisionPointsForShellephantBoss;
            else _currentCollisionPoints += _collisionPointsForBoss;
        } else if (ai->IsAlpha()) _currentCollisionPoints += _collisionPointsForAlphaEnemy;
        else _currentCollisionPoints += _collisionPointsForRegularEnemy;
    }
    if (_collisionPointsNeededToStopRolling <= _currentCollisionPoints) StopRolling();
}

void RollAttack_Shellephant::EnableDamageArea() {
    if (_damageAreaCollider2D) _damageAreaCollider2D->setEnabled(true);
}

void RollAttack_Shellephant::DisableDamageArea() {
    if (_damageAreaCollider2D) _damageAreaCollider2D->setEnabled(false);
}

void RollAttack_Shellephant::ListenForHitHealthDamageable(CharacterHandleWeapon* listener) {
    if (_damageArea && listener) _damageArea->HitDamageableEvent.add<CharacterHandleWeapon, &CharacterHandleWeapon::HitHealthDamageable>(listener);
}

void RollAttack_Shellephant::UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener) {
    if (_damageArea && listener) _damageArea->HitDamageableEvent.remove<CharacterHandleWeapon, &CharacterHandleWeapon::HitHealthDamageable>(listener);
}

// RollAttack_Shellephant.CoLaunchAttack: curl up, roll after the target until the time runs out or the roll stops
class RollLaunchAttackCo : public AttackCoroutine<RollAttack_Shellephant> {
public:
    explicit RollLaunchAttackCo(RollAttack_Shellephant* a) : AttackCoroutine<RollAttack_Shellephant>(a), m_endTime(0), m_orientation(0) {}
    bool run(RollAttack_Shellephant* a) {
        switch (state) {
        case 0:
            if (a->_attackInProgress) return false;
            a->_attackInProgress = true;
            a->_onAttackStarted.invoke();
            if (a->_attackAudioDriver) a->_attackAudioDriver->StartAttackAnimationSfx();
            a->SetOwnerAnimatorBool(is_rolling_anim_param(), true);
            if (!a->navMeshController()) return false;
            a->navMeshController()->DisableMovement(a);
            if (a->_delayBeforeStartingMovementAndDamageArea > 0) {
                state = 1;
                waitForSeconds(a->_delayBeforeStartingMovementAndDamageArea);
                return true;
            }
            return startRolling(a);
        case 1:
            return startRolling(a);
        case 2:
            return rollLoop(a);
        }
        return false;
    }
private:
    static bool targetAlive(IAttackableEntity* target) {
        Health* h = target->EntityHealth();
        return !h || h->IsAlive();
    }
    bool startRolling(RollAttack_Shellephant* a) {
        a->_currentCollisionPoints = 0;
        if (a->_damageArea) {
            a->_damageArea->onDisable();        // fresh per-hit bookkeeping
            if (a->_damageAreaCollider2D) a->_damageAreaCollider2D->setEnabled(true);
        }
        if (!a->_aiDetectionController) return false;
        IAttackableEntity* target = a->_aiDetectionController->CurrentAttackTarget();
        if (target) {
            if (!targetAlive(target)) return finish(a);
            Transform* tt = target->EntityTransform();
            Character* owner = a->Owner();
            if (!tt || !owner) return false;
            Vec3 tp = tt->position(), op = owner->transform()->position();
            a->_currentMovementDirection = Vec2(tp.x - op.x, tp.y - op.y).normalized();
            WorldMapGridCellTrackable* cell = target->EntityGridCellTrackable();
            if (!cell) return false;
            a->_lastKnownTargetGridCellId = cell->CurrentGridCellId();
            a->_currentVelocity = a->_minSpeed;
            m_endTime = Time::time + Random::range(a->_duration.x, a->_duration.y);
            a->_isRolling = true;
            m_orientation = owner->FindAbility<CharacterOrientation2D>();
        }
        return rollLoop(a);
    }
    bool rollLoop(RollAttack_Shellephant* a) {
        if (Time::time < m_endTime && a->_isRolling && a->_aiDetectionController) {
            IAttackableEntity* target = a->_aiDetectionController->CurrentAttackTarget();
            if (target && targetAlive(target)) {
                if (m_orientation) {
                    m_orientation->Face(a->_currentMovementDirection.x >= 0 ? Character::East : Character::West);
                    state = 2;
                    waitFrame();
                    return true;
                }
            }
        }
        m_orientation = 0;
        return finish(a);
    }
    bool finish(RollAttack_Shellephant* a) {
        a->StopRolling();
        a->FinishAttack();
        return false;
    }
    float m_endTime;
    CharacterOrientation2D* m_orientation;
};

Task* RollAttack_Shellephant::CoLaunchAttack() { return new RollLaunchAttackCo(this); }

} // namespace crab
