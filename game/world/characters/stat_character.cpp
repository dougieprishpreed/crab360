#include <math.h>
#include "../../meta/achievements.h"
#include "../../meta/run_id_tracker.h"
#include "../../meta/genetics.h"
#include "stat_character.h"
#include "../world_events.h"
#include "../mapgen/map_generator.h"
#include "../burrows/burrows.h"
#include "charm.h"
#include "../evolutions/evolution.h"
#include "water_level.h"
#include "enemies/enemies.h"
#include "../statuses/status_controller.h"
#include "../heat_and_cold/thermometer.h"
#include "../biomes/weather.h"
#include "../../helpers/animation_events.h"
#include "../../feedbacks/mmf.h"
#include "../../tde/temporary_damage_resistance.h"
#include "../stats/world_stats.h"
#include "../../ui/world_gui.h"
#include "../../meta/cosmetics.h"
#include "../../meta/challenges.h"
#include <algorithm>

namespace crab {

CRAB_DEFINE_COMPONENT(AMovementController, Component)
CRAB_DEFINE_COMPONENT(PlayerMovementController, AMovementController)
CRAB_DEFINE_COMPONENT(MovementSpeedModificationController, Component)
CRAB_DEFINE_COMPONENT(MovementSpeedModifier, Component)
CRAB_DEFINE_SO(MovementSpeedAffectorsData, ScriptableObject)
CRAB_DEFINE_COMPONENT(HealthAutoRefill, Component)
CRAB_DEFINE_COMPONENT(StatCharacter, Character)
CRAB_DEFINE_COMPONENT(PlayerCharacter, StatCharacter)

CRAB_REGISTER_SCRIPT(PlayerMovementController, "World.Characters.PlayerMovementController")
CRAB_REGISTER_SCRIPT(MovementSpeedModificationController, "World.Characters.MovementSpeedModifiers.MovementSpeedModificationController")
CRAB_REGISTER_SCRIPT(MovementSpeedModifier, "World.Characters.MovementSpeedModifiers.MovementSpeedModifier")
CRAB_REGISTER_SCRIPTABLE(MovementSpeedAffectorsData, "World.Characters.MovementSpeedModifiers.MovementSpeedAffectorsData")
CRAB_REGISTER_SCRIPT(HealthAutoRefill, "MoreMountains.TopDownEngine.HealthAutoRefill")
CRAB_REGISTER_SCRIPT(PlayerCharacter, "World.Characters.PlayerCharacter")

// ======================================================================= StatusSet
void StatusSet::recompute(int status) {
    bool any = false;
    for (u32 i = 0; i < m_entries.size(); ++i)
        if (m_entries[i].status == status) { any = true; break; }
    bool had = (m_flags & (u32)status) != 0;
    if (any) m_flags |= (u32)status; else m_flags &= ~(u32)status;
    if (any && !had) OnStatusAdded.invoke(status);
    if (!any && had) OnStatusRemoved.invoke(status);
}

void StatusSet::AddStatus(int status, const void* changer) {
    // C#: StatusController.AddStatus
    // C#-ok: _appliedStatusChanges (m_entries), DisableMovement (stun: StatCharacter::onStatusAdded)
    if (!HasCausedStatus(status, changer)) {
        Entry e = { status, changer };
        m_entries.push_back(e);
    }
    recompute(status);
    OnStatusApplied.invoke(status);
}

void StatusSet::RemoveStatus(int status, const void* changer) {
    // C#: StatusController.RemoveStatus, StatusController.DoRemoveStatus
    // C#-ok: DoRemoveStatus, TryEnableMovement, IS_STUNNED_ANIM_HASH, _appliedStatusChanges (recompute; stun: StatCharacter::onStatusRemoved)
    for (u32 i = 0; i < m_entries.size(); ++i)
        if (m_entries[i].status == status && m_entries[i].changer == changer) { m_entries.erase(m_entries.begin() + i); break; }
    recompute(status);
}

bool StatusSet::ClearStatus(int status) {
    // C#: StatusController.ClearStatus
    // C#-ok: DoRemoveStatus, _appliedStatusChanges (recompute, m_entries)
    bool any = false;
    for (u32 i = 0; i < m_entries.size();) {
        if (m_entries[i].status == status) { m_entries.erase(m_entries.begin() + i); any = true; }
        else ++i;
    }
    if (!any) return false;
    recompute(status);
    return true;
}

void StatusSet::ResetSilently(const std::vector<int>& statuses) {
    for (u32 i = 0; i < m_entries.size();) {
        if (std::find(statuses.begin(), statuses.end(), m_entries[i].status) != statuses.end()) m_entries.erase(m_entries.begin() + i);
        else ++i;
    }
    m_flags = 0;
}

void StatusSet::ClearAll() {
    u32 f = m_flags;
    m_entries.clear();
    for (int b = 0; b < 32; ++b)
        if (f & (1u << b)) recompute(1 << b);
}

bool StatusSet::HasCausedStatus(int status, const void* changer) const {
    // C#: StatusController.HasCausedStatus
    // C#-ok: CurrentStatus, _appliedStatusChanges (m_entries)
    for (u32 i = 0; i < m_entries.size(); ++i)
        if (m_entries[i].status == status && m_entries[i].changer == changer) return true;
    return false;
}

struct TimedStatusTask : public Task {
    StatusSet* set;
    Ref<Object> owner;
    int status;
    const void* changer;
    float left;
    bool step(float dt) {
        // C#: StatusController.CoRemoveStatusAfterDelay
        // C#-ok: delay, statusChanger (left, changer)
        left -= dt;
        if (left > 0) return false;
        if (owner.valid()) set->RemoveStatus(status, changer);
        return true;
    }
};

bool StatusSet::AddStatusForTime(int status, const void* changer, float duration, StatCharacter* owner) {
    // C#: StatusController.AddStatusForTime
    if (status == Status_Stunned && owner) {
        CharacterAttackManager* am = owner->AttackManager();
        if (!am) return false;
        if (am->IsCurrentlyAttacking() && !am->CurrentActiveAttack()->CanBeStunnedDuringAttack()) return false;
        AEntityStats* s = owner->EntityStats();
        if (!s) return false;
        duration -= crab_clamp(s->StunReductionPercentage.value(), 0.0f, 1.0f) * duration;
    }
    if (duration <= 0.0f) return false;
    AddStatus(status, changer);
    TimedStatusTask* t = new TimedStatusTask();
    t->set = this;
    t->owner = owner;
    t->status = status;
    t->changer = changer;
    t->left = duration;
    world().addTask(t);
    return true;
}

// ======================================================================= movement controllers
void AMovementController::onEnable() {
    // C#: PlayerMovementController.OnEnable
    // C#-ok: _currentMovementDisablers, data, name (m_disablers)
    m_disablers.clear();
    DoRefreshMovementState(true);
}

void AMovementController::DisableMovement(const void* d) {
    // C#-ok: _currentMovementDisablers, data, name (m_disablers; the IL2CPP vtable calls)

    if (!d || std::find(m_disablers.begin(), m_disablers.end(), d) != m_disablers.end()) return;
    m_disablers.push_back(d);
    if (m_disablers.size() == 1) { StopCurrentMovement(); DoRefreshMovementState(false); }
}

bool AMovementController::TryEnableMovement(const void* d) {
    // C#-ok: _currentMovementDisablers, data (m_disablers)

    std::vector<const void*>::iterator it = std::find(m_disablers.begin(), m_disablers.end(), d);
    if (!d || it == m_disablers.end()) return false;
    m_disablers.erase(it);
    if (!m_disablers.empty()) return false;
    DoRefreshMovementState(true);
    return true;
}

void PlayerMovementController::load(LoadContext& ctx, const Node& d) {
    static const Key kCM("_characterMovement"), kTDC("_topDownController");
    _characterMovement = ctx.get<CharacterMovement>(d[kCM]);
    _topDownController = ctx.get<TopDownController2D>(d[kTDC]);
}

Vec2 PlayerMovementController::MovementVelocity() const {
    if (!_topDownController) return Vec2();
    return Vec2(_topDownController->Velocity.x, _topDownController->Velocity.y);
}

void PlayerMovementController::StopCurrentMovement() {
    if (_characterMovement) _characterMovement->SetMovement(Vec2());
    if (_topDownController) _topDownController->SetMovement(Vec3());
}

void PlayerMovementController::RecalculateMovementSpeed() {
    PlayerCharacter* p = getComponent<PlayerCharacter>();
    if (p) p->RecalculateMovementSpeed();
}

void PlayerMovementController::DoRefreshMovementState(bool isEnabled) {
    if (!_characterMovement) return;
    _characterMovement->InputAuthorized = isEnabled;
    _characterMovement->MovementForbidden = !isEnabled;
    if (_topDownController) _topDownController->FreeMovement = isEnabled;
}

// ======================================================================= MovementSpeedAffectorsData
void MovementSpeedAffectorsData::load(const Node& d) {
    static const Key kMap("_elementMappings"), kK("m_keys"), kV("m_values"), kSpeed("_speedModifier");
    Node keys = d[kMap][kK], vals = d[kMap][kV];
    for (u32 i = 0; i < keys.size() && i < vals.size(); ++i) _elementMappings[keys.i32(i)] = vals.at(i)[kSpeed].asFloat(1);
}

bool MovementSpeedAffectorsData::TryGetModificationSpeed(int element, float& value) const {
    std::map<int, float>::const_iterator it = _elementMappings.find(element);
    value = it != _elementMappings.end() ? it->second : 1.0f;
    return it != _elementMappings.end();
}

// ======================================================================= MovementSpeedModificationController
void MovementSpeedModificationController::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kData("_affectedByData");
    _affectedByData = load_so<MovementSpeedAffectorsData>(d[kData]);
}

