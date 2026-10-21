#include "combat.h"
#include "../characters/stat_character.h"
#include "../characters/enemies/enemies.h"
#include "../ai/ai_detection.h"
#include "../ai/attack_evaluator.h"
#include "../world_events.h"
#include "../stats/world_stats.h"
#include "../time/time_manager.h"
#include "../../meta/challenges.h"
#include "../../../engine/render/renderer2d.h"
#include "../../../engine/physics2d/physics2d.h"
#include "../../audio/audio_manager.h"
#include "../../ai/bd/bd.h"
#include <float.h>

namespace crab {

Vec2 character_aim_direction(Character* c) {
    static Vec2 s_lastMove(1, 0);
    if (!c) return s_lastMove;
    InputBridge* in = c->LinkedInputManager();
    if (in) {
        Vec2 r = in->SecondaryMovement();
        if (r.length() > 0.3f) return r.normalized();
    }
    TopDownController* ctl = c->controller();
    if (ctl) {
        Vec3 d = ctl->CurrentDirection;
        if (d.x != 0 || d.y != 0) { s_lastMove = Vec2(d.x, d.y).normalized(); return s_lastMove; }
    }
    return s_lastMove;
}

static StatCharacter* stat_char(Character* c) {
    return c && c->typeInfo()->isA(&StatCharacter::s_type) ? static_cast<StatCharacter*>(c) : 0;
}

// GeneticsManager.IsUsingGenetic: run genetics are not ported, every run is a Standard one
static bool run_uses_genetic(int genetic) { (void)genetic; return false; }
enum { Genetic_Bullseye = 5 };

float AttackCooldownData::NormalizedCooldownTime() const {
    if (IsPaused) return _frozenNormalizedTime;
    if (TimeWhenWeCanNextUse <= 0 || Time::time >= TimeWhenWeCanNextUse) return 1.0f;
    return clamp01((Time::time - LastUsedTime) / (TimeWhenWeCanNextUse - LastUsedTime));
}

// ======================================================================= EICCharacterAttack
CRAB_DEFINE_COMPONENT(EICCharacterAttack, Weapon)

static const u32 ATTACK_READY_ANIM_HASH = crc32_str("Attacking_Ready");

EICCharacterAttack::EICCharacterAttack()
    : DurationToAffectMovementSpeed(0.5f), StopNavMavMeshAgentMode(0), CanDamageOwner(false), _contextualDeathTip(0),
      CanBeUsedWhenStunned(false), IsConsideredAnActualAttack(true), AttackCooldown(1), AllOtherAttacksCooldown(0.5f),
      _attackUtilityEvaluator(0), _stoppingDistanceRange(0, 3), _delayAfterUsesBeforeClearingMovementSpeed(0), m_timeLastUsed(-100),
      m_attackHandler(0), m_navMeshController(0), _hasLaunchedAttack(false), m_attackCoroutineId(0), m_playerAttackAbilityId(0) {}

void EICCharacterAttack::load(LoadContext& ctx, const Node& d) {
    Weapon::load(ctx, d);
    static const Key kDur("DurationToAffectMovementSpeed"), kStop("StopNavMavMeshAgentMode"), kOwner("CanDamageOwner"),
        kTip("_contextualDeathTip"), kStun("CanBeUsedWhenStunned"), kActual("IsConsideredAnActualAttack"),
        kEval("_attackUtilityEvaluator"), kAC("AttackCooldown"), kAOC("AllOtherAttacksCooldown"), kStopR("_stoppingDistanceRange");
    DurationToAffectMovementSpeed = d[kDur].asFloat(0.5f);
    StopNavMavMeshAgentMode = d[kStop].asInt();
    CanDamageOwner = d[kOwner].asBool();
    _contextualDeathTip = d[kTip].asInt();
    CanBeUsedWhenStunned = d[kStun].asBool();
    IsConsideredAnActualAttack = d[kActual].asBool(true);
    _attackUtilityEvaluator = ctx.get<AttackUtilityEvaluator>(d[kEval]);
    AttackCooldown = d[kAC].asFloat(1);
    AllOtherAttacksCooldown = d[kAOC].asFloat(0.5f);
    _stoppingDistanceRange = d[kStopR].asVec2(Vec2(0, 3));
}

void EICCharacterAttack::start() {
    Weapon::start();
    ContinueStart();
    OnAttackInitialized.MarkReady();
}

void EICCharacterAttack::onDisable() {
    if (!_hasLaunchedAttack) return;
    _hasLaunchedAttack = false;
    TurnWeaponOff();
}

void EICCharacterAttack::onDestroy() { m_statCharacterOwner.reset(); }

float EICCharacterAttack::NormalizedCooldownTime() const { return GetAttackCooldownData().NormalizedCooldownTime(); }

AttackCooldownData EICCharacterAttack::GetAttackCooldownData() const {
    return m_attackHandler ? m_attackHandler->GetAttackCooldownData() : AttackCooldownData();
}

void EICCharacterAttack::RestartCooldown() {
    _lastTurnWeaponOnAt = Time::time;
    if (m_attackHandler && m_attackHandler->AttackManager()) m_attackHandler->AttackManager()->RefreshAttackCooldownTime(this, false, false);
}

bool EICCharacterAttack::IsWeaponAllowedToStart() const {
    if (InputAuthorized) return true;
    return AttackCooldown <= Time::time - _lastTurnWeaponOnAt;
}

void EICCharacterAttack::TurnWeaponOn() {
    if (!IsWeaponAllowedToStart()) return;
    if (_weaponAim) m_aimDirectionAtStartOfAttack = _weaponAim->CurrentAim();
    Weapon::TurnWeaponOn();
}

void EICCharacterAttack::RefreshAttackDirection() {
    if (_weaponAim) m_aimDirectionAtStartOfAttack = _weaponAim->CurrentAim();
}

void EICCharacterAttack::StartAttackMainLoop() {
    if (_ownerAnimator && _ownerAnimator->hasParameter(ATTACK_READY_ANIM_HASH)) _ownerAnimator->setBool(ATTACK_READY_ANIM_HASH, true);
}

void EICCharacterAttack::ClearAttackReady() {
    if (_ownerAnimator && _ownerAnimator->hasParameter(ATTACK_READY_ANIM_HASH)) _ownerAnimator->setBool(ATTACK_READY_ANIM_HASH, false);
}

void EICCharacterAttack::FaceAITowardsTarget() {
    StatCharacter* o = StatCharacterOwner();
    if (!o || o->IsPlayer()) return;
    CharacterOrientation2D* ori = Owner() ? Owner()->FindAbility<CharacterOrientation2D>() : 0;
    if (!ori) return;
    if (m_aimDirectionAtStartOfAttack.x > 0) ori->Face(Character::East);
    else if (m_aimDirectionAtStartOfAttack.x < 0) ori->Face(Character::West);
}

void EICCharacterAttack::FaceAITowardsPosition(const Vec2& position) {
    StatCharacter* o = StatCharacterOwner();
    if (!o || o->IsPlayer()) return;
    CharacterOrientation2D* ori = Owner() ? Owner()->FindAbility<CharacterOrientation2D>() : 0;
    if (!ori || !Owner()) return;
    float dx = position.x - Owner()->transform()->position().x;
    if (dx >= 0.2f) ori->Face(Character::East);
    else if (dx <= -0.2f) ori->Face(Character::West);
}

Vec2 EICCharacterAttack::GetStoppingDistanceRange(IAttackableEntity* otherEntity) const {
    float otherRadius = otherEntity ? otherEntity->EntityRadius() : 0.0f;
    StatCharacter* o = StatCharacterOwner();
    float ownRadius = o ? o->Radius() : 0.0f;
    return Vec2(crab_max(0.1f, _stoppingDistanceRange.x) + ownRadius + otherRadius, ownRadius + otherRadius + _stoppingDistanceRange.y);
}

float EICCharacterAttack::GetIdealStoppingDistance(IAttackableEntity* otherEntity) const {
    if (!otherEntity) return 0;
    Vec2 range = GetStoppingDistanceRange(otherEntity);
    // where in the range depends on how fast the target can get away: its flee speed, or the player's movement speed
    float speed = 0;
    StatCharacter* other = otherEntity->EntityStatCharacter();
    if (other) {
        AEntityStats* stats = other->EntityStats();
        if (otherEntity->IsPlayer()) speed = stats ? stats->MovementSpeed.value() : 0.0f;
        else if (stats && other->typeInfo()->isA(&BasicEnemyCharacter::s_type)) speed = static_cast<AEnemyStats*>(stats)->FleeSpeed.value();
    }
    EnemyDirector* dir = EnemyDirector::instance();
    float t = dir ? dir->EvaluateStoppingDistanceRangePointForEnemySpeed(speed) : 0.0f;
    return t * (range.y - range.x) + range.x;
}

void EICCharacterAttack::ClearAttackCoroutine() {
    ++m_attackCoroutineId;      // StopCoroutine(_attackCoroutine)
    _hasLaunchedAttack = false;
    if ((StopNavMavMeshAgentMode & StopNavMesh_DuringAttack) && m_navMeshController) m_navMeshController->RemoveMovementDisabler(this);
}

void EICCharacterAttack::TrySetCanMove(bool canMove) {
    if (!(StopNavMavMeshAgentMode & StopNavMesh_DuringAttack) || !m_navMeshController) return;
    if (canMove) m_navMeshController->RemoveMovementDisabler(this);
    else m_navMeshController->AddMovementDisabler(this);
}

void EICCharacterAttack::CaseWeaponIdle() {
    _hasLaunchedAttack = false;
    ResetMovementMultiplier();
}

void EICCharacterAttack::CaseWeaponUse() {
    if (_hasLaunchedAttack) {
        // the attack coroutine runs; the movement speed returns to normal after DurationToAffectMovementSpeed
        if (_delayAfterUsesBeforeClearingMovementSpeed > 0) {
            _delayAfterUsesBeforeClearingMovementSpeed -= Time::deltaTime;
            if (_delayAfterUsesBeforeClearingMovementSpeed <= 0) ResetMovementMultiplier();
        }
        return;
    }
    ClearAttackCoroutine();
    WeaponUse();
    _delayAfterUsesBeforeClearingMovementSpeed = DurationToAffectMovementSpeed;
    _hasLaunchedAttack = true;
    FaceAITowardsTarget();
    ClearAttackReady();
    start_coroutine(CoLaunchAttack());
}

void EICCharacterAttack::CaseWeaponDelayBetweenUses() {
    if (_hasLaunchedAttack) {
        _hasLaunchedAttack = false;
        ResetMovementMultiplier();
    }
    Weapon::CaseWeaponDelayBetweenUses();
}

void EICCharacterAttack::SetOwner(Character* newOwner, CharacterHandleWeapon* handleWeapon) {
    Weapon::SetOwner(newOwner, handleWeapon);
    m_statCharacterOwner = stat_char(newOwner);
    m_attackHandler = handleWeapon && handleWeapon->typeInfo()->isA(&AAttackHandler::s_type) ? static_cast<AAttackHandler*>(handleWeapon) : 0;
    m_navMeshController = m_statCharacterOwner.valid() ? m_statCharacterOwner->getComponent<NavMeshController>() : 0;
}

bool EICCharacterAttack::TryGetUtilityValue(float& score) {
    if (!_attackUtilityEvaluator) { score = -FLT_MAX; return false; }
    return _attackUtilityEvaluator->TryGetUtilityValue(score);
}

void EICCharacterAttack::OnAttackStarted() {
    if ((StopNavMavMeshAgentMode & StopNavMesh_DuringAttack) && m_navMeshController) m_navMeshController->AddMovementDisabler(this);
    if (m_attackHandler) m_attackHandler->MarkAttackStarted();
}

void EICCharacterAttack::OnAttackEnded() {
    m_timeLastUsed = Time::time;
    if (m_attackHandler) m_attackHandler->MarkAttackEnded();
    ClearAttackCoroutine();
}

// ======================================================================= CharacterMeleeAttack
CRAB_DEFINE_COMPONENT(CharacterMeleeAttack, EICCharacterAttack)
CRAB_REGISTER_SCRIPT(CharacterMeleeAttack, "World.Evolutions.Abilities.Attacks.CharacterMeleeAttack")

CharacterMeleeAttack::CharacterMeleeAttack()
    : ExistingDamageArea(0), ActiveDuration(1), DelayAfterAttackDuration(0), _damageAreaVisualTemplate(0),
      _attackIntroAnimationTelegraphingDuration(0.3f), _additionalAttackTelegraphingDuration(0), StunsOwner(false), StunDuration(0.5f),
      _attackAudioDriver(0), _damageAreaCollider2D(0), _attackInProgress(false), _damageOnTouch(0), m_boundPlayerSize(false) {}

void CharacterMeleeAttack::load(LoadContext& ctx, const Node& d) {
    EICCharacterAttack::load(ctx, d);
    static const Key kDA("ExistingDamageArea"), kAdd("_additionalDamageOnTouchPoints"), kVis("_damageAreaVisualTemplate"),
        kAddVis("_additionalDamageAreaVisualTemplates"), kT1("_attackIntroAnimationTelegraphingDuration"),
        kT2("_additionalAttackTelegraphingDuration"), kAD("ActiveDuration"), kDel("DelayAfterAttackDuration"), kSO("StunsOwner"),
        kSD("StunDuration"), kAudio("_attackAudioDriver"), kStarted("_onAttackStarted"), kFinished("_onAttackFinished");
    ExistingDamageArea = ctx.get<DamageOnTouch>(d[kDA]);
    Node add = d[kAdd];
    _additionalDamageOnTouchPoints.clear();
    for (u32 i = 0; i < add.size(); ++i) if (DamageOnTouch* p = ctx.get<DamageOnTouch>(add.at(i))) _additionalDamageOnTouchPoints.push_back(p);
    _damageAreaVisualTemplate = ctx.get<SpriteRenderer>(d[kVis]);
    Node vis = d[kAddVis];
    _additionalDamageAreaVisualTemplates.clear();
    for (u32 i = 0; i < vis.size(); ++i) if (SpriteRenderer* r = ctx.get<SpriteRenderer>(vis.at(i))) _additionalDamageAreaVisualTemplates.push_back(r);
    _attackIntroAnimationTelegraphingDuration = d[kT1].asFloat(0.3f);
    _additionalAttackTelegraphingDuration = d[kT2].asFloat();
    ActiveDuration = d[kAD].asFloat(1);
    DelayAfterAttackDuration = d[kDel].asFloat();
    StunsOwner = d[kSO].asBool();
    StunDuration = d[kSD].asFloat(0.5f);
    _attackAudioDriver = ctx.get<AttackAudioDriver>(d[kAudio]);
    _onAttackStarted.load(ctx, d[kStarted]);
    _onAttackFinished.load(ctx, d[kFinished]);
}

void CharacterMeleeAttack::Initialization() {
    EICCharacterAttack::Initialization();
    if (!_damageArea.valid()) {
        CreateDamageArea();
        DisableDamageArea();
        EndAttackSignalling();
    }
    if (Owner()) {
        if (_damageOnTouch) _damageOnTouch->Owner = Owner()->gameObject();
        for (u32 i = 0; i < _additionalDamageOnTouchPoints.size(); ++i) _additionalDamageOnTouchPoints[i]->Owner = Owner()->gameObject();
    }
    GameObject* area = _damageArea.get();
    if (!area) return;
    _initialDamageAreaSize = area->transform()->localScale();
    // the player's attacks follow the attack area stat (and the size compensation)
    PlayerCharacter* p = getComponentInParent<PlayerCharacter>();
    if (!p) return;
    if (!m_boundPlayerSize) {
        AEntityStats* st = p->EntityStats();
        st->AttackAreaModifier.OnChanged.add<CharacterMeleeAttack, &CharacterMeleeAttack::OnPlayerAttackAreaChanged>(this);
        st->Size.OnChanged.add<CharacterMeleeAttack, &CharacterMeleeAttack::OnPlayerAttackAreaChanged>(this);
        m_boundPlayerSize = true;
    }
    OnPlayerAttackAreaChanged();
}

void CharacterMeleeAttack::onDestroy() {
    EICCharacterAttack::onDestroy();
    if (!m_boundPlayerSize) return;
    if (PlayerStats* st = PlayerStats::Instance()) {
        st->AttackAreaModifier.OnChanged.remove<CharacterMeleeAttack, &CharacterMeleeAttack::OnPlayerAttackAreaChanged>(this);
        st->Size.OnChanged.remove<CharacterMeleeAttack, &CharacterMeleeAttack::OnPlayerAttackAreaChanged>(this);
    }
    m_boundPlayerSize = false;
}

void CharacterMeleeAttack::OnPlayerAttackAreaChanged() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    GameObject* area = _damageArea.get();
    if (!p || !area) return;
    float k = p->EntityStats()->AttackAreaModifier.value() * p->CalculateScaleCompensationFactor();
    Vec3 s = _initialDamageAreaSize * k;
    area->transform()->setLocalScale(s);
    for (u32 i = 0; i < _additionalDamageOnTouchPoints.size(); ++i) _additionalDamageOnTouchPoints[i]->transform()->setLocalScale(s);
}

