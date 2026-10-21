#include "ai_stats.h"

namespace crab {

CRAB_DEFINE_SO(GeneralAiEntityStatsData, ScriptableObject)
CRAB_DEFINE_SO(BasicAiFleeingStatsData, ScriptableObject)
CRAB_DEFINE_SO(BasicAiAttackStatsData, ScriptableObject)
CRAB_DEFINE_SO(BasicAiEatingStatsData, ScriptableObject)
CRAB_DEFINE_SO(BasicAiWanderStatsData, ScriptableObject)
CRAB_DEFINE_SO(BasicAiIdlingStatsData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(GeneralAiEntityStatsData, "World.Stats.AIStats.GeneralAiEntityStatsData")
CRAB_REGISTER_SCRIPTABLE(BasicAiFleeingStatsData, "World.Stats.AIStats.BasicAiFleeingStatsData")
CRAB_REGISTER_SCRIPTABLE(BasicAiAttackStatsData, "World.Stats.AIStats.BasicAiAttackStatsData")
CRAB_REGISTER_SCRIPTABLE(BasicAiEatingStatsData, "World.Stats.AIStats.BasicAiEatingStatsData")
CRAB_REGISTER_SCRIPTABLE(BasicAiWanderStatsData, "World.Stats.AIStats.BasicAiWanderStatsData")
CRAB_REGISTER_SCRIPTABLE(BasicAiIdlingStatsData, "World.Stats.AIStats.BasicAiIdlingStatsData")
CRAB_DEFINE_SO(HitWhileFleeingStatsData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(HitWhileFleeingStatsData, "World.Stats.AIStats.HitWhileFleeingStatsData")
CRAB_DEFINE_SO(AiCharmEnhancementStats, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(AiCharmEnhancementStats, "World.Stats.AIStats.AiCharmEnhancementStats")

static const char* const kTod[2] = { "Day", "Night" };

static Node tod(const Node& d, const char* field, int t) {
    char buf[96];
    crab_snprintf(buf, sizeof(buf), "%s%s", field, kTod[t]);
    return d[buf];
}

void GeneralAiEntityStatsData::load(const Node& d) {
    _additionalSpeedDeltaWhenCharmed = d["_additionalSpeedDeltaWhenCharmed"].asFloat();
    for (int t = 0; t < 2; ++t) {
        apexRank[t] = tod(d, "_apexRank", t).asInt();
        fieldOfView[t] = tod(d, "_fieldOfView", t).asFloat(40);
        seekCoverMaxDistance[t] = tod(d, "_seekCoverMaxDistance", t).asFloat(40);
    }
}

void BasicAiFleeingStatsData::load(const Node& d) {
    CanFlee = d["CanFlee"].asBool();
    for (int t = 0; t < 2; ++t) {
        cowardlyApex[t] = tod(d, "_cowardlyApex", t).asInt();
        fleeingRange[t] = tod(d, "_fleeingRange", t).asFloat();
        distanceToFleeFromTarget[t] = tod(d, "_distanceToFleeFromTarget", t).asFloat();
    }
    Node ign = d["_enemyArchetypesToIgnore"];
    _enemyArchetypesToIgnore.clear();
    for (u32 i = 0; i < ign.size(); ++i) _enemyArchetypesToIgnore.push_back(ign.i32(i));
    _forceFleeWhenHealthIsLow = d["_forceFleeWhenHealthIsLow"].asBool();
    _maxHealthBeforeFleeing = d["_maxHealthBeforeFleeing"].asFloat(0.2f);
}

bool BasicAiFleeingStatsData::ignoresArchetype(int a) const {
    for (u32 i = 0; i < _enemyArchetypesToIgnore.size(); ++i)
        if (_enemyArchetypesToIgnore[i] == a) return true;
    return false;
}

void BasicAiAttackStatsData::load(const Node& d) {
    CanAttack = d["CanAttack"].asBool();
    for (int t = 0; t < 2; ++t) {
        Node a = tod(d, "_aggressivityApex", t);
        aggressivityApex[t][0] = a["x"].asInt();
        aggressivityApex[t][1] = a["y"].asInt();
        aggressivityChance[t] = tod(d, "_aggressivityChance", t).asFloat(1);
        attackRange[t] = tod(d, "_attackRange", t).asFloat();
        bonusAttackScoreToPlayer[t] = tod(d, "_bonusAttackScoreToPlayer", t).asFloat();
        willingnessToGiveUp[t].load(tod(d, "_willingnessToGiveUp", t));
        distanceToGiveUpCurveMultiplier[t] = tod(d, "_distanceToGiveUpCurveMultiplier", t).asFloat(1);
    }
    _canGiveUpOnPursuit = d["_canGiveUpOnPursuit"].asBool();
    _frequencyToReevaluateWillingnessToGiveUp = d["_frequencyToReevaluateWillingnessToGiveUp"].asFloat(0.4f);
    _distanceToTargetWillingnessToGiveUpMultiplier.load(d["_distanceToTargetWillingnessToGiveUpMultiplier"]);
    _postAttackTargetSpeedMultiplier = d["_postAttackTargetSpeedMultiplier"].asFloat(1);
    _allowCirclingAttackTargetPostAttack = d["_allowCirclingAttackTargetPostAttack"].asBool();
    _allowGoDirectlyToAttackTargetPostAttack = d["_allowGoDirectlyToAttackTargetPostAttack"].asBool();
    _maxTimeSinceReceivedAttackByTargetToRequireCircling = d["_maxTimeSinceReceivedAttackByTargetToRequireCircling"].asFloat(20);
    _circleAttackTargetCirclingTime = d["_circleAttackTargetCirclingTime"].asFloat(15);
    _distanceRangeToCircleAttackTarget = d["_distanceRangeToCircleAttackTarget"].asVec2();
    Node r = d["_enemyAttackResponses"];
    Node keys = r["m_keys"], vals = r["m_values"];
    for (u32 i = 0; i < keys.size() && i < vals.size(); ++i) {
        EnemyAttackResponseData e;
        e._reactionToEnemy = vals.at(i)["_reactionToEnemy"].asInt();
        e._bonusAttackScoreForEnemy = vals.at(i)["_bonusAttackScoreForEnemy"].asFloat(5);
        _enemyAttackResponses[keys.i32(i)] = e;
    }
}

const BasicAiAttackStatsData::EnemyAttackResponseData* BasicAiAttackStatsData::TryGetResponse(int archetype) const {
    std::map<int, EnemyAttackResponseData>::const_iterator it = _enemyAttackResponses.find(archetype);
    return it != _enemyAttackResponses.end() ? &it->second : 0;
}

void HitWhileFleeingStatsData::load(const Node& d) {
    baseChanceToHitWhileFleeing.load(d["baseChanceToHitWhileFleeing"]);
    _reevaluationTime = d["_reevaluationTime"].asFloat(1);
    _timeoutInCaseOfBeingUnableToAttack = d["_timeoutInCaseOfBeingUnableToAttack"].asVec2();
    _apexRankDifferenceMultiplier.load(d["_apexRankDifferenceMultiplier"]);
    _ownNormalizedHpRemainingMultiplier.load(d["_ownNormalizedHpRemainingMultiplier"]);
    _numSurroundingTargetsToFleeFromMultiplier.load(d["_numSurroundingTargetsToFleeFromMultiplier"]);
    _distanceToTargetMultiplier.load(d["_distanceToTargetMultiplier"]);
}

void AiCharmEnhancementStats::load(const Node& d) {
    for (Node::Iter it = d["_statsIncreaseInfos"].iter(); it.valid(); it.next()) {
        StatIncreaseInfo s;
        s.load(it.value());
        _statsIncreaseInfos.push_back(s);
    }
}

void BasicAiEatingStatsData::load(const Node& d) {
    CanEat = d["CanEat"].asBool();
    for (int t = 0; t < 2; ++t) {
        eatingRange[t] = tod(d, "_eatingRange", t).asFloat();
        currentFoodStickiness[t] = tod(d, "_currentFoodStickiness", t).asFloat();
    }
}

void BasicAiWanderStatsData::load(const Node& d) {
    CanWander = d["CanWander"].asBool();
    _returnToCharmedOwnerSpeedMultiplierCurve.load(d["_returnToCharmedOwnerSpeedMultiplierCurve"]);
    for (int t = 0; t < 2; ++t) {
        wanderRange[t] = tod(d, "_wanderRange", t).asVec2(Vec2(10, 15));
        charmMaxDistanceFromCharmer[t] = tod(d, "_charmMaxDistanceFromCharmer", t).asFloat(15);
        charmReturnToCharmerSafetyProximity[t] = tod(d, "_charmReturnToCharmerSafetyProximity", t).asFloat(7);
    }
}

void BasicAiIdlingStatsData::load(const Node& d) {
    CanIdleBetweenWanders = d["CanIdleBetweenWanders"].asBool();
    for (int t = 0; t < 2; ++t) idlingTimeBetweenWanders[t] = tod(d, "_idlingTimeBetweenWanders", t).asVec2(Vec2(2, 5));
}

} // namespace crab
