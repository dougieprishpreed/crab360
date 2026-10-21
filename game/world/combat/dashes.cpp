#include "dashes.h"
#include "../characters/stat_character.h"
#include "../characters/enemies/enemies.h"
#include "../ai/ai_detection.h"
#include "../mapgen/map_generator.h"
#include "../custom_abilities.h"
#include "../stats/stats.h"
#include "../world_events.h"
#include "../time/time_manager.h"
#include "../../feedbacks/mmf.h"
#include "../../input/game_input.h"
#include "../../ui/ui_common.h"
#include "../../tde/weapon.h"
#include "../../../engine/anim/animator.h"
#include <string.h>

namespace crab {

static StatCharacter* stat_char_of(Character* c) {
    return c && c->typeInfo()->isA(&StatCharacter::s_type) ? static_cast<StatCharacter*>(c) : 0;
}

static u32 force_walking_anim_hash() { static const u32 h = crc32_str("ForceWalking"); return h; }
static u32 walk_speed_multiplier_param_hash() { static const u32 h = crc32_str("WalkSpeedMultiplier"); return h; }

// ======================================================================= MMCooldown
void MMCooldown::load(const Node& d) {
    static const Key kU("Unlimited"), kC("ConsumptionDuration"), kP("PauseOnEmptyDuration"), kR("RefillDuration"), kI("CanInterruptRefill");
    Unlimited = d[kU].asBool();
    ConsumptionDuration = d[kC].asFloat(2);
    PauseOnEmptyDuration = d[kP].asFloat(1);
    RefillDuration = d[kR].asFloat(1);
    CanInterruptRefill = d[kI].asBool(true);
}

void MMCooldown::Initialization() {
    CurrentDurationLeft = ConsumptionDuration;
    ChangeState(Idle);
    _emptyReachedTimestamp = 0;
}

void MMCooldown::Start() { if (Ready()) ChangeState(Consuming); }

bool MMCooldown::Ready() const {
    return Unlimited || CooldownState == Idle || (CooldownState == Refilling && CanInterruptRefill);
}

void MMCooldown::Stop() { if (CooldownState == Consuming) ChangeState(PauseOnEmpty); }

float MMCooldown::Progress() const {
    if (Unlimited) return 1;
    if (CooldownState == Consuming || CooldownState == PauseOnEmpty) return 0;
    if (CooldownState == Refilling) return CurrentDurationLeft / RefillDuration;
    return 1;
}

void MMCooldown::Update() {
    if (Unlimited) return;
    switch (CooldownState) {
    case Consuming:
        CurrentDurationLeft -= Time::deltaTime;
        if (CurrentDurationLeft > 0) return;
        CurrentDurationLeft = 0;
        _emptyReachedTimestamp = Time::time;
        ChangeState(PauseOnEmpty);
        return;
    case PauseOnEmpty:
        if (Time::time - _emptyReachedTimestamp >= PauseOnEmptyDuration) ChangeState(Refilling);
        return;
    case Refilling:
        CurrentDurationLeft += Time::deltaTime * RefillDuration / RefillDuration;
        if (CurrentDurationLeft < RefillDuration) return;
        CurrentDurationLeft = ConsumptionDuration;
        ChangeState(Idle);
        return;
    }
}

void MMCooldown::ChangeState(int newState) {
    CooldownState = newState;
    OnStateChange.invoke(newState);
}

// ======================================================================= ADashCharacterAbility
CRAB_DEFINE_COMPONENT(ADashCharacterAbility, CharacterAbility)

ADashCharacterAbility::ADashCharacterAbility()
    : _invincibleWhileDashing(false), _dashFeedback(0), _specializationAbilityId(0), m_markDashEnded(0) {
    AbilityPermitted = true;
}

void ADashCharacterAbility::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kCd("_cooldown"), kInv("_invincibleWhileDashing"), kFb("_dashFeedback"), kStart("_abilityStartedAudioEvent"),
        kUsed("_abilityBeingUsedAudioEvent"), kStop("_abilityStoppedAudioEvent");
    _cooldown.load(d[kCd]);
    _invincibleWhileDashing = d[kInv].asBool();
    _dashFeedback = ctx.get<MMFeedbacks>(d[kFb]);
    _abilityStartedAudioEvent.load(d[kStart]);
    _abilityBeingUsedAudioEvent.load(d[kUsed]);
    _abilityStoppedAudioEvent.load(d[kStop]);
}

void ADashCharacterAbility::onDisable() {
    StopAbilityUsedSfx();
    SetForceWalking(false);
    if (_animator && _animator->hasParameter(walk_speed_multiplier_param_hash())) _animator->setFloat(walk_speed_multiplier_param_hash(), 1);
}

void ADashCharacterAbility::onDestroy() {
    m_markDashEnded = 0;
    m_markDashEndedOwner.reset();
}

void ADashCharacterAbility::SetCooldown(float cooldown) {
    _cooldown.RefillDuration = cooldown;
    DoSetCooldown(cooldown);
}

// the dash bar of the HUD reads the cooldown directly (HudDashAbilityUI)
void ADashCharacterAbility::Initialization() {
    CharacterAbility::Initialization();
    m_statCharacter = stat_char_of(_character);
    _cooldown.Initialization();
    UpdateDashBar();
}

void ADashCharacterAbility::SetSpecialization(int specializationAbilityId) {
    _specializationAbilityId = specializationAbilityId;
    DoSetSpecialization(specializationAbilityId);
}

void ADashCharacterAbility::ProcessAbility() {
    CharacterAbility::ProcessAbility();
    _cooldown.Update();
    UpdateDashBar();
}

bool ADashCharacterAbility::StartDash() {
    if (!_cooldown.Ready()) return false;
    _cooldown.Start();
    if (_dashFeedback) _dashFeedback->PlayFeedbacks(transform()->position(), 1.0f);
    PlayAbilityStartFeedbacks();
    if (_abilityStartedAudioEvent.valid()) _abilityStartedAudioEvent.post(gameObject());
    if (_invincibleWhileDashing && _health) _health->DamageDisabled();
    DoStartDash();
    return true;
}

void ADashCharacterAbility::StopDash() {
    if (_dashFeedback) _dashFeedback->StopFeedbacks();
    StopStartFeedbacks();
    PlayAbilityStopFeedbacks();
    StopAbilityUsedSfx();
    if (_invincibleWhileDashing && _health) _health->DamageEnabled();
    _cooldown.Stop();
    DoStopDash();
    if (m_markDashEnded && m_markDashEndedOwner.valid()) m_markDashEnded->DashEnded(this);
}

void ADashCharacterAbility::SetForceWalking(bool isForced) {
    if (_animator && _animator->hasParameter(force_walking_anim_hash())) _animator->setBool(force_walking_anim_hash(), isForced);
}

void ADashCharacterAbility::SetWalkingSpeed(float multiplier) {
    if (_animator && _animator->hasParameter(walk_speed_multiplier_param_hash())) _animator->setFloat(walk_speed_multiplier_param_hash(), multiplier);
}