void CharacterMeleeAttack::CreateDamageArea() {
    if (!ExistingDamageArea) return;
    _damageArea = ExistingDamageArea->gameObject();
    _damageAreaCollider2D = ExistingDamageArea->getComponent<Collider2D>();
    _damageOnTouch = ExistingDamageArea;
    _damageOnTouch->ContextualDeathTip = _contextualDeathTip;
    GameObject* ownerModel = !CanDamageOwner && Owner() && Owner()->CharacterModel.valid() ? Owner()->CharacterModel.get() : 0;
    if (!CanDamageOwner && Owner()) {
        // Owner.CharacterModel: TopDownEngine ignores the owner's model object
        if (ownerModel) _damageOnTouch->IgnoreGameObject(ownerModel);
    }
    _additionalDamageAreaColliders2D.clear();
    for (u32 i = 0; i < _additionalDamageOnTouchPoints.size(); ++i) {
        DamageOnTouch* p = _additionalDamageOnTouchPoints[i];
        p->ContextualDeathTip = _contextualDeathTip;
        if (Collider2D* c = p->getComponent<Collider2D>()) {
            _additionalDamageAreaColliders2D.push_back(c);
            if (ownerModel) p->IgnoreGameObject(ownerModel);
        }
    }
}

static void set_area_visuals(SpriteRenderer* main, const std::vector<SpriteRenderer*>& extra, const Color* color, bool enabled) {
    if (main) { if (color) main->setColor(*color); main->setEnabled(enabled); }
    for (u32 i = 0; i < extra.size(); ++i) { if (color) extra[i]->setColor(*color); extra[i]->setEnabled(enabled); }
}

void CharacterMeleeAttack::StartAttackWarningSignalling() {
    Color c = GlobalGameData::field("warningDamageAreaColour").asColor();
    set_area_visuals(_damageAreaVisualTemplate, _additionalDamageAreaVisualTemplates, &c, true);
    if (_weaponAim) _weaponAim->AimControlActive = false;
}

