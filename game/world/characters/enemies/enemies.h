// World.Characters.Enemies: BasicEnemyCharacter and its components (navigation,
// AI detection / target selection, attacks, death drops), the EnemyDirector
// (spawning + behaviour tree ticking) and the BehaviourTreeManager.
#ifndef CRAB_ENEMIES_H
#define CRAB_ENEMIES_H

#include "../../../core/priority_update.h"
#include "../stat_character.h"
#include "../../combat/combat.h"
#include "../../stats/ai/ai_stats.h"
#include "../../mapgen/map_generator.h"
#include "../../ai/ai_detection.h"
#include "../../bosses/boss_entity.h"
#include "../../mapgen/seeds.h"
#include "../../../core/spawning_pool.h"
#include "../../../../engine/ui/localization.h"
#include <set>

namespace crab {

class BehaviorTree;
class StatusController;
class HitReactionController;
class CourtedTargetController;
class NavMeshAgent;
class EdibleItem;
class EdibleItemConsumer;
class FoodDropChancesData;
class AIDetectionController;
class NavMeshController;
class EnemyAttackManager;
class BasicEnemyCharacter;
struct EventMomentData;
class SpawnRandomBoss_Event;

enum EEnemyRank { EnemyRank_Basic = 0, EnemyRank_Alpha = 2 };
enum EEnemyShinyState { Shiny_Regular = 0, Shiny_Shiny = 1 };
// EEnemyArchetype values the code names
enum { EnemyArchetype_Mimic = 60, EnemyArchetype_Mimic_Mid = 61, EnemyArchetype_Mimic_Late = 62 };
// C#: EEnemyArchetypeExt.IsBoss
inline bool IsBossArchetype(int archetype) { return archetype >= 1000 && archetype < 2000; }

// C#: EEnemyArchetypeExt.IsAllowedToSpawnDuringInitialTutorial: the tutorial's first archetypes
inline bool IsAllowedToSpawnDuringInitialTutorial(int archetype) {
    return archetype == 1 || archetype == 2 || archetype == 20 || archetype == 21;
}

// World.MapGeneration.EnemyLoadouts.EnemyLoadout: an archetype's prefabs by rank and shininess, and the terrains it
// spawns on
class EnemyLoadout {
public:
    EnemyLoadout() {}
    explicit EnemyLoadout(const Node& data) : m_data(data) {}
    Node SupportedTerrainsToSpawnIn() const;
    // never the invalid terrain; a blank list means every terrain
    bool CanSpawnInTerrain(int terrainType) const;
    // the rank's prefab (its shiny one when preferred and set), else the lower rank's; null when none is set
    ObjRef GetOfRankOrLower(int rank, int shinyStateToPrefer) const;
    bool TryGetRank(int rank, int shinyStateToPrefer, ObjRef& enemyCharacter) const;
    // the name the player sees (the boss bar)
    LocalizedStringRef PlayerFacingNameLocKey() const;
    // the enemy's portrait (the end screen's predator and prey)
    ObjRef PortraitIcon() const;
    bool IsHiddenInCodex() const;
    // the codex's facts about it
    LocalizedStringRef EnemyDetailsLocKey() const;
private:
    Node m_data;
};

// World.MapGeneration.EnemyLoadouts.EnemyMappings (GlobalGameData._enemyMappings)
class EnemyMappings {
public:
    static EnemyMappings* Instance();
    bool TryGetEnemyLoadout(int archetype, EnemyLoadout& loadout) const;
private:
    SerializedDict _enemyMappings;
};
enum EMovementState { Move_Wander = 0, Move_Flee = 1, Move_Chase = 2, Move_PostAttack = 3, Move_ReturnToOwner = 4 };

// IAttackableEntity helpers: any StatCharacter (player or enemy) can be a target
StatCharacter* ai_stat_character(GameObject* go);
int ai_archetype(StatCharacter* c);           // -1 for the player
bool ai_is_alive(StatCharacter* c);

// ------------------------------------------------------------------ navigation
enum ENavigationType { NavigationType_None = 0, NavigationType_Position = 1, NavigationType_Transform = 2 };

// World.Characters.Enemies.Navigation.NavMeshController.  Requesters (IAIMovementRequester) and speed modifiers
// (IMovementSpeedModifier) are identity-only interfaces in the game; like the movement disablers they are keyed by pointer.
class NavMeshController : public AMovementController {
    CRAB_DECLARE_COMPONENT(NavMeshController)
public:
    NavMeshController();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDisable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void InitialiseEnemyStats(BasicEnemyCharacter* c);