void ADashCharacterAbility::PlayAbilityStartSfx() { if (_abilityStartedAudioEvent.valid()) _abilityStartedAudioEvent.post(gameObject()); }
void ADashCharacterAbility::PlayAbilityUsedSfx() { if (_abilityBeingUsedAudioEvent.valid()) _abilityBeingUsedAudioEvent.post(gameObject()); }
void ADashCharacterAbility::StopAbilityUsedSfx() { if (_abilityStoppedAudioEvent.valid()) _abilityStoppedAudioEvent.post(gameObject()); }

// ======================================================================= GenericDashCharacterAbility
CRAB_DEFINE_COMPONENT(GenericDashCharacterAbility, ADashCharacterAbility)
CRAB_REGISTER_SCRIPT(GenericDashCharacterAbility, "World.Evolutions.Abilities.Dashes.GenericDashCharacterAbility")

static u32 dashing_anim_hash() { static const u32 h = crc32_str("Dashing"); return h; }
static u32 dashing_dir_x_anim_hash() { static const u32 h = crc32_str("DashingDirectionX"); return h; }
static u32 dashing_dir_y_anim_hash() { static const u32 h = crc32_str("DashingDirectionY"); return h; }

GenericDashCharacterAbility::GenericDashCharacterAbility()
    : DashMode(MainMovement), DashSpace(DashSpace_World), DashDirection(0, 0, 1), DashDistance(6), DashDuration(0.2f), _dashing(false),
      _dashTimer(0) {}

void GenericDashCharacterAbility::load(LoadContext& ctx, const Node& d) {
    ADashCharacterAbility::load(ctx, d);
    static const Key kM("DashMode"), kS("DashSpace"), kDir("DashDirection"), kD("DashDistance"), kT("DashDuration"), kC("DashCurve");
    DashMode = d[kM].asInt(MainMovement);
    DashSpace = d[kS].asInt(DashSpace_World);
    DashDirection = d[kDir].asVec3(Vec3(0, 0, 1));
    DashDistance = d[kD].asFloat(6);
    DashDuration = d[kT].asFloat(0.2f);
    DashCurve.load(d[kC]);
}

void GenericDashCharacterAbility::DoStartDash() {
    if (_character) _character->MovementState.ChangeState(CharacterStates::Dashing);
    if (_controller) _controller->FreeMovement = false;
    _dashing = true;
    _dashTimer = 0;
    _dashOrigin = transform()->position();
    HandleDashMode();
}

// where the dash ends: along DashDirection, the current movement direction or the right stick
void GenericDashCharacterAbility::HandleDashMode() {
    Vec3 pos = transform()->position();
    switch (DashMode) {
    case Fixed:
        _dashDestination = pos + DashDirection.normalized() * GetDashDistance();
        break;
    case MainMovement:
        if (_controller) _dashDestination = pos + _controller->CurrentDirection.normalized() * GetDashDistance();
        break;
    case SecondaryMovement:
        if (_character && _character->LinkedInputManager()) {
            Vec2 s = _character->LinkedInputManager()->SecondaryMovement().normalized();
            _dashDestination = pos + Vec3(s.x, s.y, 0) * GetDashDistance();
        }
        break;
    default:
        // MousePosition: no mouse on the console; no dash uses it
        break;
    }
}

void GenericDashCharacterAbility::DoStopDash() {
    if (_character) _character->MovementState.ChangeState(CharacterStates::Idle);
    if (_controller) _controller->FreeMovement = true;
    _dashing = false;
}

void GenericDashCharacterAbility::ProcessAbility() {
    ADashCharacterAbility::ProcessAbility();
    if (!_dashing) return;
    if (_dashTimer < DashDuration) {
        _dashAnimParameterDirection = (_dashDestination - _dashOrigin).normalized();
        float k = clamp01(DashCurve.empty() ? _dashTimer / DashDuration : DashCurve.evaluate(_dashTimer / DashDuration));
        if (DashSpace == DashSpace_World) {
            _newPosition = _dashOrigin + (_dashDestination - _dashOrigin) * k;
            _dashTimer += Time::deltaTime;
            if (_controller) _controller->MovePosition(_newPosition);
        } else {
            _oldPosition = _dashTimer == 0 ? _dashOrigin : _newPosition;
            _newPosition = _dashOrigin + (_dashDestination - _dashOrigin) * k;
            _dashTimer += Time::deltaTime;
            if (_controller) _controller->MovePosition(_newPosition + transform()->position() - _oldPosition);
        }
    } else {
        StopDash();
    }
}

void GenericDashCharacterAbility::UpdateAnimator() {
    if (!_animator || !_character) return;
    if (_animator->hasParameter(dashing_anim_hash()))
        _animator->setBool(dashing_anim_hash(), _character->MovementState.CurrentState == CharacterStates::Dashing);
    if (_animator->hasParameter(dashing_dir_x_anim_hash())) _animator->setFloat(dashing_dir_x_anim_hash(), _dashAnimParameterDirection.x);
    if (_animator->hasParameter(dashing_dir_y_anim_hash())) _animator->setFloat(dashing_dir_y_anim_hash(), _dashAnimParameterDirection.y);
}

// ======================================================================= SprintDashCharacterAbility
CRAB_DEFINE_COMPONENT(SprintDashCharacterAbility, ADashCharacterAbility)
CRAB_REGISTER_SCRIPT(SprintDashCharacterAbility, "World.Evolutions.Abilities.Dashes.SprintDashCharacterAbility")

void SprintDashCharacterAbility::onDestroy() {
    ADashCharacterAbility::onDestroy();
    m_statCharacter.reset();
    unbind();
}

void SprintDashCharacterAbility::unbind() {
    if (m_linkedPlayerStats) {
        m_linkedPlayerStats->DashCooldownModifier.OnChanged.remove<SprintDashCharacterAbility, &SprintDashCharacterAbility::RefreshCooldown>(this);
        m_linkedPlayerStats->CooldownModifier.OnChanged.remove<SprintDashCharacterAbility, &SprintDashCharacterAbility::RefreshCooldown>(this);
        m_linkedPlayerStats = 0;
    }
    if (m_soakBound) {
        WorldEvents::PlayerSoakStateChanged.remove<SprintDashCharacterAbility, &SprintDashCharacterAbility::OnSoakStateChanged>(this);
        m_soakBound = false;
    }
}

// consumption = sprint, pause on empty = recovery, refill = the cooldown after it (the player's scaled by its stats)
void SprintDashCharacterAbility::SetData(float sprintDuration, float recoveryTime, float cooldown) {
    unbind();
    _sprintDuration = sprintDuration;
    _recoveryDuration = recoveryTime;
    _cooldownAfterRecoveryDuration = cooldown;
    _cooldown.PauseOnEmptyDuration = recoveryTime;
    _cooldown.RefillDuration = _cooldownAfterRecoveryDuration;
    _cooldown.ConsumptionDuration = _sprintDuration;
    StatCharacter* sc = m_statCharacter.get();
    AEntityStats* stats = sc ? sc->EntityStats() : 0;
    if (!stats || !sc->IsPlayerCharacter()) return;
    PlayerStats* ps = static_cast<PlayerStats*>(stats);
    m_linkedPlayerStats = ps;
    ps->DashCooldownModifier.OnChanged.add<SprintDashCharacterAbility, &SprintDashCharacterAbility::RefreshCooldown>(this);
    ps->CooldownModifier.OnChanged.add<SprintDashCharacterAbility, &SprintDashCharacterAbility::RefreshCooldown>(this);
    WorldEvents::PlayerSoakStateChanged.add<SprintDashCharacterAbility, &SprintDashCharacterAbility::OnSoakStateChanged>(this);
    m_soakBound = true;
    RefreshCooldown();
}