void CharacterMeleeAttack::StartAttackingDamageSignaling() {
    Color c = GlobalGameData::field("deadlyDamageAreaColour").asColor();
    set_area_visuals(_damageAreaVisualTemplate, _additionalDamageAreaVisualTemplates, &c, true);
}

void CharacterMeleeAttack::EndAttackSignalling() {
    set_area_visuals(_damageAreaVisualTemplate, _additionalDamageAreaVisualTemplates, 0, false);
    if (_weaponAim) _weaponAim->AimControlActive = true;
}

void CharacterMeleeAttack::EnableDamageArea() {
    // DamageOnTouch.OnDisable resets the per-hit bookkeeping of the area before it can hit again
    if (_damageOnTouch) _damageOnTouch->onDisable();
    for (u32 i = 0; i < _additionalDamageOnTouchPoints.size(); ++i) _additionalDamageOnTouchPoints[i]->onDisable();
    if (_damageAreaCollider2D) {
        _damageAreaCollider2D->setEnabled(true);
        for (u32 i = 0; i < _additionalDamageAreaColliders2D.size(); ++i) _additionalDamageAreaColliders2D[i]->setEnabled(true);
    }
}

void CharacterMeleeAttack::DisableDamageArea() {
    if (_damageAreaCollider2D) {
        _damageAreaCollider2D->setEnabled(false);
        for (u32 i = 0; i < _additionalDamageAreaColliders2D.size(); ++i) _additionalDamageAreaColliders2D[i]->setEnabled(false);
    }
}

void CharacterMeleeAttack::onDisable() {
    EICCharacterAttack::onDisable();
    if (!_attackInProgress) return;
    _attackInProgress = false;
    DisableDamageArea();
    EndAttackSignalling();
}

void CharacterMeleeAttack::TurnWeaponOff() {
    Weapon::TurnWeaponOff();
    DisableDamageArea();
    EndAttackSignalling();
    _attackInProgress = false;
}

void CharacterMeleeAttack::SetDamage(const Vec2& damageRange) {
    if (!_damageOnTouch) return;
    _damageOnTouch->MinDamageCaused = damageRange.x;
    _damageOnTouch->MaxDamageCaused = damageRange.y;
    for (u32 i = 0; i < _additionalDamageOnTouchPoints.size(); ++i) {
        _additionalDamageOnTouchPoints[i]->MinDamageCaused = damageRange.x;
        _additionalDamageOnTouchPoints[i]->MaxDamageCaused = damageRange.y;
    }
}

void CharacterMeleeAttack::ListenForHitHealthDamageable(CharacterHandleWeapon* listener) {
    if (!_damageOnTouch || !listener) return;
    _damageOnTouch->HitDamageableEvent.add<CharacterHandleWeapon, &CharacterHandleWeapon::HitHealthDamageable>(listener);
    for (u32 i = 0; i < _additionalDamageOnTouchPoints.size(); ++i)
        _additionalDamageOnTouchPoints[i]->HitDamageableEvent.add<CharacterHandleWeapon, &CharacterHandleWeapon::HitHealthDamageable>(listener);
    // the prefabs also wire HitDamageableEvent to AttackAudioDriver.OnAttackConnected
    _damageOnTouch->HitDamageableEvent.add<CharacterMeleeAttack, &CharacterMeleeAttack::onDamageAreaHit>(this);
}

void CharacterMeleeAttack::UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener) {
    if (!_damageOnTouch || !listener) return;
    _damageOnTouch->HitDamageableEvent.remove<CharacterHandleWeapon, &CharacterHandleWeapon::HitHealthDamageable>(listener);
    for (u32 i = 0; i < _additionalDamageOnTouchPoints.size(); ++i)
        _additionalDamageOnTouchPoints[i]->HitDamageableEvent.remove<CharacterHandleWeapon, &CharacterHandleWeapon::HitHealthDamageable>(listener);
    _damageOnTouch->HitDamageableEvent.remove<CharacterMeleeAttack, &CharacterMeleeAttack::onDamageAreaHit>(this);
}

void CharacterMeleeAttack::onDamageAreaHit(Health* health) {
    (void)health;
    if (_attackAudioDriver) _attackAudioDriver->OnAttackConnected();
}

// CharacterMeleeAttack.CoLaunchAttack: telegraph, damage window, recovery, optional self stun
class MeleeLaunchAttackCo : public AttackCoroutine<CharacterMeleeAttack> {
public:
    explicit MeleeLaunchAttackCo(CharacterMeleeAttack* a) : AttackCoroutine<CharacterMeleeAttack>(a) {}
    bool run(CharacterMeleeAttack* a) {
        switch (state) {
        case 0:
            if (a->_attackInProgress) return false;
            a->_attackInProgress = true;
            a->_onAttackStarted.invoke();
            if (a->_attackAudioDriver) a->_attackAudioDriver->StartAttackAnimationSfx();
            a->StartAttackWarningSignalling();
            state = 1;
            waitForSeconds(a->_additionalAttackTelegraphingDuration + a->_attackIntroAnimationTelegraphingDuration);
            return true;
        case 1:
            a->StartAttackMainLoop();
            if (a->_attackInProgress) {
                a->StartAttackingDamageSignaling();
                a->EnableDamageArea();
                state = 2;
                waitFrame();
                return true;
            }
            return recover(a);
        case 2:
            if (a->_attackAudioDriver) a->_attackAudioDriver->StartAttackDamageAreaEnabledSfx();
            state = 3;
            waitForSeconds(a->ActiveDuration);
            return true;
        case 3:
            return recover(a);
        case 4:
            return finish(a);
        case 5:
            return done(a);
        }
        return false;
    }
private:
    bool recover(CharacterMeleeAttack* a) {
        a->DisableDamageArea();
        if (a->DelayAfterAttackDuration > 0) {
            state = 4;
            waitForSeconds(a->DelayAfterAttackDuration);
            return true;
        }
        return finish(a);
    }
    bool finish(CharacterMeleeAttack* a) {
        a->_attackInProgress = false;
        if (a->_attackAudioDriver) a->_attackAudioDriver->FinishAttackSfx();
        a->EndAttackSignalling();
        if (a->StunsOwner) {
            if (StatCharacter* o = a->StatCharacterOwner()) o->Status().AddStatusForTime(Status_Stunned, a, a->StunDuration, o);
            state = 5;
            waitForSeconds(a->StunDuration);
            return true;
        }
        return done(a);
    }
    bool done(CharacterMeleeAttack* a) {
        a->ClearAttackReady();
        a->_onAttackFinished.invoke();
        a->MarkAttackFinished();
        return false;
    }
};

Task* CharacterMeleeAttack::CoLaunchAttack() { return new MeleeLaunchAttackCo(this); }

// ======================================================================= AAttackHandler
CRAB_DEFINE_COMPONENT(AAttackHandler, CharacterHandleWeapon)
CRAB_DEFINE_COMPONENT(PrimaryAttack_Handler, AAttackHandler)
CRAB_DEFINE_COMPONENT(SecondaryAttack_Handler, AAttackHandler)
CRAB_DEFINE_COMPONENT(TertiaryAttack_Handler, AAttackHandler)
CRAB_REGISTER_SCRIPT(PrimaryAttack_Handler, "World.Evolutions.Abilities.Attacks.PrimaryAttack_Handler")
CRAB_REGISTER_SCRIPT(SecondaryAttack_Handler, "World.Evolutions.Abilities.Attacks.SecondaryAttack_Handler")
CRAB_REGISTER_SCRIPT(TertiaryAttack_Handler, "World.Evolutions.Abilities.Attacks.TertiaryAttack_Handler")

Event2<EICCharacterAttack*, StatCharacter*> AttackTriggeredEvent::Listeners;

AAttackHandler::AAttackHandler()
    : ForceAllowAbilityToBeAuthorised(false), ForceDoNotAllowAbilityToBeAuthorised(false), _attackManager(0), _aiDetectionController(0),
      _currentAssessedAttackEntity(0), _hasInitializedBt(false), m_boundPlayerSize(false), m_boundAttackTarget(false) {
    ForcedWeaponAimControl = WeaponAim::PrimaryMovement;
}

static const char* stopping_distance_bt_param(int slot) {
    switch (slot) {
    case AttackSlot_Primary: return "PrimaryAttack_StoppingDistance";
    case AttackSlot_Secondary: return "SecondaryAttack_StoppingDistance";
    case AttackSlot_Tertiary: return "UltimateAttack_StoppingDistance";
    case AttackSlot_Quaternary: return "QuaternaryAttack_StoppingDistance";
    case AttackSlot_Quinary: return "QuinaryAttack_StoppingDistance";
    }
    return 0;
}

void AAttackHandler::PreInitialization() {
    CharacterHandleWeapon::PreInitialization();
    if (!_character) return;
    _attackManager = _character->FindAbility<CharacterAttackManager>();
    if (!_attackManager) return;
    _aiDetectionController = _attackManager->getComponent<AIDetectionController>();
    if (!_aiDetectionController || m_boundPlayerSize) return;
    if (PlayerStats* ps = PlayerStats::Instance()) {
        ps->Size.OnChanged.add<AAttackHandler, &AAttackHandler::OnPlayerSizeChanged>(this);
        m_boundPlayerSize = true;
    }
}

void AAttackHandler::onEnable() {
    CharacterHandleWeapon::onEnable();
    if (!_character || _character->IsPlayer() || !_aiDetectionController) return;
    _aiDetectionController->TriggerWhenBehaviourTreeReady.TriggerWhenReady<AAttackHandler, &AAttackHandler::OnAiBtReady>(this);
}

void AAttackHandler::onDisable() {
    if (_aiDetectionController) _aiDetectionController->TriggerWhenBehaviourTreeReady.Unsubscribe<AAttackHandler, &AAttackHandler::OnAiBtReady>(this);
    _hasInitializedBt = false;
}