// the affectors go; a modifier other than 1 tells its listeners it is 1 again
void MovementSpeedModificationController::onDisable() {
    _affectors.clear();
    SetCurrentModifier(1.0f);
}

void MovementSpeedModificationController::RegisterAffector(MovementSpeedModifier* affector) {
    if (!affector || affector->Element() == 0) return;
    if (std::find(_affectors.begin(), _affectors.end(), affector) != _affectors.end()) return;     // ListExtensions.AddIfNotExists
    _affectors.push_back(affector);
    RefreshMultiplier();
}

void MovementSpeedModificationController::UnregisterAffector(MovementSpeedModifier* affector) {
    if (!affector || affector->Element() == 0) return;
    std::vector<MovementSpeedModifier*>::iterator it = std::find(_affectors.begin(), _affectors.end(), affector);
    if (it == _affectors.end()) return;
    _affectors.erase(it);
    RefreshMultiplier();
}

// the slowest multiplier the data has for the affectors' elements (1 without any)
void MovementSpeedModificationController::RefreshMultiplier() {
    float multiplier = 3.4028235e+38f;
    bool found = false;
    for (u32 i = 0; i < _affectors.size(); ++i) {
        float speed = 1;
        if (_affectors[i]->Element() == 0 || !_affectedByData) continue;
        if (_affectedByData->TryGetModificationSpeed(_affectors[i]->Element(), speed)) {
            found = true;
            if (speed <= multiplier) multiplier = speed;
        }
    }
    SetCurrentModifier(_affectors.empty() || !found ? 1.0f : multiplier);
}

// C#: set_CurrentModifier (announced when Mathf.Approximately tells the values apart)
void MovementSpeedModificationController::SetCurrentModifier(float value) {
    float scale = crab_max(fabsf(value), fabsf(m_current));
    if (fabsf(m_current - value) < crab_max(scale * 1e-6f, 1.17549435e-38f * 8.0f)) return;
    m_current = value;
    MovementSpeedChangedEvent.invoke(value);
}

// ======================================================================= MovementSpeedModifier
void MovementSpeedModifier::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kE("_element");
    _element = d[kE].asInt();
}

// a solid collider (not a trigger) with a speed controller on its object
void MovementSpeedModifier::onTriggerEnter2D(Collider2D* other) {
    if (!other || other->isTrigger) return;
    MovementSpeedModificationController* c = other->gameObject()->getComponent<MovementSpeedModificationController>();
    if (c) c->RegisterAffector(this);
}

void MovementSpeedModifier::onTriggerExit2D(Collider2D* other) {
    if (!other || other->isTrigger) return;
    MovementSpeedModificationController* c = other->gameObject()->getComponent<MovementSpeedModificationController>();
    if (c) c->UnregisterAffector(this);
}

// ======================================================================= HealthAutoRefill
HealthAutoRefill::HealthAutoRefill()
    : RefillMode(Linear), TargetHealth(0), CooldownAfterHit(1), RefillHealth(true), HealthPerSecond(0), HealthPerBurst(0),
      DurationBetweenBursts(1), _lastHitTime(-1000), _healthToGive(0), _lastBurstTimestamp(0) {}

void HealthAutoRefill::load(LoadContext& ctx, const Node& d) {
    static const Key kRM("RefillMode"), kTH("TargetHealth"), kCAH("CooldownAfterHit"), kRH("RefillHealth"), kHPS("HealthPerSecond"),
        kHPB("HealthPerBurst"), kDBB("DurationBetweenBursts");
    RefillMode = d[kRM].asInt();
    TargetHealth = ctx.get<Health>(d[kTH]);
    CooldownAfterHit = d[kCAH].asFloat(1);
    RefillHealth = d[kRH].asBool(true);
    HealthPerSecond = d[kHPS].asFloat();
    HealthPerBurst = d[kHPB].asFloat();
    DurationBetweenBursts = d[kDBB].asFloat(1);
}

void HealthAutoRefill::awake() {
    // C#: HealthAutoRefill.Initialization
    if (!TargetHealth) TargetHealth = getComponent<Health>();
}

void HealthAutoRefill::onEnable() {
    if (TargetHealth) TargetHealth->OnHit.add<HealthAutoRefill, &HealthAutoRefill::onHit>(this);
}

void HealthAutoRefill::onDisable() {
    if (TargetHealth) TargetHealth->OnHit.remove<HealthAutoRefill, &HealthAutoRefill::onHit>(this);
}

void HealthAutoRefill::onHit(float, GameObject*, Health*) { _lastHitTime = Time::time; }

