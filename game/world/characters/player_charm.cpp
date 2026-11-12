#include "../../meta/achievements.h"
#include "../../meta/genetics.h"
#include "player_charm.h"
#include "passive_charm.h"
#include "stat_character.h"
#include "enemies/enemies.h"
#include "../ai/ai_detection.h"
#include "../stats/world_stats.h"
#include "../stats/ai/ai_stats.h"
#include "../world_events.h"
#include "../world_helpers.h"
#include "../mapgen/map_generator.h"
#include "../time/time_manager.h"
#include "../statuses/status_controller.h"
#include "../../settings/game_settings.h"
#include "../../../engine/scene/world.h"

namespace crab {

// the player's floating stat text (PENDING IStatCharacter.GenericFloatingTextInfo: the port has no direct reference,
// the one under the character is used)
static GenericFloatingTextInfo* floating_text_of(StatCharacter* c) {
    return c ? c->gameObject()->getComponentInChildren<GenericFloatingTextInfo>(true) : 0;
}

PlayerCharmController* player_charm_controller() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    ACharmController* c = p ? p->CharmController() : 0;
    return c && c->typeInfo()->isA(&PlayerCharmController::s_type) ? static_cast<PlayerCharmController*>(c) : 0;
}

// ======================================================================= PlayerCharmController
CRAB_DEFINE_COMPONENT(PlayerCharmController, ACharmController)
CRAB_REGISTER_SCRIPT(PlayerCharmController, "World.Characters.PlayerCharmController")

PlayerCharmController::PlayerCharmController()
    : _playerCharacter(0), _alphaCharmStatGainMultiplier(2.0f), __additionalCharmLimit(0), _delayUntilShowingNumAlliesChange(0.25f),
      _timeRemainingUntilShowingNumAlliesUpdate(0), m_targetingBound(false), m_brambleBound(false), m_damageListening(false) {}

void PlayerCharmController::load(LoadContext& ctx, const Node& d) {
    static const Key kP("_playerCharacter"), kCount("_charmedAllyCount"), kMarker("_courtedGoToLocationMarkerPrefab"),
        kAlpha("_alphaCharmStatGainMultiplier"), kDelay("_delayUntilShowingNumAlliesChange");
    _playerCharacter = ctx.get<PlayerCharacter>(d[kP]);
    _charmedAllyCount.load(d[kCount]);
    _courtedGoToLocationMarkerPrefab = d[kMarker].asRef();
    _alphaCharmStatGainMultiplier = d[kAlpha].asFloat(2.0f);
    _delayUntilShowingNumAlliesChange = d[kDelay].asFloat(0.25f);
}

StatCharacter* PlayerCharmController::Owner() const { return _playerCharacter; }

CourtedGoToLocationMarker* PlayerCharmController::CourtedGoToLocationMarkerInstance() {
    if (!__courtedGoToLocationMarkerInstance.valid())
        __courtedGoToLocationMarkerInstance = world().instantiateComponent<CourtedGoToLocationMarker>(_courtedGoToLocationMarkerPrefab);
    return __courtedGoToLocationMarkerInstance.get();
}

// the ally marked by Courting: it shows the courted tint while it is the player's
void PlayerCharmController::SetCourtedAlly(AIDetectionController* value) {
    if (__courtedAlly.get() == value) return;
    if (AIDetectionController* old = __courtedAlly.get()) {
        ForceCourtedAllyToAttackCharacterUntilDeath(0);
        BasicEnemyCharacter* e = old->EnemyCharacter();
        if (StatusController* sc = e ? e->GetStatusController() : 0) sc->SetIsCourtedByPlayer(false);
    }
    __courtedAlly = value;
    if (value) {
        BasicEnemyCharacter* e = value->EnemyCharacter();
        if (StatusController* sc = e ? e->GetStatusController() : 0) sc->SetIsCourtedByPlayer(true);
    }
}

bool PlayerCharmController::HasCourtedAlly() const {
    AIDetectionController* a = __courtedAlly.get();
    if (!a || !a->gameObject()->activeInHierarchy()) return false;
    if (!a->EntityHealth() || !a->EntityHealth()->IsAlive()) return false;
    return a->CharmedBy() == _playerCharacter;
}