void SprintDashCharacterAbility::RefreshCooldown() {
    StatCharacter* sc = m_statCharacter.get();
    AEntityStats* stats = sc ? sc->EntityStats() : 0;
    if (!stats || !sc->IsPlayerCharacter()) return;
    PlayerStats* ps = static_cast<PlayerStats*>(stats);
    float cd = crab_max(0.1f, _cooldownAfterRecoveryDuration * ps->CooldownModifier.value() * ps->DashCooldownModifier.value());
    CharacterDashManager* dm = sc->DashManager();
    _cooldown.RefillDuration = cd * (dm ? dm->GetGlobalCooldownMultiplier() : 1.0f);
}

void SprintDashCharacterAbility::DoStartDash() {
    StatCharacter* sc = m_statCharacter.get();
    if (!sc) return;
    sc->SetSprintMode(Sprint_Sprinting);
    _timeLeft = _sprintDuration;
}

void SprintDashCharacterAbility::DoStopDash() {
    StatCharacter* sc = m_statCharacter.get();
    if (!sc) return;
    sc->SetSprintMode(Sprint_Recovering);
    _timeLeft = _recoveryDuration;
}

// sprinting -> recovering -> back to normal on their own timers
void SprintDashCharacterAbility::update() {
    StatCharacter* sc = m_statCharacter.get();
    if (!sc) return;
    if (sc->SprintMode() == Sprint_Recovering) {
        _timeLeft -= Time::deltaTime;
        if (_timeLeft <= 0) sc->SetSprintMode(Sprint_None);
    } else if (sc->SprintMode() == Sprint_Sprinting) {
        _timeLeft -= Time::deltaTime;
        if (_timeLeft < 0) {
            sc->SetSprintMode(Sprint_Recovering);
            StopAbilityUsedSfx();
            _timeLeft = _recoveryDuration;
            PlayAbilityStopFeedbacks();
        }
    }
}

// ======================================================================= CharacterDashManager
CRAB_DEFINE_COMPONENT(CharacterDashManager, CharacterAbility)

void CharacterDashManager::Initialization() {
    CharacterAbility::Initialization();
    m_statCharacter = stat_char_of(_character);
}

void CharacterDashManager::onDestroy() {
    m_statCharacter.reset();
    m_currentDash = 0;
    m_currentEvo = 0;
    OnDashStarted.clear();
    OnDashStopped.clear();
    OnDashCooldownRefreshed.clear();
    _attackAbilityToDashMappings.clear();
}

// dashing: the equipped dash's cooldown is consuming (not refilling), or an attack's dash is running
bool CharacterDashManager::IsDashing() const {
    if (m_currentDash && !m_currentDash->Cooldown().Ready() && m_currentDash->Cooldown().CooldownState != MMCooldown::Refilling) return true;
    return IsAttackDashing();
}

bool CharacterDashManager::IsAttackDashing() const {
    TriggerDashOnAbilityUsed_Receiver* r = _currentAttackDashBeingUsed.get();
    ADashCharacterAbility* d = r ? r->LinkedDashCharacterAbility() : 0;
    return d && d->Cooldown().CooldownState != MMCooldown::Idle;
}

float CharacterDashManager::NormalizedCooldownProgress() const { return m_currentDash ? m_currentDash->Cooldown().Progress() : 0.0f; }

bool CharacterDashManager::HasValidDashEquipped() const { return m_currentEvo && m_currentEvo->DashAbilityId() != DashAbility_None; }

void CharacterDashManager::EquipDash(ADashEvolutionAbility* dashAbility) {
    if (m_currentEvo) {
        m_currentEvo->UnregisterAsActiveDash();
        m_currentDash = 0;
        m_currentEvo = 0;
    }
    m_currentEvo = dashAbility;
    if (!dashAbility) return;
    m_currentDash = dashAbility->CharacterDashAbility();
    dashAbility->RegisterAsActiveDash(this);
    OnDashEquipped(dashAbility);
}

void CharacterDashManager::UnequipDash() {
    if (m_currentEvo) m_currentEvo->UnregisterAsActiveDash();
    m_currentEvo = 0;
    m_currentDash = 0;
    OnDashEquipped(0);
}

void CharacterDashManager::StartDash() {
    if (m_currentDash && m_currentDash->StartDash()) OnDashStarted.invoke();
}

void CharacterDashManager::MarkDashEnded(ADashCharacterAbility* dashAbility) {
    if (dashAbility == m_currentDash) OnDashStopped.invoke(dashAbility);
    else CRAB_LOG("dash manager: a dash that isn't equipped stopped (%s)\n", dashAbility ? dashAbility->gameObject()->name().c_str() : "?");
}

void CharacterDashManager::DashInputReleased() {
    if (m_currentEvo && m_currentDash) m_currentDash->DashInputReleased();
}

// soaked characters recover their dash slower
float CharacterDashManager::GetGlobalCooldownMultiplier() const {
    StatCharacter* sc = m_statCharacter.get();
    return sc ? sc->CooldownMultiplierDueToSoak() : 1.0f;
}

void CharacterDashManager::ResetCooldown(float cooldown) {
    if (!m_currentDash) return;
    MMCooldown& c = m_currentDash->Cooldown();
    if (c.CooldownState == MMCooldown::Refilling && c.Progress() < 1.0f) c.CurrentDurationLeft = c.RefillDuration - cooldown;
}

void CharacterDashManager::RegisterAttackDashReceiver(TriggerDashOnAbilityUsed_Receiver* receiver) {
    if (!receiver) return;
    for (u32 i = 0; i < _attackAbilityToDashMappings.size(); ++i)
        if (_attackAbilityToDashMappings[i].first == receiver->LinkedAttackAbilityId()) {
            CRAB_LOG("dash manager: attack %d already has a dash\n", receiver->LinkedAttackAbilityId());
            return;
        }
    _attackAbilityToDashMappings.push_back(std::make_pair(receiver->LinkedAttackAbilityId(), receiver));
}

static TriggerDashOnAbilityUsed_Receiver* find_attack_dash(const std::vector<std::pair<int, TriggerDashOnAbilityUsed_Receiver*> >& m, int id) {
    for (u32 i = 0; i < m.size(); ++i)
        if (m[i].first == id) return m[i].second;
    return 0;
}

void CharacterDashManager::RequestStartDashFromAttack(int attackAbilityId) {
    if (IsDashing()) return;
    TriggerDashOnAbilityUsed_Receiver* r = find_attack_dash(_attackAbilityToDashMappings, attackAbilityId);
    if (!r) {
        CRAB_LOG("dash manager: no dash for attack %d\n", attackAbilityId);
        return;
    }
    _currentAttackDashBeingUsed = r;
    OnStartedDashFromAttack();
    r->StartDash();
}