    AIDetectionController* detection() const { return _aiDetectionController; }
    bool IsCurrentlyControllerByGroupMovementBehaviour;
    int NavigationType() const { return m_navigationType; }
    const Vec2& LatestSetDestination() const { return m_latestSetDestination; }
    Transform* CurrentTransformTargetDestination() const { return m_currentTransformTargetDestination.get(); }
    const Vec2& CurrentTransformTargetOffset() const { return m_currentTransformTargetOffset; }
    const void* CurrentMovementRequester() const { return m_currentMovementRequester; }
    bool IsMovementEnabled() const { return !IsMovementDisabled(); }
    bool IsOnNavMesh() const;
    u32 AreaMask() const;
    // NavMesh.CalculatePath with the agent's area mask: true only for a complete path
    bool CalculatePath(const Vec2& ownerPosition, const Vec2& targetPosition, std::vector<Vec2>& path, const u32* areaMaskOverride = 0) const;
    // NavMesh.SamplePosition with the agent's area mask, within twice its height unless given (maxDistanceOverride < 0)
    bool SamplePosition(const Vec2& position, Vec2& hitPosition, float maxDistanceOverride = -1, const u32* areaMaskOverride = 0) const;
    float RemainingDistance() const;
    float StoppingDistance() const;
    Vec2 Destination() const;
    bool IsStopped() const;
    float Radius() const;
    bool HasPath() const;
    bool PathPending() const;
    bool IsPathStale() const;
    Vec2 MovementVelocity() const;
    float Height() const;
    float Speed() const;
    int MovementType() const { return __movementType; }
    void SetMovementType(int value);

