// World.AI.AIDetectionController: an enemy's senses and target choice.  Three trigger radii (flee, attack, food;
// fed through TriggerParentTriggerEnter2D/Exit2D) collect candidates; every 0.2 s (or when something changed)
// each candidate is scored (time since noticed, field of view, aggro, pack bonuses...) and the best one is written
// into the behaviour tree's FleeTarget / AttackTarget / FoodTarget variables.  Aggro comes from being hit and
// cools down over time.  It is also the enemy's IAttackableEntity.
#ifndef CRAB_AI_DETECTION_H
#define CRAB_AI_DETECTION_H

#include "../characters/attackable.h"
#include "../stats/ai/ai_stats.h"
#include "../../tde/tde.h"

namespace crab {

class BehaviorTree;
class EdibleItemConsumer;
class EdibleItem;
class PackEntity;
class EnemyCharmController;
class BasicEnemyCharacter;
class WorldMapGridCellTrackable;
class AAttackHandler;
struct GridCellId;
namespace bd { class SharedVar; }

// IAiDisabler: anything that switches an enemy's behaviour tree off while it holds it
class IAiDisabler {
public:
    virtual ~IAiDisabler() {}
};

// Weak per-entity storage for the AI's bookkeeping (entries of destroyed entities are dropped)
template <class I, class V>
class WeakEntityMap {
public:
    struct Entry { I* p; Ref<GameObject> go; V v; };
    V* find(I* p) {
        for (u32 i = 0; i < m.size(); ++i)
            if (m[i].p == p) return m[i].go.valid() ? &m[i].v : 0;
        return 0;
    }
    bool tryGet(I* p, V& out) { V* v = find(p); if (v) out = *v; return v != 0; }
    void set(I* p, const V& v, GameObject* go) {
        for (u32 i = 0; i < m.size(); ++i)
            if (m[i].p == p) { m[i].v = v; m[i].go = go; return; }
        Entry e; e.p = p; e.go = go; e.v = v;
        m.push_back(e);
    }
    bool tryAdd(I* p, const V& v, GameObject* go) { if (find(p)) return false; set(p, v, go); return true; }
    bool remove(I* p) {
        for (u32 i = 0; i < m.size(); ++i)
            if (m[i].p == p) { m.erase(m.begin() + i); return true; }
        return false;
    }
    void clear() { m.clear(); }
    u32 size() const { return (u32)m.size(); }
    const Entry& at(u32 i) const { return m[i]; }
    void purge() {
        for (u32 i = 0; i < m.size();)
            if (!m[i].go.valid()) m.erase(m.begin() + i);
            else ++i;
    }
private:
    std::vector<Entry> m;
};

class AIDetectionController : public Component, public IAttackableEntity {
    CRAB_DECLARE_COMPONENT(AIDetectionController)
    friend class CrabbybaraMood;          // C#: reads and resets the aggro bookkeeping directly
    friend class Camouflage_Spiderfrog;   // C#: reads which targets the tree considers attacking
public:
    AIDetectionController();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void start();
    void onDestroy();
    void onEnable();
    void onDisable();
    void lateUpdate();
    int updateFlags() const { return WANT_LATE_UPDATE; }
    bool onObjectMessage(const char* fn, Object* arg);

    // EnemyDirector.CreateEnemy
    void InitEnemy(int archetype, int rank, int shiny);

    // --- IAttackableEntity
    Component* EntityComponent() const { return const_cast<AIDetectionController*>(this); }
    int ApexRank() const;
    bool ShouldConsiderFleeingFrom() const { return true; }
    int EntityCharacterType() const;
    StatCharacter* CharmedBy() const;
    StatCharacter* RootCharmedBy() const;
    bool IsCharmed() const;
    bool IsCharmedByPlayer() const;
    StatCharacter* EntityStatCharacter() const;
    int EnemyArchetype() const { return _enemyArchetype; }
    // the behaviour tree AngleOffset2D variable (AEnemyCharacter.AngleOffset2D)
    float AngleOffset2D() const;
    int EnemyRank() const { return _enemyRank; }
    Health* EntityHealth() const { return _health; }
    float EntityRadius() const { return m_radius; }
    WorldMapGridCellTrackable* EntityGridCellTrackable() const { return _gridCellTrackable; }
    const std::vector<APreventBeingAttackedOnSight*>& PreventBeingAttackedOnSight() const { return _preventBeingAttackedOnSight; }
    // the ContextualDeathTipsBatch's tips (0 without a batch)
    const std::vector<int>* ContextualDeathTips() const { return _contextualDeathTips.valid() ? &m_contextualDeathTips : 0; }