void CharacterDashManager::SignalEndDashFromAttack(int attackAbilityId) {
    TriggerDashOnAbilityUsed_Receiver* r = find_attack_dash(_attackAbilityToDashMappings, attackAbilityId);
    if (!r) {
        CRAB_LOG("dash manager: no dash for attack %d\n", attackAbilityId);
        return;
    }
    if (r != _currentAttackDashBeingUsed.get()) return;
    OnEndedDashFromAttack();
    _currentAttackDashBeingUsed.reset();
}

// ======================================================================= PlayerDashManager
CRAB_DEFINE_COMPONENT(PlayerDashManager, CharacterDashManager)
CRAB_REGISTER_SCRIPT(PlayerDashManager, "World.Evolutions.Abilities.Dashes.PlayerDashManager")

void PlayerDashManager::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kS("_startingDashAbilityId");
    _startingDashAbilityId = d[kS].asInt();
}

void PlayerDashManager::Initialization() {
    CharacterDashManager::Initialization();
    // PENDING genetics: a run with the no-dash genetic (14) starts with the dash unequipped
    if (_startingDashAbilityId != DashAbility_None) EquipDashById(_startingDashAbilityId);
}

bool PlayerDashManager::HasDashEquipped(int dashAbilityId) const {
    return m_currentEvo && m_currentEvo->DashAbilityId() == dashAbilityId;
}

// a newly picked dash replaces the starting one (or none), never another picked dash
void PlayerDashManager::EquipDashIfUsingBasicDashOrEmpty(int dashAbilityId) {
    if (m_currentEvo && m_currentEvo->DashAbilityId() != _startingDashAbilityId) return;
    EquipDashById(dashAbilityId);
}

void PlayerDashManager::EquipDashById(int dashAbilityId) {
    if (dashAbilityId == DashAbility_None) { UnequipDash(); return; }
    ADashEvolutionAbility* evo = 0;
    if (TryGetEvolutionDashAbility(dashAbilityId, evo)) EquipDash(evo);
}

void PlayerDashManager::OnDashEquipped(ADashEvolutionAbility* dashAbility) {
    StatCharacter* sc = GetStatCharacter();
    PlayerCharacter* p = sc && sc->IsPlayerCharacter() ? static_cast<PlayerCharacter*>(sc) : 0;
    WorldEvents::PlayerDashAbilityChanged.invoke(p, dashAbility ? dashAbility->DashAbilityId() : DashAbility_None, m_currentDash);
}

bool PlayerDashManager::TryGetEvolutionDashAbility(int dashAbilityId, ADashEvolutionAbility*& dashAbility) const {
    dashAbility = 0;
    if (dashAbilityId == DashAbility_None) return false;
    StatCharacter* sc = GetStatCharacter();
    PlayerCharacter* p = sc && sc->IsPlayerCharacter() ? static_cast<PlayerCharacter*>(sc) : 0;
    EvolutionHandler* eh = p ? p->evolutionHandler() : 0;
    AEvolutionAbility* a = eh ? eh->TryGetEvolutionAbility(dashAbilityId) : 0;
    if (!a) {
        CRAB_LOG("dash manager: no evolution ability %d\n", dashAbilityId);
        return false;
    }
    if (!a->typeInfo()->isA(&ADashEvolutionAbility::s_type)) {
        CRAB_LOG("dash manager: evolution ability %d is not a dash\n", dashAbilityId);
        return false;
    }
    dashAbility = static_cast<ADashEvolutionAbility*>(a);
    return true;
}

// holding the dash button dashes again as soon as the cooldown allows; letting go tells the dash
static bool combat_screen_open() { return ScreenManagement::ActiveScreenCount() == 0 && Time::timeScale > 0; }

void PlayerDashManager::HandleInput() {
    CharacterAbility::HandleInput();
    if (!combat_screen_open()) return;
    TimeManager* tm = TimeManager::instance();
    if (tm && !tm->GameIsRunning) return;
    if (!m_currentDash || !_character || _character->ConditionState.CurrentState != CharacterStates::Normal) return;
    InputBridge* in = _inputManager ? _inputManager : _character->LinkedInputManager();
    if (!in) return;
    if (in->ButtonUp("Dash") && _character->MovementState.CurrentState == CharacterStates::Dashing && m_currentEvo)
        m_currentDash->DashInputReleased();
    if (!AbilityAuthorized() || !m_currentDash->Cooldown().Ready()) return;
    if (!in->ButtonPressed("Dash") || IsDashing()) return;
    if (m_currentDash->StartDash()) OnDashStarted.invoke();
}

void PlayerDashManager::ResetDashesToDefaultState() { EquipDashById(DashAbility_BasicStarting); }

// ======================================================================= EnemyDashManager
CRAB_DEFINE_COMPONENT(EnemyDashManager, CharacterDashManager)
CRAB_REGISTER_SCRIPT(EnemyDashManager, "World.Evolutions.Abilities.Dashes.EnemyDashManager")

void EnemyDashManager::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kN("_navMeshController");
    _navMeshController = ctx.get<NavMeshController>(d[kN]);
}

// the attack's dash moves the enemy, so its navigation holds still meanwhile
void EnemyDashManager::OnStartedDashFromAttack() { if (_navMeshController) _navMeshController->AddMovementDisabler(this); }
void EnemyDashManager::OnEndedDashFromAttack() { if (_navMeshController) _navMeshController->RemoveMovementDisabler(this); }

// ======================================================================= ADashEvolutionAbility
CRAB_DEFINE_COMPONENT(ADashEvolutionAbility, AEvolutionAbility)

void ADashEvolutionAbility::load(LoadContext& ctx, const Node& d) {
    AEvolutionAbility::load(ctx, d);
    static const Key kCA("_characterAbility");
    _characterAbility = ctx.get<ADashCharacterAbility>(d[kCA]);
}

void ADashEvolutionAbility::onDestroy() { unbindLinkedDash(); }

// on its first level the player switches to this dash, unless another picked dash is already equipped
void ADashEvolutionAbility::OnAddedLevel(int) {
    StatCharacter* sc = statCharacter();
    if (m_currentLevel == 1 && sc && sc->IsPlayerCharacter()) {
        CharacterDashManager* dm = sc->DashManager();
        PlayerDashManager* pdm = dm && dm->typeInfo()->isA(&PlayerDashManager::s_type) ? static_cast<PlayerDashManager*>(dm) : 0;
        if (pdm && !pdm->HasDashEquipped(DashAbilityId())) pdm->EquipDashIfUsingBasicDashOrEmpty(DashAbilityId());
    }
    OnCooldownChanged();
}

void ADashEvolutionAbility::RegisterAsActiveDash(CharacterDashManager* markDashEnded) {
    if (_characterAbility) _characterAbility->RegisterDashEndedCallback(markDashEnded, markDashEnded);
    unbindLinkedDash();
    LinkCooldown();
}

void ADashEvolutionAbility::UnregisterAsActiveDash() { unbindLinkedDash(); }