void AAttackHandler::onDestroy() {
    if (m_boundPlayerSize) {
        if (PlayerStats* ps = PlayerStats::Instance()) ps->Size.OnChanged.remove<AAttackHandler, &AAttackHandler::OnPlayerSizeChanged>(this);
        m_boundPlayerSize = false;
    }
    OnUnequippedWeapon();
}

void AAttackHandler::OnAiBtReady() {
    const char* param = stopping_distance_bt_param(AttackSlot());
    if (!param || !_aiDetectionController || !_aiDetectionController->behaviourTree()) return;
    _hasInitializedBt = _aiDetectionController->behaviourTree()->GetVariable(param) != 0;
    _hasInitializedBt = true;
}

float AAttackHandler::CurrentDistanceToAssessedAttackEntity() const {
    if (!_currentAssessedAttackEntity || !_currentAssessedAttackEntity->EntityTransform()) return -1.0f;
    Vec3 d = _currentAssessedAttackEntity->EntityTransform()->position() - transform()->position();
    return Vec2(d.x, d.y).length();
}

bool AAttackHandler::AbilityAuthorized() const {
    if (!isActiveAndEnabled() || !CharacterAbility::AbilityAuthorized() || ForceDoNotAllowAbilityToBeAuthorised) return false;
    if (ForceAllowAbilityToBeAuthorised) return true;
    return _attackManager && _attackManager->CanUseAttackOfType(AttackSlot());
}

float AAttackHandler::NormalizedCooldownTime() const { return GetAttackCooldownData().NormalizedCooldownTime(); }

AttackCooldownData AAttackHandler::GetAttackCooldownData() const {
    return _attackManager ? _attackManager->GetCooldownDataForAttackOfType(AttackSlot()) : AttackCooldownData();
}

bool AAttackHandler::CanHandleInput() const {
    TimeManager* tm = TimeManager::instance();
    return IsOnCombatScreen() && tm && tm->GameIsRunning && _character &&
           _character->ConditionState.CurrentState == CharacterStates::Normal && CurrentWeapon;
}

void AAttackHandler::HandleInput() {
    if (!CanHandleInput()) return;
    handleShootInput();
}

void AAttackHandler::ChangeWeapon(const ObjRef& newWeapon, const std::string& weaponID, bool combo) {
    // re-equipping the same weapon (same prefab and weapon id) is refused
    if (CurrentWeapon && !newWeapon.isNull() && CurrentWeapon->sourceRef() == newWeapon && CurrentWeapon->WeaponID() == weaponID &&
        !weaponID.empty()) {
        CRAB_LOG("%s: tried equipping the same weapon %s to slot %d\n", typeInfo()->name, weaponID.c_str(), AttackSlot());
        return;
    }
    CharacterHandleWeapon::ChangeWeapon(newWeapon, weaponID, combo);
    AbilityPermitted = !newWeapon.isNull();
}

void AAttackHandler::OnEquippedNewWeapon(Weapon* newWeapon) {
    m_currentAttack = newWeapon && newWeapon->typeInfo()->isA(&EICCharacterAttack::s_type) ? static_cast<EICCharacterAttack*>(newWeapon) : 0;
    if (!CurrentWeapon) return;
    CurrentWeapon->WeaponState.OnStateChange.add<AAttackHandler, &AAttackHandler::OnWeaponStateChanged>(this);
    m_stateListenedWeapon = CurrentWeapon;
    newWeapon->transform()->setLocalScale(Vec3(1, 1, 1));
    EICCharacterAttack* a = m_currentAttack.get();
    if (!a) return;
    if (a->GetAttackUtilityEvaluator() && _attackManager && _attackManager->typeInfo()->isA(&EnemyAttackManager::s_type))
        a->GetAttackUtilityEvaluator()->SetAttackManager(static_cast<EnemyAttackManager*>(_attackManager));
    CurrentWeapon->ListenForHitHealthDamageable(this);
    BasicEnemyCharacter* enemy = _character && _character->typeInfo()->isA(&BasicEnemyCharacter::s_type) ? static_cast<BasicEnemyCharacter*>(_character) : 0;
    AIDetectionController* det = enemy ? enemy->detection() : 0;
    if (!det) return;
    if (!m_boundAttackTarget) {
        det->OnAttackTargetChanged.add<AAttackHandler, &AAttackHandler::onAttackTargetChanged>(this);
        m_boundAttackTarget = true;
    }
    RefreshStoppingDistanceForAI(det, det->CurrentAttackTarget());
    OnChangedAttack.invoke(a);
}

void AAttackHandler::OnUnequippedWeapon() {
    if (m_boundAttackTarget) {
        BasicEnemyCharacter* enemy = _character && _character->typeInfo()->isA(&BasicEnemyCharacter::s_type) ? static_cast<BasicEnemyCharacter*>(_character) : 0;
        if (enemy && enemy->detection()) enemy->detection()->OnAttackTargetChanged.remove<AAttackHandler, &AAttackHandler::onAttackTargetChanged>(this);
        m_boundAttackTarget = false;
    }
    if (m_currentAttack.valid()) {
        if (Weapon* w = m_stateListenedWeapon.get()) w->WeaponState.OnStateChange.remove<AAttackHandler, &AAttackHandler::OnWeaponStateChanged>(this);
        if (CurrentWeapon) CurrentWeapon->UnlistenForHitHealthDamageable(this);
    }
    m_stateListenedWeapon.reset();
    m_currentAttack.reset();
    OnChangedAttack.invoke(0);
}

void AAttackHandler::OnHitHealthDamageable(Health* health) {
    OnDealtDamage.invoke(this, health);
    if (_attackManager) _attackManager->OnDealtDamage.invoke(this, health);
}

void AAttackHandler::OnPlayerSizeChanged() {
    if (!isActiveAndEnabled() || !_hasInitializedBt || !_aiDetectionController) return;
    PlayerCharacter* p = PlayerCharacter::Instance();
    IAttackableEntity* target = _aiDetectionController->CurrentAttackTarget();
    if (p && target && target->EntityStatCharacter() == p) RefreshStoppingDistanceForAI(_aiDetectionController, target);
}

void AAttackHandler::RefreshStoppingDistanceForAI(AIDetectionController* det, IAttackableEntity* enemyCharacter) {
    if (!_hasInitializedBt || !m_currentAttack.valid()) return;
    _currentAssessedAttackEntity = enemyCharacter;
    const char* param = stopping_distance_bt_param(AttackSlot());
    if (det && det->behaviourTree() && param) det->behaviourTree()->SetFloat(param, m_currentAttack->GetIdealStoppingDistance(enemyCharacter));
}

void AAttackHandler::MarkAttackStarted() {
    if (_attackManager) _attackManager->MarkAttackStarted(m_currentAttack.get());
}

void AAttackHandler::MarkAttackEnded() {
    if (_attackManager) _attackManager->MarkAttackEnded(m_currentAttack.get());
}

// ======================================================================= CharacterAttackManager
CRAB_DEFINE_COMPONENT(CharacterAttackManager, CharacterAbility)
CRAB_DEFINE_COMPONENT(PlayerAttackManager, CharacterAttackManager)
CRAB_REGISTER_SCRIPT(PlayerAttackManager, "World.Evolutions.Abilities.Attacks.PlayerAttackManager")

CharacterAttackManager::CharacterAttackManager()
    : GlobalAttackDamageMultiplier(1), m_lastUsedIndex(0), m_timeAttackManagerLastBecameActive(0), m_boundStatus(false) {
    for (int i = 0; i < 5; ++i) { m_handlers[i] = 0; m_slotAbility[i] = 0; m_hasCooldown[i] = false; }
}

void CharacterAttackManager::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kH[5] = { Key("_primaryAttackHandler"), Key("_secondaryAttackHandler"), Key("_tertiaryAttackHandler"),
                               Key("_quaternaryAttackHandler"), Key("_quinaryAttackHandler") };
    for (int i = 0; i < 5; ++i) m_handlers[i] = ctx.get<AAttackHandler>(d[kH[i]]);
}

void CharacterAttackManager::Initialization() {
    CharacterAbility::Initialization();
    m_statCharacter = stat_char(_character);
    if (m_statCharacter.valid() && !m_boundStatus) {
        m_statCharacter->Status().OnStatusAdded.add<CharacterAttackManager, &CharacterAttackManager::OnStatusAdded>(this);
        m_boundStatus = true;
    }
}

void CharacterAttackManager::onEnable() {
    CharacterAbility::onEnable();
    LastUsedAttacks.clear();
    m_timeAttackManagerLastBecameActive = Time::time;
}

void CharacterAttackManager::onDestroy() {
    if (m_boundStatus && m_statCharacter.valid())
        m_statCharacter->Status().OnStatusAdded.remove<CharacterAttackManager, &CharacterAttackManager::OnStatusAdded>(this);
    m_boundStatus = false;
    m_statCharacter.reset();
    OnBeforeAttack.clear();
    OnAfterAttack.clear();
    for (int i = 0; i < 5; ++i) { m_slotAbility[i] = 0; m_hasCooldown[i] = false; }
    LastUsedAttacks.clear();
    OnAttackCooldownSlotTimeChanged.clear();
    OnDealtDamage.clear();
}

void CharacterAttackManager::OnDeath() {
    CharacterAbility::OnDeath();
    for (int i = 0; i < 5; ++i) if (m_handlers[i]) m_handlers[i]->ShootStop();
}

AttackCooldownData CharacterAttackManager::GetCooldownDataForAttackOfType(int slot) const {
    return slot >= 1 && slot <= 5 && m_hasCooldown[slot - 1] ? m_cooldowns[slot - 1] : AttackCooldownData();
}