void HealthAutoRefill::update() {
    if (!RefillHealth || !TargetHealth || !TargetHealth->IsAlive()) return;
    if (Time::time - _lastHitTime < CooldownAfterHit) return;
    if (TargetHealth->CurrentHealth >= TargetHealth->MaximumHealth) return;
    // C#: ProcessRefillHealth
    // past 1 the whole accumulated amount goes (Health.ReceiveHealth rounds it with chance)
    if (RefillMode == Linear) {
        _healthToGive += HealthPerSecond * Time::deltaTime;
        if (_healthToGive <= 1.0f) return;
        float given = _healthToGive;
        _healthToGive -= given;
        TargetHealth->ReceiveHealth(given, gameObject());
    } else {
        if (Time::time - _lastBurstTimestamp <= DurationBetweenBursts) return;
        TargetHealth->ReceiveHealth(HealthPerBurst, gameObject());
        _lastBurstTimestamp = Time::time;
    }
    OnHealthRegenerated.invoke();
}

// ======================================================================= StatCharacter
StatCharacter::StatCharacter()
    : _attackManager(0), _dashManager(0), _movementController(0), _movementSpeedModificationController(0), _physicalCollider(0),
      _hpRegenerator(0), _reachParentTransform(0), _rigidbody(0), _gridCellTrackable(0), _waterLevelController(0), _thermometer(0), _statusControllerParent(0),
      _hitReactionControllerParent(0), _hitReactionControllerScaleMultiplier(1), _courtedTargetControllerParent(0),
      _courtedTargetControllerScaleMultiplier(1), m_charmController(0), m_sprintMode(Sprint_None), m_timeLastSprinting(-1000),
      m_soakCooldown(1), m_statsBound(false), m_baseRadius(0.5f), m_terrainBound(false), _animationStateChangedEventReceiver(0),
      _disappearFromMapFeedback(0), m_animationEventsBound(false), m_deathAnimFinished(false) {}

void StatCharacter::load(LoadContext& ctx, const Node& d) {
    Character::load(ctx, d);
    static const Key kAM("_attackManager"), kDM("_dashManager"), kMC("_movementController"), kMSMC("_movementSpeedModificationController"),
        kPC("_physicalCollider"), kHR("_hpRegenerator"), kRPT("_reachParentTransform"), kRB("_rigidbody"),
        kGCT("_gridCellTrackable"), kWLC("_waterLevelController"), kTherm("_thermometer"), kSCP("_statusControllerParent"),
        kHRP("_hitReactionControllerParent"), kHRS("_hitReactionControllerScaleMultiplier"), kCTP("_courtedTargetControllerParent"),
        kCTS("_courtedTargetControllerScaleMultiplier"), kASR("_animationStateChangedEventReceiver"), kDis("_disappearFromMapFeedback");
    _animationStateChangedEventReceiver = ctx.get<AnimationStateChangedEventReceiver>(d[kASR]);
    _disappearFromMapFeedback = ctx.get<MMFeedbacks>(d[kDis]);
    _attackManager = (CharacterAttackManager*)ctx.component(d[kAM]);
    _dashManager = (CharacterDashManager*)ctx.component(d[kDM]);
    _movementController = ctx.get<AMovementController>(d[kMC]);
    _movementSpeedModificationController = ctx.get<MovementSpeedModificationController>(d[kMSMC]);
    _physicalCollider = ctx.get<CircleCollider2D>(d[kPC]);
    _hpRegenerator = ctx.get<HealthAutoRefill>(d[kHR]);
    _reachParentTransform = ctx.transform(d[kRPT]);
    _rigidbody = ctx.get<Rigidbody2D>(d[kRB]);
    _gridCellTrackable = ctx.get<WorldMapGridCellTrackable>(d[kGCT]);
    _waterLevelController = ctx.get<WaterLevelController>(d[kWLC]);
    _thermometer = ctx.get<ACharacterThermometer>(d[kTherm]);
    _statusControllerParent = ctx.transform(d[kSCP]);
    _hitReactionControllerParent = ctx.transform(d[kHRP]);
    _hitReactionControllerScaleMultiplier = d[kHRS].asFloat(1);
    _courtedTargetControllerParent = ctx.transform(d[kCTP]);
    _courtedTargetControllerScaleMultiplier = d[kCTS].asFloat(1);
}

void StatCharacter::Initialization() {
    Character::Initialization();
    if (!_physicalCollider) _physicalCollider = getComponent<CircleCollider2D>();
    if (_physicalCollider) m_baseRadius = _physicalCollider->radius;
    if (!_rigidbody) _rigidbody = getComponent<Rigidbody2D>();
    if (!_gridCellTrackable) _gridCellTrackable = gameObject()->getComponentInChildren<WorldMapGridCellTrackable>(true);
    if (!m_charmController) m_charmController = gameObject()->getComponentInChildren<ACharmController>(true);
    if (CharacterHealth) {
        CharacterHealth->InitialHealth = CharacterHealth->MaximumHealth;
        CharacterHealth->CurrentHealth = CharacterHealth->MaximumHealth;
    }
    m_status.OnStatusAdded.add<StatCharacter, &StatCharacter::onStatusAdded>(this);
    m_status.OnStatusRemoved.add<StatCharacter, &StatCharacter::onStatusRemoved>(this);
    if (_gridCellTrackable && !m_terrainBound) {
        _gridCellTrackable->OnCurrentTerrainChanged.add<StatCharacter, &StatCharacter::OnCurrentTerrainTypeDataChanged>(this);
        m_terrainBound = true;
    }
}

void StatCharacter::OnCurrentTerrainTypeDataChanged(WorldMapGridCellTrackable*, int) { RecalculateMovementSpeed(); }

void StatCharacter::OnDeath() {
    m_deathAnimFinished = false;
    Character::OnDeath();
}

void StatCharacter::OnStateMachineEventExited(const AnimatorStateEventInfo& stateEventInfo) {
    if (!stateEventInfo.is("Death")) return;
    if (CharacterHealth && CharacterHealth->IsAlive()) CRAB_LOG("[%s] completed dying animation while alive\n", name());
    FinishDeathAnimation();
}

void StatCharacter::FinishDeathAnimation() {
    if (m_deathAnimFinished) return;
    m_deathAnimFinished = true;
    OnDeathAnimFinished();
}

void StatCharacter::OnDeathAnimFinished() {
    if (_disappearFromMapFeedback) _disappearFromMapFeedback->PlayFeedbacks(transform()->position(), 1.0f);
    OnDeathAnimComplete.invoke(this);
}

void StatCharacter::RecalculateSoakCooldownEffect() {
    WeatherController* w = WeatherController::instance();
    AEntityStats* s = EntityStats();
    if (!_thermometer || !s || !w) return;
    m_soakCooldown = w->CalculateSoakCooldownEffect(_thermometer->NormalizedSoakBuildup(), s->SoakAdaptation.value());
}

float StatCharacter::CalculateAllowedSpeedFromMovementTile(float originalSpeed, int terrainType, const TerrainTileMapData* terrainTypeData) const {
    float speed = originalSpeed;
    if (terrainTypeData && terrainTypeData->movementPenalty > 0) {
        float penalty = terrainTypeData->movementPenalty;
        if (terrainType == TT_Water) {
            MapGenerator* map = MapGenerator::instance();
            float depth = _waterLevelController ? _waterLevelController->CurrentWaterDepthInfluence() : 0.0f;
            if (map) penalty *= map->GetWaterPenaltySpeedImpact(depth);
        }
        AEntityStats* s = const_cast<StatCharacter*>(this)->EntityStats();
        float adaptation = s ? s->TerrainAdaptation.value() : 0.0f;
        if (s) {
            if (terrainType == TT_Sand) adaptation += s->SandTerrainAdaptation.value();
            else if (terrainType == TT_Water) adaptation += s->WaterTerrainAdaptation.value();
            else if (terrainType == TT_Snow) adaptation += s->SnowTerrainAdaptation.value();
        }
        float reduction = penalty * originalSpeed;
        if (adaptation > 0) reduction = crab_max(0.0f, reduction - adaptation * reduction);
        speed = originalSpeed - reduction;
    }
    return crab_clamp(speed, 0.2f, 40.0f);
}