void ADashEvolutionAbility::unbindLinkedDash() {
    if (m_linkedPlayerStats) {
        m_linkedPlayerStats->DashCooldownModifier.OnChanged.remove<ADashEvolutionAbility, &ADashEvolutionAbility::OnCooldownChanged>(this);
        m_linkedPlayerStats->CooldownModifier.OnChanged.remove<ADashEvolutionAbility, &ADashEvolutionAbility::OnCooldownChanged>(this);
        m_linkedPlayerStats = 0;
    }
    if (m_soakBound) {
        WorldEvents::PlayerSoakStateChanged.remove<ADashEvolutionAbility, &ADashEvolutionAbility::OnSoakStateChanged>(this);
        m_soakBound = false;
    }
}

// the dash cooldown follows the cooldown stats and the soak state while the dash is equipped
void ADashEvolutionAbility::LinkCooldown() {
    StatCharacter* sc = statCharacter();
    AEntityStats* stats = sc ? sc->EntityStats() : 0;
    if (stats && sc->IsPlayerCharacter()) {
        PlayerStats* ps = static_cast<PlayerStats*>(stats);
        m_linkedPlayerStats = ps;
        ps->DashCooldownModifier.OnChanged.add<ADashEvolutionAbility, &ADashEvolutionAbility::OnCooldownChanged>(this);
        ps->CooldownModifier.OnChanged.add<ADashEvolutionAbility, &ADashEvolutionAbility::OnCooldownChanged>(this);
        WorldEvents::PlayerSoakStateChanged.add<ADashEvolutionAbility, &ADashEvolutionAbility::OnSoakStateChanged>(this);
        m_soakBound = true;
    }
    OnCooldownChanged();
}

// cooldown for the level, scaled by the player's cooldown stats (at least 0.1 s) and the dash manager
void ADashEvolutionAbility::OnCooldownChanged() {
    if (!_characterAbility) return;
    // PENDING DebugGameOptions.PlayerHasUnlimitedDash (cheat): 0.01 s cooldown
    static const Key kCd("_cooldownPerLevel");
    float cooldown = GetValueForCurrentLevel(m_data[kCd]);
    StatCharacter* sc = statCharacter();
    AEntityStats* stats = sc ? sc->EntityStats() : 0;
    if (stats && sc->IsPlayerCharacter()) {
        PlayerStats* ps = static_cast<PlayerStats*>(stats);
        cooldown = crab_max(0.1f, cooldown * ps->CooldownModifier.value() * ps->DashCooldownModifier.value());
    }
    CharacterDashManager* dm = sc ? sc->DashManager() : 0;
    _characterAbility->SetCooldown(cooldown * (dm ? dm->GetGlobalCooldownMultiplier() : 1.0f));
}

// ======================================================================= BasicStartingEvoAbilityDash
CRAB_DEFINE_COMPONENT(BasicStartingEvoAbilityDash, ADashEvolutionAbility)
CRAB_REGISTER_SCRIPT(BasicStartingEvoAbilityDash, "World.Evolutions.Abilities.Dashes.BasicStartingEvoAbilityDash")

// the starting dash comes with its first level
void BasicStartingEvoAbilityDash::Initialize() {
    ADashEvolutionAbility::Initialize();
    static const Key kD("_distance"), kT("_time");
    GenericDashCharacterAbility* g = _characterAbility && _characterAbility->typeInfo()->isA(&GenericDashCharacterAbility::s_type)
                                     ? static_cast<GenericDashCharacterAbility*>(_characterAbility) : 0;
    if (!g || !m_data.valid()) return;
    g->DashDistance = m_data[kD].asFloat(g->DashDistance);
    g->DashDuration = m_data[kT].asFloat(g->DashDuration);
    if (m_currentLevel == 0) AddLevel(0);
}

// ======================================================================= SlideDashAbility
CRAB_DEFINE_COMPONENT(SlideDashAbility, GenericDashCharacterAbility)
CRAB_REGISTER_SCRIPT(SlideDashAbility, "World.Evolutions.Abilities.Dashes.SlideDashAbility")

void SlideDashAbility::load(LoadContext& ctx, const Node& d) {
    GenericDashCharacterAbility::load(ctx, d);
    static const Key kSnow("DashOnSnowDistance");
    DashOnSnowDistance = d[kSnow].asFloat(6);
}

float SlideDashAbility::GetDashDistance() const {
    StatCharacter* sc = m_statCharacter.get();
    WorldMapGridCellTrackable* t = sc ? sc->GridCellTrackable() : 0;
    if (!t) return DashDistance;
    return t->CurrentTerrainType() == TT_Snow ? DashOnSnowDistance : DashDistance;
}

// ======================================================================= HideDashCharacterAbility
CRAB_DEFINE_COMPONENT(HideDashCharacterAbility, ADashCharacterAbility)
CRAB_REGISTER_SCRIPT(HideDashCharacterAbility, "World.Evolutions.Abilities.Dashes.HideDashCharacterAbility")

static u32 hide_stun_anim_hash() { static const u32 h = crc32_str("Reaction_HideStun"); return h; }

void HideDashCharacterAbility::load(LoadContext& ctx, const Node& d) {
    ADashCharacterAbility::load(ctx, d);
    static const Key kParry("_parrySfx"), kStart("_stunWindowStart"), kDur("_stunWindowDuration");
    _parrySfx.load(d[kParry]);
    _stunWindowStart = d[kStart].asFloat(0.2f);
    _stunWindowDuration = d[kDur].asFloat(0.2f);
}

void HideDashCharacterAbility::start() {
    ADashCharacterAbility::start();
    StatCharacter* sc = m_statCharacter.get();
    Health* h = sc ? sc->health() : 0;
    if (!h) return;
    h->OnTookHitInfo.add<HideDashCharacterAbility, &HideDashCharacterAbility::TryStunEnemy>(this);
    m_boundHealth = h;
}

void HideDashCharacterAbility::unbind() {
    if (m_linkedPlayerStats) {
        m_linkedPlayerStats->DashCooldownModifier.OnChanged.remove<HideDashCharacterAbility, &HideDashCharacterAbility::RefreshCooldown>(this);
        m_linkedPlayerStats->CooldownModifier.OnChanged.remove<HideDashCharacterAbility, &HideDashCharacterAbility::RefreshCooldown>(this);
        m_linkedPlayerStats = 0;
    }
    if (m_soakBound) {
        WorldEvents::PlayerSoakStateChanged.remove<HideDashCharacterAbility, &HideDashCharacterAbility::OnSoakStateChanged>(this);
        m_soakBound = false;
    }
}

void HideDashCharacterAbility::onDestroy() {
    ADashCharacterAbility::onDestroy();
    unbind();
    if (Health* h = m_boundHealth.get()) h->OnTookHitInfo.remove<HideDashCharacterAbility, &HideDashCharacterAbility::TryStunEnemy>(this);
    m_boundHealth.reset();
    m_statCharacter.reset();
}

// the hide ends on its own after _hideDuration
void HideDashCharacterAbility::update() {
    if (!_isHiding) return;
    _timeLeft -= Time::deltaTime;
    if (_timeLeft < 0) StopDash();
}

