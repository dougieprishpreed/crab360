// World.Characters.Enemies: BasicEnemyCharacter and its components (navigation,
// AI detection / target selection, attacks, death drops), the EnemyDirector
// (spawning + behaviour tree ticking) and the BehaviourTreeManager.
#ifndef CRAB_ENEMIES_H
#define CRAB_ENEMIES_H

#include "../stat_character.h"
#include "../../combat/combat.h"
#include "../../stats/ai/ai_stats.h"
#include "../../mapgen/map_generator.h"
#include "../../ai/ai_detection.h"

namespace crab {

class BehaviorTree;
class NavMeshAgent;
class EdibleItem;
class EdibleItemConsumer;
class FoodDropChancesData;
class AIDetectionController;
class NavMeshController;
class EnemyAttackManager;
class BasicEnemyCharacter;

enum EEnemyRank { EnemyRank_Basic = 0, EnemyRank_Alpha = 2 };
enum EEnemyShinyState { Shiny_Regular = 0, Shiny_Shiny = 1 };
enum EMovementState { Move_Wander = 0, Move_Flee = 1, Move_Chase = 2, Move_PostAttack = 3, Move_ReturnToOwner = 4 };

// IAttackableEntity helpers: any StatCharacter (player or enemy) can be a target
StatCharacter* ai_stat_character(GameObject* go);
int ai_apex_rank(StatCharacter* c);           // current apex rank (player: evolution based)
int ai_archetype(StatCharacter* c);           // -1 for the player
bool ai_is_alive(StatCharacter* c);

// ------------------------------------------------------------------ navigation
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

    Vec2 MovementVelocity() const;
    void StopCurrentMovement() { Stop(); }
    void RecalculateMovementSpeed();

    bool SetDestination(const Vec2& p, float stoppingDistance);
    // follow a transform (re-paths when it moves; offset in world units)
    bool SetTargetDestination(Transform* t, float stoppingDistance, const Vec2& offset = Vec2());
    void Stop();
    void Warp(const Vec2& p);
    void SetMovementType(int t) { if (t != MovementType) { MovementType = t; RecalculateMovementSpeed(); } }
    bool IsStopped() const;
    bool HasPath() const;
    float RemainingDistance() const;
    float Radius() const;
    Vec2 Destination() const;
    float Speed() const;
    NavMeshAgent* agent() const { return _navMeshAgent; }
    AIDetectionController* detection() const { return _aiDetectionController; }
    int MovementType;
protected:
    void DoRefreshMovementState(bool isEnabled);
    void onSpeedModifierChanged(float) { RecalculateMovementSpeed(); }
    AIDetectionController* _aiDetectionController;
    NavMeshAgent* _navMeshAgent;
    MovementSpeedModificationController* _movementSpeedModificationController;
    float _activeRegionRecheck, _otherRegionsRecheck, _distanceNeededToMoveToRetriggerPathing;
    BasicEnemyCharacter* m_character;
    Ref<Transform> m_followTarget;
    Vec2 m_followOffset, m_lastFollowPos;
    float m_followStopping, m_nextRecheck;
    bool m_moving;
};

// ------------------------------------------------------------------ attacks
// TDE handlers for slots 4 and 5 (enemies only)
class QuaternaryAttack_Handler : public AAttackHandler {
    CRAB_DECLARE_COMPONENT(QuaternaryAttack_Handler)
public:
    int Slot() const { return AttackSlot_Quaternary; }
    const char* InputAction() const { return ""; }
};
class QuinaryAttack_Handler : public AAttackHandler {
    CRAB_DECLARE_COMPONENT(QuinaryAttack_Handler)
public:
    int Slot() const { return AttackSlot_Quinary; }
    const char* InputAction() const { return ""; }
};

class EnemyAttackManager : public CharacterAttackManager {
    CRAB_DECLARE_COMPONENT(EnemyAttackManager)
public:
    EnemyAttackManager() : CurrentAttackInProgress(0), AttacksFinished(0), m_equipped(false) {}
    void Initialization();
    void onDestroy();
    // equip every handler's InitialWeapon (once)
    void EquipInitialWeapons();
    // attack type is 1-based (BT AttackType / C# EAttackSlot), 0 = none
    EICCharacterAttack* WeaponForType(int attackType) const;
    bool CanUseWeapon(int attackType) const;
    Vec2 StoppingDistanceRange(int attackType) const;
    const char* AnimationParameter(int attackType) const;
    void RefreshDamageDealt();
    int CurrentAttackInProgress;
    int AttacksFinished;
private:
    void onAfterAttack(EICCharacterAttack* a) { (void)a; ++AttacksFinished; }
    bool m_equipped;
    Vec2 m_stopRange[5];
    std::string m_animParam[5];
};

// Sets the DamageOnTouch damage from the owner's stats (World.Characters.Enemies.DamageOnTouchDamageModifier)
class DamageOnTouchDamageModifier : public Component {
    CRAB_DECLARE_COMPONENT(DamageOnTouchDamageModifier)
public:
    DamageOnTouchDamageModifier() : _damageOnTouch(0), _attackDamageType(0), _damageMultiplier(1, 1) {}
    void load(LoadContext& ctx, const Node& d);
    void SetDamage(StatCharacter* owner);
    DamageOnTouch* _damageOnTouch;
    int _attackDamageType;
    Vec2 _damageMultiplier;
};