    void ResetStoppingDistance();
    bool RequiresPathReplan() const;
    void SetStoppingDistance(float distance);
    // stoppingDistanceOverride < 0: no override (Nullable<float> without a value)
    bool SetTargetDestination(const void* requester, Transform* target, float stoppingDistanceOverride = -1.0f, const Vec2& offset = Vec2());
    bool SetDestination(const void* requester, const Vec2& destination, float stoppingDistanceOverride = -1.0f);
    void Warp(const Vec2& destination);
    bool CanAgentStepOnTerrain(int terrainType) const;
    void StopCurrentMovement();
    void Stop() { StopCurrentMovement(); }
    void StopTrackingTargetAndKillCurrentPathfinding();
    void RecalculateMovementSpeed();
    void RegisterMovementSpeedModifier(const void* modifier, float multiplier);
    void UnregisterMovementSpeedModifier(const void* modifier);
    NavMeshAgent* agent() const { return _navMeshAgent; }
protected:
    void DoRefreshMovementState(bool isEnabled);
private:
    void CheckIfNeedsToUpdateTransformDestination();
    bool UpdateNavMeshDestination(Vec2& destination, bool changeStoppingDistance, float stoppingDistanceOverride);
    float GetBaseSpeed(int movementState) const;
    float CalculateMovementSpeedMultiplier() const;
    void onSpeedModifierChanged(float) { RecalculateMovementSpeed(); }
    AIDetectionController* _aiDetectionController;
    MovementSpeedModificationController* _movementSpeedModificationController;
    NavMeshAgent* _navMeshAgent;
    BasicEnemyCharacter* _enemyCharacter;
    float _activeRegionTimeBetweenRecheckingTransformDestinationRecalculations;
    float _otherRegionsTimeBetweenRecheckingTransformDestinationRecalculations;
    float _distanceNeededToMoveToRetriggerPathing;
    int m_navigationType;
    Vec2 m_latestSetDestination;
    Ref<Transform> m_currentTransformTargetDestination;
    Vec2 m_currentTransformTargetOffset;
    float _timeLastSetDestination;
    const void* m_currentMovementRequester;
    int __movementType;
    float _frequencyToUpdateReturnToOwnerSpeed;
    float _timeLastRecalculatedMovementSpeed;
    std::vector<std::pair<const void*, float> > _movementSpeedModifiers;
};

// ------------------------------------------------------------------ attacks
// handlers for slots 4 and 5 (enemies only)
class QuaternaryAttack_Handler : public AAttackHandler {
    CRAB_DECLARE_COMPONENT(QuaternaryAttack_Handler)
public:
    int AttackSlot() const { return AttackSlot_Quaternary; }
};
class QuinaryAttack_Handler : public AAttackHandler {
    CRAB_DECLARE_COMPONENT(QuinaryAttack_Handler)
public:
    int AttackSlot() const { return AttackSlot_Quinary; }
};

class EnemyAttackManager : public CharacterAttackManager {
    CRAB_DECLARE_COMPONENT(EnemyAttackManager)
public:
    EnemyAttackManager() : CurrentAttackInProgress(0), EnemyCharacter(0), m_boundWeaponChange(false) {}
    void PreInitialization();
    void Initialization();
    void onDisable();
    void onDestroy();
    // every DamageOnTouchDamageModifier under the enemy takes its damage from the enemy's stats
    void RefreshDamageDealt();
    int CurrentAttackInProgress;     // EAttackSlot claimed by CanUseAttack_Conditional
    BasicEnemyCharacter* EnemyCharacter;
protected:
    float GetGlobalCooldownMultiplier() const;
private:
    bool m_boundWeaponChange;
};

// Sets the DamageOnTouch damage from the owner's stats (World.Characters.Enemies.DamageOnTouchDamageModifier)
class DamageOnTouchDamageModifier : public Component, public IDamageMitigatorProvider {
    CRAB_DECLARE_COMPONENT(DamageOnTouchDamageModifier)
public:
    DamageOnTouchDamageModifier()
        : _damageOnTouch(0), _attackDamageType(0), _damageMultiplier(0.8f, 1.2f), _setPoisonDamage(false), _poisonDamageMultiplier(0.8f, 1.2f),
          _isCritter(false), _associatedAIController(0) {}
    void load(LoadContext& ctx, const Node& d);
    void SetDamage(StatCharacter* statCharacter);
    void SetDamage(const Vec2& damageRange);
    void SetPoisonDamage(const Vec2& damageRange) { if (_damageOnTouch) _damageOnTouch->SetPoisonDamage(damageRange); }
    // basic enemies (not bosses, not charmed by the player) hit boss-resistant healths for less
    float GetDamageMitigationFromCritterToBoss(Health* healthToDamage);
private:
    DamageOnTouch* _damageOnTouch;
    int _attackDamageType;
    Vec2 _damageMultiplier;
    bool _setPoisonDamage;
    Vec2 _poisonDamageMultiplier;
    Ref<StatCharacter> _owner;
    bool _isCritter;
    AIDetectionController* _associatedAIController;
};

// ------------------------------------------------------------------ death drops
class DropItemsOnDeath : public CharacterAbility {
    CRAB_DECLARE_COMPONENT(DropItemsOnDeath)
public:
    DropItemsOnDeath()
        : _dropChancesData(0), _waitForDeathAnimationToComplete(false), _dropRadius(0.1f, 3.0f), _statCharacter(0), _dropOnDeath(true),
          _droppedBossFruit(false), _wasTracked(false), ShouldBeAffectedByWildBossLootDropMultiplier(false), JawsNeckBiteDropMultiplier(1),
          m_bound(false), m_dropped(false) {}
    void load(LoadContext& ctx, const Node& d);
    void PreInitialization();
    void onEnable();
    void onDisable();
    void onDestroy();
    // on death, or once the death animation completes when the prefab waits for it
    void OnDeath();
    void OnRespawn() { m_dropped = false; }
    // the food (more for a shiny or tracked enemy, a wild boss, a Jaws neck bite and the endless level), the mutagen
    // points and the boss fruit; returns the food dropped
    int DropItems();
    FoodDropChancesData* _dropChancesData;
    bool _waitForDeathAnimationToComplete;
    Vec2 _dropRadius;
    // a wild boss: the drops scale with WorldStats.WildBossLootDropMultiplier
    bool ShouldBeAffectedByWildBossLootDropMultiplier;
    // set by Jaws' neck bite on the enemy it is killing (reset when disabled)
    float JawsNeckBiteDropMultiplier;
    static int s_totalDropped;
private:
    void OnDeathAnimComplete(StatCharacter* statCharacter);
    void OnStatusAdded(int status);
    StatCharacter* _statCharacter;
    bool _dropOnDeath, _droppedBossFruit, _wasTracked;
    bool m_bound, m_dropped;
};


// ------------------------------------------------------------------ character
class BasicEnemyCharacter : public StatCharacter, public IPreHitModifier, public ISpawningPoolBehaviour {
    CRAB_DECLARE_COMPONENT(BasicEnemyCharacter)
public:
    BasicEnemyCharacter();
    ~BasicEnemyCharacter();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void start();
    void onEnable();
    void onDisable();
    void onDestroy();
    void Initialization();
    // EnemyDirector pools its enemies: pulled, they get this instance's stats again and come back to life; returned,
    // they leave their region
    void OnPulledFromSpawningPool();
    void OnReturnedBackToSpawningPool();
    // C#: CheckForTargetedDamageIncrease (Health.OnPreHit, registered in Initialization): a tracked enemy takes more
    // from the player
    float ModifyPreHit(float originalDamage, float currentDamage, GameObject* instigator);
    float CheckIfPlayerIsAttackingWithSpecialModifiers(float originalDamage, float currentDamage, GameObject* instigator);
    // the pre-hit registration of CheckIfPlayerIsAttackingWithSpecialModifiers (an alpha under the Challenger genetic)
    struct AlphaPreHit : IPreHitModifier {
        BasicEnemyCharacter* owner;
        AlphaPreHit() : owner(0) {}
        float ModifyPreHit(float originalDamage, float currentDamage, GameObject* instigator) {
            return owner ? owner->CheckIfPlayerIsAttackingWithSpecialModifiers(originalDamage, currentDamage, instigator) : currentDamage;
        }
    } m_alphaPreHit;
    // C#: AEnemyCharacter.DoAddStatus, AEnemyCharacter.DoRemoveStatus (the passive charm offer opens and closes)
    void onStatusAdded(int s);
    void onStatusRemoved(int s);
    AEntityStats* EntityStats() { return &m_stats; }
    EnemyStats& Stats() { return m_stats; }
    // shiny enemies hit harder, and every enemy more with each carcinisation level
    float CalculateDamageValue(EICCharacterAttack* owningAttack, int damageType, int damageMode = 0,
                               const ICustomDamageValue* customDamageValue = 0);
    void SetupInitialStats();
    void RecalculateMovementSpeed();
    void OnDeath();
    void UpdateAnimators();
    void update();
    bool IsWalking() const { return m_isWalking; }