void StatCharacter::onStatusAdded(int s) {
    if (s == Status_Stunned && _movementController) _movementController->DisableMovement(&m_status);
    if (m_animator && s == Status_Stunned) m_animator->setBool("Stunned", true);
}

void StatCharacter::onStatusRemoved(int s) {
    if (s == Status_Stunned && _movementController) _movementController->TryEnableMovement(&m_status);
    if (m_animator && s == Status_Stunned) m_animator->setBool("Stunned", false);
}

void StatCharacter::onEnable() {
    Character::onEnable();
    if (_animationStateChangedEventReceiver && !m_animationEventsBound) {
        _animationStateChangedEventReceiver->OnStateExitEvent.add<StatCharacter, &StatCharacter::OnStateMachineEventExited>(this);
        m_animationEventsBound = true;
    }
    if (m_animator) m_animator->setBool("Alive", true);
    if (EnemyDirector* dir = EnemyDirector::instance()) {
        if (_statusControllerParent) m_statusController = dir->GetStatusController(this, _statusControllerParent);
        if (_hitReactionControllerParent)
            m_hitReactionController = dir->GetHitReactionController(_hitReactionControllerScaleMultiplier, _hitReactionControllerParent);
    }
}

void StatCharacter::onDisable() {
    Character::onDisable();
    if (m_animationEventsBound) {
        if (_animationStateChangedEventReceiver)
            _animationStateChangedEventReceiver->OnStateExitEvent.remove<StatCharacter, &StatCharacter::OnStateMachineEventExited>(this);
        m_animationEventsBound = false;
    }
    EnemyDirector* dir = EnemyDirector::instance();
    if (StatusController* sc = GetStatusController()) {
        if (dir) dir->ReturnStatusController(sc);
        m_statusController.reset();
    }
    if (HitReactionController* hr = GetHitReactionController()) {
        if (dir) dir->ReturnHitReactionController(hr);
        m_hitReactionController.reset();
    }
    CleanupCourtedTargetController();
}

StatusController* StatCharacter::GetStatusController() const { return static_cast<StatusController*>(m_statusController.get()); }
HitReactionController* StatCharacter::GetHitReactionController() const { return static_cast<HitReactionController*>(m_hitReactionController.get()); }
CourtedTargetController* StatCharacter::GetCourtedTargetController() const { return static_cast<CourtedTargetController*>(m_courtedTargetController.get()); }

CourtedTargetController* StatCharacter::RequestCourtedTargetController() {
    if (!m_courtedTargetController.valid() && _courtedTargetControllerParent)
        if (EnemyDirector* dir = EnemyDirector::instance())
            m_courtedTargetController = dir->GetCourtedTargetController(_courtedTargetControllerScaleMultiplier, _courtedTargetControllerParent);
    return GetCourtedTargetController();
}

void StatCharacter::CleanupCourtedTargetController() {
    CourtedTargetController* c = GetCourtedTargetController();
    if (!c) return;
    if (EnemyDirector* dir = EnemyDirector::instance()) dir->ReturnCourtedTargetController(c);
    m_courtedTargetController.reset();
}

void StatCharacter::onDestroy() {
    unbindStats();
    if (m_terrainBound && _gridCellTrackable) _gridCellTrackable->OnCurrentTerrainChanged.remove<StatCharacter, &StatCharacter::OnCurrentTerrainTypeDataChanged>(this);
    m_terrainBound = false;
}

void StatCharacter::onCollisionEnter2D(const Collision2D& c) { OnCollidedWithObject.invoke(&c); }

void StatCharacter::bindStats() {
    AEntityStats* s = EntityStats();
    if (!s || m_statsBound) return;
    m_statsBound = true;
    s->MaxHp.OnChanged.add<StatCharacter, &StatCharacter::OnMaxHpChanged>(this);
    s->HpRegeneration.OnChanged.add<StatCharacter, &StatCharacter::OnHpRegenerationChanged>(this);
    s->MaxPlating.OnChanged.add<StatCharacter, &StatCharacter::OnMaxPlatingChanged>(this);
    s->Size.OnChanged.add<StatCharacter, &StatCharacter::OnSizeChanged>(this);
    s->AttackAreaModifier.OnChanged.add<StatCharacter, &StatCharacter::OnAttackAreaChanged>(this);
    s->MovementSpeed.OnChanged.add<StatCharacter, &StatCharacter::RecalculateMovementSpeed>(this);
    s->SprintSpeedMultiplier.OnChanged.add<StatCharacter, &StatCharacter::RecalculateMovementSpeed>(this);
    s->TerrainAdaptation.OnChanged.add<StatCharacter, &StatCharacter::RecalculateMovementSpeed>(this);
    s->SandTerrainAdaptation.OnChanged.add<StatCharacter, &StatCharacter::RecalculateMovementSpeed>(this);
    s->SnowTerrainAdaptation.OnChanged.add<StatCharacter, &StatCharacter::RecalculateMovementSpeed>(this);
    s->WaterTerrainAdaptation.OnChanged.add<StatCharacter, &StatCharacter::RecalculateMovementSpeed>(this);
}

void StatCharacter::unbindStats() {
    AEntityStats* s = EntityStats();
    if (!s || !m_statsBound) return;
    m_statsBound = false;
    s->MaxHp.OnChanged.remove<StatCharacter, &StatCharacter::OnMaxHpChanged>(this);
    s->HpRegeneration.OnChanged.remove<StatCharacter, &StatCharacter::OnHpRegenerationChanged>(this);
    s->MaxPlating.OnChanged.remove<StatCharacter, &StatCharacter::OnMaxPlatingChanged>(this);
    s->Size.OnChanged.remove<StatCharacter, &StatCharacter::OnSizeChanged>(this);
    s->AttackAreaModifier.OnChanged.remove<StatCharacter, &StatCharacter::OnAttackAreaChanged>(this);
    s->MovementSpeed.OnChanged.remove<StatCharacter, &StatCharacter::RecalculateMovementSpeed>(this);
    s->SprintSpeedMultiplier.OnChanged.remove<StatCharacter, &StatCharacter::RecalculateMovementSpeed>(this);
    s->TerrainAdaptation.OnChanged.remove<StatCharacter, &StatCharacter::RecalculateMovementSpeed>(this);
    s->SandTerrainAdaptation.OnChanged.remove<StatCharacter, &StatCharacter::RecalculateMovementSpeed>(this);
    s->SnowTerrainAdaptation.OnChanged.remove<StatCharacter, &StatCharacter::RecalculateMovementSpeed>(this);
    s->WaterTerrainAdaptation.OnChanged.remove<StatCharacter, &StatCharacter::RecalculateMovementSpeed>(this);
}