void PlayerCharmController::SetAdditionalCharmLimit(int value) {
    __additionalCharmLimit = value;
    AdditionalCharmLimitChanged.invoke(value);
}

void PlayerCharmController::awake() {
    // C#-ok: _eventBinder (Bind priority 1000; removed in unbindEvents)
    if (!m_targetingBound) WorldEvents::EnemyStartedTargettingPlayer.add<PlayerCharmController, &PlayerCharmController::OnEnemyStartedTargettingPlayer>(this);
    m_targetingBound = true;
}

void PlayerCharmController::start() {
    ACharmController::start();
    if (MapGenerator* map = MapGenerator::instance()) {
        if (!m_brambleBound) map->BlockingBrambleCreated.add<PlayerCharmController, &PlayerCharmController::OnBlockingBrambleCreated>(this);
        m_brambleBound = true;
    }
    if (!m_damageListening) MMDamageTakenEvent::Listeners.add<PlayerCharmController, &PlayerCharmController::OnMMEvent>(this);
    m_damageListening = true;
}

void PlayerCharmController::unbindEvents() {
    if (m_targetingBound) WorldEvents::EnemyStartedTargettingPlayer.remove<PlayerCharmController, &PlayerCharmController::OnEnemyStartedTargettingPlayer>(this);
    m_targetingBound = false;
    if (m_brambleBound)
        if (MapGenerator* map = MapGenerator::instance()) map->BlockingBrambleCreated.remove<PlayerCharmController, &PlayerCharmController::OnBlockingBrambleCreated>(this);
    m_brambleBound = false;
}

void PlayerCharmController::onDestroy() {
    ACharmController::onDestroy();
    unbindEvents();
    if (m_damageListening) MMDamageTakenEvent::Listeners.remove<PlayerCharmController, &PlayerCharmController::OnMMEvent>(this);
    m_damageListening = false;
    if (CourtedGoToLocationMarker* m = __courtedGoToLocationMarkerInstance.get()) world().destroy(m->gameObject());
    __courtedGoToLocationMarkerInstance.reset();
    __courtedAlly.reset();
    _enemyStatChanges.clear();
}

void PlayerCharmController::onDisable() {
    ACharmController::onDisable();
    if (__courtedGoToLocationMarkerInstance.valid()) CourtedGoToLocationMarkerInstance()->gameObject()->setActive(false);
    if (m_damageListening) MMDamageTakenEvent::Listeners.remove<PlayerCharmController, &PlayerCharmController::OnMMEvent>(this);
    m_damageListening = false;
}

// a moment after the allies change, the player's floating text shows "allies / cap"
void PlayerCharmController::update() {
    if (!(0.0f < _timeRemainingUntilShowingNumAlliesUpdate)) return;
    _timeRemainingUntilShowingNumAlliesUpdate -= Time::deltaTime;
    if (_timeRemainingUntilShowingNumAlliesUpdate > 0.0f) return;
    std::vector<std::string> names, values;
    char buf[16];
    names.push_back("CurrentNumCharmedAllies");
    snprintf(buf, sizeof(buf), "%d", CurrentNumCharmedEnemies());
    values.push_back(buf);
    names.push_back("MaxAllowedCharmedAllies");
    snprintf(buf, sizeof(buf), "%d", GetMaxNumCharmableEnemies());
    values.push_back(buf);
    std::string text = loc_format_named(loc().get(_charmedAllyCount), names, values);
    if (Settings::PopupTextLevel() < PopupText_PlayerOnly) return;
    if (GenericFloatingTextInfo* info = floating_text_of(_playerCharacter)) info->TriggerStatChanged(text, true);
}

// the Social stat sets the cap (plus any extra from evolutions), within the run's cap for its endless level
int PlayerCharmController::GetMaxNumCharmableEnemies() const {
    if (!_playerCharacter || !_playerCharacter->EntityStats()) return 0;
    WorldStats* ws = WorldStats::Instance();
    PlayerStats* ps = PlayerStats::Instance();
    TimeManager* tm = TimeManager::instance();
    if (!ws || !ps || !tm) return 0;
    int fromSocial = (int)floor((double)ws->PlayerSocialStatCharmCap.evaluate(ps->Social.value())) + __additionalCharmLimit;
    int cap = ws->GetMaxCharmCap(tm->ExtinctionLevel);
    return fromSocial < cap ? fromSocial : cap;
}