void CharacterAttackManager::setCooldown(int slot, const AttackCooldownData& data) {
    if (slot < 1 || slot > 5) return;
    m_cooldowns[slot - 1] = data;
    m_hasCooldown[slot - 1] = true;
    OnAttackCooldownSlotTimeChanged.invoke(slot, data);
}

bool CharacterAttackManager::CanUseAttackOfType(int slot) const {
    if (CurrentActiveAttack()) return false;
    if (Time::time < GetCooldownDataForAttackOfType(slot).TimeWhenWeCanNextUse) return false;
    AAttackHandler* h = GetAttackHandlerForSlot(slot);
    EICCharacterAttack* a = h ? h->CurrentAttack() : 0;
    return a && a->WeaponCurrentlyActive;
}

void CharacterAttackManager::MarkAttackStarted(EICCharacterAttack* attack) {
    if (!attack) return;
    bool skip = false;
    if (CurrentActiveAttack()) {
        if (attack->PlayerAttackAbilityId() == AttackAbility_NotARealAttack) skip = true;
        else CRAB_LOG("%s: tried using a second attack (%s) while still having an active one (%s)\n", typeInfo()->name,
                      attack->gameObject()->name().c_str(), CurrentActiveAttack()->gameObject()->name().c_str());
    }
    if (!skip) {
        RefreshAttackCooldownTime(attack, true, true);
        m_currentActiveAttack = attack;
    }
    OnBeforeAttack.invoke(attack);
    AttackTriggeredEvent::Trigger(attack, GetStatCharacter());
}

void CharacterAttackManager::MarkAttackEnded(EICCharacterAttack* attack) {
    if (!attack) { CRAB_LOG("%s: tried stopping a null attack\n", typeInfo()->name); return; }
    int id = attack->PlayerAttackAbilityId();
    if (id != AttackAbility_NotARealAttack && !CurrentActiveAttack()) {
        StatCharacter* sc = GetStatCharacter();
        if (sc && sc->gameObject()->activeInHierarchy())
            CRAB_LOG("%s: tried stopping a different attack (%s) when no attack is active\n", typeInfo()->name, attack->gameObject()->name().c_str());
        return;
    }
    if (attack == CurrentActiveAttack()) {
        RefreshAttackCooldownTime(attack, false, true);
        m_currentActiveAttack.reset();
        m_lastUsedAttack = attack;
    } else if (id != AttackAbility_NotARealAttack) {
        CRAB_LOG("%s: tried stopping a different attack (%s) while still having an active one\n", typeInfo()->name,
                 attack->gameObject()->name().c_str());
        return;
    }
    // LastUsedAttacks (MMCircularList): appended until it holds MAX_ATTACKS_RECORDED entries, then the current
    // index advances and that entry is overwritten
    std::pair<Ref<EICCharacterAttack>, float> e(Ref<EICCharacterAttack>(attack), Time::time);
    if ((int)LastUsedAttacks.size() >= MAX_ATTACKS_RECORDED) {
        if (++m_lastUsedIndex > (int)LastUsedAttacks.size() - 1) m_lastUsedIndex = 0;
        LastUsedAttacks[m_lastUsedIndex] = e;
    } else {
        LastUsedAttacks.push_back(e);
    }
    OnAfterAttack.invoke(attack);
}

// soaked characters recover their attacks more slowly (IStatCharacter.CooldownMultiplierDueToSoak)
float CharacterAttackManager::GetGlobalCooldownMultiplier() const {
    StatCharacter* sc = GetStatCharacter();
    return sc ? sc->CooldownMultiplierDueToSoak() : 1.0f;
}

void CharacterAttackManager::RefreshAttackCooldownTime(EICCharacterAttack* attack, bool isFromStartOfAttack, bool setGlobalCooldown) {
    float mult = GetGlobalCooldownMultiplier();
    if (!attack || !attack->AttackHandler()) return;
    int slot = attack->AttackHandler()->AttackSlot();
    float now = Time::time;
    // while the attack runs its slot is blocked; the real cooldown starts once it ends
    float cd = isFromStartOfAttack ? 1000.0f : crab_max(0.1f, mult * attack->AttackCooldown);
    setCooldown(slot, AttackCooldownData(now, now + cd, false));
    float global = crab_max(0.1f, mult * attack->AllOtherAttacksCooldown);
    if (!setGlobalCooldown || isFromStartOfAttack) return;
    float until = now + global;
    for (int s = AttackSlot_Primary; s <= AttackSlot_Quaternary; ++s)
        if (s != slot) SetGlobalCooldown(s, until);
}

void CharacterAttackManager::ResetAllCooldowns(float cooldown) {
    ResetCooldown(AttackSlot_Primary, cooldown);
    ResetCooldown(AttackSlot_Secondary, cooldown);
    ResetCooldown(AttackSlot_Tertiary, cooldown);
    StatCharacter* sc = GetStatCharacter();
    if (sc && !sc->IsPlayer()) {
        ResetCooldown(AttackSlot_Quaternary, cooldown);
        ResetCooldown(AttackSlot_Quinary, cooldown);
    }
}

void CharacterAttackManager::ResetCooldown(int slot, float cooldown, float normalizedTimeToStart, bool forceCooldown) {
    AAttackHandler* h = GetAttackHandlerForSlot(slot);
    EICCharacterAttack* a = h ? h->CurrentAttack() : 0;
    if (a && a != CurrentActiveAttack()) ResetCooldown(a, cooldown, normalizedTimeToStart, forceCooldown);
}

void CharacterAttackManager::ResetCooldown(EICCharacterAttack* attack, float cooldown, float normalizedTimeToStart, bool forceCooldown) {
    if (!attack || !attack->AttackHandler()) return;
    int slot = attack->AttackHandler()->AttackSlot();
    float now = Time::time;
    if (!forceCooldown) {
        if (slot < 1 || slot > 5 || !m_hasCooldown[slot - 1]) return;
        if (m_cooldowns[slot - 1].TimeWhenWeCanNextUse <= now) return;
    }
    float start = now - crab_max(0.0f, clamp01(normalizedTimeToStart) * cooldown);
    setCooldown(slot, AttackCooldownData(start, start + cooldown, false));
}

void CharacterAttackManager::PauseCooldown(EICCharacterAttack* attack) {
    if (!attack || !attack->AttackHandler()) return;
    int slot = attack->AttackHandler()->AttackSlot();
    if (slot < 1 || slot > 5 || !m_hasCooldown[slot - 1]) return;
    AttackCooldownData d = m_cooldowns[slot - 1];
    float t = d.NormalizedCooldownTime();
    d.IsGlobalCooldown = false;
    d.IsPaused = true;
    d._frozenNormalizedTime = t;
    setCooldown(slot, d);
}

void CharacterAttackManager::SetGlobalCooldown(int slot, float until) {
    if (GetCooldownDataForAttackOfType(slot).TimeWhenWeCanNextUse >= until) return;
    setCooldown(slot, AttackCooldownData(Time::time, until, true));
}

bool CharacterAttackManager::TryGetUtilityValueForAttackInSlot(int slot, float& score) {
    AAttackHandler* h = GetAttackHandlerForSlot(slot);
    if (!h) { score = -FLT_MAX; return false; }
    return h->TryGetWeaponUtilityValue(score);
}

bool CharacterAttackManager::HasAttackInSlot(int slot) const {
    AAttackHandler* h = GetAttackHandlerForSlot(slot);
    return h && h->CurrentAttack();
}

bool CharacterAttackManager::TryGetAttackInSlot(int slot, EICCharacterAttack*& attack) const {
    AAttackHandler* h = GetAttackHandlerForSlot(slot);
    attack = h ? h->CurrentAttack() : 0;
    return attack != 0;
}

AAttackEvolutionAbility* CharacterAttackManager::TryGetEvolutionAttackAbility(int attackAbilityId) const {
    if (!attackAbilityId) return 0;
    StatCharacter* sc = GetStatCharacter();
    EvolutionHandler* eh = sc && sc->IsPlayerCharacter() ? static_cast<PlayerCharacter*>(sc)->evolutionHandler() : 0;
    AEvolutionAbility* a = eh ? eh->TryGetEvolutionAbility(attackAbilityId) : 0;
    if (!a) { CRAB_LOG("%s: unable to find evolution ability %d\n", typeInfo()->name, attackAbilityId); return 0; }
    if (!a->typeInfo()->isA(&AAttackEvolutionAbility::s_type)) {
        CRAB_LOG("%s: evolution ability %d is not an attack\n", typeInfo()->name, attackAbilityId);
        return 0;
    }
    return static_cast<AAttackEvolutionAbility*>(a);
}

AAttackHandler* CharacterAttackManager::GetAttackHandlerForSlot(int slot) const {
    if (slot < AttackSlot_Primary || slot > AttackSlot_Quinary) { CRAB_LOG("Invalid AttackSlot %d\n", slot); return 0; }
    return m_handlers[slot - 1];
}

AAttackEvolutionAbility*& CharacterAttackManager::evolutionAttackAbilityRefForSlot(int slot) {
    static AAttackEvolutionAbility* s_invalid = 0;
    if (slot < AttackSlot_Primary || slot > AttackSlot_Quinary) { CRAB_LOG("Invalid AttackSlot %d\n", slot); s_invalid = 0; return s_invalid; }
    return m_slotAbility[slot - 1];
}

AAttackEvolutionAbility* CharacterAttackManager::GetEvolutionAttackAbilityForSlot(int slot) const {
    return slot >= AttackSlot_Primary && slot <= AttackSlot_Quinary ? m_slotAbility[slot - 1] : 0;
}