// consumption = hide time; refill = the recovery (the player's scaled by its cooldown stats)
void HideDashCharacterAbility::SetData(float hideDuration, float recoveryTime, float stunDuration) {
    unbind();
    _hideDuration = hideDuration;
    _recoveryDuration = recoveryTime;
    _stunDuration = stunDuration;
    _cooldown.ConsumptionDuration = hideDuration;
    StatCharacter* sc = m_statCharacter.get();
    AEntityStats* stats = sc ? sc->EntityStats() : 0;
    if (stats && sc->IsPlayerCharacter()) {
        PlayerStats* ps = static_cast<PlayerStats*>(stats);
        m_linkedPlayerStats = ps;
        ps->DashCooldownModifier.OnChanged.add<HideDashCharacterAbility, &HideDashCharacterAbility::RefreshCooldown>(this);
        ps->CooldownModifier.OnChanged.add<HideDashCharacterAbility, &HideDashCharacterAbility::RefreshCooldown>(this);
        WorldEvents::PlayerSoakStateChanged.add<HideDashCharacterAbility, &HideDashCharacterAbility::OnSoakStateChanged>(this);
        m_soakBound = true;
    }
    RefreshCooldown();
}

void HideDashCharacterAbility::RefreshCooldown() {
    StatCharacter* sc = m_statCharacter.get();
    if (!sc) return;
    float cd = _recoveryDuration;
    AEntityStats* stats = sc->EntityStats();
    if (stats && sc->IsPlayerCharacter()) {
        PlayerStats* ps = static_cast<PlayerStats*>(stats);
        cd = crab_max(0.1f, cd * ps->CooldownModifier.value() * ps->DashCooldownModifier.value());
    }
    CharacterDashManager* dm = sc->DashManager();
    _cooldown.RefillDuration = cd * (dm ? dm->GetGlobalCooldownMultiplier() : 1.0f);
}

void HideDashCharacterAbility::DoStartDash() {
    _isHiding = true;
    _hasPlayedStunVfx = false;
    _stunWindowStartTime = Time::time + _stunWindowStart;
    _stunWindowEndTime = _stunWindowStartTime + _stunWindowDuration;
    if (_character) {
        _character->MovementState.ChangeState(CharacterStates::Dashing);
        _character->ConditionState.ChangeState(CharacterStates::Frozen);
    }
    _timeLeft = _hideDuration;
    if (StatCharacter* sc = m_statCharacter.get()) sc->Status().AddStatus(Status_Shielded, this);
}

void HideDashCharacterAbility::DoStopDash() {
    RefreshCooldown();
    _isHiding = false;
    if (_character) {
        _character->MovementState.ChangeState(CharacterStates::Idle);
        _character->ConditionState.ChangeState(CharacterStates::Normal);
    }
    if (StatCharacter* sc = m_statCharacter.get()) sc->Status().RemoveStatus(Status_Shielded, this);
}

// a direct hit inside the window stuns whoever dealt it (not damage over time, not ourselves)
void HideDashCharacterAbility::TryStunEnemy(const HitResponseInfo& hit) {
    if (!_isHiding || hit.DamageMode == 1 || Time::time < _stunWindowStartTime || Time::time > _stunWindowEndTime) return;
    if (!hit.Instigator) return;
    IAttackableEntity* attacker = try_get_attackable(hit.Instigator);
    Health* attackerHealth = attacker ? attacker->EntityHealth() : 0;
    StatCharacter* sc = m_statCharacter.get();
    if (!attackerHealth || !sc || attackerHealth == sc->health()) return;
    float stun = _stunDuration;
    AEntityStats* stats = sc->EntityStats();
    if (stats && sc->IsPlayerCharacter()) stun *= static_cast<PlayerStats*>(stats)->StunDurationMultiplier.value();
    StatCharacter* target = attacker->EntityStatCharacter();
    if (!target || !target->Status().AddStatusForTime(Status_Stunned, this, stun, target)) return;
    // achievements are not on the console
    if (_hasPlayedStunVfx) return;
    _hasPlayedStunVfx = true;
    if (_parrySfx.valid()) _parrySfx.post(sc->gameObject());
    if (_animator && _animator->hasParameter(hide_stun_anim_hash())) _animator->setTrigger(hide_stun_anim_hash());
}

// ======================================================================= HideEvoAbilityDash
CRAB_DEFINE_COMPONENT(HideEvoAbilityDash, ADashEvolutionAbility)
CRAB_REGISTER_SCRIPT(HideEvoAbilityDash, "World.Evolutions.Abilities.Dashes.HideEvoAbilityDash")

void HideEvoAbilityDash::Initialize() {
    ADashEvolutionAbility::Initialize();
    _hideAbility = _characterAbility && _characterAbility->typeInfo()->isA(&HideDashCharacterAbility::s_type)
                   ? static_cast<HideDashCharacterAbility*>(_characterAbility) : 0;
    Character* c = _evolutionHandler ? _evolutionHandler->character() : 0;
    _autoRetaliate = c ? c->FindAbility<AutoRetaliate>() : 0;
}

void HideEvoAbilityDash::OnAddedLevel(int levelUpRarity) {
    ADashEvolutionAbility::OnAddedLevel(levelUpRarity);
    StatCharacter* sc = _hideAbility ? _hideAbility->GetStatCharacter() : 0;
    if (!sc || !m_data.valid()) return;
    static const Key kShield("_protectedDamageResistancePerLevel"), kHide("_hideDurationsPerLevel"), kCd("_cooldownPerLevel"),
        kStun("_stunDurationPerLevel");
    float shield = GetValueForCurrentLevel(m_data[kShield]);
    if (AEntityStats* stats = sc->EntityStats()) {
        stats->ShieldedStatusDamageResistance.setPercentageValue(shield - _lastShieldValue + stats->ShieldedStatusDamageResistance.percentageValue());
        _lastShieldValue = shield;
    }
    _hideAbility->SetData(GetValueForCurrentLevel(m_data[kHide]), GetValueForCurrentLevel(m_data[kCd]), GetValueForCurrentLevel(m_data[kStun]));
}

void HideEvoAbilityDash::DoSetSpecialization(int specializationAbilityId) {
    ADashEvolutionAbility::DoSetSpecialization(specializationAbilityId);
    StatCharacter* sc = statCharacter();
    AEntityStats* stats = sc ? sc->EntityStats() : 0;
    if (!stats || !sc->IsPlayerCharacter()) return;
    PlayerStats* ps = static_cast<PlayerStats*>(stats);
    static const Key kStuns("_stunsDurationMultiplierIncrease"), kSpines("_spinesEffectsMultiplierIncreaseWhenHiding");
    if (SpecializationAbilityId() == Specialization_HideStuns) {
        _hideStunsMultiplierInEffect = m_data[kStuns].asFloat();
        ps->StunDurationMultiplier.setPercentageMultiplier(_hideStunsMultiplierInEffect + ps->StunDurationMultiplier.percentageMultiplier());
    } else {
        ps->StunDurationMultiplier.setPercentageMultiplier(ps->StunDurationMultiplier.percentageMultiplier() - _hideStunsMultiplierInEffect);
        _hideStunsMultiplierInEffect = 0;
    }
    if (SpecializationAbilityId() == Specialization_HideSpines) {
        _spikedMultiplierInEffect = m_data[kSpines].asFloat();
        if (_autoRetaliate) _autoRetaliate->HideSpikedEffectsMultiplier += _spikedMultiplierInEffect;
    } else {
        if (_autoRetaliate) _autoRetaliate->HideSpikedEffectsMultiplier -= _spikedMultiplierInEffect;
        _spikedMultiplierInEffect = 0;
    }
}

