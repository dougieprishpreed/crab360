#include "deployable_controllers.h"
#include "../characters/stat_character.h"
#include "../characters/enemies/enemies.h"
#include "../ai/ai_detection.h"
#include "../stats/world_stats.h"
#include "../world_events.h"
#include "../../audio/audio_manager.h"
#include "../../../engine/render/renderer2d.h"
#include "../../../engine/physics2d/physics2d.h"
#include <string.h>

namespace crab {

static StatCharacter* stat_character_of(Character* c) {
    return c && c->typeInfo()->isA(&StatCharacter::s_type) ? static_cast<StatCharacter*>(c) : 0;
}

static u32 is_attacking_anim_hash() { static const u32 h = crc32_str("IsAttacking"); return h; }
static u32 is_pushing_anim_hash() { static const u32 h = crc32_str("IsPushing"); return h; }
static u32 trigger_trap_param_hash() { static const u32 h = crc32_str("TriggerTrap"); return h; }

// the deployed area hits as its owner, never the owner itself
static void init_owned_damage_area(DamageOnTouch* area, Character* owner, int contextualDeathTip) {
    if (!area || !owner) return;
    area->Owner = owner->gameObject();
    area->ContextualDeathTip = contextualDeathTip;
    if (owner->CharacterHealth) area->IgnoreGameObject(owner->CharacterHealth->gameObject());
    area->onDisable();      // fresh per-hit bookkeeping
}

static void listen_area(DamageOnTouch* area, CharacterHandleWeapon* listener) {
    if (!area || !listener) return;
    area->HitDamageableEvent.remove<CharacterHandleWeapon, &CharacterHandleWeapon::HitHealthDamageable>(listener);
    area->HitDamageableEvent.add<CharacterHandleWeapon, &CharacterHandleWeapon::HitHealthDamageable>(listener);
}

static void unlisten_area(DamageOnTouch* area, CharacterHandleWeapon* listener) {
    if (area && listener) area->HitDamageableEvent.remove<CharacterHandleWeapon, &CharacterHandleWeapon::HitHealthDamageable>(listener);
}

// ======================================================================= ExpandingOverTimeDamageableAttackController
CRAB_DEFINE_COMPONENT(ExpandingOverTimeDamageableAttackController, ADeployableAttackController)
CRAB_REGISTER_SCRIPT(ExpandingOverTimeDamageableAttackController, "World.Evolutions.Abilities.Attacks.ExpandingOverTimeDamageableAttackController")

void ExpandingOverTimeDamageableAttackController::load(LoadContext& ctx, const Node& d) {
    static const Key kPhys("_isConsideredAPhysicalContactAttack"), kCurve("_growthCurve"), kWarn("_warningAreaVisuals"),
        kWarnTime("_maxTimeToShowWarningArea"), kStop("_durationOfAttackUntilItBeginsStopping"), kArea("_damageArea"), kMod("_damageModifier"),
        kAnim("_animator"), kAudio("_attackAudioDriver");
    _isConsideredAPhysicalContactAttack = d[kPhys].asBool();
    _growthCurve.load(d[kCurve]);
    _warningAreaVisuals = ctx.get<SpriteRenderer>(d[kWarn]);
    _maxTimeToShowWarningArea = d[kWarnTime].asFloat();
    _durationOfAttackUntilItBeginsStopping = d[kStop].asFloat(2);
    _damageArea = ctx.get<DamageOnTouch>(d[kArea]);
    _damageModifier = ctx.get<DamageOnTouchDamageModifier>(d[kMod]);
    _animator = ctx.get<Animator>(d[kAnim]);
    _attackAudioDriver = ctx.get<AttackAudioDriver>(d[kAudio]);
}

// the attack lasts until the last key of the growth curve
void ExpandingOverTimeDamageableAttackController::awake() {
    if (_growthCurve.keyCount() > 0) _durationOfEntireAttack = _growthCurve.key(_growthCurve.keyCount() - 1).time;
}

void ExpandingOverTimeDamageableAttackController::DoInitAttack(Character* owner) {
    StatCharacter* sc = stat_character_of(owner);
    if (_attackAudioDriver) _attackAudioDriver->SetOwner(sc, gameObject());
    _timePassed = 0;
    init_owned_damage_area(_damageArea, owner, ContextualDeathTip);
    if (_damageModifier && sc) _damageModifier->SetDamage(sc);
    if (_warningAreaVisuals) _warningAreaVisuals->setEnabled(true);
    if (_attackAudioDriver) _attackAudioDriver->StartAttackAnimationSfx();
    _attackState = Attacking;
    if (_animator) _animator->setBool(is_attacking_anim_hash(), true);
    UpdateVisuals();
}

void ExpandingOverTimeDamageableAttackController::update() {
    if (_attackState == None) return;
    _timePassed += Time::deltaTime;
    if (_timePassed > _durationOfEntireAttack) { FinishAttack(); return; }
    UpdateVisuals();
}

void ExpandingOverTimeDamageableAttackController::UpdateVisuals() {
    float k = _growthCurve.evaluate(_timePassed);
    if (!_damageArea) return;
    _damageArea->transform()->setLocalScale(Vec3(k, k, k));
    if (_timePassed > _maxTimeToShowWarningArea && _warningAreaVisuals && _warningAreaVisuals->enabled()) _warningAreaVisuals->setEnabled(false);
    if (_attackState == Attacking && _durationOfAttackUntilItBeginsStopping <= _timePassed) {
        _attackState = Stopping;
        if (_animator) _animator->setBool(is_attacking_anim_hash(), false);
    }
}

void ExpandingOverTimeDamageableAttackController::FinishAttack() {
    if (_attackAudioDriver) _attackAudioDriver->FinishAttackSfx();
    _attackState = None;
    if (_animator) _animator->setBool(is_attacking_anim_hash(), false);
    return_to_spawning_pool(this);
}

void ExpandingOverTimeDamageableAttackController::ListenForHitHealthDamageable(CharacterHandleWeapon* listener) { listen_area(_damageArea, listener); }
void ExpandingOverTimeDamageableAttackController::UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener) { unlisten_area(_damageArea, listener); }

