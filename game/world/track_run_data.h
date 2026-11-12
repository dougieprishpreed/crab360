// EIC.Analytics.TrackRunData (its run statistics): damage the player dealt to each enemy type and took from it, the
// player's own damage by source, terrain and cataclysm damage, kills, POIs found, mutagen collected, the run end
// reason. The end results screen reads them. C#-ok: the analytics events, achievements, codex kills and personal run
// records are left out (analytics; PENDING the meta package)
#ifndef CRAB_TRACK_RUN_DATA_H
#define CRAB_TRACK_RUN_DATA_H

#include "../core/csharp.h"
#include "../save/save_manager.h"
#include <map>
#include <string>

namespace crab {

class Health;
class PlayerCharacter;
class BossEntity;
struct MMDamageTakenEvent;
class APointOfInterestChoiceData;

// EIC.Analytics.EnemiesData (one archetype and rank): damage from the player per attack and kills, damage to the player
struct EnemiesData {
    struct DamageFromPlayerData {
        std::string PlayerAttack;
        float TotalDamage;
        int Kills;
        DamageFromPlayerData() : TotalDamage(0), Kills(0) {}
    };
    struct DamageToPlayerData {
        std::string EnemyAttack;
        float TotalDamage;
        DamageToPlayerData() : TotalDamage(0) {}
    };
    int EnemyArchetype, EnemyRank, KilledByPlayer;
    std::map<std::string, DamageFromPlayerData> DamageFromPlayer;
    std::map<std::string, DamageToPlayerData> DamageToPlayer;
    EnemiesData() : EnemyArchetype(0), EnemyRank(0), KilledByPlayer(0) {}
    float GetTotalAggregatedDamageFromPlayer() const;
    float GetTotalAggregatedDamageToPlayer() const;
};

class TrackRunData : public Singleton<TrackRunData>, public ISaveDataUser {
    CRAB_DECLARE_COMPONENT(TrackRunData)
public:
    TrackRunData();
    void load(LoadContext& ctx, const Node& d) { (void)ctx; (void)d; }
    void continueAwake();
    void start();
    void continueOnDestroy();
    // ISaveDataUser: the run's personal bests (the mode's, and a regular run's difficulty's)
    void PrepareSaveData(CoreSaveDataSnapshot& saveDataSnapshot);
    void LoadFromSaveData(const CoreSaveDataSnapshot&) {}
    int RunEndReason() const { return m_runEndReason; }
    // a regular run left within its first 30 seconds counts as save scumming (Precocious clears it: its first level
    // comes at once)
    bool IsSaveScumRun() const;
    void ForceClearSaveScum() { _forceClearSaveScum = true; }
    bool _forceClearSaveScum;
    bool IsAWinningRun() const;
    float TerrainDamageSand() const { return _terrainDamageSand; }
    float TerrainDamageSnow() const { return _terrainDamageSnow; }
    float CataclysmDamage() const { return _cataclysmDamage; }
    int GetNumPOIsFoundByPlayer() const { return _numPointOfInterestsInteractedWith; }
    int GetTotalNumCollectedMutagenPoints() const { return _numCollectedMutagenPoints; }
    int GetTotalNumberOfKills() const;
    float GetTotalDamageDealtByPlayer() const;
    float GetTotalDamageDealtToPlayer() const;
    bool IdentifyEnemyTypeMostDamagedByPlayer(int& archetype, int& enemyRank, float& damageDealt, bool includeBosses = false) const;
    bool IdentifyEnemyTypeWhichDamagedPlayerTheMost(int& archetype, int& enemyRank, float& damageDealt) const;
    bool TryGetBiggestSelfDamage(std::string& selfDamageName, float& biggestSelfDamage) const;
    void OnMMEvent(const MMDamageTakenEvent& damageTakenEvent);
private:
    void OnPlayerSpawnedOrSwapped(PlayerCharacter* playerCharacter);
    void OnPoiUsed(int poi, APointOfInterestChoiceData* choiceData);
    void OnNumMutagenPointsChanged(int previousNumMutagen, int currentNumMutagen);
    void OnTerrainDamage(int terrainType, Health* healthAffected, float damage);
    void OnPlayerDeath(int reason);
    void OnPlayerWon(int winReason);
    void OnBossKilled(BossEntity* boss);
    void TryUnlockDamageAchievements(float finalCalculatedDamageToDeal, int damageMode);
    void TryUpdateBonkAchievement(int achievement, int finalCalculatedDamageToDeal);
    void UnlockCodexAtFirstRunEnd();
    void RecordRunEndedEvent();
    void UpdateRunRecords(CoreSaveDataSnapshot& saveDataSnapshot, PersonalRunRecords* runRecords);
    void TrackPlayerDamageToEnemy(const MMDamageTakenEvent& e, Health* affectedHealth, GameObject* instigator);
    void TrackSelfDamage(const MMDamageTakenEvent& e, GameObject* instigator);
    void TrackEnemyDamageToPlayer(const MMDamageTakenEvent& e, Health* attackersHealth, GameObject* instigator);
    std::string GetBestPossibleNameForAttack(GameObject* instigator) const;
    EnemiesData& EnemiesDataFor(int archetype, int rank);
    Ref<Health> _health;
    float _terrainDamageSand, _terrainDamageSnow, _cataclysmDamage;
    int _numPointOfInterestsInteractedWith, _numCollectedMutagenPoints;
    int m_runEndReason;
    std::map<std::pair<int, int>, EnemiesData> _enemiesData;
    std::map<std::string, float> _selfDamageData;
    bool m_bound;
    bool _hasRecordedEvent;
};

} // namespace crab

#endif