bool PlayerCharmController::TryCharm(AIDetectionController* enemy, float charmChanceMultiplier, bool ignoreCurrentCharmCapLimit) {
    if (!IsEnemyCharmable(enemy, ignoreCurrentCharmCapLimit, false)) return false;
    BasicEnemyCharacter* e = enemy->EnemyCharacter();
    if (!e) return false;
    bool isTracked = e->Status().HasStatus(Status_Tracked);
    float resistance = e->Stats().CharmResistance.value();
    float chance = GetCharmChance(enemy->IsAlpha(), enemy->IsBossOrBabyBoss(), isTracked, charmChanceMultiplier, resistance);
    if (chance < Random::range(0.0f, 1.0f)) return false;
    return DoCharmEnemy(enemy);
}

bool PlayerCharmController::DoCharmEnemy(AIDetectionController* enemy) {
    if (!PlayerCharacter::IsSpawned() || !PlayerCharacter::IsPlayerAlive()) return false;
    if (TimeManager* tm = TimeManager::instance())
        if (!tm->GameIsRunning) return false;
    if (!ACharmController::DoCharmEnemy(enemy)) return false;
    TryUnlockAchievements();
    int current = CurrentNumCharmedEnemies();
    int max = GetMaxNumCharmableEnemies();
    ApplyStatChanges(enemy);
    if (max <= current)
        if (PassiveCharmingManager* pcm = PassiveCharmingManager::instance()) pcm->ClearPassiveCharmChancesForAllEnemies();
    if (HasCourtedAlly()) {
        IAttackableEntity* forced = __courtedAlly->ForcedAttackTarget();
        if (forced && forced->EntityStatCharacter() == static_cast<StatCharacter*>(enemy->EnemyCharacter()))
            ForceCourtedAllyToAttackCharacterUntilDeath(0);
    }
    _timeRemainingUntilShowingNumAlliesUpdate = _delayUntilShowingNumAlliesChange;
    return true;
}

// the ally achievements: 12 allies at once; allies of the 40, 50, 70 and 110 families together; 10 of the 30 family;
// 5 or more allies none of which can attack (the 40 and 70 families never count as attackers)
void PlayerCharmController::TryUnlockAchievements() {
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    if (!arm) return;
    if (11 < CurrentNumCharmedEnemies()) arm->AddProgress(910, 1, false);
    int count = (int)_currentCharmedAllies.size();
    bool checkPacifists = 5 <= count && !arm->IsUnlocked(960);
    if (!checkPacifists && arm->IsUnlocked(954) && arm->IsUnlocked(956)) return;
    bool has40 = false, has50 = false, has70 = false, has110 = false, foundAttacker = false;
    int num30 = 0;
    for (int i = 0; i < count; ++i) {
        AIDetectionController* ally = _currentCharmedAllies[i];
        if (!ally) continue;
        int archetype = ally->EnemyArchetype();
        if (checkPacifists && ally->CanAttack() && !(archetype >= 40 && archetype < 43) && !(archetype >= 70 && archetype < 73))
            foundAttacker = true;
        if (archetype < 43) {
            if ((unsigned)(archetype - 30) < 3u) ++num30;
            else if ((unsigned)(archetype - 40) < 3u) has40 = true;
        } else if ((unsigned)(archetype - 50) < 3u) has50 = true;
        else if ((unsigned)(archetype - 70) < 3u) has70 = true;
        else if ((unsigned)(archetype - 110) < 2u) has110 = true;
    }
    if (has40 && has50 && has70 && has110) arm->AddProgress(954, 1, false);
    if (9 < num30) arm->AddProgress(956, 1, false);
    if (checkPacifists && !foundAttacker) arm->AddProgress(960, 1, false);
}

void PlayerCharmController::OnLostCharmedAlly(AIDetectionController* enemy) {
    ACharmController::OnLostCharmedAlly(enemy);
    RemoveStatChanges(enemy);
}