// No-op dash manager for enemies (dash abilities are not ported yet)
class EnemyDashManager : public CharacterDashManager {
    CRAB_DECLARE_COMPONENT(EnemyDashManager)
};

// ------------------------------------------------------------------ death drops
class DropItemsOnDeath : public CharacterAbility {
    CRAB_DECLARE_COMPONENT(DropItemsOnDeath)
public:
    DropItemsOnDeath() : _dropChancesData(0), _dropRadius(0.1f, 3.0f), m_dropped(false) {}
    void load(LoadContext& ctx, const Node& d);
    void OnDeath();
    void OnRespawn() { m_dropped = false; }
    int DropItems();
    FoodDropChancesData* _dropChancesData;
    Vec2 _dropRadius;
    static int s_totalDropped;
private:
    bool m_dropped;
};

// World.Characters.EnemyPassiveCharmController: passive charming is not ported yet;
// keeps the interaction prompt / chance visuals hidden.
class EnemyPassiveCharmController : public Component {
    CRAB_DECLARE_COMPONENT(EnemyPassiveCharmController)
public:
    void load(LoadContext& ctx, const Node& d);
    void awake();
private:
    Ref<GameObject> _statusVisuals, _interactableRoot;
};

// ------------------------------------------------------------------ character
class BasicEnemyCharacter : public StatCharacter {
    CRAB_DECLARE_COMPONENT(BasicEnemyCharacter)
public:
    BasicEnemyCharacter();
    ~BasicEnemyCharacter();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void start();
    void onDestroy();
    void Initialization();
    AEntityStats* EntityStats() { return &m_stats; }
    EnemyStats& Stats() { return m_stats; }
    void SetupInitialStats();
    void RecalculateMovementSpeed();
    void OnDeath();
    void UpdateAnimators();

    // EnemyDirector.CreateEnemy -> InitEnemy
    void InitEnemy(int archetype, int rank, int shiny);
    void Despawn();
    bool IsDead() const { return m_dead; }
    int Archetype() const;
    int Rank() const;
    AIDetectionController* detection() const { return _aiDetectionController; }
    NavMeshController* navigation() const { return _navMeshController; }
    EnemyAttackManager* enemyAttackManager() const { return _enemyAttackManager; }
    BehaviorTree* behaviourTree() const { return _behaviourTree; }
    float timeOfDeath() const { return m_deathTime; }
    Region* region;
private:
    void onHealthDeath(Health* h);
    void onTookHit(float damage, GameObject* instigator);
    void destroySelf();
    BasicEnemyStatsData* _basicEnemyStats;
    EnemyAttackManager* _enemyAttackManager;
    AIDetectionController* _aiDetectionController;
    NavMeshAgent* _navMeshAgent;
    NavMeshController* _navMeshController;
    BehaviorTree* _behaviourTree;
    MMFeedbacks* _disappearFromMapFeedback;
    Ref<GameObject> _shinyVfxRoot;
    Vec2 _regularMass, _alphaMass;
    EnemyStats m_stats;
    bool m_statsReady, m_dead, m_registered;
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
};

class EnemyDirector : public Singleton<EnemyDirector> {
    CRAB_DECLARE_COMPONENT(EnemyDirector)
public:
    EnemyDirector();
    void load(LoadContext& ctx, const Node& d);
    void continueAwake();
    void start();
    void continueOnDestroy();
    void update();
    int updateFlags() const { return WANT_UPDATE; }

    BasicEnemyCharacter* CreateEnemy(const EnemySpawnInfo& info, bool ignoreMax = false);
    bool RequestEnqueueSpawning(const EnemySpawnInfo& info, bool ignoreCap = false);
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
    // inside the camera view (with its spawning radius) and in an active region
    bool IsEnemyOnScreen(BasicEnemyCharacter* e) const;
    // bosses are not ported yet: no boss is ever the active one
    bool IsCurrentActiveBoss(Component* bossEntity) const { (void)bossEntity; return false; }
    bool IsActivelyInBossFight() const { return false; }
    void RecalculateEndlessRankAddition();
    float EvaluateStoppingDistanceRangePointForEnemySpeed(float speed) const;
    bool TryGetEnemyCharacterPrefab(int archetype, int rank, int shiny, ObjRef& out) const;
    bool SupportsTerrain(int archetype, int terrain) const;
    // populate a region now (also used by tests)
    int InitializeEnemiesInRegion(Region* r);
    Event1<BasicEnemyCharacter*> OnEnemySpawned;
    Event1<BasicEnemyCharacter*> OnEnemyDespawned;
    static float s_timeBetweenAiUpdatesOverride;
private:
    void onRegionInitialized(Region* r);
    void onRegionStateChanged(Region* r, int prev);
    int pickWeighted(const char* slot, const char* dictField, int fallback) const;
    bool tryFindSpawnCell(Region* r, int archetype, GridCellId& out) const;
    void repopulate();
    int numEnemiesInRegion(Region* r) const;
    Transform* _enemyParentTransform;
    float _timeBetweenAiUpdates;
    int _extinctionLevelToForceAttackPlayerOnSight;
    AnimationCurve _enemyMoveSpeedToDistanceStopperRangeCurve;
    SerializedDict m_mappings;           // EnemyMappings._enemyMappings
    std::vector<Ref<BasicEnemyCharacter> > m_active;
    std::vector<EnemySpawnInfo> m_queue;
    std::vector<Ref<AIDetectionController> > m_waitingBts;
    bool m_bound;
    float m_nextRepopulate;
};

} // namespace crab

#endif