// ======================================================================= KrabkenStomp_DamageableAttackController
CRAB_DEFINE_COMPONENT(KrabkenStomp_DamageableAttackController, ADeployableAttackController)
CRAB_REGISTER_SCRIPT(KrabkenStomp_DamageableAttackController, "World.Evolutions.Abilities.Attacks.KrabkenStomp_DamageableAttackController")

void KrabkenStomp_DamageableAttackController::load(LoadContext& ctx, const Node& d) {
    static const Key kWarn("_durationToShowWarningArea"), kDown("_durationOfAttackBeforeItTriggersDamage"), kPush("_durationOfDamageBeforeItTriggersPush"),
        kArea("_damageArea"), kVis("_damageAreaVisualTemplate"), kCol("_damageCollider"), kMod("_damageModifier"), kFoot("_giantFootTransform"),
        kAnim("_animator"), kRecv("_animationStateChangedEventReceiver"), kAudio("_attackAudioDriver");
    _durationToShowWarningArea = d[kWarn].asFloat(0.2f);
    _durationOfAttackBeforeItTriggersDamage = d[kDown].asFloat(0.4f);
    _durationOfDamageBeforeItTriggersPush = d[kPush].asFloat(0.1f);
    _damageArea = ctx.get<DamageOnTouch>(d[kArea]);
    _damageAreaVisualTemplate = ctx.get<SpriteRenderer>(d[kVis]);
    _damageCollider = ctx.get<Collider2D>(d[kCol]);
    _damageModifier = ctx.get<DamageOnTouchDamageModifier>(d[kMod]);
    _giantFootTransform = ctx.get<Transform>(d[kFoot]);
    _animator = ctx.get<Animator>(d[kAnim]);
    _animationStateChangedEventReceiver = ctx.get<AnimationStateChangedEventReceiver>(d[kRecv]);
    _attackAudioDriver = ctx.get<AttackAudioDriver>(d[kAudio]);
}

void KrabkenStomp_DamageableAttackController::awake() {
    if (!_animationStateChangedEventReceiver || m_bound) return;
    _animationStateChangedEventReceiver->OnStateReachedEndEvent
        .add<KrabkenStomp_DamageableAttackController, &KrabkenStomp_DamageableAttackController::OnStateReachedEndEvent>(this);
    m_bound = true;
}

void KrabkenStomp_DamageableAttackController::onDestroy() {
    if (m_bound && _animationStateChangedEventReceiver && !_animationStateChangedEventReceiver->isDestroyed())
        _animationStateChangedEventReceiver->OnStateReachedEndEvent
            .remove<KrabkenStomp_DamageableAttackController, &KrabkenStomp_DamageableAttackController::OnStateReachedEndEvent>(this);
    m_bound = false;
}