    // EnemyDirector.CreateEnemy -> InitEnemy
    void InitEnemy(int archetype, int rank, int shiny);
    // C#: ReturnToSpawningPool
    void Despawn();
    bool IsDead() const { return m_dead; }
    int Archetype() const;
    int Rank() const;
    AIDetectionController* detection() const { return _aiDetectionController; }
    IAttackableEntity* AttackableEntity();
    NavMeshController* navigation() const { return _navMeshController; }
    EnemyAttackManager* enemyAttackManager() const { return _enemyAttackManager; }
    BehaviorTree* behaviourTree() const { return _behaviourTree; }
    float timeOfDeath() const { return m_deathTime; }
    float LastNormalizedTimeEnemyStatsWereUpdated() const { return _lastNormalizedTimeEnemyStatsWereUpdated; }
private:
    // joins the simulated region it walked into; one that is not simulated returns it
    void OnCurrentRegionChanged(WorldMapGridCellTrackable* trackable, RegionId oldRegion, RegionId newRegion);
    void OnDeathAnimFinished();
    void DeathAnimFallback();
    void OnAiBtReady();
    void CheckMovementState(bool isMoving);
    void onHealthDeath(Health* h);
    void onTookHit(float damage, GameObject* instigator);
    void InitEnemyInstanceStatsIfNeeded();
    BasicEnemyStatsData* _basicEnemyStats;
    EnemyAttackManager* _enemyAttackManager;
    AIDetectionController* _aiDetectionController;
    NavMeshAgent* _navMeshAgent;
    NavMeshController* _navMeshController;
    BehaviorTree* _behaviourTree;
    Ref<GameObject> _shinyVfxRoot;
    Vec2 _regularMass, _alphaMass;
    AkEventRef _startMovingEvent, _stopMovingEvent;
    // the movement sounds' Wwise switch: regular (walking / swimming) or alt (sprinting, Krabaroo's box walk)
    AkStateRef _regularMovementSwitch, _altMovementSwitch;
    void OnSprintModeSet(int m);
    // the movement sounds' terrain switch (AudioManager.SetTerrainTypeForGameObject), after the stats' own handling
    void OnCurrentTerrainTypeDataChanged(WorldMapGridCellTrackable* gridPos, int terrainType);
public:
    // EEnemyAudioPriority (Low / Medium / High): the enemy priority RTPC on this enemy, set when it changes
    enum { AudioPriority_Low, AudioPriority_Medium, AudioPriority_High };
    int EnemyAudioPriority() const { return _enemyAudioPriority; }
    void SetEnemyAudioPriority(int value);
private:
    int _enemyAudioPriority;
    bd::SharedVar* _angleOffset2D;
    Vec3 _lastPos, _lastStoppedPosition;
    bool m_isWalking;
    float _delayRemainingBeforeConsideredStationary;
    EnemyStats m_stats;             // _enemyStatsForThisInstance
    float _lastNormalizedTimeEnemyStatsWereUpdated;
    bool m_statsReady, m_instanceStatsGenerated, m_dead, m_registered, m_regionBound, m_btReadyBound;
    float m_deathTime;
};

// ------------------------------------------------------------------ BT manager
// AI.BehaviourTreeManagement.BehaviourTreeManager: archetype -> ExternalBehaviorTree
class BehaviourTreeManager : public Singleton<BehaviourTreeManager> {
    CRAB_DECLARE_COMPONENT(BehaviourTreeManager)
public:
    void load(LoadContext& ctx, const Node& d);
    // falls back to the ArchetypeToAiBtMappings asset when no manager exists (tests / level-only boot)
    static ObjRef TreeForArchetype(int archetype);
private:
    ObjRef m_mappings;