void StatCharacter::UpdatePermanentDamageTypeResistance(DamageType* damageType, float resistancePercentage) {
    DamageResistanceProcessor* p = CharacterHealth ? CharacterHealth->TargetDamageResistanceProcessor : 0;
    if (!p) return;
    DamageResistance* r = damageType ? p->FetchDamageResistanceOfType(damageType) : p->FetchGeneralDamageResistance();
    if (!r) return;
    r->DamageMultiplier = damageType ? 1.0f - resistancePercentage : crab_clamp(1.0f - resistancePercentage, 0.1f, 2.0f);
}

void StatCharacter::SetupInitialStats() {
    unbindStats();
    bindStats();
    if (CharacterHealth) CharacterHealth->CurrentPlating = CharacterHealth->MaximumPlating;
    OnMaxHpChanged();
    if (CharacterHealth) CharacterHealth->SetHealth(CharacterHealth->MaximumHealth);
    OnHpRegenerationChanged();
    OnMaxPlatingChanged();
    OnSizeChanged();
    OnAttackAreaChanged();
    RecalculateMovementSpeed();
}

void StatCharacter::OnMaxHpChanged() {
    Health* h = CharacterHealth;
    AEntityStats* s = EntityStats();
    if (!h || !s) return;
    float old = h->MaximumHealth;
    h->MaximumHealth = s->MaxHp.value();
    float delta = h->MaximumHealth - old;
    if (fabsf(delta) > 1e-6f) {
        float nh = floorf(h->CurrentHealth + delta + 0.5f);
        h->SetHealth(crab_clamp(nh, h->CurrentHealth > 0 ? 1.0f : 0.0f, h->MaximumHealth));
    }
}

void StatCharacter::OnHpRegenerationChanged() {
    AEntityStats* s = EntityStats();
    if (!s || !_hpRegenerator) return;
    float v = s->HpRegeneration.value();
    _hpRegenerator->RefillHealth = v > 0;
    if (_hpRegenerator->RefillMode == HealthAutoRefill::Linear) _hpRegenerator->HealthPerSecond = v;
    else _hpRegenerator->HealthPerBurst = v;
}

void StatCharacter::OnMaxPlatingChanged() {
    Health* h = CharacterHealth;
    AEntityStats* s = EntityStats();
    if (!h || !s) return;
    float cur = h->CurrentPlating;
    float newMax = s->MaxPlating.value();
    float delta = newMax - h->MaximumPlating;
    h->SetMaximumPlating(newMax);
    if (delta > 0) h->SetCurrentPlating(cur + delta);
    else if (cur > newMax) h->SetCurrentPlating(newMax);
}

void StatCharacter::OnSizeChanged() {
    AEntityStats* s = EntityStats();
    if (!s) return;
    float sz = s->Size.value();
    transform()->setLocalScale(Vec3(sz, sz, sz));
}

void StatCharacter::OnAttackAreaChanged() {
    AEntityStats* s = EntityStats();
    if (!s || !_reachParentTransform) return;
    float a = s->AttackAreaModifier.value();
    _reachParentTransform->setLocalScale(Vec3(a, a, a));
}

float StatCharacter::Radius() const {
    if (!_physicalCollider) return 0.5f;
    return _physicalCollider->worldRadius();
}

// C#: PlayerCharacter's override: the Bullseye genetic makes the player's (non-custom) damage the higher of the two
float StatCharacter::CalculateDamageValue(EICCharacterAttack* owningAttack, int type, int damageMode, const ICustomDamageValue* custom) {
    AEntityStats* s = EntityStats();
    if (!s) return 0;
    if (type != AttackDamage_Custom && this == PlayerCharacter::Instance() && GeneticsRuntimeManager::exists() &&
        GeneticsRuntimeManager::IsUsingGenetic(Genetic_Bullseye))
        type = AttackDamage_Higher;
    float base = 0;
    switch (type) {
    case AttackDamage_Physical: base = s->BasePhysicalDamage.value(); break;
    case AttackDamage_Ability: base = s->BaseAbilityDamage.value(); break;
    case AttackDamage_Higher: base = crab_max(s->BasePhysicalDamage.value(), s->BaseAbilityDamage.value()); break;
    case AttackDamage_Lower: base = crab_min(s->BasePhysicalDamage.value(), s->BaseAbilityDamage.value()); break;
    case AttackDamage_Custom: base = custom ? custom->CustomDamageValue() : 0.0f; break;
    default: CRAB_LOG("CalculateDamageValue: unsupported damage type %d\n", type); break;
    }
    float original = base * s->GeneralDamageMultiplier.value();
    float v = original;
    for (u32 i = 0; i < m_damageValueAdjustments.size(); ++i)
        v = m_damageValueAdjustments[i]->AdjustDamageValue(owningAttack, type, s, original, v, damageMode);
    return v;
}

void StatCharacter::RemoveDamageValueAdjustment(IDamageValueAdjustment* a) {
    std::vector<IDamageValueAdjustment*>::iterator it = std::find(m_damageValueAdjustments.begin(), m_damageValueAdjustments.end(), a);
    if (it != m_damageValueAdjustments.end()) m_damageValueAdjustments.erase(it);
}

void StatCharacter::SetSprintMode(int m) {
    if (m_sprintMode == Sprint_Sprinting && m != Sprint_Sprinting) m_timeLastSprinting = Time::time;
    m_sprintMode = m;
    RecalculateMovementSpeed();
    OnSprintModeSet(m);
}

void StatCharacter::RegisterVisibilityCloaker(const void* c) {
    if (std::find(m_visibilityCloakers.begin(), m_visibilityCloakers.end(), c) == m_visibilityCloakers.end())
        m_visibilityCloakers.push_back(c);
}

void StatCharacter::UnregisterVisibilityCloaker(const void* c) {
    std::vector<const void*>::iterator it = std::find(m_visibilityCloakers.begin(), m_visibilityCloakers.end(), c);
    if (it != m_visibilityCloakers.end()) m_visibilityCloakers.erase(it);
}

// ======================================================================= PlayerCharacter
Ref<PlayerCharacter> PlayerCharacter::s_instance;
Event1<PlayerCharacter*> PlayerCharacter::OnPlayerSpawned;
Event1<PlayerCharacter*> PlayerCharacter::OnPlayerDied;

PlayerCharacter::PlayerCharacter()
    : _evolutionHandler(0), _edibleItemConsumer(0), _deathAnimator(0), _minMaxVisualSizeRange(0.4f, 3.0f),
      _visualController(0), _numUnsuccessfulConsecutiveDodges(0), _timeToMakeInvisibleToEnemiesAtStartOfRun(5),
      _timeToMakeInvisibleToEnemiesAtStartOfExtinction(3), m_gameStartedBound(false), m_biomeAudioBound(false),
      _timeLastActivatedLastStand(-3.4028235e+38f), m_dead(false) {
    CharacterType = Player;
}

