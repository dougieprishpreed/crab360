#include "track_run_data.h"
#include "world_events.h"
#include "characters/stat_character.h"
#include "characters/attackable.h"
#include "mushrooms/mushrooms.h"
#include "bosses/final_boss_cataclysm.h"
#include "../tde/tde.h"
#include "../../engine/scene/world.h"

namespace crab {

CRAB_DEFINE_COMPONENT(TrackRunData, Component)
CRAB_REGISTER_SCRIPT(TrackRunData, "EIC.Analytics.TrackRunData")

enum { TerrainType_Sand = 2, TerrainType_Snow = 4, RunEndReason_None = 0 };

static bool is_boss_archetype(int archetype) { return archetype >= 1000 && archetype <= 4999; }    // EEnemyArchetypeExt.IsBoss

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
    : _terrainDamageSand(0), _terrainDamageSnow(0), _cataclysmDamage(0), _numPointOfInterestsInteractedWith(0), _numCollectedMutagenPoints(0),
      m_runEndReason(RunEndReason_None), m_bound(false) {}

void TrackRunData::start() {
    WorldEvents::PlayerSpawned.add<TrackRunData, &TrackRunData::OnPlayerSpawnedOrSwapped>(this);
    WorldEvents::PlayerSwapped.add<TrackRunData, &TrackRunData::OnPlayerSpawnedOrSwapped>(this);
    WorldEvents::PoiWasUsed.add<TrackRunData, &TrackRunData::OnPoiUsed>(this);
    WorldEvents::NumMutagenPointsAvailableChanged.add<TrackRunData, &TrackRunData::OnNumMutagenPointsChanged>(this);
    WorldEvents::DamageCausedByTerrain.add<TrackRunData, &TrackRunData::OnTerrainDamage>(this);
    WorldEvents::PlayerLost.add<TrackRunData, &TrackRunData::OnPlayerDeath>(this);
    WorldEvents::PlayerWon.add<TrackRunData, &TrackRunData::OnPlayerWon>(this);
    MMDamageTakenEvent::Listeners.add<TrackRunData, &TrackRunData::OnMMEvent>(this);
    m_bound = true;
    if (PlayerCharacter* p = PlayerCharacter::Instance()) OnPlayerSpawnedOrSwapped(p);
}

void TrackRunData::continueOnDestroy() {
    if (!m_bound) return;
    m_bound = false;
    WorldEvents::PlayerSpawned.remove<TrackRunData, &TrackRunData::OnPlayerSpawnedOrSwapped>(this);
    WorldEvents::PlayerSwapped.remove<TrackRunData, &TrackRunData::OnPlayerSpawnedOrSwapped>(this);
    WorldEvents::PoiWasUsed.remove<TrackRunData, &TrackRunData::OnPoiUsed>(this);
    WorldEvents::NumMutagenPointsAvailableChanged.remove<TrackRunData, &TrackRunData::OnNumMutagenPointsChanged>(this);
    WorldEvents::DamageCausedByTerrain.remove<TrackRunData, &TrackRunData::OnTerrainDamage>(this);
    WorldEvents::PlayerLost.remove<TrackRunData, &TrackRunData::OnPlayerDeath>(this);
    WorldEvents::PlayerWon.remove<TrackRunData, &TrackRunData::OnPlayerWon>(this);
    MMDamageTakenEvent::Listeners.remove<TrackRunData, &TrackRunData::OnMMEvent>(this);
}

void TrackRunData::OnPlayerSpawnedOrSwapped(PlayerCharacter* playerCharacter) { _health = playerCharacter ? playerCharacter->health() : 0; }

bool TrackRunData::IsAWinningRun() const { return m_runEndReason != RunEndReason_None && m_runEndReason != RunEndReason_Died; }

// C#: OnPoiInteractedWith (counted when a POI's choice is used)
void TrackRunData::OnPoiUsed(int, APointOfInterestChoiceData*) { ++_numPointOfInterestsInteractedWith; }

// mutagen gained while the run is going (C#-ok: the mutagen achievements)
void TrackRunData::OnNumMutagenPointsChanged(int previousNumMutagen, int currentNumMutagen) {
    if (!WorldEvents::TriggerWhenPlayerExistsEvent.IsReady() || !WorldEvents::TriggerWhenGameReady.IsReady()) return;
    if (0 < currentNumMutagen - previousNumMutagen) _numCollectedMutagenPoints += currentNumMutagen - previousNumMutagen;
}

void TrackRunData::OnTerrainDamage(int terrainType, Health* healthAffected, float damage) {
    if (healthAffected != _health.get()) return;
    if (terrainType == TerrainType_Sand) _terrainDamageSand += damage;
    if (terrainType == TerrainType_Snow) _terrainDamageSnow += damage;
}

void TrackRunData::OnPlayerDeath(int reason) { m_runEndReason = reason; }
void TrackRunData::OnPlayerWon(int winReason) { m_runEndReason = winReason; }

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
    if (!(0 < e.CurrentHealth)) {
        ++data.KilledByPlayer;
        ++d.Kills;
    }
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

} // namespace crab