    static ObjRef mappings();
};

// ------------------------------------------------------------------ director
struct EnemySpawnInfo {
    GridCellId cell;
    int archetype, rank, shiny;
    EnemySpawnInfo() : archetype(0), rank(0), shiny(0) {}
    EnemySpawnInfo(const GridCellId& c, int archetype_, int rank_, int shiny_) : cell(c), archetype(archetype_), rank(rank_), shiny(shiny_) {}
};

// EnemyDirector.OnEnemySpawnedDelegate: the enemy a queued request spawned, given to the listener that asked (only
// while that listener still exists)
typedef void (*EnemySpawnedCallback)(Component* listener, BasicEnemyCharacter* spawned);

class EnemyDirector : public Singleton<EnemyDirector>, public CoroutineHost, public IPriorityUpdatable {
    CRAB_DECLARE_COMPONENT(EnemyDirector)
public:
    EnemyDirector();
    void load(LoadContext& ctx, const Node& d);
    void continueAwake();
    void start();
    void continueOnDestroy();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    // the queued spawns and the waiting behaviour trees (PriorityUpdateManager, High)
    int RunPriorityBasedUpdate(int numUpdatesThisFrame);
    // EBTUpdateType: which enemies' trees a pass ticks (on screen always; otherwise by their region's state)
    enum EBTUpdateType {
        OnScreenOnly = 0, Active = 1, LowlySimulated = 2, HighlySimulated = 4, ActivePlusLowlySimulated = 3,
        ActivePlusHighlySimulated = 5, NonActive = 6
    };
    // EnemyAI_PUMA: the boss timer, the on-screen count and the behaviour tree passes (PriorityUpdateManager, Critical)
    class EnemyAI_PUMA : public IPriorityUpdatable {
    public:
        EnemyAI_PUMA() : _timeToNextUpdate(0), _currentUpdateTypeIndex(0) {}
        int RunPriorityBasedUpdate(int numUpdatesThisFrame);
    private:
        float _timeToNextUpdate;
        int _currentUpdateTypeIndex;
    };
    bool UpdateBossTimerAndEnemiesOnScreen_PriorityBasedUpdate();
    // ticks up to five more trees of the pass; true once the pass reached the end of the active enemies
    bool RunBehaviourTreeUpdates_PriorityBasedUpdate(int updateType);
    float TimeBetweenAiUpdates() const { return _timeBetweenAiUpdates; }