void PlayerCharacter::SetInBurrow(Component* burrow) {
    m_currentBurrow = burrow;
    bool inBurrow = burrow != 0;
    if (_eyesInBurrowRoot.valid()) _eyesInBurrowRoot->setActive(inBurrow);
    if (!_visualController) return;
    _visualController->gameObject()->setActive(!inBurrow);
    if (_physicalCollider) _physicalCollider->setEnabled(!inBurrow);
    if (inBurrow) {
        ConditionState.ChangeState(CharacterStates::HidingInBurrow);
        if (Rigidbody2D* rb = getComponent<Rigidbody2D>()) {
            rb->setPosition(burrow->transform()->position2());
            rb->velocity = Vec2(0, 0);
            rb->angularVelocity = 0;
        }
        if (_enteredBurrowEvent.valid()) _enteredBurrowEvent.post(gameObject());
        if (_movementController) _movementController->DisableMovement(this);
        if (controller()) controller()->ClearKnockbackImpact();
    } else {
        ConditionState.ChangeState(CharacterStates::Normal);
        if (_exitedBurrowEvent.valid()) _exitedBurrowEvent.post(gameObject());
        if (_movementController) _movementController->TryEnableMovement(this);
    }
}

void PlayerCharacter::load(LoadContext& ctx, const Node& d) {
    StatCharacter::load(ctx, d);
    static const Key kEH("_evolutionHandler"), kEIC("_edibleItemConsumer"), kDA("_deathAnimator"), kDVR("_deathVisualsRoot"),
        kRDV("_regularDeathVisuals"), kSTM("_sizeToMassCurve"), kPSA("_playerSizeToAreaModifier"), kMMV("_minMaxVisualSizeRange"),
        kInv("_timeToMakeInvisibleToEnemiesAtStartOfRun"), kMC("_movementController"), kEyes("_eyesInBurrowRoot"),
        kVC("_visualController"), kEnterB("_enteredBurrowEvent"), kExitB("_exitedBurrowEvent"), kSizeRtpc("_playerSizeRtpc"),
        kTDV("_toastedDeathVisuals"), kFDV("_frozenDeathVisuals");
    _playerSizeRtpc.load(d[kSizeRtpc]);
    _evolutionHandler = (EvolutionHandler*)ctx.component(d[kEH]);
    _edibleItemConsumer = ctx.component(d[kEIC]);
    _deathAnimator = ctx.get<Animator>(d[kDA]);
    _deathVisualsRoot = ctx.gameObject(d[kDVR]);
    _regularDeathVisuals = ctx.gameObject(d[kRDV]);
    _toastedDeathVisuals = ctx.gameObject(d[kTDV]);
    _frozenDeathVisuals = ctx.gameObject(d[kFDV]);
    _eyesInBurrowRoot = ctx.gameObject(d[kEyes]);
    _visualController = ctx.component(d[kVC]);
    _enteredBurrowEvent.load(d[kEnterB]);
    _exitedBurrowEvent.load(d[kExitB]);
    _sizeToMassCurve.load(d[kSTM]);
    _playerSizeToAreaModifier.load(d[kPSA]);
    _minMaxVisualSizeRange = d[kMMV].asVec2(Vec2(0.4f, 3.0f));
    _timeToMakeInvisibleToEnemiesAtStartOfRun = d[kInv].asFloat(5);
    static const Key kInvExt("_timeToMakeInvisibleToEnemiesAtStartOfExtinction"), kSpawnSfx("_playerSpawnSfx");
    _timeToMakeInvisibleToEnemiesAtStartOfExtinction = d[kInvExt].asFloat(3);
    _playerSpawnSfx.load(d[kSpawnSfx]);
    static const Key kSpeedRtpc("_playerSpeedRtpc"), kGrass("_terrainChangedGrassAudioState"), kSand("_terrainChangedSandAudioState"),
        kWater("_terrainChangedWaterAudioState"), kSnow("_terrainChangedSnowAudioState");
    _playerSpeedRtpc.load(d[kSpeedRtpc]);
    _terrainChangedGrassAudioState.load(d[kGrass]);
    _terrainChangedSandAudioState.load(d[kSand]);
    _terrainChangedWaterAudioState.load(d[kWater]);
    _terrainChangedSnowAudioState.load(d[kSnow]);
    _movementController = ctx.get<AMovementController>(d[kMC]);
}

void PlayerCharacter::awake() {
    s_instance = this;
    Character::awake();
}

void PlayerCharacter::Initialization() {
    if (m_initialized) return;
    PlayerStats::CloneForNewPlayer();
    PlayerStats::Instance()->MarkStatsWhichCanReceiveStatChangeMultiplierEffect();
    StatCharacter::Initialization();
    if (CharacterHealth) {
        CharacterHealth->OnTryAvoidHit = this;
        CharacterHealth->OnTookHit.add<PlayerCharacter, &PlayerCharacter::onTookHit>(this);
        CharacterHealth->OnTookHitInfo.add<PlayerCharacter, &PlayerCharacter::OnTookHitInfo>(this);
        CharacterHealth->OnDeath.add<PlayerCharacter, &PlayerCharacter::onHealthDeath>(this);
    }
    if (_gridCellTrackable && !m_biomeAudioBound) {
        _gridCellTrackable->OnCurrentTerrainChanged.add<PlayerCharacter, &PlayerCharacter::OnTerrainChangedForAudio>(this);
        m_biomeAudioBound = true;
        OnBiomeChanged();
    }
    // (in Awake, so the death visuals' AkEvent never starts with the living player)
    if (_deathVisualsRoot.valid()) _deathVisualsRoot->setActive(false);
    if (_eyesInBurrowRoot.valid()) _eyesInBurrowRoot->setActive(false);
}

void PlayerCharacter::start() {
    SetupInitialStats();
    WorldStats* ws = WorldStats::Instance();
    if (CosmeticsRuntimeManager* crm = CosmeticsRuntimeManager::instance())
        if (ws) crm->SetupEquippedCosmeticsToFactDb(*ws->factDB());
    OnPlayerSpawned.invoke(this);
    WorldEvents::TriggerWhenGameReady.TriggerWhenReady<PlayerCharacter, &PlayerCharacter::OnGameStarted>(this);
    m_gameStartedBound = true;
}

void PlayerCharacter::OnGameStarted() {
    if (m_animator) m_animator->play("Spawn");
    if (_playerSpawnSfx.valid()) _playerSpawnSfx.post(gameObject());
    if (0 < _timeToMakeInvisibleToEnemiesAtStartOfRun) MakeInvisibleToEnemiesFor(_timeToMakeInvisibleToEnemiesAtStartOfRun);
}

void PlayerCharacter::MakeInvisibleToEnemiesFor(float duration) {
    RegisterVisibilityCloaker(&_timeToMakeInvisibleToEnemiesAtStartOfRun);
    world().invoke(this, &PlayerCharacter::EndStartInvisibility, duration);
}

void PlayerCharacter::EndStartInvisibility() { UnregisterVisibilityCloaker(&_timeToMakeInvisibleToEnemiesAtStartOfRun); }

// C#-ok: MMCameraEvent StopFollowing (the player can't move while the screen is up)
void PlayerCharacter::DisablePlayerOnEndScreen() {
    const std::vector<CharacterAbility*>& abilities = this->abilities();
    for (u32 i = 0; i < abilities.size(); ++i) {
        CharacterAbility* a = abilities[i];
        if (!a || !a->enabled()) continue;
        _endscreenDeactivatedAbilities.push_back(Ref<CharacterAbility>(a));
        a->setEnabled(false);
    }
    if (!_movementController) return;
    _movementController->DisableMovement(this);
    if (!_physicalCollider) return;
    _physicalCollider->setEnabled(false);
    if (!_evolutionHandler) return;
    _evolutionHandler->CanAddEvoPoints = false;
    if (CharacterHealth) CharacterHealth->Invulnerable = true;
}