void HideEvoAbilityDash::DoResetToInitialLevel() {
    ADashEvolutionAbility::DoResetToInitialLevel();
    StatCharacter* sc = _hideAbility ? _hideAbility->GetStatCharacter() : 0;
    AEntityStats* stats = sc ? sc->EntityStats() : 0;
    if (!stats) return;
    stats->ShieldedStatusDamageResistance.setPercentageValue(stats->ShieldedStatusDamageResistance.percentageValue() - _lastShieldValue);
    _lastShieldValue = 0;
}

// ======================================================================= ScuttleDashAbility
CRAB_DEFINE_COMPONENT(ScuttleDashAbility, GenericDashCharacterAbility)
CRAB_REGISTER_SCRIPT(ScuttleDashAbility, "World.Evolutions.Abilities.Dashes.Scuttle.ScuttleDashAbility")

static const float SCUTTLE_ANIMATION_SPEED_MULTIPLIER = 3;

void ScuttleDashAbility::load(LoadContext& ctx, const Node& d) {
    GenericDashCharacterAbility::load(ctx, d);
    static const Key kReg("_regularLegsSfx"), kArth("_arthropodLegsSfx");
    _regularLegsSfx.load(d[kReg]);
    _arthropodLegsSfx.load(d[kArth]);
}

void ScuttleDashAbility::unbind() {
    if (!m_specializationBound) return;
    WorldEvents::PlayerChoseSpecializationLogic.remove<ScuttleDashAbility, &ScuttleDashAbility::OnPlayerChoseSpecialisation>(this);
    m_specializationBound = false;
}

void ScuttleDashAbility::onDestroy() {
    GenericDashCharacterAbility::onDestroy();
    m_statCharacter.reset();
    unbind();
    ResetToInitialState();
}

void ScuttleDashAbility::InitializeAbility(float arthropodCooldownDurationMultiplier) {
    unbind();
    _originalCooldownDuration = _cooldown.RefillDuration;
    _arthropodCooldownDurationMultiplier = arthropodCooldownDurationMultiplier;
    _hasArthropod = false;
    _cooldown.RefillDuration = _originalCooldownDuration;
    OverrideDashStartedSfx(_regularLegsSfx);
    SetForceWalking(false);
    SetWalkingSpeed(1);
    StatCharacter* sc = m_statCharacter.get();
    if (!sc || !sc->IsPlayerCharacter()) return;
    PlayerCharacter* p = PlayerCharacter::Instance();
    EvolutionHandler* eh = p ? p->evolutionHandler() : 0;
    if (eh && eh->HasSpecialization(Specialization_Arthropod)) {
        SetArthropodScuttle();
    } else {
        WorldEvents::PlayerChoseSpecializationLogic.add<ScuttleDashAbility, &ScuttleDashAbility::OnPlayerChoseSpecialisation>(this);
        m_specializationBound = true;
    }
}

void ScuttleDashAbility::DoStartDash() {
    if (_hasArthropod) DetermineArthropodDirection();
    GenericDashCharacterAbility::DoStartDash();
    SetForceWalking(true);
    SetWalkingSpeed(SCUTTLE_ANIMATION_SPEED_MULTIPLIER);
}

void ScuttleDashAbility::DoStopDash() {
    GenericDashCharacterAbility::DoStopDash();
    SetForceWalking(false);
    SetWalkingSpeed(1);
}

// (applies the Arthropod multiplier whether or not the specialization is picked, as the game does)
void ScuttleDashAbility::DoSetCooldown(float cooldown) {
    _cooldown.RefillDuration = crab_max(0.01f, cooldown * _arthropodCooldownDurationMultiplier);
}

void ScuttleDashAbility::OnPlayerChoseSpecialisation(int, int specialization) {
    if (specialization != Specialization_Arthropod) return;
    SetArthropodScuttle();
    unbind();
}

void ScuttleDashAbility::SetArthropodScuttle() {
    OverrideDashStartedSfx(_arthropodLegsSfx);
    _hasArthropod = true;
    DoSetCooldown(_cooldown.RefillDuration);
}

// the Arthropod scuttles sideways: right unless the movement points left (or straight down)
void ScuttleDashAbility::DetermineArthropodDirection() {
    if (!_controller) return;
    Vec3 d = _controller->CurrentDirection;
    bool right = d.x > 0 || (d.x == 0 && d.y >= 0);
    _controller->CurrentDirection = Vec3(right ? 1.0f : -1.0f, 0, 0);
}

void ScuttleDashAbility::ResetToInitialState() {
    _hasArthropod = false;
    _cooldown.RefillDuration = _originalCooldownDuration;
    OverrideDashStartedSfx(_regularLegsSfx);
    SetForceWalking(false);
    SetWalkingSpeed(1);
}

// ======================================================================= ScuttleEvoAbilityDash
CRAB_DEFINE_COMPONENT(ScuttleEvoAbilityDash, ADashEvolutionAbility)
CRAB_REGISTER_SCRIPT(ScuttleEvoAbilityDash, "World.Evolutions.Abilities.Dashes.Scuttle.ScuttleEvoAbilityDash")

void ScuttleEvoAbilityDash::OnAddedLevel(int levelUpRarity) {
    ADashEvolutionAbility::OnAddedLevel(levelUpRarity);
    ScuttleDashAbility* scuttle = _characterAbility && _characterAbility->typeInfo()->isA(&ScuttleDashAbility::s_type)
                                  ? static_cast<ScuttleDashAbility*>(_characterAbility) : 0;
    if (!scuttle || !m_data.valid()) return;
    static const Key kDist("_distancesPerLevel"), kTime("_timeScuttleTakesPerLevel"), kArth("_arthropodCooldownDurationMultiplier");
    scuttle->DashDistance = GetValueForCurrentLevel(m_data[kDist]);
    scuttle->DashDuration = GetValueForCurrentLevel(m_data[kTime]);
    if (m_currentLevel == 1) scuttle->InitializeAbility(m_data[kArth].asFloat(1));
}

// ======================================================================= SlideEvoAbilityDash
CRAB_DEFINE_COMPONENT(SlideEvoAbilityDash, ADashEvolutionAbility)
CRAB_REGISTER_SCRIPT(SlideEvoAbilityDash, "World.Evolutions.Abilities.Dashes.SlideEvoAbilityDash")

void SlideEvoAbilityDash::OnAddedLevel(int levelUpRarity) {
    ADashEvolutionAbility::OnAddedLevel(levelUpRarity);
    if (!m_data.valid()) return;
    static const Key kDist("_distancesPerLevel"), kTime("_timeSlideTakesPerLevel"), kSnow("_increasedSlideOnSnowPerLevel");
    float distance = GetValueForCurrentLevel(m_data[kDist]);
    if (!_characterAbility || !_characterAbility->typeInfo()->isA(&SlideDashAbility::s_type)) return;
    SlideDashAbility* slide = static_cast<SlideDashAbility*>(_characterAbility);
    slide->DashDistance = distance;
    slide->DashOnSnowDistance = GetValueForCurrentLevel(m_data[kSnow]) * distance;
    slide->DashDuration = GetValueForCurrentLevel(m_data[kTime]);
}