int CharacterAttackManager::GetAttackAbilityForSlot(int slot) const {
    AAttackEvolutionAbility* a = GetEvolutionAttackAbilityForSlot(slot);
    return a ? a->AttackAbilityId() : 0;
}

void CharacterAttackManager::EquipAttackToSlot(const ObjRef& attackPrefab, int slot) {
    AAttackHandler* h = GetAttackHandlerForSlot(slot);
    if (h) h->ChangeWeapon(attackPrefab, "", false);     // the prefab's WeaponID is never set: empty
}

int CharacterAttackManager::GetSlotAssociatedWithAttack(int attackAbilityId) const {
    for (int s = 0; s < 5; ++s) if (m_slotAbility[s] && m_slotAbility[s]->AttackAbilityId() == attackAbilityId) return s + 1;
    return AttackSlot_Invalid;
}

// GetUnlockedAttacks: the attack evolutions with a level, normal ones and/or ultimates
int CharacterAttackManager::GetNumUnlockedAttacks(bool includeNormalAttackSlots, bool includeUltimateAttackSlots) const {
    StatCharacter* sc = GetStatCharacter();
    EvolutionHandler* eh = sc && sc->IsPlayerCharacter() ? static_cast<PlayerCharacter*>(sc)->evolutionHandler() : 0;
    if (!eh) return 0;
    int n = 0;
    const std::vector<AEvolutionAbility*>& all = eh->Abilities();
    for (u32 i = 0; i < all.size(); ++i) {
        if (!all[i]->typeInfo()->isA(&AAttackEvolutionAbility::s_type) || all[i]->CurrentLevel() <= 0) continue;
        bool ult = static_cast<AAttackEvolutionAbility*>(all[i])->IsUltimateAttack();
        if (ult ? includeUltimateAttackSlots : includeNormalAttackSlots) ++n;
    }
    return n;
}

void CharacterAttackManager::RecalculateDamage() {
    for (int s = 0; s < 5; ++s) if (m_slotAbility[s]) m_slotAbility[s]->RecalculateDamage();
}

void CharacterAttackManager::OnStatusAdded(int status) {
    if (status & Status_Stunned) ForceStopAttacksDueToStun();
}

void CharacterAttackManager::ForceStopAttacksDueToStun() {
    EICCharacterAttack* a = CurrentActiveAttack();
    if (!a || a->CanBeUsedWhenStunned) return;
    StatCharacter* sc = GetStatCharacter();
    if (!sc || !sc->GetStatusController()) return;
    // a stun the attack gave its own owner doesn't interrupt it
    if (sc->Status().HasCausedStatus(Status_Stunned, a)) return;
    if (a->AttackHandler()) a->AttackHandler()->ForceStop();
}

// ------------------------------------------------------------------ PlayerAttackManager
void PlayerAttackManager::load(LoadContext& ctx, const Node& d) {
    CharacterAttackManager::load(ctx, d);
    static const Key kS("_startingAttackAbilityId");
    _startingAttackAbilityId = d[kS].asInt();
}

void PlayerAttackManager::Initialization() {
    CharacterAttackManager::Initialization();
    if (!GetStatCharacter()) return;
    if (ChallengeRuntimeManager::IsInChallenge(0x100)) return;
    if (_startingAttackAbilityId) EquipAttackToSlot(_startingAttackAbilityId, AttackSlot_Primary);
    if (!m_boundCooldown) {
        GetStatCharacter()->EntityStats()->CooldownModifier.OnChanged.add<PlayerAttackManager, &PlayerAttackManager::OnCooldownChanged>(this);
        m_boundCooldown = true;
    }
}

void PlayerAttackManager::onDestroy() {
    if (m_boundCooldown) {
        if (PlayerStats* ps = PlayerStats::Instance()) ps->CooldownModifier.OnChanged.remove<PlayerAttackManager, &PlayerAttackManager::OnCooldownChanged>(this);
        m_boundCooldown = false;
    }
    CharacterAttackManager::onDestroy();
}

void PlayerAttackManager::OnCooldownChanged() {
    TryRefreshCooldownOnActiveAttack(AttackSlot_Primary);
    TryRefreshCooldownOnActiveAttack(AttackSlot_Secondary);
    TryRefreshCooldownOnActiveAttack(AttackSlot_Tertiary);
}

// a cooldown in progress keeps its progress but takes the new duration
void PlayerAttackManager::TryRefreshCooldownOnActiveAttack(int slot) {
    AAttackHandler* h = GetAttackHandlerForSlot(slot);
    EICCharacterAttack* a = h ? h->CurrentAttack() : 0;
    if (!a || slot < 1 || slot > 5 || !m_hasCooldown[slot - 1]) return;
    const AttackCooldownData& d = m_cooldowns[slot - 1];
    if (!d.IsPaused && (d.TimeWhenWeCanNextUse <= 0 || d.TimeWhenWeCanNextUse <= Time::time)) return;
    float t = d.NormalizedCooldownTime();
    if (t < 1.0f) ResetCooldown(slot, GetGlobalCooldownMultiplier() * a->AttackCooldown, t, false);
}

void PlayerAttackManager::EquipWeaponToFirstAvailableSlot(int attackAbilityId) {
    AAttackEvolutionAbility* a = TryGetEvolutionAttackAbility(attackAbilityId);
    if (!a) { CRAB_LOG("%s: unknown attack ability %d\n", typeInfo()->name, attackAbilityId); return; }
    if (a->IsUltimateAttack()) {
        if (!HasAttackInSlot(AttackSlot_Tertiary)) EquipAttackToSlot(attackAbilityId, AttackSlot_Tertiary);
        return;
    }
    if (attackAbilityId == AttackAbility_NotARealAttack && !HasAttackInSlot(AttackSlot_Secondary)) {
        EquipAttackToSlot(AttackAbility_NotARealAttack, AttackSlot_Secondary);
        return;
    }
    int basicSlot = GetSlotAssociatedWithAttack(AttackAbility_BasicStarting);
    if (basicSlot == AttackSlot_Invalid) {
        if (!HasAttackInSlot(AttackSlot_Primary)) EquipAttackToSlot(attackAbilityId, AttackSlot_Primary);
        else if (!HasAttackInSlot(AttackSlot_Secondary)) EquipAttackToSlot(attackAbilityId, AttackSlot_Secondary);
        return;
    }
    // the new attack replaces the starting one, which moves to the other normal slot when that one is free
    EquipAttackToSlot(attackAbilityId, basicSlot);
    int other = basicSlot == AttackSlot_Primary ? AttackSlot_Secondary : AttackSlot_Primary;
    if (!HasAttackInSlot(other)) EquipAttackToSlot(AttackAbility_BasicStarting, other);
}

bool PlayerAttackManager::UnequipIfSameAbilityDifferentSlot(int attackAbilityId, int slot) {
    bool unequipped = false;
    for (int s = AttackSlot_Primary; s <= AttackSlot_Tertiary; ++s) {
        if (s == slot) continue;
        AAttackEvolutionAbility* a = m_slotAbility[s - 1];
        if (a && a->AttackAbilityId() == attackAbilityId) {
            EquipAttackToSlot(0, s);
            unequipped = true;
        }
    }
    return unequipped;
}

static u32 attack_animation_param(int type) {
    switch (type) {
    case AttackAnimation_Head: return crc32_str("HeadAttack");
    case AttackAnimation_Arms: return crc32_str("ArmsAttack");
    case AttackAnimation_LowerBody: return crc32_str("LowerBodyAttack");
    case AttackAnimation_Ranged: return crc32_str("RangedAttack");
    }
    CRAB_LOG("EAttackAnimationTypeExt: unsupported %d\n", type);
    return 0;
}

void PlayerAttackManager::EquipAttackToSlot(int attackAbilityId, int slot) {
    AAttackHandler* handler = GetAttackHandlerForSlot(slot);
    // the same ability can only be in one slot: take it out of the others (and remember to swap)
    bool movedFromOtherSlot = attackAbilityId != 0 && UnequipIfSameAbilityDifferentSlot(attackAbilityId, slot);
    AAttackEvolutionAbility* ability = attackAbilityId ? TryGetEvolutionAttackAbility(attackAbilityId) : 0;
    if (ability) {
        if (AAttackHandler* h = GetAttackHandlerForSlot(slot)) h->ChangeWeapon(ability->AttackPrefab(), "", false);
        EICCharacterAttack* attack = handler ? handler->CurrentAttack() : 0;
        if (attack) attack->SetPlayerEvolutionAbilityId(attackAbilityId);
        if (handler) {
            handler->AbilityStartedAudioEvent = ability->AbilityStartedAudioEvent();
            handler->AbilityStoppedAudioEvent = ability->AbilityStoppedAudioEvent();
            handler->MainAttackTypeAnimationToPlay = attack_animation_param(ability->MainAttackAnimationType());
            std::string special = ability->SpecializedAttackAnimationName();
            handler->SpecialisedAttackAnimationToPlay = special.empty() ? 0 : crc32_str(special.c_str());
        }
        ability->SetLinkedAttackSlot(slot);
    } else if (handler) {
        handler->ChangeWeapon(ObjRef(), "", false);
    }
    AAttackEvolutionAbility*& slotRef = evolutionAttackAbilityRefForSlot(slot);
    int previousId = 0, swapSlot = AttackSlot_Invalid;
    if (slotRef) {
        slotRef->SetLinkedAttackSlot(AttackSlot_Invalid);
        if (slot == AttackSlot_Primary && !HasAttackInSlot(AttackSlot_Secondary)) { previousId = slotRef->AttackAbilityId(); swapSlot = AttackSlot_Secondary; }
        else if (slot == AttackSlot_Secondary && !HasAttackInSlot(AttackSlot_Primary)) { previousId = slotRef->AttackAbilityId(); swapSlot = AttackSlot_Primary; }
    }
    slotRef = ability;
    if (ability && ability->CurrentLevel() < 1 && attackAbilityId != AttackAbility_BasicStarting) {
        // equipping an attack the player doesn't own yet gives it at its minimum rarity
        StatCharacter* sc = GetStatCharacter();
        EvolutionHandler* eh = sc && sc->IsPlayerCharacter() ? static_cast<PlayerCharacter*>(sc)->evolutionHandler() : 0;
        const EvolutionAbilityIdInformationEntry* info = EvolutionAbilitiesData::Instance() ? EvolutionAbilitiesData::Instance()->TryGetEvolutionDataEntry(attackAbilityId) : 0;
        if (eh && info) {
            EvolutionUpgradeData up;
            up.EvolutionAbilityId = attackAbilityId;
            up.Rarity = info->minRarity;
            up.NumLevels = 1;
            eh->ApplyEvolution(up, true);
        }
    }
    handler = GetAttackHandlerForSlot(slot);
    EICCharacterAttack* attack = handler ? handler->CurrentAttack() : 0;
    WorldEvents::PlayerAttackAbilityChanged.invoke(slot, attackAbilityId, attack);
    if (attack && handler) {
        // a re-equipped attack keeps the cooldown progress it had
        if (const float* lastUsed = _timeAttackWasLastUsed.find((u32)attack->PlayerAttackAbilityId())) {
            float cd = attack->AttackCooldown;
            float t = cd <= 0 ? 1.0f : clamp01((Time::time - *lastUsed) / cd);
            float start = Time::time - crab_max(0.0f, t * cd);
            setCooldown(handler->AttackSlot(), AttackCooldownData(start, start + cd, false));
        } else {
            setCooldown(handler->AttackSlot(), AttackCooldownData(Time::time, Time::time + 0.01f, false));
        }
    }
    if (movedFromOtherSlot && previousId && swapSlot != AttackSlot_Invalid) EquipAttackToSlot(previousId, swapSlot);
}