    // --- accessors
    BasicEnemyCharacter* EnemyCharacter() const;
    GameObject* SensorsRoot() const { return _sensorsRoot.get(); }
    BehaviorTree* behaviourTree() const { return _behaviourTree; }
    bool HasInitializedBt() const { return TriggerWhenBehaviourTreeReady.IsReady(); }
    TriggerWhenReadyEvent TriggerWhenBehaviourTreeReady;     // cleansed in OnDisable
    EnemyCharmController* enemyCharmController() const { return _enemyCharmController; }
    PackEntity* packEntity() const { return _packEntity; }
    bool IsPartOfAPack() const;
    EdibleItemConsumer* consumer() const { return _edibleItemConsumer; }
    Component* bossEntity() const { return _bossEntity; }
    bool bossEntityIsWild() const;
    bool IsBoss() const { return _enemyArchetype >= 1000 && _enemyArchetype < 2000; }
    bool IsBabyBoss() const { return _enemyArchetype > 4999; }
    bool IsBossOrBabyBoss() const { return IsBoss() || IsBabyBoss(); }
    bool IsFinalBoss() const { return _enemyArchetype == 1180; }
    bool IsAlpha() const { return _enemyRank == 2; }
    int ShinyState() const { return _shinyState; }
    bool IsShiny() const { return _shinyState == 1; }
    float SeekCoverMaxDistance() const;
    float FleeRange() const;
    float VisibleAttackRadius() const;
    const AnimationCurve* ReturnToCharmedOwnerSpeedMultiplierAnimationCurve() const;
    float AdditionalSpeedDeltaWhenCharmed() const;
    bool IsForcingToLocation() const;
    float TimeLastDamagedByEnemy, TimeOfLastAIUpdate;

    const GeneralAiEntityStatsData* generalStats() const { return _generalStats; }
    const BasicAiFleeingStatsData* fleeingStats() const { return _fleeingStats; }
    const BasicAiAttackStatsData* attackStats() const { return _attackStats; }
    const BasicAiEatingStatsData* eatingStats() const { return _eatingStats; }
    const BasicAiWanderStatsData* wanderStats() const { return _wanderStats; }
    const BasicAiIdlingStatsData* idlingStats() const { return _idlingStats; }
    AiCharmEnhancementStats* CharmEnhancementStats() const { return _charmEnhancementStats; }

    void SetCanUseSensors(bool canUse);
    void ForceMoveToLocationWhenCourted(const Vec2& location);
    void ClearMoveToLocationWhenCourted();
    void EnableAIBehaviourTree();
    void ForceRefreshStats() { InitialiseBehaviourTreeStats(); }
    void ForceReduceAttackVisibility();

    // --- fleeing
    IAttackableEntity* CurrentFleeTarget() const { return m_currentFleeTarget.get(); }
    bool IsFleeing() const { return CurrentFleeTarget() != 0; }
    bool PreventFleeing() const { return _preventFleeing; }
    void SetPreventFleeing(bool v);
    void ForceFleeTarget(IAttackableEntity* entity);
    bool IsAlly(IAttackableEntity* potentialTarget) const;
    void PreventFleeingFromTarget(IAttackableEntity* target) { if (target) _enemiesBeingConsideredForFleeingMappings.remove(target); }
    int GetMinApexToRunFrom() const;
    void OnTargetEnteredFleeDetectionRadius(Collider2D* potentialTarget);
    void OnTargetExitedFleeDetectionRadius(Collider2D* potentialTarget);