// a new ally lends the player its charm enhancement stats (doubled for an alpha), shown over the ally
void PlayerCharmController::ApplyStatChanges(AIDetectionController* enemy) {
    if (!enemy) return;
    AiCharmEnhancementStats* bonus = enemy->CharmEnhancementStats();
    if (!bonus || bonus->_statsIncreaseInfos.empty() || !_playerCharacter) return;
    std::string builder;
    std::vector<StatChangedResult>& changes = _enemyStatChanges[enemy];
    changes.clear();
    AEntityStats* entityStats = _playerCharacter->EntityStats();
    for (u32 i = 0; i < bonus->_statsIncreaseInfos.size(); ++i) {
        if (i > 0) builder += '\n';
        StatIncreaseInfo info = bonus->_statsIncreaseInfos[i];
        if (enemy->IsAlpha()) info = info * _alphaCharmStatGainMultiplier;
        // the Opportunistic genetic doubles the gains
        if (GeneticsRuntimeManager::exists() && GeneticsRuntimeManager::IsUsingGenetic(Genetic_Opportunistic)) {
            info.DeltaFlatValue += info.DeltaFlatValue;
            info.DeltaPercentageValue += info.DeltaPercentageValue;
        }
        changes.push_back(info.ApplyToStats(entityStats, &builder));
    }
    CRAB_LOG("charm: %s lends %u stat changes\n", enemy->gameObject()->name().c_str(), (u32)changes.size());
    if (Settings::PopupTextLevel() < PopupText_Minimal) return;
    if (GenericFloatingTextInfo* t = floating_text_of(enemy->EnemyCharacter())) t->TriggerStatChanged(builder, true);
}

// what the ally lent is taken back exactly
void PlayerCharmController::RemoveStatChanges(AIDetectionController* enemy) {
    if (!enemy) return;
    std::map<AIDetectionController*, std::vector<StatChangedResult> >::iterator it = _enemyStatChanges.find(enemy);
    if (it == _enemyStatChanges.end() || !_playerCharacter) return;
    std::string builder;
    AEntityStats* entityStats = _playerCharacter->EntityStats();
    for (u32 i = 0; i < it->second.size(); ++i) {
        if (i > 0) builder += '\n';
        it->second[i].ToUndoStatIncreaseInfo().ApplyToStats(entityStats, &builder);
    }
    _enemyStatChanges.erase(it);
    if (Settings::PopupTextLevel() < PopupText_Minimal || enemy->isDestroyed()) return;
    if (GenericFloatingTextInfo* t = floating_text_of(enemy->EnemyCharacter())) t->TriggerStatChanged(builder, false);
}

// the base chance plus the Social stat's, less the enemies' resistance at this point of the run, scaled by the kind
// of enemy and the caller; tracked enemies give in more easily
float PlayerCharmController::GetCharmChance(bool enemyIsAlpha, bool isBoss, bool isTracked, float charmChanceMultiplier,
                                            float additionalEnemyResistanceModifier) const {
    WorldStats* ws = WorldStats::Instance();
    PlayerStats* ps = PlayerStats::Instance();
    TimeManager* tm = TimeManager::instance();
    if (!ws || !ps || !tm) return 0;
    float social = ws->PlayerSocialStatToCharmImpact.evaluate(ps->Social.value());
    float resistance = ws->EnemyCharmResistanceOverTime.evaluate(tm->ProgressTimeWithExtinction_NormalizedTimePassedSoFar());
    float kind = isBoss ? ws->DefaultBossEnemyResistanceToCharmMultiplier
                        : (enemyIsAlpha ? ws->AlphaEnemyResistanceToCharmMultiplier : ws->RegularEnemyResistanceToCharmMultiplier);
    float chance = ((ws->InitialCharmChance + social) - (resistance + additionalEnemyResistanceModifier)) * kind * charmChanceMultiplier;
    if (isTracked) chance *= ws->TrackedEnemiesCharmMultiplier;
    chance = clamp01(chance);
    if (tm->IsInEndlessMode() && !ws->_globalCharmChanceMultiplierWhenHittingEndlessLevels.empty()) {
        int n = (int)ws->_globalCharmChanceMultiplierWhenHittingEndlessLevels.size();
        int level = tm->ExtinctionLevel;
        if (n - 1 <= level - 1) level = n;
        chance *= ws->_globalCharmChanceMultiplierWhenHittingEndlessLevels[level - 1];
    }
    return chance;
}