void PlayerAttackManager::ResetAttacksToDefaultState() {
    EquipAttackToSlot(AttackAbility_BasicStarting, AttackSlot_Primary);
    EquipAttackToSlot(0, AttackSlot_Secondary);
    EquipAttackToSlot(0, AttackSlot_Tertiary);
}

void PlayerAttackManager::MarkAttackStarted(EICCharacterAttack* attack) {
    CharacterAttackManager::MarkAttackStarted(attack);
    if (attack) _timeAttackWasLastUsed[(u32)attack->PlayerAttackAbilityId()] = Time::time;
}

// ======================================================================= AAttackEvolutionAbility
CRAB_DEFINE_COMPONENT(AAttackEvolutionAbility, AEvolutionAbility)

// AbilityDataHelper.GetValueForCurrentLevel over AttackDamageDataRarityMappings[] (default (1, 1) before level 1)
static Vec2 level_damage_range(const Node& levels, int level, int rarity) {
    static const Key kD("Damage"), kX("x"), kY("y");
    static const char* names[5] = { "_common", "_rare", "_epic", "_legendary", "_boss" };
    u32 n = levels.size();
    if (n == 0 || level < 1) return Vec2(1, 1);
    Node r = levels.at((u32)(crab_min(level, (int)n) - 1))[names[crab_clamp(rarity, 0, 4)]][kD];
    return Vec2(r[kX].asFloat(1), r[kY].asFloat(1));
}
CRAB_DEFINE_COMPONENT(AUltimateAttackEvolutionAbility, AAttackEvolutionAbility)
CRAB_DEFINE_COMPONENT(BasicStarting_EvoAbilityAttack, AAttackEvolutionAbility)
CRAB_REGISTER_SCRIPT(BasicStarting_EvoAbilityAttack, "World.Evolutions.Abilities.Attacks.BasicStarting_EvoAbilityAttack")

void AAttackEvolutionAbility::load(LoadContext& ctx, const Node& d) {
    AEvolutionAbility::load(ctx, d);
    static const Key kP("_attackPrefab"), kStart("_abilityStartedAudioEvent"), kStop("_abilityStoppedAudioEvent");
    _attackPrefab = d[kP].asRef();
    _abilityStartedAudioEvent.load(d[kStart]);
    _abilityStoppedAudioEvent.load(d[kStop]);
}

void AAttackEvolutionAbility::onDestroy() { unbindStats(); }

int AAttackEvolutionAbility::MainAttackAnimationType() const {
    static const Key k("_attackAnimationType");
    return m_data[k].asInt();
}

std::string AAttackEvolutionAbility::SpecializedAttackAnimationName() const {
    static const Key k("_specializedAttackAnimationName");
    return m_data[k].asString();
}

void AAttackEvolutionAbility::OnAddedLevel(int) {
    StatCharacter* sc = statCharacter();
    CharacterAttackManager* am = sc ? sc->AttackManager() : 0;
    if (m_currentLevel == 1 && am && am->typeInfo()->isA(&PlayerAttackManager::s_type) && !am->HasAttackEquipped(AttackAbilityId()))
        static_cast<PlayerAttackManager*>(am)->EquipWeaponToFirstAvailableSlot(AttackAbilityId());
    if (m_linkedSlot != AttackSlot_Invalid) {
        RecalculateDamage();
        OnCooldownChanged();
    }
}

void AAttackEvolutionAbility::SetLinkedAttackSlot(int slot) {
    if (m_linkedSlot != AttackSlot_Invalid) {
        OnUnlinkedFromOldWeapon();
        m_weapon.reset();
    }
    m_linkedSlot = slot;
    if (slot == AttackSlot_Invalid) return;
    StatCharacter* sc = statCharacter();
    CharacterAttackManager* am = sc ? sc->AttackManager() : 0;
    AAttackHandler* h = am ? am->GetAttackHandlerForSlot(slot) : 0;
    Weapon* w = h ? h->CurrentWeapon : 0;
    m_weapon = w && w->typeInfo()->isA(&EICCharacterAttack::s_type) ? static_cast<EICCharacterAttack*>(w) : 0;
    OnLinkedToNewWeapon();
}

void AAttackEvolutionAbility::OnLinkedToNewWeapon() {
    LinkBasedOnDamageType();
    LinkCooldown();
    LinkMovementAttackPenalty();
}

void AAttackEvolutionAbility::OnUnlinkedFromOldWeapon() { unbindStats(); }

void AAttackEvolutionAbility::unbindStats() {
    if (!m_boundStats) return;
    m_boundStats = false;
    PlayerStats* st = PlayerStats::Instance();
    if (!st) return;
    st->BasePhysicalDamage.OnChanged.remove<AAttackEvolutionAbility, &AAttackEvolutionAbility::OnDamageChanged>(this);
    st->BaseAbilityDamage.OnChanged.remove<AAttackEvolutionAbility, &AAttackEvolutionAbility::OnDamageChanged>(this);
    st->GeneralDamageMultiplier.OnChanged.remove<AAttackEvolutionAbility, &AAttackEvolutionAbility::OnDamageChanged>(this);
    st->CooldownModifier.OnChanged.remove<AAttackEvolutionAbility, &AAttackEvolutionAbility::OnCooldownChanged>(this);
    st->MovementAttackPenaltyReduction.OnChanged.remove<AAttackEvolutionAbility, &AAttackEvolutionAbility::OnMovementAttackPenaltyReductionChanged>(this);
}

// the damage follows the base damage stats the attack's damage type uses (Bullseye runs: both)
void AAttackEvolutionAbility::LinkBasedOnDamageType() {
    static const Key kType("_attackDamageType");
    StatCharacter* sc = statCharacter();
    if (!sc || !sc->IsPlayerCharacter()) return;
    AEntityStats* st = sc->EntityStats();
    int type = m_data[kType].asInt();
    bool bullseye = run_uses_genetic(Genetic_Bullseye);
    if (type != AttackDamage_Ability || bullseye) st->BasePhysicalDamage.OnChanged.add<AAttackEvolutionAbility, &AAttackEvolutionAbility::OnDamageChanged>(this);
    if (type != AttackDamage_Physical || bullseye) st->BaseAbilityDamage.OnChanged.add<AAttackEvolutionAbility, &AAttackEvolutionAbility::OnDamageChanged>(this);
    st->GeneralDamageMultiplier.OnChanged.add<AAttackEvolutionAbility, &AAttackEvolutionAbility::OnDamageChanged>(this);
    m_boundStats = true;
    OnDamageChanged();
}

void AAttackEvolutionAbility::LinkCooldown() {
    StatCharacter* sc = statCharacter();
    if (sc && sc->IsPlayerCharacter()) {
        sc->EntityStats()->CooldownModifier.OnChanged.add<AAttackEvolutionAbility, &AAttackEvolutionAbility::OnCooldownChanged>(this);
        m_boundStats = true;
    }
    OnCooldownChanged();
}

void AAttackEvolutionAbility::LinkMovementAttackPenalty() {
    StatCharacter* sc = statCharacter();
    if (sc && sc->IsPlayerCharacter()) {
        static_cast<PlayerStats*>(sc->EntityStats())->MovementAttackPenaltyReduction.OnChanged
            .add<AAttackEvolutionAbility, &AAttackEvolutionAbility::OnMovementAttackPenaltyReductionChanged>(this);
        m_boundStats = true;
    }
    OnMovementAttackPenaltyReductionChanged();
}

