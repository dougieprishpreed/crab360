// World.Stats.AIStats: per-enemy AI tuning ScriptableObjects (day / night variants).
// Arrays indexed [0] = day, [1] = night.
#ifndef CRAB_AI_STATS_H
#define CRAB_AI_STATS_H

#include "../../../core/csharp.h"

namespace crab {

enum { AI_DAY = 0, AI_NIGHT = 1 };

class GeneralAiEntityStatsData : public ScriptableObject {
    CRAB_DECLARE_SO(GeneralAiEntityStatsData)
public:
    void load(const Node& d);
    float _additionalSpeedDeltaWhenCharmed;
    int apexRank[2];
    float fieldOfView[2], seekCoverMaxDistance[2];
};

class BasicAiFleeingStatsData : public ScriptableObject {
    CRAB_DECLARE_SO(BasicAiFleeingStatsData)
public:
    void load(const Node& d);
    bool CanFlee;
    int cowardlyApex[2];
    float fleeingRange[2], distanceToFleeFromTarget[2];
    std::vector<int> _enemyArchetypesToIgnore;
    bool _forceFleeWhenHealthIsLow;
    float _maxHealthBeforeFleeing;
    bool ignoresArchetype(int a) const;
};

class BasicAiAttackStatsData : public ScriptableObject {
    CRAB_DECLARE_SO(BasicAiAttackStatsData)
public:
    void load(const Node& d);
    bool CanAttack;
    int aggressivityApex[2][2];          // [tod] (x, y)
    float aggressivityChance[2], attackRange[2], bonusAttackScoreToPlayer[2];
    AnimationCurve willingnessToGiveUp[2];
    float distanceToGiveUpCurveMultiplier[2];
    bool _canGiveUpOnPursuit;
    float _frequencyToReevaluateWillingnessToGiveUp;
    AnimationCurve _distanceToTargetWillingnessToGiveUpMultiplier;
    float _postAttackTargetSpeedMultiplier;
    bool _allowCirclingAttackTargetPostAttack, _allowGoDirectlyToAttackTargetPostAttack;
    float _maxTimeSinceReceivedAttackByTargetToRequireCircling, _circleAttackTargetCirclingTime;
    Vec2 _distanceRangeToCircleAttackTarget;
};

class BasicAiEatingStatsData : public ScriptableObject {
    CRAB_DECLARE_SO(BasicAiEatingStatsData)
public:
    void load(const Node& d);
    bool CanEat;
    float eatingRange[2], currentFoodStickiness[2];
};

class BasicAiWanderStatsData : public ScriptableObject {
    CRAB_DECLARE_SO(BasicAiWanderStatsData)
public:
    void load(const Node& d);
    bool CanWander;
    AnimationCurve _returnToCharmedOwnerSpeedMultiplierCurve;
    Vec2 wanderRange[2];
    float charmMaxDistanceFromCharmer[2], charmReturnToCharmerSafetyProximity[2];
};

class BasicAiIdlingStatsData : public ScriptableObject {
    CRAB_DECLARE_SO(BasicAiIdlingStatsData)
public:
    void load(const Node& d);
    bool CanIdleBetweenWanders;
    Vec2 idlingTimeBetweenWanders[2];
};

} // namespace crab

#endif
