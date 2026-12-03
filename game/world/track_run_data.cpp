#include "track_run_data.h"
#include <string.h>
#include <math.h>
#include "characters/enemies/enemies.h"
#include "bosses/boss_entity.h"
#include "bosses/boss_tier_data.h"
#include "ai/ai_detection.h"
#include "../save/save_manager.h"
#include "../meta/genetics.h"
#include "../meta/achievements.h"
#include "world_events.h"
#include "characters/stat_character.h"
#include "characters/attackable.h"
#include "mushrooms/mushrooms.h"
#include "bosses/final_boss_cataclysm.h"
#include "../tde/tde.h"
#include "../../engine/scene/world.h"
#include "../meta/runtime_data.h"
#include "evolutions/evolution.h"
#include "time/time_manager.h"

namespace crab {

CRAB_DEFINE_COMPONENT(TrackRunData, Component)
CRAB_REGISTER_SCRIPT(TrackRunData, "EIC.Analytics.TrackRunData")

enum { TerrainType_Sand = 2, TerrainType_Snow = 4, RunEndReason_None = 0 };

static bool is_boss_archetype(int archetype) { return archetype >= 1000 && archetype <= 4999; }    // C#: EEnemyArchetypeExt.IsBoss

float EnemiesData::GetTotalAggregatedDamageFromPlayer() const {
    float total = 0;
    for (std::map<std::string, DamageFromPlayerData>::const_iterator it = DamageFromPlayer.begin(); it != DamageFromPlayer.end(); ++it)
        total += it->second.TotalDamage;
    return total;
}

float EnemiesData::GetTotalAggregatedDamageToPlayer() const {
    float total = 0;
    for (std::map<std::string, DamageToPlayerData>::const_iterator it = DamageToPlayer.begin(); it != DamageToPlayer.end(); ++it)
        total += it->second.TotalDamage;
    return total;
}

TrackRunData::TrackRunData()
    : _forceClearSaveScum(false), _terrainDamageSand(0), _terrainDamageSnow(0), _cataclysmDamage(0), _numPointOfInterestsInteractedWith(0), _numCollectedMutagenPoints(0),
      m_runEndReason(RunEndReason_None), m_bound(false), _hasRecordedEvent(false) {}

void TrackRunData::continueAwake() { SaveManager::Instance().RegisterSaveDataUser(this); }

void TrackRunData::start() {
    WorldEvents::PlayerSpawned.add<TrackRunData, &TrackRunData::OnPlayerSpawnedOrSwapped>(this);
    WorldEvents::PlayerSwapped.add<TrackRunData, &TrackRunData::OnPlayerSpawnedOrSwapped>(this);
    WorldEvents::PoiWasUsed.add<TrackRunData, &TrackRunData::OnPoiUsed>(this);
    WorldEvents::NumMutagenPointsAvailableChanged.add<TrackRunData, &TrackRunData::OnNumMutagenPointsChanged>(this);
    WorldEvents::DamageCausedByTerrain.add<TrackRunData, &TrackRunData::OnTerrainDamage>(this);
    // C#: priority int.MaxValue (last)
    WorldEvents::PlayerLost.add<TrackRunData, &TrackRunData::OnPlayerDeath>(this, 0x7fffffff);
    WorldEvents::PlayerWon.add<TrackRunData, &TrackRunData::OnPlayerWon>(this, 0x7fffffff);
    WorldEvents::BossKilled.add<TrackRunData, &TrackRunData::OnBossKilled>(this);
    MMDamageTakenEvent::Listeners.add<TrackRunData, &TrackRunData::OnMMEvent>(this);
    m_bound = true;
    if (PlayerCharacter* p = PlayerCharacter::Instance()) OnPlayerSpawnedOrSwapped(p);
}

void TrackRunData::continueOnDestroy() {
    SaveManager::Instance().UnregisterSaveDataUser(this);
    if (!m_bound) return;
    m_bound = false;
    WorldEvents::PlayerSpawned.remove<TrackRunData, &TrackRunData::OnPlayerSpawnedOrSwapped>(this);
    WorldEvents::PlayerSwapped.remove<TrackRunData, &TrackRunData::OnPlayerSpawnedOrSwapped>(this);
    WorldEvents::PoiWasUsed.remove<TrackRunData, &TrackRunData::OnPoiUsed>(this);
    WorldEvents::NumMutagenPointsAvailableChanged.remove<TrackRunData, &TrackRunData::OnNumMutagenPointsChanged>(this);
    WorldEvents::DamageCausedByTerrain.remove<TrackRunData, &TrackRunData::OnTerrainDamage>(this);
    WorldEvents::PlayerLost.remove<TrackRunData, &TrackRunData::OnPlayerDeath>(this);
    WorldEvents::PlayerWon.remove<TrackRunData, &TrackRunData::OnPlayerWon>(this);
    WorldEvents::BossKilled.remove<TrackRunData, &TrackRunData::OnBossKilled>(this);
    MMDamageTakenEvent::Listeners.remove<TrackRunData, &TrackRunData::OnMMEvent>(this);
}

void TrackRunData::OnPlayerSpawnedOrSwapped(PlayerCharacter* playerCharacter) { _health = playerCharacter ? playerCharacter->health() : 0; }

bool TrackRunData::IsAWinningRun() const { return m_runEndReason != RunEndReason_None && m_runEndReason != RunEndReason_Died; }

// C#: OnPoiInteractedWith (counted when a POI's choice is used; an achievement counts them)
void TrackRunData::OnPoiUsed(int, APointOfInterestChoiceData*) {
    ++_numPointOfInterestsInteractedWith;
    if (AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance()) arm->AddProgress(708, 1, false);
}

// mutagen gained while the run is going; the mutagen held reaching the achievements' amounts (not with the Simple
// genetic)
void TrackRunData::OnNumMutagenPointsChanged(int previousNumMutagen, int currentNumMutagen) {
    if (!WorldEvents::TriggerWhenPlayerExistsEvent.IsReady() || !WorldEvents::TriggerWhenGameReady.IsReady()) return;
    TimeManager* tm = TimeManager::instance();
    if (!tm || !(0 < tm->ProgressTime_TimePassedSoFar) || !(0 < currentNumMutagen - previousNumMutagen)) return;
    _numCollectedMutagenPoints += currentNumMutagen - previousNumMutagen;
    if (GeneticsRuntimeManager::exists() && GeneticsRuntimeManager::IsUsingGenetic(Genetic_Simple)) return;
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    if (!arm || arm->IsUnlocked(702)) return;
    arm->SetProgressIfHigher(700, currentNumMutagen);
    arm->SetProgressIfHigher(701, currentNumMutagen);
    arm->SetProgressIfHigher(702, currentNumMutagen);
}

// a boss of group 11 finished off by a crawlee the player charmed
void TrackRunData::OnBossKilled(BossEntity* boss) {
    if (!boss) return;
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    if (!arm || arm->IsUnlocked(953) || BossTierData::GetBossGroupForBoss(boss->BossArchetype()) != 11) return;
    BasicEnemyCharacter* sc = boss->StatCharacter();
    Health* health = sc ? sc->health() : 0;
    GameObject* instigator = health ? health->LastDamageInstigator.get() : 0;
    IAttackableEntity* entity = instigator ? try_get_attackable(instigator) : 0;
    if (!entity || !entity->IsCharmedByPlayer()) return;
    int archetype = entity->EnemyArchetype();
    if (archetype >= 2000 && archetype < 2003) arm->AddProgress(953, 1, false);     // C#: EEnemyArchetypeExt.IsCrawlee
}

void TrackRunData::OnTerrainDamage(int terrainType, Health* healthAffected, float damage) {
    if (healthAffected != _health.get()) return;
    if (terrainType == TerrainType_Sand) _terrainDamageSand += damage;
    if (terrainType == TerrainType_Snow) _terrainDamageSnow += damage;
}

// the first run's end opens the codex (with the starting attack and dash in it)
void TrackRunData::UnlockCodexAtFirstRunEnd() {
    SaveManager& save = SaveManager::Instance();
    CoreSaveDataSnapshot& core = save.CurrentCoreSaveData;
    if (core.HasUnlockedCodex) return;
    core.HasUnlockedCodex = true;
    core.NewContentNotifications_.CodexMainMenu = true;
    save.CurrentCodexSaveData.MarkEvolutionSeen(100);
    save.CurrentCodexSaveData.MarkEvolutionSeen(400);
}

void TrackRunData::OnPlayerDeath(int reason) {
    m_runEndReason = RunEndReason_Died;
    (void)reason;
    RecordRunEndedEvent();
    UnlockCodexAtFirstRunEnd();
}

// a win counts for the codex: the genetics, the evolutions owned and their specialisations
void TrackRunData::OnPlayerWon(int winReason) {
    m_runEndReason = winReason;
    RecordRunEndedEvent();
    UnlockCodexAtFirstRunEnd();
    CodexSaveDataSnapshot& codex = SaveManager::Instance().CurrentCodexSaveData;
    const RunData& run = RuntimeDataManager::Run();
    codex.MarkWonWithGenetic(run.Genetic_1, winReason);
    if (run.Genetic_2.hasValue) codex.MarkWonWithGenetic(run.Genetic_2.value, winReason);
    PlayerCharacter* p = PlayerCharacter::Instance();
    EvolutionHandler* eh = p ? p->evolutionHandler() : 0;
    if (!eh || (winReason != RunEndReason_WonByKillingBoss && winReason != RunEndReason_WonBySurviving)) return;
    const std::vector<AEvolutionAbility*>& abilities = eh->UnlockedAbilities();
    // a win with every evolution at epic rarity or better counts for an achievement
    bool allEpic = true;
    for (u32 i = 0; i < abilities.size(); ++i) {
        AEvolutionAbility* a = abilities[i];
        if (!a) continue;
        int rarity = 0;
        if (!eh->TryGetRarityForAbility(a->EvolutionAbilityId(), rarity)) continue;
        codex.MarkWonWithEvolution(a->EvolutionAbilityId(), winReason);
        if (a->SpecializationAbilityId() != 0) codex.MarkWonWithSpecialization(a->SpecializationAbilityId(), winReason);
        if (rarity < 3) allEpic = false;
    }
    if (allEpic && !abilities.empty())
        if (AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance()) arm->AddProgress(945, 1, false);
}

// the mode's win streak (C#-ok: RunEndedEvent, AnalyticsService: analytics)
void TrackRunData::RecordRunEndedEvent() {
    if (_hasRecordedEvent) return;
    const RunData& run = RuntimeDataManager::Run();
    RuntimeDataManager* rdm = RuntimeDataManager::instance();
    PersonalRunRecords* records = rdm ? rdm->FetchOrCreatePersonalRunRecords(run.Difficulty, run.Challenge) : 0;
    if (!records) return;
    bool won = m_runEndReason == RunEndReason_WonByKillingBoss || m_runEndReason == RunEndReason_WonBySurviving;
    records->ConsecutiveWins = won ? records->ConsecutiveWins + 1 : 0;
    if (records->MaxConsecutiveWins < records->ConsecutiveWins) records->MaxConsecutiveWins = records->ConsecutiveWins;
    _hasRecordedEvent = true;
}

void TrackRunData::PrepareSaveData(CoreSaveDataSnapshot& saveDataSnapshot) {
    if (!PlayerCharacter::IsSpawned()) return;
    const RunData& run = RuntimeDataManager::Run();
    RuntimeDataManager* rdm = RuntimeDataManager::instance();
    if (!rdm) return;
    UpdateRunRecords(saveDataSnapshot, rdm->FetchOrCreatePersonalRunRecords(run.Difficulty, run.Challenge));
    if (run.Challenge == 0) UpdateRunRecords(saveDataSnapshot, rdm->FetchOrCreateDifficultySpecificPersonalRunRecords(run.Difficulty));
}

// the run's bests: level, a boss win's time and damage taken, mutagen, kills, damage dealt, POIs, the endless reach
void TrackRunData::UpdateRunRecords(CoreSaveDataSnapshot& saveDataSnapshot, PersonalRunRecords* runRecords) {
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (!runRecords || !p) return;
    EvolutionHandler* eh = p->evolutionHandler();
    int level = eh ? eh->EvolutionLevel : 0;
    if (runRecords->HighestPlayerLevelAchieved < level) runRecords->HighestPlayerLevelAchieved = level;
    TimeManager* tm = TimeManager::instance();
    bool won = m_runEndReason == RunEndReason_WonByKillingBoss || m_runEndReason == RunEndReason_WonBySurviving;
    if (won) {
        if (!tm) return;
        if (!tm->IsInEndlessMode()) {
            int t = tm->TotalRunTime_TotalSecondsPassedSoFar();
            if (t < runRecords->FastestTimeAchievedWin) runRecords->FastestTimeAchievedWin = t;
            int taken = (int)GetTotalDamageDealtToPlayer();
            if (taken <= runRecords->LowestDamageTakenOnWin) runRecords->LowestDamageTakenOnWin = taken;
        }
    }
    if (runRecords->MostMutagensAchieved < _numCollectedMutagenPoints) runRecords->MostMutagensAchieved = _numCollectedMutagenPoints;
    int kills = GetTotalNumberOfKills();
    if (runRecords->MostKills < kills) runRecords->MostKills = kills;
    int dealt = (int)GetTotalDamageDealtByPlayer();
    if (runRecords->HighestDamageDealtAcrossRun < dealt) runRecords->HighestDamageDealtAcrossRun = dealt;
    if (runRecords->MostPOIsFound < _numPointOfInterestsInteractedWith) runRecords->MostPOIsFound = _numPointOfInterestsInteractedWith;
    if (!tm) return;
    if (!tm->IsInEndlessMode()) {
        // C#: the win streak again (RecordRunEndedEvent counts it too); a save before the run's end finds no win
        runRecords->ConsecutiveWins = won ? runRecords->ConsecutiveWins + 1 : 0;
        if (runRecords->MaxConsecutiveWins < runRecords->ConsecutiveWins) runRecords->MaxConsecutiveWins = runRecords->ConsecutiveWins;
        if (runRecords->HighestDamageDealtAcrossRunExcludingEndless < dealt) runRecords->HighestDamageDealtAcrossRunExcludingEndless = dealt;
        return;
    }
    int extinction = tm->ExtinctionLevel, minute = tm->ProgressTime_CurrentMinute(false);
    if (saveDataSnapshot.BestExtinctionLevelReached < extinction ||
        (saveDataSnapshot.BestExtinctionLevelReached <= extinction && saveDataSnapshot.BestTimeIntoExtinctionLevelReached < minute)) {
        saveDataSnapshot.BestExtinctionLevelReached = extinction;
        saveDataSnapshot.BestTimeIntoExtinctionLevelReached = minute;
    }
    if (runRecords->BestExtinctionLevelReached < extinction ||
        (runRecords->BestExtinctionLevelReached <= extinction && runRecords->BestTimeIntoExtinctionLevelReached < minute)) {
        runRecords->BestExtinctionLevelReached = extinction;
        runRecords->BestTimeIntoExtinctionLevelReached = minute;
    }
}

int TrackRunData::GetTotalNumberOfKills() const {
    int kills = 0;
    for (std::map<std::pair<int, int>, EnemiesData>::const_iterator it = _enemiesData.begin(); it != _enemiesData.end(); ++it)
        kills += it->second.KilledByPlayer;
    return kills;
}

float TrackRunData::GetTotalDamageDealtByPlayer() const {
    float total = 0;
    for (std::map<std::pair<int, int>, EnemiesData>::const_iterator it = _enemiesData.begin(); it != _enemiesData.end(); ++it)
        total += it->second.GetTotalAggregatedDamageFromPlayer();
    return total;
}

// enemies, the player's own damage, the terrain and the cataclysm
float TrackRunData::GetTotalDamageDealtToPlayer() const {
    float total = 0;
    for (std::map<std::pair<int, int>, EnemiesData>::const_iterator it = _enemiesData.begin(); it != _enemiesData.end(); ++it)
        total += it->second.GetTotalAggregatedDamageToPlayer();
    for (std::map<std::string, float>::const_iterator it = _selfDamageData.begin(); it != _selfDamageData.end(); ++it) total += it->second;
    return total + _terrainDamageSand + _terrainDamageSnow + _cataclysmDamage;
}

// the enemy type the player hurt most (bosses only when no other enemy was hurt)
bool TrackRunData::IdentifyEnemyTypeMostDamagedByPlayer(int& archetype, int& enemyRank, float& damageDealt, bool includeBosses) const {
    archetype = 0;
    enemyRank = 0;
    damageDealt = 0;
    for (std::map<std::pair<int, int>, EnemiesData>::const_iterator it = _enemiesData.begin(); it != _enemiesData.end(); ++it) {
        if (!includeBosses && is_boss_archetype(it->second.EnemyArchetype)) continue;
        float d = it->second.GetTotalAggregatedDamageFromPlayer();
        if (damageDealt < d) {
            damageDealt = d;
            archetype = it->second.EnemyArchetype;
            enemyRank = it->second.EnemyRank;
        }
    }
    if (archetype == 0 && !includeBosses) return IdentifyEnemyTypeMostDamagedByPlayer(archetype, enemyRank, damageDealt, true);
    return archetype != 0;
}

bool TrackRunData::IdentifyEnemyTypeWhichDamagedPlayerTheMost(int& archetype, int& enemyRank, float& damageDealt) const {
    archetype = 0;
    enemyRank = 0;
    damageDealt = 0;
    for (std::map<std::pair<int, int>, EnemiesData>::const_iterator it = _enemiesData.begin(); it != _enemiesData.end(); ++it) {
        float d = it->second.GetTotalAggregatedDamageToPlayer();
        if (damageDealt < d) {
            damageDealt = d;
            archetype = it->second.EnemyArchetype;
            enemyRank = it->second.EnemyRank;
        }
    }
    return archetype != 0;
}

bool TrackRunData::TryGetBiggestSelfDamage(std::string& selfDamageName, float& biggestSelfDamage) const {
    selfDamageName.clear();
    biggestSelfDamage = 0;
    for (std::map<std::string, float>::const_iterator it = _selfDamageData.begin(); it != _selfDamageData.end(); ++it)
        if (biggestSelfDamage < it->second) {
            biggestSelfDamage = it->second;
            selfDamageName = it->first;
        }
    return 0 < biggestSelfDamage && !selfDamageName.empty();
}

// who hurt whom: the player hurting an enemy, an enemy hurting the player, the player hurting itself (its own attacks,
// mushrooms), the cataclysm hurting the player
void TrackRunData::OnMMEvent(const MMDamageTakenEvent& e) {
    GameObject* instigator = e.HitResponseInfo.Instigator;
    Health* affected = e.AffectedHealth;
    if (!instigator || !affected || !(0 < e.PreviousHealth)) return;
    Health* player = _health.get();
    if (IAttackableEntity* attacker = try_get_attackable(instigator)) {
        Health* attackerHealth = attacker->EntityHealth();
        if (!attackerHealth) return;
        if (attackerHealth == player) {
            if (affected != player) TrackPlayerDamageToEnemy(e, affected, instigator);
            else TrackSelfDamage(e, instigator);
        } else if (affected == player) {
            TrackEnemyDamageToPlayer(e, attackerHealth, instigator);
        }
        return;
    }
    MushroomManager* mm = MushroomManager::instance();
    if (mm && instigator == mm->gameObject() && affected == player) TrackSelfDamage(e, instigator);
    CataclysmManager* cm = CataclysmManager::instance();
    if (cm && instigator == cm->gameObject() && affected == player) _cataclysmDamage += e.HitResponseInfo.DamageActuallyTaken;
}

EnemiesData& TrackRunData::EnemiesDataFor(int archetype, int rank) {
    EnemiesData& d = _enemiesData[std::make_pair(archetype, rank)];
    d.EnemyArchetype = archetype;
    d.EnemyRank = rank;
    return d;
}

void TrackRunData::TrackPlayerDamageToEnemy(const MMDamageTakenEvent& e, Health* affectedHealth, GameObject* instigator) {
    IAttackableEntity* target = try_get_attackable(affectedHealth->gameObject());
    if (!target || target->EnemyArchetype() == 0) return;
    EnemiesData& data = EnemiesDataFor(target->EnemyArchetype(), target->EnemyRank());
    std::string attack = GetBestPossibleNameForAttack(instigator);
    EnemiesData::DamageFromPlayerData& d = data.DamageFromPlayer[attack];
    d.PlayerAttack = attack;
    d.TotalDamage += e.HitResponseInfo.FinalDamage;
    TryUnlockDamageAchievements(e.HitResponseInfo.FinalDamage, e.HitResponseInfo.DamageMode);
    // the hit's damage (floored) as the run records' best single hit: the current state's and, outside challenges, the
    // difficulty's (C#: UpdateHighestDamageRunRecords inlined)
    if (RuntimeDataManager* rdm = RuntimeDataManager::instance()) {
        if (PersonalRunRecords* records = rdm->FetchOrCreatePersonalRunRecordsForCurrentState()) {
            int hit = (int)floor((double)e.HitResponseInfo.FinalDamage);
            if (records->HighestDamageDealtInASingleAttack < hit) records->HighestDamageDealtInASingleAttack = hit;
            if (RuntimeDataManager::Run().Challenge == 0) {
                PersonalRunRecords* difficultyRecords = rdm->FetchOrCreateDifficultySpecificPersonalRunRecords(RuntimeDataManager::Run().Difficulty);
                if (!difficultyRecords) return;
                if (difficultyRecords->HighestDamageDealtInASingleAttack < hit) difficultyRecords->HighestDamageDealtInASingleAttack = hit;
            }
        }
    }
    if (!(0 < e.CurrentHealth)) {
        ++data.KilledByPlayer;
        ++d.Kills;
        // a kill: the codex's kill tally; the alpha, the 30-32 archetypes and the shiny kill achievements
        int archetype = target->EnemyArchetype(), rank = target->EnemyRank();
        AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
        if (arm) {
            if (rank == 2 && !(archetype >= 1000 && archetype < 2000)) arm->AddProgress(11, 1, false);
            if ((unsigned)(archetype - 30) < 2u || archetype == 32) arm->AddProgress(948, 1, false);
        }
        if (archetype != 0)
            if (AIDetectionController* ai = dynamic_cast<AIDetectionController*>(target)) {
                SaveManager::Instance().CurrentCodexSaveData.MarkKilledEnemy(archetype, ai->ShinyState());
                if (ai->ShinyState() == 1 && arm) arm->AddProgress(911, 1, false);
            }
    }
}

// the single hit damage achievements (their progress is the best hit) and the total damage ones (poison counts too)
void TrackRunData::TryUnlockDamageAchievements(float finalCalculatedDamageToDeal, int damageMode) {
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    if (!arm) return;
    int rounded = (int)ceilf(finalCalculatedDamageToDeal);
    TryUpdateBonkAchievement(21, rounded);
    TryUpdateBonkAchievement(906, rounded);
    TryUpdateBonkAchievement(907, rounded);
    int whole = (int)floorf(finalCalculatedDamageToDeal);
    if (whole <= 0) return;
    arm->AddProgress(915, whole, false);
    arm->AddProgress(916, whole, false);
    arm->AddProgress(917, whole, false);
    if (damageMode == 1) arm->AddProgress(312, whole, false);
}

void TrackRunData::TryUpdateBonkAchievement(int achievement, int finalCalculatedDamageToDeal) {
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    if (!arm || arm->IsUnlocked(achievement)) return;
    AchievementUnlockableInfoEntry* data = arm->GetData(achievement);
    if (!data || !data->_unlockableRequirement || strcmp(data->_unlockableRequirement->ClassName(), "DealDamageInSingleHit_UnlockableRequirement")) return;
    int progress = arm->GetProgress(achievement);
    if (progress < finalCalculatedDamageToDeal) arm->AddProgress(achievement, finalCalculatedDamageToDeal - progress, false);
}

void TrackRunData::TrackSelfDamage(const MMDamageTakenEvent& e, GameObject* instigator) {
    _selfDamageData[GetBestPossibleNameForAttack(instigator)] += e.HitResponseInfo.DamageActuallyTaken;
}

void TrackRunData::TrackEnemyDamageToPlayer(const MMDamageTakenEvent& e, Health* attackersHealth, GameObject* instigator) {
    IAttackableEntity* attacker = try_get_attackable(attackersHealth->gameObject());
    if (!attacker || attacker->EnemyArchetype() == 0) return;
    EnemiesData& data = EnemiesDataFor(attacker->EnemyArchetype(), attacker->EnemyRank());
    std::string attack = GetBestPossibleNameForAttack(instigator);
    EnemiesData::DamageToPlayerData& d = data.DamageToPlayer[attack];
    d.EnemyAttack = attack;
    d.TotalDamage += e.HitResponseInfo.DamageActuallyTaken;
}

// C#-ok: the weapon's name (the port names an attack after its instigator's object)
std::string TrackRunData::GetBestPossibleNameForAttack(GameObject* instigator) const {
    if (!instigator) return "";
    MushroomManager* mm = MushroomManager::instance();
    if (mm && instigator == mm->gameObject()) return "Mushroom";
    return instigator->name();
}

bool TrackRunData::IsSaveScumRun() const {
    if (_forceClearSaveScum) return false;
    TimeManager* tm = TimeManager::instance();
    return tm && tm->TotalRunTime_TotalSecondsPassedSoFar() < 30 && !RuntimeDataManager::IsInChallengeRun();
}

} // namespace crab