// C#-ok: MMCameraEvent StartFollowing, EventSystem.sendNavigationEvents (the port never turns it off)
// C#: CataclysmManager.ReenablePlayer (its health and cloaker steps are in CataclysmManager)
void PlayerCharacter::ReenablePlayerOnEndless() {
    for (u32 i = 0; i < _endscreenDeactivatedAbilities.size(); ++i)
        if (CharacterAbility* a = _endscreenDeactivatedAbilities[i].get()) a->setEnabled(true);
    _endscreenDeactivatedAbilities.clear();
    if (!_evolutionHandler) return;
    _evolutionHandler->ResetFinalBossEvolutionsToDefaultState();
    if (!_movementController) return;
    _movementController->TryEnableMovement(this);
    if (!_physicalCollider) return;
    _physicalCollider->setEnabled(true);
    _evolutionHandler->CanAddEvoPoints = true;
    if (0 < _timeToMakeInvisibleToEnemiesAtStartOfExtinction) MakeInvisibleToEnemiesFor(_timeToMakeInvisibleToEnemiesAtStartOfExtinction);
}

// an enabled player becomes the player when the current one is inactive; its cell is looked up again and the nav mesh
// rebuilt around it
void PlayerCharacter::onEnable() {
    StatCharacter::onEnable();
    PlayerCharacter* current = s_instance.get();
    if (current != this && current && !current->gameObject()->activeSelf()) s_instance = this;
    if (_gridCellTrackable) {
        _gridCellTrackable->RefreshPosition(true);
        WorldEvents::RequestRebuildNavMesh.invoke();
    }
}

// a disabled player leaves its burrow and stops cloaking itself
void PlayerCharacter::onDisable() {
    StatCharacter::onDisable();
    if (Component* burrow = m_currentBurrow.get()) static_cast<Burrow*>(burrow)->UnregisterOccupyingCharacter(this);
    UnregisterVisibilityCloaker(this);    // C#: AStatCharacter.UnregisterVisibilityCloaker(this)
}

void PlayerCharacter::onDestroy() {
    if (m_biomeAudioBound && _gridCellTrackable)
        _gridCellTrackable->OnCurrentTerrainChanged.remove<PlayerCharacter, &PlayerCharacter::OnTerrainChangedForAudio>(this);
    m_biomeAudioBound = false;
    if (m_gameStartedBound) {
        WorldEvents::TriggerWhenGameReady.Unsubscribe<PlayerCharacter, &PlayerCharacter::OnGameStarted>(this);
        m_gameStartedBound = false;
    }
    if (PlayerStats* s = Stats())
        s->DamageReductionPercentage.OnChanged.remove<PlayerCharacter, &PlayerCharacter::OnGeneralPermanentResistanceChanged>(this);
    StatCharacter::onDestroy();
    if (s_instance.get() == this) s_instance.reset();
}

bool PlayerCharacter::IsPlayerAlive() {
    PlayerCharacter* p = Instance();
    return p && p->CharacterHealth && p->CharacterHealth->IsAlive() && !p->m_dead;
}

// the damage reduction stat sets the general resistance (through the difficulty's curve); the HUD shows the
// temporary one's changes
void PlayerCharacter::SetupInitialStats() {
    StatCharacter::SetupInitialStats();
    PlayerStats* s = Stats();
    if (!s) return;
    s->DamageReductionPercentage.OnChanged.remove<PlayerCharacter, &PlayerCharacter::OnGeneralPermanentResistanceChanged>(this);
    s->DamageReductionPercentage.OnChanged.add<PlayerCharacter, &PlayerCharacter::OnGeneralPermanentResistanceChanged>(this);
    DamageResistanceProcessor* p = CharacterHealth ? CharacterHealth->TargetDamageResistanceProcessor : 0;
    if (p && p->TemporaryProcessor) {
        p->TemporaryProcessor->OnTemporaryDamageResistanceChanged.remove<PlayerCharacter, &PlayerCharacter::OnTemporaryDamageResistanceChanged>(this);
        p->TemporaryProcessor->OnTemporaryDamageResistanceChanged.add<PlayerCharacter, &PlayerCharacter::OnTemporaryDamageResistanceChanged>(this);
    }
}

void PlayerCharacter::OnGeneralPermanentResistanceChanged() {
    PlayerStats* s = Stats();
    WorldStats* ws = WorldStats::Instance();
    if (!s || !ws) return;
    UpdatePermanentDamageTypeResistance(0, ws->PlayerDamageReductionStatToDamageReductionCurve.evaluate(s->DamageReductionPercentage.floatValue()));
}

// C#: WorldGuiManager.RefreshTemporaryDamageResistance (inlined)
void PlayerCharacter::OnTemporaryDamageResistanceChanged(DamageType* damageType, float damageMultiplier) {
    if (WorldGuiManager* gui = WorldGuiManager::instance()) gui->RefreshTemporaryDamageResistance(damageType, damageMultiplier);
}

// the visual size (within its range, times Oversized's adjustment), the size RTPC (-1..1 around the run's starting
// size, over the stat's range) and the mass
void PlayerCharacter::OnSizeChanged() {
    PlayerStats* s = Stats();
    WorldStats* ws = WorldStats::Instance();
    if (!s || !ws) return;
    float original = ws->_originalPlayerStats.Size.value();
    float sz = s->Size.value();
    float vis = crab_clamp(sz, _minMaxVisualSizeRange.x, _minMaxVisualSizeRange.y);
    if (ChallengeRuntimeManager::IsInChallenge(Challenge_Oversized)) {
        ChallengeRuntimeManager* crm = ChallengeRuntimeManager::instance();
        AChallengeRuntimeLogic* logic = crm ? crm->CurrentChallengeRuntimeLogic() : 0;
        if (logic && logic->typeInfo()->isA(&Oversized_ChallengeRuntimeLogic::s_type))
            vis *= static_cast<Oversized_ChallengeRuntimeLogic*>(logic)->SizeAdjustment();
    }
    Vec2 range = s->Size.minMaxRange();
    float span = sz < original ? original - range.x : range.y - original;
    float n = span != 0 ? (sz - original) / span : 0;
    _playerSizeRtpc.set(crab_clamp(n, -1.0f, 1.0f));
    // C#-ok: set_useAutoMass (the port's bodies have no auto mass)
    if (_rigidbody && !_sizeToMassCurve.empty()) _rigidbody->mass = _sizeToMassCurve.evaluate(sz);
    transform()->setLocalScale(Vec3(vis, vis, vis));
}

float PlayerCharacter::CalculateBaseMovementSpeed() const {
    WorldStats* ws = WorldStats::Instance();
    PlayerStats* s = PlayerStats::Instance();
    if (!ws || !s) return 0;
    return ws->PlayerSpeedStatToActualSpeedCurve.evaluate(s->MovementSpeed.value());
}

float PlayerCharacter::CalculateScaleCompensationFactor() const {
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return 1;
    float orig = ws->_originalPlayerStats.Size.value();
    float x = transform()->localScale().x;
    if (x == 0) return 1;
    float m = _playerSizeToAreaModifier.evaluate(x);
    return (orig - m * (orig - x)) / x;
}