void PlayerCharmController::OnEnemyStartedTargettingPlayer(AIDetectionController* enemy) {
    if (CurrentNumCharmedEnemies() != 0) ApplyMinimumAggroForAllCharmedAllies(enemy, 25.0f);
}

// allies go for whoever hits the player (hard) and whoever the player hits (a little)
void PlayerCharmController::OnMMEvent(const MMDamageTakenEvent& eventData) {
    if (!gameObject()->activeInHierarchy()) return;
    if (CurrentNumCharmedEnemies() == 0 && !HasCourtedAlly()) return;
    if (!eventData.HitResponseInfo.Instigator || !eventData.AffectedHealth) return;
    IAttackableEntity* attacker = try_get_attackable(eventData.HitResponseInfo.Instigator);
    if (!attacker) return;
    StatCharacter* owner = Owner();
    if (!owner) return;
    IAttackableEntity* target = attacker;
    float minAggro;
    if (eventData.AffectedHealth == owner->health()) {
        minAggro = 50.0f;
    } else {
        if (attacker != static_cast<IAttackableEntity*>(_playerCharacter)) return;
        AIDetectionController* victim = eventData.AffectedHealth->getComponentInParent<AIDetectionController>();
        if (!victim || victim->IsCharmedByPlayer()) return;
        target = victim;
        minAggro = 10.0f;
    }
    ApplyMinimumAggroForAllCharmedAllies(target, minAggro);
}

void PlayerCharmController::ApplyMinimumAggroForAllCharmedAllies(IAttackableEntity* enemy, float minAggro) {
    for (u32 i = 0; i < _currentCharmedAllies.size(); ++i) GuaranteeMinimumAggroTowardsTarget(_currentCharmedAllies[i], enemy, minAggro);
    if (HasCourtedAlly()) GuaranteeMinimumAggroTowardsTarget(__courtedAlly.get(), enemy, minAggro);
}

// the courted ally walks to a reachable spot by the given position, the marker showing where
void PlayerCharmController::ForceCourtedAllyToMoveToLocation(const Vec2& posOfMoveToLocation) {
    AIDetectionController* ally = __courtedAlly.get();
    BasicEnemyCharacter* e = ally ? ally->EnemyCharacter() : 0;
    NavMeshController* nav = e ? e->navigation() : 0;
    if (!nav) return;
    Vec2 location;
    if (!nav->SamplePosition(posOfMoveToLocation, location, 2.0f)) return;
    ally->ForceAttackCharacterUntilDeath(0);
    ally->ForgetAboutAllAttackers();
    CourtedGoToLocationMarker* marker = CourtedGoToLocationMarkerInstance();
    if (!marker) return;
    marker->transform()->setPosition(Vec3(location.x, location.y, 0));
    marker->gameObject()->setActive(true);
    ally->ForceMoveToLocationWhenCourted(location);
}

void PlayerCharmController::ClearCourtedAllyForceToMoveToLocation() {
    CourtedGoToLocationMarker* marker = CourtedGoToLocationMarkerInstance();
    if (!marker) return;
    marker->gameObject()->setActive(false);
    if (HasCourtedAlly()) __courtedAlly->ClearMoveToLocationWhenCourted();
}

void PlayerCharmController::ForceCourtedAllyToAttackCharacterUntilDeath(IAttackableEntity* attackableEntity) {
    CourtedGoToLocationMarker* marker = CourtedGoToLocationMarkerInstance();
    if (!marker) return;
    marker->gameObject()->setActive(false);
    if (HasCourtedAlly()) __courtedAlly->ClearMoveToLocationWhenCourted();
    if (HasCourtedAlly()) __courtedAlly->ForceAttackCharacterUntilDeath(attackableEntity);
}