// the foot comes down on the side away from the krabken
void KrabkenStomp_DamageableAttackController::DoInitAttack(Character* owner) {
    StatCharacter* sc = stat_character_of(owner);
    if (_attackAudioDriver) _attackAudioDriver->SetOwner(sc, gameObject());
    if (!owner) return;
    float side = transform()->position().x < owner->transform()->position().x ? -1.0f : 1.0f;
    if (_giantFootTransform) _giantFootTransform->setLocalScale(Vec3(side, 1, 1));
    _timePassed = 0;
    init_owned_damage_area(_damageArea, owner, ContextualDeathTip);
    if (_animator) {
        _animator->setBool(is_pushing_anim_hash(), false);
        _animator->setBool(is_attacking_anim_hash(), false);
    }
    if (_damageModifier && sc) _damageModifier->SetDamage(sc);
    if (_attackAudioDriver) _attackAudioDriver->StartAttackAnimationSfx();
    _attackState = Warning;
    if (_damageAreaVisualTemplate) {
        _damageAreaVisualTemplate->setEnabled(true);
        _damageAreaVisualTemplate->setColor(GlobalGameData::field("warningDamageAreaColour").asColor());
    }
    if (_damageCollider) _damageCollider->setEnabled(false);
    if (_damageArea) _damageArea->setEnabled(false);
}

void KrabkenStomp_DamageableAttackController::update() {
    _timePassed += Time::deltaTime;
    if (_attackState == Warning && _timePassed >= _durationToShowWarningArea) {
        _attackState = FootComingDown;
        _timePassed = 0;
        if (_animator) _animator->setBool(is_attacking_anim_hash(), true);
    } else if (_attackState == FootComingDown && _timePassed >= _durationOfAttackBeforeItTriggersDamage) {
        if (_attackAudioDriver) _attackAudioDriver->StartAttackDamageAreaEnabledSfx();
        _timePassed = 0;
        if (_damageAreaVisualTemplate) _damageAreaVisualTemplate->setColor(GlobalGameData::field("deadlyDamageAreaColour").asColor());
        if (_damageArea) _damageArea->setEnabled(true);
        if (_damageCollider) _damageCollider->setEnabled(true);
        _attackState = Damaging;
    } else if (_attackState == Damaging && _timePassed >= _durationOfDamageBeforeItTriggersPush) {
        _timePassed = 0;
        if (_damageAreaVisualTemplate) _damageAreaVisualTemplate->setEnabled(false);
        if (_damageCollider) _damageCollider->setEnabled(false);
        if (_damageArea) _damageArea->setEnabled(false);
        _attackState = Pushing;
        if (_animator) _animator->setBool(is_pushing_anim_hash(), true);
    }
}

void KrabkenStomp_DamageableAttackController::OnStateReachedEndEvent(const AnimatorStateEventInfo& state) {
    if (_attackState == Pushing && state.DataKeyword && state.is("Push")) FinishAttack();
}

void KrabkenStomp_DamageableAttackController::FinishAttack() {
    if (_attackAudioDriver) _attackAudioDriver->FinishAttackSfx();
    _attackState = None;
    if (_animator) {
        _animator->setBool(is_attacking_anim_hash(), false);
        _animator->setBool(is_pushing_anim_hash(), false);
    }
    if (_damageAreaVisualTemplate) _damageAreaVisualTemplate->setEnabled(false);
    if (_damageCollider) _damageCollider->setEnabled(false);
    if (_damageArea) _damageArea->setEnabled(false);
    return_to_spawning_pool(this);
}

void KrabkenStomp_DamageableAttackController::ListenForHitHealthDamageable(CharacterHandleWeapon* listener) { listen_area(_damageArea, listener); }
void KrabkenStomp_DamageableAttackController::UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener) { unlisten_area(_damageArea, listener); }

// ======================================================================= SpitfishTrap_Deployable
CRAB_DEFINE_COMPONENT(SpitfishTrap_Deployable, ADeployableAttackController)
CRAB_REGISTER_SCRIPT(SpitfishTrap_Deployable, "World.Evolutions.Abilities.Attacks.Unique.SpitfishTrap_Deployable")

int SpitfishTrap_Deployable::s_activeTraps = 0;
enum { EnemyArchetype_Spitfish = 92 };

void SpitfishTrap_Deployable::load(LoadContext& ctx, const Node& d) {
    static const Key kArea("_damageArea"), kCol("_damageCollider"), kMod("_damageModifier"), kStun("_stunDuration"), kAnim("_animator"),
        kTimeout("_autoTimeout"), kTrig("_durationForTriggerAnimation"), kSpawn("_spawnSfx"), kTriggered("_triggeredTrapSfx");
    _damageArea = ctx.get<DamageOnTouch>(d[kArea]);
    _damageCollider = ctx.get<Collider2D>(d[kCol]);
    _damageModifier = ctx.get<DamageOnTouchDamageModifier>(d[kMod]);
    _stunDuration = d[kStun].asFloat(2);
    _animator = ctx.get<Animator>(d[kAnim]);
    _autoTimeout = d[kTimeout].asFloat(20);
    _durationForTriggerAnimation = d[kTrig].asFloat(0.4f);
    _spawnSfx.load(d[kSpawn]);
    _triggeredTrapSfx.load(d[kTriggered]);
}