// ======================================================================= SprintEvoAbilityDash
CRAB_DEFINE_COMPONENT(SprintEvoAbilityDash, ADashEvolutionAbility)
CRAB_REGISTER_SCRIPT(SprintEvoAbilityDash, "World.Evolutions.Abilities.Dashes.SprintEvoAbilityDash")

void SprintEvoAbilityDash::Initialize() {
    ADashEvolutionAbility::Initialize();
    _sprintAbility = _characterAbility && _characterAbility->typeInfo()->isA(&SprintDashCharacterAbility::s_type)
                     ? static_cast<SprintDashCharacterAbility*>(_characterAbility) : 0;
}

// the sprint / recovery speed stats change by this level's delta; then the sprint timings
void SprintEvoAbilityDash::OnAddedLevel(int levelUpRarity) {
    ADashEvolutionAbility::OnAddedLevel(levelUpRarity);
    StatCharacter* sc = _sprintAbility ? _sprintAbility->GetStatCharacter() : 0;
    if (!sc || !m_data.valid()) return;
    static const Key kSpeed("_sprintSpeedIncreasePerLevel"), kImpact("_recoverySpeedImpactPerLevel"), kSprint("_sprintDurationsPerLevel"),
        kRecovery("_recoveryDurationsPerLevel"), kCd("_cooldownPerLevel");
    AEntityStats* stats = sc->EntityStats();
    float speed = GetValueForCurrentLevel(m_data[kSpeed]);
    if (stats) {
        stats->SprintSpeedMultiplier.setPercentageValue(speed - _lastSprintIncreaseValue + stats->SprintSpeedMultiplier.percentageValue());
        _lastSprintIncreaseValue = speed;
        float impact = GetValueForCurrentLevel(m_data[kImpact]);
        stats->SprintRecoveryImpactSpeedMultiplier.setPercentageValue(impact - _lastRecoveryImpactValue +
                                                                     stats->SprintRecoveryImpactSpeedMultiplier.percentageValue());
        _lastRecoveryImpactValue = impact;
    }
    _sprintAbility->SetData(GetValueForCurrentLevel(m_data[kSprint]), GetValueForCurrentLevel(m_data[kRecovery]), GetValueForCurrentLevel(m_data[kCd]));
}

void SprintEvoAbilityDash::DoResetToInitialLevel() {
    ADashEvolutionAbility::DoResetToInitialLevel();
    StatCharacter* sc = _sprintAbility ? _sprintAbility->GetStatCharacter() : 0;
    AEntityStats* stats = sc ? sc->EntityStats() : 0;
    if (!stats) return;
    stats->SprintSpeedMultiplier.setPercentageValue(stats->SprintSpeedMultiplier.percentageValue() - _lastSprintIncreaseValue);
    _lastSprintIncreaseValue = 0;
    stats->SprintRecoveryImpactSpeedMultiplier.setPercentageValue(stats->SprintRecoveryImpactSpeedMultiplier.percentageValue() - _lastRecoveryImpactValue);
    _lastRecoveryImpactValue = 0;
}

// ======================================================================= TriggerDashOnAbilityUsed_Receiver
CRAB_DEFINE_COMPONENT(TriggerDashOnAbilityUsed_Receiver, Component)
CRAB_REGISTER_SCRIPT(TriggerDashOnAbilityUsed_Receiver, "World.Evolutions.Abilities.Dashes.TriggerDashOnAbilityUsed_Receiver")

void TriggerDashOnAbilityUsed_Receiver::load(LoadContext& ctx, const Node& d) {
    static const Key kM("_characterDashManager"), kA("_attackAbilityId"), kD("_dashCharacterAbility"), kAim("_setGenericDashToMatchAimDirection");
    _characterDashManager = ctx.get<CharacterDashManager>(d[kM]);
    _attackAbilityId = d[kA].asInt();
    _dashCharacterAbility = ctx.get<ADashCharacterAbility>(d[kD]);
    _setGenericDashToMatchAimDirection = d[kAim].asBool();
}

void TriggerDashOnAbilityUsed_Receiver::start() {
    _genericDashCharacterAbility = _dashCharacterAbility && _dashCharacterAbility->typeInfo()->isA(&GenericDashCharacterAbility::s_type)
                                   ? static_cast<GenericDashCharacterAbility*>(_dashCharacterAbility) : 0;
    _setGenericDashToMatchAimDirection = _setGenericDashToMatchAimDirection && _genericDashCharacterAbility;
    if (!_dashCharacterAbility) return;
    _dashCharacterAbility->RegisterDashEndedCallback(this, this);
    if (_characterDashManager) _characterDashManager->RegisterAttackDashReceiver(this);
}

// enemies dash at their attack target, the player along its aim
void TriggerDashOnAbilityUsed_Receiver::StartDash() {
    if (_setGenericDashToMatchAimDirection && _characterDashManager) {
        StatCharacter* sc = _characterDashManager->GetStatCharacter();
        if (sc && !sc->IsPlayerCharacter()) {
            AIDetectionController* ai = _characterDashManager->gameObject()->getComponent<AIDetectionController>();
            IAttackableEntity* t = ai ? ai->CurrentAttackTarget() : 0;
            Transform* tt = t ? t->EntityTransform() : 0;
            if (tt) {
                Vec3 tp = tt->position(), op = transform()->position();
                _genericDashCharacterAbility->DashDirection = Vec3(tp.x - op.x, tp.y - op.y, 0).normalized();
            }
        } else if (sc) {
            _genericDashCharacterAbility->DashDirection = GameInput::CurrentAimDirection;
        }
    }
    if (_dashCharacterAbility) _dashCharacterAbility->StartDash();
}

void TriggerDashOnAbilityUsed_Receiver::OnDashEnded(ADashCharacterAbility*) {
    if (_characterDashManager) _characterDashManager->SignalEndDashFromAttack(_attackAbilityId);
}

// ======================================================================= TriggerDashOnAbilityUsed_Sender
CRAB_DEFINE_COMPONENT(TriggerDashOnAbilityUsed_Sender, Component)
CRAB_REGISTER_SCRIPT(TriggerDashOnAbilityUsed_Sender, "World.Evolutions.Abilities.Dashes.TriggerDashOnAbilityUsed_Sender")

void TriggerDashOnAbilityUsed_Sender::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kA("_attackAbilityId");
    _attackAbilityId = d[kA].asInt();
}

void TriggerDashOnAbilityUsed_Sender::start() { _statCharacter = getComponentInParent<StatCharacter>(); }

bool TriggerDashOnAbilityUsed_Sender::onMessage(const char* fn, const Node&) {
    if (strcmp(fn, "TryTriggerDash") != 0) return false;
    TryTriggerDash();
    return true;
}

void TriggerDashOnAbilityUsed_Sender::TryTriggerDash() {
    if (_attackAbilityId == 0) return;
    StatCharacter* sc = _statCharacter.get();
    CharacterDashManager* dm = sc ? sc->DashManager() : 0;
    if (dm) dm->RequestStartDashFromAttack(_attackAbilityId);
}

} // namespace crab