// the allies (and the courted ally) turn to the target the player focuses
void PlayerCharmController::RefreshAlliesAttackTarget() {
    IAttackableEntity* target = CurrentFocusedAttackableEntity;
    for (u32 i = 0; i < _currentCharmedAllies.size(); ++i) {
        AIDetectionController* ally = _currentCharmedAllies[i];
        if (!ally) continue;
        if (target && !ally->IsConsideringAttacking(target)) ally->AddAggro(target, 10.0f);
        ally->ForceRefreshAttackTarget();
    }
    if (!HasCourtedAlly()) return;
    AIDetectionController* courted = __courtedAlly.get();
    if (target && !courted->IsConsideringAttacking(target)) courted->AddAggro(target, 10.0f);
    courted->ForceRefreshAttackTarget();
}

// a boss arena closes: allies left outside are brought in, five cells above the player
void PlayerCharmController::OnBlockingBrambleCreated(u32) {
    MapGenerator* map = MapGenerator::instance();
    WorldMapGridCellTrackable* t = _playerCharacter ? _playerCharacter->GridCellTrackable() : 0;
    if (!map || !t) return;
    GridCellId cell(t->CurrentGridCellId().X, t->CurrentGridCellId().Y + 5);
    Vec2 target = map->GetWorldPosFromGridCellId(cell, false);
    for (u32 i = 0; i < _currentCharmedAllies.size(); ++i) TeleportIntoBrambleIfPossible(_currentCharmedAllies[i], target);
    TeleportIntoBrambleIfPossible(__courtedAlly.get(), target);
}

void PlayerCharmController::TeleportIntoBrambleIfPossible(AIDetectionController* ally, const Vec2& targetPosition) {
    if (!ally || !ally->EntityHealth() || !ally->EntityHealth()->IsAlive()) return;
    MapGenerator* map = MapGenerator::instance();
    WorldMapGridCellTrackable* t = ally->EntityGridCellTrackable();
    if (!map || !t || map->IsGridCellInBlockingBrambleArea(t->CurrentGridCellId())) return;
    BasicEnemyCharacter* e = ally->EnemyCharacter();
    if (NavMeshController* nav = e ? e->navigation() : 0) nav->Warp(targetPosition);
}

bool PlayerCharmController::IsWorthCheckingToAvoidDamageFromEntity() const {
    return ACharmController::IsWorthCheckingToAvoidDamageFromEntity() || HasCourtedAlly();
}

// the courted ally doesn't hurt the player either
bool PlayerCharmController::CanIgnoreDamageFromIAttackableEntity(IAttackableEntity* attackableEntity) const {
    if (ACharmController::CanIgnoreDamageFromIAttackableEntity(attackableEntity)) return true;
    if (!HasCourtedAlly()) return false;
    return attackableEntity && __courtedAlly->gameObject() == attackableEntity->EntityGameObject();
}

void PlayerCharmController::RespondToBeingHit(IAttackableEntity* attacker, const HitResponseInfo& hitResponseInfo) {
    ACharmController::RespondToBeingHit(attacker, hitResponseInfo);
    if (AIDetectionController* courted = __courtedAlly.get()) courted->AddAggro(attacker, CalculateAggroToAlliesAddOnBeingHit(hitResponseInfo));
}

// ======================================================================= CourtedGoToLocationMarker
CRAB_DEFINE_COMPONENT(CourtedGoToLocationMarker, Component)
CRAB_REGISTER_SCRIPT(CourtedGoToLocationMarker, "World.Characters.CourtedGoToLocationMarker")

void CourtedGoToLocationMarker::SetPosition(const Vec2& position) {
    transform()->setPosition(Vec3(position.x, position.y, 0));
    gameObject()->setActive(true);
}

// the courted ally reached the spot: the order is done
void CourtedGoToLocationMarker::onTriggerEnter2D(Collider2D* other) {
    AIDetectionController* ai = other ? other->gameObject()->getComponentInParent<AIDetectionController>() : 0;
    if (!PlayerCharacter::IsSpawned() || !ai) return;
    PlayerCharmController* charm = player_charm_controller();
    if (!charm || charm->CourtedAlly() != ai) return;
    charm->ClearCourtedAllyForceToMoveToLocation();
}

} // namespace crab