    // --- attacking
    IAttackableEntity* ForcedAttackTarget() const { return m_forcedAttackTarget.get(); }
    bool HasForcedAttackTarget() const { return ForcedAttackTarget() != 0; }
    IAttackableEntity* CurrentAttackTarget() const { return m_currentAttackTarget.get(); }
    GameObject* AttackTarget() const;                       // the BT's AttackTarget (port helper for tasks)
    bool IsAttacking() const { return CurrentAttackTarget() != 0; }
    bool CanAttack() const { return _attackStats && _attackStats->CanAttack; }
    float PostAttackSpeedMultiplier() const { return _attackStats ? _attackStats->_postAttackTargetSpeedMultiplier : 1.0f; }
    bool IsConsideringAttacking(IAttackableEntity* entity);
    const std::vector<EntityRef>& PotentialAttackTargets() const { return _potentialAttackInfos; }
    const std::vector<EntityRef>& PotentialFleeTargets() const { return _potentialFleeInfos; }
    // the food in detection range (live entries only)
    void GetPotentialFoodTargets(std::vector<ISeeminglyEdibleItem*>& out) const {
        out.clear();
        for (u32 i = 0; i < _potentialFoodTargets.size(); ++i)
            if (ISeeminglyEdibleItem* e = _potentialFoodTargets[i].get()) out.push_back(e);
    }
    bool AllowAiToStartAttacking() const { return __allowAiToStartAttacking; }
    void SetAllowAiToStartAttacking(bool v);
    typedef float (*AttackScoreCallback)(AIDetectionController* self, IAttackableEntity* target, bool hasActiveAttackTarget,
                                         GameObject* activeAttackTargetGameObject, float currentTime, float distanceToTarget,
                                         float lookAngleOffset);
    void SetOverrideCalculateAttackTargetScoreCallback(AttackScoreCallback cb) { m_overrideAttackScore = cb; }
    void ForceRefreshAttackTarget() { _isAttackTargetsDirty = true; }
    float CalculateAttackTargetScore(IAttackableEntity* currentTarget, bool hasActiveAttackTarget, GameObject* activeAttackTargetGameObject,
                                     float currentTime, float distanceToTarget, float lookAngleOffset);
    bool WouldConsiderAttackingAsUnknownTarget(IAttackableEntity* character);
    void GetAttackApexRanks(int& lo, int& hi) const;
    void OnTargetEnteredAttackDetectionRadius(Collider2D* potentialTarget);
    void OnTargetExitedAttackDetectionRadius(Collider2D* potentialTarget);
    Event2<AIDetectionController*, IAttackableEntity*> OnAttackTargetChanged;

    // --- food
    ISeeminglyEdibleItem* CurrentFoodTarget() const { return m_currentFoodTarget.get(); }
    void SetCurrentFoodTarget(ISeeminglyEdibleItem* e);
    bool CanSwitchFoodTargets;
    void ForceFoodTarget(EdibleItem* edibleItem);
    typedef ISeeminglyEdibleItem* (*FoodOverrideCallback)(AIDetectionController* self, ISeeminglyEdibleItem* current, float lookAngleOffset);
    FoodOverrideCallback GetCurrentFoodItemOverrideCallbackOverride;
    void OnTargetEnteredFoodDetectionRadius(Collider2D* potentialTarget);
    void OnTargetExitedFoodDetectionRadius(Collider2D* potentialTarget);

    // --- aggro
    void DrawAttention(IAttackableEntity* character, float aggroValue);
    float GetCurrentAggro(IAttackableEntity* character);
    void ForgetAboutCharacter(IAttackableEntity* character);
    void ForceAttackCharacterUntilDeath(IAttackableEntity* character);
    void FocusAggroOnCharacter(IAttackableEntity* character);
    // EntitiesToIgnore (a HashSet in the original)
    void AddEntityToIgnore(IAttackableEntity* e) {
        if (!e) return;
        for (u32 i = 0; i < EntitiesToIgnore.size(); ++i) if (EntitiesToIgnore[i].get() == e) return;
        EntitiesToIgnore.push_back(EntityRef(e));
    }
    void RemoveEntityToIgnore(IAttackableEntity* e) {
        for (u32 i = 0; i < EntitiesToIgnore.size(); ++i)
            if (EntitiesToIgnore[i].p == e) { EntitiesToIgnore.erase(EntitiesToIgnore.begin() + i); return; }
    }
    void ForgetAboutAllAttackers();
    void AddAggro(IAttackableEntity* character, float aggro);
    void ForgetAggroOnCharacter(IAttackableEntity* character);