Vec2 AAttackEvolutionAbility::GetDamageRangeForCurrentAttack() const {
    static const Key kDmg("_damageMultiplierPerLevel"), kType("_attackDamageType"), kMode("_attackMainDamageMode");
    Vec2 mult = level_damage_range(m_data[kDmg], m_currentLevel, m_currentRarity);
    StatCharacter* sc = statCharacter();
    if (!sc) return mult;
    float base = sc->CalculateDamageValue(m_weapon.get(), m_data[kType].asInt(), m_data[kMode].asInt(), this);
    if (CharacterAttackManager* am = sc->AttackManager()) base *= am->GlobalAttackDamageMultiplier;
    return Vec2(mult.x * base, mult.y * base);
}

void AAttackEvolutionAbility::RecalculateDamage() {
    if (EICCharacterAttack* w = m_weapon.get()) w->SetDamage(GetDamageRangeForCurrentAttack());
}

void AAttackEvolutionAbility::OnCooldownChanged() {
    static const Key kCd("_cooldownPerLevel"), kG("_globalCooldown"), kH("_howLongAttackAffectsAnimationSpeedFor");
    float cd = GetValueForCurrentLevel(m_data[kCd]);
    StatCharacter* sc = statCharacter();
    if (sc && sc->IsPlayerCharacter()) cd = crab_max(0.1f, cd * sc->EntityStats()->CooldownModifier.value());
    EICCharacterAttack* w = m_weapon.get();
    if (!w) return;
    w->DurationToAffectMovementSpeed = m_data[kH].asFloat();
    w->AttackCooldown = cd;
    w->AllOtherAttacksCooldown = m_data[kG].asFloat();
}

void AAttackEvolutionAbility::OnMovementAttackPenaltyReductionChanged() {
    static const Key kPen("_attackMovementPenaltyPercentage");
    EICCharacterAttack* w = m_weapon.get();
    StatCharacter* sc = statCharacter();
    if (!w || !sc) return;
    float pen = m_data[kPen].asFloat();
    if (sc->IsPlayerCharacter()) pen *= static_cast<PlayerStats*>(sc->EntityStats())->MovementAttackPenaltyReduction.value();
    float m = clamp01(1.0f - pen);
    w->ModifyMovementWhileAttacking = !Mathf::approximately(m, 1.0f);
    w->MovementMultiplier = m;
}

// ======================================================================= dashes
CRAB_DEFINE_COMPONENT(ADashCharacterAbility, CharacterAbility)

ADashCharacterAbility::ADashCharacterAbility()
    : _cooldownUnlimited(false), _refillDuration(3), _invincibleWhileDashing(false), _dashFeedback(0), m_cooldownEnd(0) {}

void ADashCharacterAbility::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kCd("_cooldown"), kU("Unlimited"), kR("RefillDuration"), kInv("_invincibleWhileDashing"), kFb("_dashFeedback");
    _cooldownUnlimited = d[kCd][kU].asBool();
    _refillDuration = d[kCd][kR].asFloat(3);
    _invincibleWhileDashing = d[kInv].asBool();
    _dashFeedback = ctx.get<MMFeedbacks>(d[kFb]);
}

CRAB_DEFINE_COMPONENT(GenericDashCharacterAbility, ADashCharacterAbility)
CRAB_REGISTER_SCRIPT(GenericDashCharacterAbility, "World.Evolutions.Abilities.Dashes.GenericDashCharacterAbility")

GenericDashCharacterAbility::GenericDashCharacterAbility()
    : DashMode(1), DashDistance(6), DashDuration(0.2f), _dashing(false), _dashTimer(0) {}

void GenericDashCharacterAbility::load(LoadContext& ctx, const Node& d) {
    ADashCharacterAbility::load(ctx, d);
    static const Key kM("DashMode"), kD("DashDistance"), kT("DashDuration"), kC("DashCurve");
    DashMode = d[kM].asInt(1);
    DashDistance = d[kD].asFloat(6);
    DashDuration = d[kT].asFloat(0.2f);
    DashCurve.load(d[kC]);
}

bool GenericDashCharacterAbility::DashStart(const Vec2& dirIn) {
    if (_dashing || !CooldownReady()) return false;
    Character* c = _character ? _character : getComponentInParent<Character>();
    if (!c) return false;
    StatCharacter* sc = stat_char(c);
    if (sc && (sc->Status().HasStatus(Status_Stunned) || (sc->health() && !sc->health()->IsAlive()))) return false;
    Vec2 dir = dirIn.length() > 0.001f ? dirIn.normalized() : Vec2(1, 0);
    _dashing = true;
    _dashTimer = 0;
    _dashOrigin = c->transform()->position();
    _dashDestination = _dashOrigin + Vec3(dir.x, dir.y, 0) * DashDistance;
    if (TopDownController* ctl = c->controller()) { ctl->FreeMovement = false; ctl->SetMovement(Vec3()); }
    if (_invincibleWhileDashing && sc && sc->health()) sc->health()->DamageDisabled();
    if (_dashFeedback) _dashFeedback->PlayFeedbacks(c->transform()->position(), 1.0f);
    if (c->animator()) c->animator()->setBool("Dashing", true);
    startCooldown();
    return true;
}

void GenericDashCharacterAbility::DashStop() {
    if (!_dashing) return;
    _dashing = false;
    Character* c = _character ? _character : getComponentInParent<Character>();
    if (c) {
        if (TopDownController* ctl = c->controller()) ctl->FreeMovement = true;
        StatCharacter* sc = stat_char(c);
        if (_invincibleWhileDashing && sc && sc->health()) sc->health()->DamageEnabled();
        if (c->animator()) c->animator()->setBool("Dashing", false);
    }
    startCooldown();     // the refill starts once the dash ends
    OnDashStopped.invoke(this);
}

void GenericDashCharacterAbility::update() {
    if (!_dashing) return;
    Character* c = _character ? _character : getComponentInParent<Character>();
    if (!c) { _dashing = false; return; }
    _dashTimer += Time::deltaTime;
    float t = DashDuration > 0 ? clamp01(_dashTimer / DashDuration) : 1;
    float k = DashCurve.empty() ? t : DashCurve.evaluate(t);
    Vec3 p = _dashOrigin + (_dashDestination - _dashOrigin) * k;
    if (TopDownController* ctl = c->controller()) ctl->MovePosition(p);
    else c->transform()->setPosition(p);
    if (t >= 1) DashStop();
}

CRAB_DEFINE_COMPONENT(CharacterDashManager, CharacterAbility)
CRAB_DEFINE_COMPONENT(PlayerDashManager, CharacterDashManager)
CRAB_REGISTER_SCRIPT(PlayerDashManager, "World.Evolutions.Abilities.Dashes.PlayerDashManager")

void CharacterDashManager::Initialization() { CharacterAbility::Initialization(); }

void CharacterDashManager::SetCurrentDash(ADashEvolutionAbility* evo, ADashCharacterAbility* dash) { m_currentEvo = evo; m_current = dash; }

bool CharacterDashManager::TryDash(const Vec2& dir) {
    if (!m_current || !AbilityPermitted) return false;
    if (!m_current->DashStart(dir)) return false;
    OnDashStarted.invoke();
    return true;
}

void PlayerDashManager::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kS("_startingDashAbilityId");
    _startingDashAbilityId = d[kS].asInt();
}

void PlayerDashManager::update() {
    Character* c = getComponentInParent<Character>();
    if (!m_startingGiven && _startingDashAbilityId) {
        m_startingGiven = true;
        StatCharacter* sc = stat_char(c);
        EvolutionHandler* eh = sc && sc->IsPlayerCharacter() ? static_cast<PlayerCharacter*>(sc)->evolutionHandler() : 0;
        if (eh && !m_current) {
            EvolutionUpgradeData up;
            up.EvolutionAbilityId = _startingDashAbilityId;
            eh->ApplyEvolution(up, false);
        }
    }
    if (!c || !c->IsPlayer()) return;
    InputBridge* in = c->LinkedInputManager();
    if (in && in->ButtonDown("Dash")) {
        Vec2 dir = in->PrimaryMovement();
        if (dir.length() < 0.2f) dir = character_aim_direction(c);
        TryDash(dir);
    }
}

CRAB_DEFINE_COMPONENT(ADashEvolutionAbility, AEvolutionAbility)

void ADashEvolutionAbility::load(LoadContext& ctx, const Node& d) {
    AEvolutionAbility::load(ctx, d);
    static const Key kCA("_characterAbility");
    _characterAbility = ctx.get<ADashCharacterAbility>(d[kCA]);
}

void ADashEvolutionAbility::OnAddedLevel(int) {
    StatCharacter* sc = statCharacter();
    if (m_currentLevel == 1 && sc && sc->DashManager()) sc->DashManager()->SetCurrentDash(this, _characterAbility);
    ApplyData();
}

CRAB_DEFINE_COMPONENT(BasicStartingEvoAbilityDash, ADashEvolutionAbility)
CRAB_REGISTER_SCRIPT(BasicStartingEvoAbilityDash, "World.Evolutions.Abilities.Dashes.BasicStartingEvoAbilityDash")

void BasicStartingEvoAbilityDash::ApplyData() {
    static const Key kD("_distance"), kT("_time"), kCd("_cooldownPerLevel");
    GenericDashCharacterAbility* g = _characterAbility && _characterAbility->typeInfo()->isA(&GenericDashCharacterAbility::s_type)
                                     ? static_cast<GenericDashCharacterAbility*>(_characterAbility) : 0;
    if (!g) return;
    g->DashDistance = m_data[kD].asFloat(g->DashDistance);
    g->DashDuration = m_data[kT].asFloat(g->DashDuration);
    float cd = GetValueForCurrentLevel(m_data[kCd]);
    if (cd > 0) {
        if (PlayerStats* ps = PlayerStats::Instance()) cd *= ps->DashCooldownModifier.value();
        g->SetCooldownDuration(cd);
    }
}

} // namespace crab