    BasicEnemyCharacter* CreateEnemy(const EnemySpawnInfo& info, bool ignoreMax = false);
    // EEnemyShinyState by the world's shiny chance (never shiny under Chaos Theory)
    int GetRandomShinyState() const;
    StatusController* GetStatusController(StatCharacter* character, Transform* parent);
    void ReturnStatusController(StatusController* statusController);
    HitReactionController* GetHitReactionController(float scaleMultiplier, Transform* parent);
    void ReturnHitReactionController(HitReactionController* hitReactionController);
    CourtedTargetController* GetCourtedTargetController(float scaleMultiplier, Transform* parent);
    void ReturnCourtedTargetController(CourtedTargetController* courtedTargetController);
    // forceSpawnImmediately (or ignoreCap) requests go first and keep spawning during a boss arena
    bool RequestEnqueueSpawning(const EnemySpawnInfo& info, bool ignoreCap = false, bool forceSpawnImmediately = false,
                                EnemySpawnedCallback onSpawned = 0, Component* onSpawnedListener = 0);
    int QueuedNumberOfEnemiesToSpawn() const { return (int)(m_queue.size() + m_forcedQueue.size()); }
    int CurrentNumEnemiesSpawned() const { return ActiveEnemiesCount(); }
    int PotentialNumberOfEnemiesStillSpawnable() const;
    // Wild Wild World: a regular spawn may be replaced by a boss of its kind (land or water only), picked by the
    // boss chances at the run's progress
    bool TryConvertToSuitableBossSpawnInfo(EnemySpawnInfo& spawnInfo);
    // the region stopped allowing enemies: its queued spawns are dropped
    void InformOfBanningEnemySpawningInRegion(const RegionId& regionId);
    std::map<BasicEnemyCharacter*, Region*> CurrentRegionAssociatedToEnemy;
    void RegisterEnemy(BasicEnemyCharacter* e);
    void UnregisterEnemy(BasicEnemyCharacter* e);
    void RegisterAIReadyToStart(AIDetectionController* c);
    void UnregisterAIReadyToStart(AIDetectionController* c);
    const std::vector<Ref<BasicEnemyCharacter> >& ActiveEnemies() const { return m_active; }
    int ActiveEnemiesCount() const { return (int)m_active.size(); }
    int MaxNumEnemiesAllowed() const;
    int TotalEnemiesSpawned, TotalEnemiesKilled;
    int AdditionalApexRankFromEndless;
    bool ForceAttackPlayerOnSightDueToExtinctionLevel;
    bool HasSpawnedInitialWaveOfEnemies;
    // C#: _enemiesOnScreenHashSet.Contains: on screen at the last CalculateTotalEnemiesOnScreen (living, in an active
    // region, inside the camera view with its radius)
    bool IsEnemyOnScreen(BasicEnemyCharacter* e) const { return e && m_enemiesOnScreenSet.count(e) != 0; }
    int EnemiesOnScreenCount() const { return (int)m_enemiesOnScreen.size(); }
    // Tracker: living alphas (not bosses) get the Tracked status
    bool PlayerHasTracker;
    void SetTrackedIfAlpha(BasicEnemyCharacter* enemyCharacter);
    // an enemy whose AI is ready: tracked if it is an alpha and the player has Tracker
    void FinaliseEnemyInit(BasicEnemyCharacter* enemyCharacter);
    // the main camera's view (centre and half extents)
    void GetCameraBounds(Vec2& center, Vec2& extents) const;
    // the square of half size around the position overlaps the bounds on both axes
    static bool CheckAreaIsInsideBounds(const Vec2& position, float size, const Vec2& center, const Vec2& extents);
    // --- boss fights
    // EnemyDirector.ETriggerBossState
    enum ETriggerBossState { TriggerBoss_NotStarted = 0, TriggerBoss_WaitingToReceiveWwiseEvent = 1, TriggerBoss_SpawningBoss = 2,
        TriggerBoss_BossSpawned = 3, TriggerBoss_BossKilled = 4 };
    enum { NUM_GRID_CELLS_ABOVE_PLAYER_TO_SPAWN_BOSS = 7, NUM_GRID_CELLS_BELOW_BOSS_TO_CENTER_ARENA = 3 };
    bool IsCurrentActiveBoss(Component* bossEntity) const;
    bool IsActivelyInBossFight() const { return _triggerRealBossState == TriggerBoss_BossSpawned; }
    bool HasArenaActive() const { return _blockingBrambleId != 0; }
    bool HasCurrentActiveBosses() const { return !_currentActiveBosses.empty(); }
    bool HasCurrentActiveBossesOrWaitingForOneToSpawn() const;
    bool BossAndArenaAreActive() const { return HasCurrentActiveBosses() && HasArenaActive(); }
    const std::vector<Ref<BossEntity> >& CurrentActiveBosses() const { return _currentActiveBosses; }
    int NumBossFightsEncounteredSoFarInRun() const { return _bossFightIndex + 1; }
    static bool IsAllowedToSpawnBoss(int boss);
    // a fight: wait for the boss intro music's cues (or 31 s), then spawn
    void RequestSpawnRealBosses(const std::vector<BossSpawnInfo>& bosses, int bossTimeOutOrDeathResult, float timeoutDuration);
    // the run's boss picks (seeded by the run): a boss of the list whose group isn't banned yet
    int DetermineWhichBossWillSpawn(const std::vector<int>& possibleList);
    void BanBossByItsGroup(int boss);
    void ClearBannedBossesOnEndless() { _bannedBossGroups.clear(); }
    int NumBannedBossGroups() const { return (int)_bannedBossGroups.size(); }
    // which random-boss moments of the run also spawn the boss's baby (one, or two by chance)
    void DetermineWhichBossWillSpawnOffspring(const std::vector<EventMomentData>& moments);
    bool IsBossMomentToSpawnOffspringIn(const SpawnRandomBoss_Event* moment) const;
    // AudioManager music cues (BossCountdown / BossStart user cues)
    void BossCountdownStarted();
    void BossStartTriggered();
    // Spawns the bosses NUM_GRID_CELLS_ABOVE_PLAYER_TO_SPAWN_BOSS cells above the player (or at the target cell); a
    // fight also starts the arena timer and closes the arena.  onSpawned gets each boss (0 if spawning was refused).
    typedef void (*BossSpawnedCallback)(BossEntity* boss, void* user);
    void SpawnBosses(const std::vector<BossSpawnInfo>& bosses, int bossTimeOutOrDeathResult, float timeoutDuration,
                     const GridCellId* targetCenterOfArena = 0, bool isWildBoss = false, BossSpawnedCallback onSpawned = 0, void* user = 0);
    void MarkBossDead(BossEntity* boss);
    void DropBossFruit(const Vec2& position);
    void MarkFinalBossDeathWasCausedByMeteor(bool wasByMeteor) { WasFinalBossDeathCausedByMeteor = wasByMeteor; }
    float BossSpawnedTime;
    bool ForcePreventDroppingBossFruit;
    float ProtectBossDurationTimeAfterSpawn, ProtectBossDurationTimeAfterEnragement;
    bool WasFinalBossDeathCausedByMeteor, IsInFinalBossFight;
    // the fight's bosses leave (surrender) when the timer runs out, unless the fight ends the game
    bool WillSurrender() const { return _autoTimeoutOrDeathResult != 3; }
    Event0 OnBossCountdownStarted, OnBossStartTriggered;
    Event1<float> BossRequestCountdownTicked, BossEnclosedTimeTicked;
    void RecalculateEndlessRankAddition();
    // WorldEvents.EndlessStarted: the old world's creatures die, the boss fight state starts over
    void OnEndlessStarted();
    float EvaluateStoppingDistanceRangePointForEnemySpeed(float speed) const;
    bool TryGetEnemyCharacterPrefab(int archetype, int rank, int shiny, ObjRef& out) const;
    Event1<BasicEnemyCharacter*> OnEnemySpawned;
    Event1<BasicEnemyCharacter*> OnEnemyDespawned;
private:
    // the forced request first, then (outside a boss arena) the closest regular one; a request that fails is dropped
    bool TrySpawnNextQueuedEnemy();
    bool EnableNextWaitingAIBehaviourTree();
    // the regular requests closest to where the player is heading go first
    void TrySortEnemySpawnRequests();
    friend class DoSpawnBossesCo;
    void KillAllOutsideOfBossArenaAndScreen(bool kill, bool includeBosses, bool includeCharmedAllies);
    void KillAllEnemies(bool kill, bool includeBosses);
    void TickActiveBossUpdate();
    void TriggerBossTimeout();
    void BossDefeatedAnimationFinished(StatCharacter* statCharacter);
    void ClearBossBindings(BossEntity* bossEntity);
    void DestroyBramble();
    void OnBossSpawned(BossEntity* boss);
    void OnBossFightEnded(const std::vector<BossSpawnInfo>* currentFightBosses, int fightEndedState, int fightIndex);
    bool ShouldTriggerWinOnDeath() const;
    bool ShouldTriggerWinOnTimeout() const;
    void TryTriggerWin(int winReason);
    int _fightingAreaGridCellsWidth, _fightingAreaGridCellsHeight;
    float _bossFruitDropRadius;
    float _pursueDynamicLookAheadLimitedRangeDuringBossCombat, _initialPursueDynamicLookAheadValue;
    int _triggerRealBossState;
    float _remainingTimeBeforeForceSpawningBoss;
    std::vector<BossSpawnInfo> _bossesToTrigger;
    int _bossTimeOutOrDeathResult;
    float _bossTimeoutDuration, _bossRequestStartTime;
    bool _isBossCountdownTicking;
    u32 _blockingBrambleId;
    std::vector<Ref<BossEntity> > _currentActiveBosses;
    int _autoTimeoutOrDeathResult;
    float _autoTimeoutDuration, _autoTimeoutTime;
    int _bossFightIndex;
    std::vector<BossSpawnInfo> _currentFightBosses;
    SeedIndexRandom m_bossGeneratorRandomValue;
    bool m_bossGeneratorSeeded;
    std::set<int> _bannedBossGroups;       // EBossGroup
    std::vector<const SpawnRandomBoss_Event*> _bossMomentsToSpawnOffspringIn;
    SeedIndexRandom& bossGeneratorRandom();
    SeedIndexRandom m_enemyToBossGeneratorRandomValue;
    bool m_enemyToBossGeneratorSeeded;
    SeedIndexRandom& enemyToBossGeneratorRandom();
    SeedIndexRandom m_terraformingRandomValue;     // _terraformingRandomValue
    bool m_terraformingSeeded;
public:
    SeedIndexRandom& terraformingRandom();
private:
    std::vector<Ref<StatCharacter> > m_bossDeathBindings;
    bool m_bossEventsBound;
    Transform* _enemyParentTransform;
    ObjRef _enemyStatusControllerPrefab, _hitReactionControllerPrefab, _courtedTargetControllerPrefab;
    float _timeBetweenAiUpdates;
    EnemyAI_PUMA _enemyAI_PUMA;
    int _lastIndexUpdated;
    int _numTreesUpdatedLastFrame;
    int _extinctionLevelToForceAttackPlayerOnSight;
    AnimationCurve _enemyMoveSpeedToDistanceStopperRangeCurve;
    float _playerMovementPredictionStrength;
    Vec2 _predictedPlayerTargetLocation;
    bool _isSpawnListDirty;
    std::vector<Ref<BasicEnemyCharacter> > m_active;
    // CalculateTotalEnemiesOnScreen (every 0.2 s): the enemies on screen, the codex's seen enemies, the audio's count
    void CalculateTotalEnemiesOnScreen();
    bool CheckEnemyIsInsideCameraBounds(BasicEnemyCharacter* enemy, const Vec2& center, const Vec2& extents) const;
    AkRtpcRef _enemiesOnScreenRTPC;
    float _timeSinceLastCalculatingOnScreenEnemies;
    bool _isDirty;          // an enemy registered or unregistered: the on-screen pass runs on the next update
    std::vector<Ref<BasicEnemyCharacter> > m_enemiesOnScreen;      // _enemiesOnScreen
    std::set<BasicEnemyCharacter*> m_enemiesOnScreenSet;           // _enemiesOnScreenHashSet (membership only)
    // EnemyDirector.EnemySpawnInfoWithCallback
    struct EnemySpawnRequest {
        EnemySpawnInfo info;
        EnemySpawnedCallback onSpawned;
        Ref<Component> listener;
        EnemySpawnRequest() : onSpawned(0) {}
    };
    bool TrySpawnEnemyRequest(const EnemySpawnRequest& request);
    std::vector<EnemySpawnRequest> m_queue, m_forcedQueue;
    std::vector<Ref<AIDetectionController> > m_waitingBts;
};

} // namespace crab

#endif