    // --- enabling
    bool IsAiEnabled() const { return _currentAiDisablers.empty(); }
    void DisableAi(IAiDisabler* aiDisabler);
    bool TryEnableAI(IAiDisabler* aiDisabler);
    void RefreshAiState();

    // AttackTarget written to the BT and (re)started trees; diagnostics for tests
    int stateChanges;
    static bool s_log;
    static int s_mealsEaten;
private:
    template <class I> struct IRef {
        I* p;
        Ref<GameObject> go;
        IRef() : p(0) {}
        bool valid() const { return p && go.valid(); }
        I* get() const { return valid() ? p : 0; }
    };
    void setAttackTargetRef(IAttackableEntity* e);
    void onTimeOfDayChanged(int);
    void InitialiseBehaviourTreeStats();
    void applyStatsToBehaviourTree();
    void InitializeDayOrNightStats() { applyStatsToBehaviourTree(); }
    void OnCharmedByChanged(StatCharacter* charmer);
    bool IsInForceFleeState() const;
    void UpdateFleeTarget(float lookAngleOffset);
    void SetFleeTarget(IAttackableEntity* fleeTarget);
    void ReleaseFleeTarget();
    void ClearAttackWhileFleeingState();
    void ReevaluateAttackWhileFleeingState(IAttackableEntity* fleeTarget, int numTargetsToConsiderFleeingFrom);
    float CalculateFleeTargetScore(IAttackableEntity* currentTarget, bool hasActiveFleeTarget, GameObject* activeFleeTargetGameObject,
                                   float currentTime, float distanceToTarget, float lookAngleOffset);
    void UpdateAttackTarget(float lookAngleOffset);
    bool ShouldConsiderAttackingTarget(IAttackableEntity* currentTarget, bool isCharmed);
    void SetAttackTarget(IAttackableEntity* entity);
    void ReleaseAttackTarget();
    void OnDealtDamage(AAttackHandler* attackHandler, Health* health);
    void RecalculateDynamicPostAttackBehaviours();
    void UpdateFoodTarget(float lookAngleOffset);
    ISeeminglyEdibleItem* GetDefaultBestFoodTarget(ISeeminglyEdibleItem* currentTarget, float lookAngleOffset);
    float CalculateFoodTargetScore(ISeeminglyEdibleItem* currentTarget, bool hasActiveFoodTarget, GameObject* activeFoodTargetGameObject,
                                   float currentTime, float distanceToTarget, float lookAngleOffset);
    void OnTookHit(const HitResponseInfo& hit);
    void RecordAttackFromCharacter(IAttackableEntity* character, float aggroValue);
    void UpdateAggroCooldowns();
    float CalculateAggroScore(IAttackableEntity* currentTarget);
    int GetCurrentRegionState() const;
    bool WithinFov(Transform* origin, float fieldOfViewAngle, float viewDistance, GameObject* target, float angleOffset2D, float& angle) const;
    bool CanReachTarget(GameObject* target, bool checkTerrainTypeIsValidToMoveTo) const;
    bool CanReachTarget(const GridCellId& targetGridCellId, bool checkTerrainTypeIsValidToMoveTo) const;
    void purgeDeadEntities();
    static void addEntityIfMissing(std::vector<EntityRef>& list, IAttackableEntity* e);
    static bool removeEntity(std::vector<EntityRef>& list, IAttackableEntity* e);
    static bool containsEntity(const std::vector<EntityRef>& list, IAttackableEntity* e);
    bool isDaytime() const;