// the trap restarts its first animator state whenever it is deployed again
void SpitfishTrap_Deployable::awake() {
    if (!_animator) return;
    _initialAnimationHash = _animator->currentState(0).fullPathHash;
    if (!_damageArea || m_bound) return;
    _damageArea->HitAnythingEvent.add<SpitfishTrap_Deployable, &SpitfishTrap_Deployable::OnTrapDamageTriggerAttempted>(this);
    m_bound = true;
}

void SpitfishTrap_Deployable::onDestroy() {
    if (m_bound && _damageArea && !_damageArea->isDestroyed())
        _damageArea->HitAnythingEvent.remove<SpitfishTrap_Deployable, &SpitfishTrap_Deployable::OnTrapDamageTriggerAttempted>(this);
    m_bound = false;
}

void SpitfishTrap_Deployable::onEnable() { ++s_activeTraps; }

void SpitfishTrap_Deployable::onDisable() {
    --s_activeTraps;
    WorldEvents::RequestRebuildNavMesh.invoke();
}

void SpitfishTrap_Deployable::DoInitAttack(Character* owner) {
    if (!owner) return;
    _ownerDetectionController = owner->getComponent<AIDetectionController>();
    _timeToAutoTrigger = Time::time + _autoTimeout;
    StatCharacter* sc = stat_character_of(owner);
    init_owned_damage_area(_damageArea, owner, ContextualDeathTip);
    if (_damageModifier && sc) _damageModifier->SetDamage(sc);
    if (_animator) _animator->play(_initialAnimationHash);
    if (_spawnSfx.valid()) _spawnSfx.post(gameObject());
    WorldEvents::RequestRebuildNavMesh.invoke();
    _isTrapActive = true;
}

void SpitfishTrap_Deployable::ReturnToSpawningPoolAfterDelay() { return_to_spawning_pool(this); }

void SpitfishTrap_Deployable::update() {
    if (_isTrapActive && Time::time >= _timeToAutoTrigger) TriggerTrap();
}

// persistent UnityEvent call from the trap's trigger relay
bool SpitfishTrap_Deployable::onObjectMessage(const char* fn, Object* arg) {
    if (strcmp(fn, "EXT_OnTriggerEnter2D") != 0) return false;
    Collider2D* c = dynamic_cast<Collider2D*>(arg);
    EXT_OnTriggerEnter2D(c);
    return true;
}

// anything but another spitfish springs the trap
void SpitfishTrap_Deployable::EXT_OnTriggerEnter2D(Collider2D* collider) {
    if (!_isTrapActive || !collider) return;
    IAttackableEntity* e = try_get_attackable(collider->gameObject());
    if (!e || e->EnemyArchetype() == EnemyArchetype_Spitfish) return;
    if (_damageArea) _damageArea->Colliding(collider);
}

// a living victim is stunned (longer with the owner's stun duration stat); the trap closes either way
void SpitfishTrap_Deployable::OnTrapDamageTriggerAttempted(GameObject* affectedGameObject) {
    if (!_isTrapActive) return;
    IAttackableEntity* e = try_get_attackable(affectedGameObject);
    if (!e) return;
    Health* h = e->EntityHealth();
    if (!h) return;
    if (h->IsAlive()) {
        float mult = 1;
        if (IAttackableEntity* owner = OwnerCharacter()) {
            StatCharacter* osc = owner->EntityStatCharacter();
            if (!osc || !osc->EntityStats()) return;
            mult = osc->EntityStats()->StunDurationMultiplier.value();
        }
        if (StatCharacter* victim = e->EntityStatCharacter()) victim->Status().AddStatusForTime(Status_Stunned, this, _stunDuration * mult, victim);
    }
    TriggerTrap();
}

void SpitfishTrap_Deployable::TriggerTrap() {
    if (!_isTrapActive) return;
    _isTrapActive = false;
    if (!_animator) return;
    _animator->setTrigger(trigger_trap_param_hash());
    if (_triggeredTrapSfx.valid()) _triggeredTrapSfx.post(gameObject());
    world().invoke(this, &SpitfishTrap_Deployable::ReturnToSpawningPoolAfterDelay, _durationForTriggerAnimation);
}

void SpitfishTrap_Deployable::ListenForHitHealthDamageable(CharacterHandleWeapon* listener) { listen_area(_damageArea, listener); }
void SpitfishTrap_Deployable::UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener) { unlisten_area(_damageArea, listener); }

} // namespace crab