void PlayerCharacter::RecalculateMovementSpeed() {
    WorldStats* ws = WorldStats::Instance();
    PlayerStats* s = Stats();
    if (!ws || !s) return;
    float speed = ws->PlayerSpeedStatToActualSpeedCurve.evaluate(s->MovementSpeed.value());
    if (m_sprintMode == Sprint_Sprinting) speed *= s->SprintSpeedMultiplier.value();
    else if (m_sprintMode == Sprint_Recovering) speed *= s->SprintRecoveryImpactSpeedMultiplier.value();
    if (!_gridCellTrackable) return;
    speed = CalculateAllowedSpeedFromMovementTile(speed, _gridCellTrackable->CurrentTerrainType(), _gridCellTrackable->CurrentTerrainTileData());
    if (_movementSpeedModificationController) speed *= _movementSpeedModificationController->CurrentModifier();
    speed += ws->PlayerHiddenSpeedFlatAddition;
    CharacterMovement* cm = FindAbility<CharacterMovement>();
    if (cm) {
        cm->WalkSpeed = speed;
        cm->MovementSpeed = speed;
    }
    if (_playerSpeedRtpc.valid()) _playerSpeedRtpc.set(speed);
}

// the terrain the player is on sets its audio state (C#: OnCurrentCustomRuleTileChanged; the state only depends on the
// terrain)
void PlayerCharacter::OnBiomeChanged() {
    if (!_gridCellTrackable) return;
    const AkStateRef* s = 0;
    switch (_gridCellTrackable->CurrentTerrainType()) {
    case 1: s = &_terrainChangedGrassAudioState; break;
    case 2: s = &_terrainChangedSandAudioState; break;
    case 3: s = &_terrainChangedWaterAudioState; break;
    case 4: s = &_terrainChangedSnowAudioState; break;
    default: return;
    }
    if (s->valid()) s->set();
}

bool PlayerCharacter::OnTryAvoidHitCheck(float damage, GameObject* instigator, const std::vector<TypedDamage>* typed, int damageMode) {
    (void)damage;
    if (typed && !typed->empty()) {
        bool anyDodgeable = false;
        for (u32 i = 0; i < typed->size(); ++i)
            if ((*typed)[i].IsDodgeable) { anyDodgeable = true; break; }
        if (!anyDodgeable) return true;
    }
    if (!instigator || damageMode == 1) return true;
    Health* ih = instigator->getComponentInParent<Health>();
    if (ih == CharacterHealth) return true;
    PlayerStats* s = Stats();
    float chance = s ? s->DodgeChance.value() : 0;
    if (chance <= 0) return true;
    if (_numUnsuccessfulConsecutiveDodges > 0) {
        WorldStats* ws = WorldStats::Instance();
        if (ws) chance += crab_clamp(_numUnsuccessfulConsecutiveDodges * ws->_dodgePityChanceIncrease, 0.0f, ws->_dodgePityMaxBonusChance);
    }
    float r = Random::value();
    if (chance < r) { ++_numUnsuccessfulConsecutiveDodges; return true; }
    _numUnsuccessfulConsecutiveDodges = 0;
    return false;
}

void PlayerCharacter::onTookHit(float damage, GameObject* instigator) { (void)damage; (void)instigator; }

void PlayerCharacter::OnTookHitInfo(const HitResponseInfo& hitResponseInfo) {
    float now = Time::time;
    float damage = hitResponseInfo.DamageActuallyTaken;
    if (hitResponseInfo.DamageMode == 1) {
        TryUnlockResistant(damage);
        return;
    }
    if (!(0 < damage) || !CharacterHealth || 0 < CharacterHealth->CurrentHealth) return;
    WorldStats* ws = WorldStats::Instance();
    if (!ws || now < _timeLastActivatedLastStand + ws->CooldownsBetweenLastStand) return;
    float chance = ws->CalculateChanceOfActivatingLastStand(damage / CharacterHealth->MaximumHealth,
                                                            hitResponseInfo.FinalDamage - damage);
    if (chance <= 0 || chance < Random::value()) return;      // ChanceHelpers.PureRandom
    _timeLastActivatedLastStand = now;
    CharacterHealth->SetHealth((float)Random::range(1, 3));
}

// poison damage taken (rounded up) counts toward an achievement
void PlayerCharacter::TryUnlockResistant(float damage) {
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    if (!arm || !(0 < damage) || arm->IsUnlocked(310)) return;
    arm->AddProgress(310, (int)ceilf(damage), false);
}

void PlayerCharacter::onHealthDeath(Health*) {}

// the death animation in place of the living model: toasted on sand or frozen on snow when the terrain killed the
// player (no instigator), else the regular one
void PlayerCharacter::OnDeath() {
    if (m_dead) return;
    m_dead = true;
    StatCharacter::OnDeath();
    int kind = 0;
    if (!CharacterHealth || !CharacterHealth->LastDamageInstigator.valid()) {
        int terrain = _gridCellTrackable ? _gridCellTrackable->CurrentTerrainType() : 0;
        kind = terrain == 2 ? 1 : terrain == 4 ? 2 : 0;          // ETerrainType Sand / Snow
    }
    if (_regularDeathVisuals.valid()) _regularDeathVisuals->setActive(kind == 0);
    if (_toastedDeathVisuals.valid()) _toastedDeathVisuals->setActive(kind == 1);
    if (_frozenDeathVisuals.valid()) _frozenDeathVisuals->setActive(kind == 2);
    if (_deathVisualsRoot.valid()) _deathVisualsRoot->setActive(true);
    if (_deathAnimator) _deathAnimator->setBool("Alive", false);         // C#: IS_ALIVE_ANIM_HASH
    if (_evolutionHandler) _evolutionHandler->CanAddEvoPoints = false;
    if (StatusController* sc = GetStatusController()) sc->ResetToInitialState();
    if (_visualController) _visualController->gameObject()->setActive(false);
    // (the port's fallback in case the "Death" state's exit event doesn't come)
    world().invoke(static_cast<StatCharacter*>(this), &StatCharacter::FinishDeathAnimation, 1.5f);
    RunIDTracker::MarkRunEnded(RunEndReason_Died);
    WorldEvents::PlayerLost.invoke(RunEndReason_Died);
}

// the death screen comes up
void PlayerCharacter::OnDeathAnimFinished() {
    StatCharacter::OnDeathAnimFinished();
    OnPlayerDied.invoke(this);
    if (IGuiManager::Instance) IGuiManager::Instance->ShowDeathScreen();
}

// ======================================================================= PlayerCharacter as IAttackableEntity
// EvolutionHandler.EvolutionApexLevel: the evolutions' apex scores, summed as they are gained
int PlayerCharacter::ApexRank() const { return _evolutionHandler ? (int)floorf(_evolutionHandler->EvolutionApexLevel) : 0; }

StatCharacter* PlayerCharacter::RootCharmedBy() const {
    ACharmController* cc = CharmController();
    return cc ? cc->RootCharmedBy() : const_cast<PlayerCharacter*>(this);
}

// evolutions add their deterrents as child objects, so look them up each time
const std::vector<APreventBeingAttackedOnSight*>& PlayerCharacter::PreventBeingAttackedOnSight() const {
    m_preventers.clear();
    gameObject()->getComponentsInChildren<APreventBeingAttackedOnSight>(m_preventers, false);
    return m_preventers;
}

} // namespace crab