    // serialized
    BehaviorTree* _behaviourTree;
    WorldMapGridCellTrackable* _gridCellTrackable;
    EdibleItemConsumer* _edibleItemConsumer;
    PackEntity* _packEntity;
    std::vector<APreventBeingAttackedOnSight*> _preventBeingAttackedOnSight;
    Health* _health;
    EnemyCharmController* _enemyCharmController;
    int _enemyArchetype, _enemyRank, _shinyState;
    Node _contextualDeathTips;
    std::vector<int> m_contextualDeathTips;
    GeneralAiEntityStatsData* _generalStats;
    BasicAiFleeingStatsData* _fleeingStats;
    HitWhileFleeingStatsData* _hitWhileFleeingStats;
    BasicAiAttackStatsData* _attackStats;
    BasicAiEatingStatsData* _eatingStats;
    BasicAiWanderStatsData* _wanderStats;
    BasicAiIdlingStatsData* _idlingStats;
    AiCharmEnhancementStats* _charmEnhancementStats;
    Ref<GameObject> _sensorsRoot;
    CircleCollider2D* _fleeCollider;
    CircleCollider2D* _attackCollider;
    CircleCollider2D* _detectFoodCollider;
    bool _preventTryingToEatSpineapples;

    // runtime
    mutable BasicEnemyCharacter* m_enemyCharacter;
    Component* _bossEntity;
    int _additionalApexRankFromEndless;
    float m_radius;
    Transform* _ownTransform;
    bool m_bound;
    WeakEntityMap<IAttackableEntity, float> _timeLastDamagedByEnemyRecordings;
    std::vector<EntityRef> EntitiesToIgnore;
    WeakEntityMap<IAttackableEntity, bool> _enemiesBeingConsideredForAttackingMappings, _enemiesBeingConsideredForFleeingMappings;
    bd::SharedVar *_angleOffset2D, *_isCharmedBTVar, *_charmedByBTVar, *_forceCharmedToMoveBTVar, *_forceCharmedToMoveToCertainLocationBTVar;
    bd::SharedVar *_currentFleeTarget, *_currentAttackTarget, *_currentFoodTarget;
    bd::SharedVar *_distanceRangeToCircleAttackTargetBtParam, *_arrivalDistanceToCurrentAttackTargetBtParam, *_canCircleAttackTargetBtParam;
    // flee
    EntityRef m_currentFleeTarget;
    bool _preventFleeing;
    std::vector<EntityRef> _potentialFleeInfos;
    WeakEntityMap<IAttackableEntity, float> _potentialFleeInfoLatestScores, _timeLastNoticedEnemyInFleeRange;
    bool _isFleeTargetsDirty;
    float _timeSinceLastFleeCheckUpdate, _timeSinceLastAttackedCurrentFleeTarget, _timeUntilNextCheckingWhetherToAttackCurrentFleeTarget;
    bool _isInAttackWhileFleeingState;
    float _latestChanceOfHittingWhileFleeing, _latestBaseHitChance, _latestApexRankDifferenceMultiplier, _latestRemainingHpMultiplier,
        _latestNumSurroundingFleeTargetsMultiplier, _latestDistanceToTargetMultiplier;
    bool _wasInForceFleeStateLastUpdate;
    // attack
    EntityRef m_forcedAttackTarget, m_currentAttackTarget;
    float _timeSinceLastInteractionWithCurrentAttackTarget, _timeUntilNextCheckingWhetherToGiveUpPursuitOfAttackTarget, _latestChanceOfGivingUpChase;
    std::vector<EntityRef> _potentialAttackInfos;
    WeakEntityMap<IAttackableEntity, float> _potentialAttackInfoLatestScores, _timeLastNoticedEnemyInAttackRange;
    bool _isAttackTargetsDirty;
    float _timeSinceLastAttackCheckUpdate;
    bool __allowAiToStartAttacking;
    AttackScoreCallback m_overrideAttackScore;
    // food
    IRef<ISeeminglyEdibleItem> m_currentFoodTarget;
    std::vector<IRef<ISeeminglyEdibleItem> > _potentialFoodTargets;
    bool _isFoodTargetsDirty;
    float _timeSinceLastFoodCheckUpdate;
    WeakEntityMap<ISeeminglyEdibleItem, float> _timeLastNoticedFoodInDetectionRange;
    // aggro
    std::vector<EntityRef> _knownCharacterAggros;
    WeakEntityMap<IAttackableEntity, float> _aggroRateMappings;
    std::vector<IAiDisabler*> _currentAiDisablers;
};

} // namespace crab

#endif
