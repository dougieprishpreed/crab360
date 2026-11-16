#include "attack_evaluator.h"
#include "ai_detection.h"
#include "../combat/combat.h"
#include "../characters/enemies/enemies.h"
#include "../characters/charm.h"
#include "../characters/enemies/spitfish.h"
#include "../characters/enemies/mimic.h"
#include "../characters/enemies/thief.h"
#include "../combat/spider_crabette_attacks.h"
#include "../combat/deployable_controllers.h"
#include "../mapgen/map_generator.h"
#include "../../../engine/physics2d/physics2d.h"
#include <float.h>

namespace crab {

CRAB_DEFINE_COMPONENT(AttackUtilityEvaluator, Component)
CRAB_REGISTER_SCRIPT(AttackUtilityEvaluator, "World.CustomTDEAbilities.AttackEvaluator.AttackUtilityEvaluator")

void AUtilityEvaluatorCondition::load(const Node& d) {
    static const Key kE("_evaluatorEnabled");
    _evaluatorEnabled = d[kE].asBool(true);
}

AttackUtilityEvaluator::~AttackUtilityEvaluator() {
    for (u32 i = 0; i < _evaluatorConditions.size(); ++i) delete _evaluatorConditions[i];
}

void AttackUtilityEvaluator::load(LoadContext& ctx, const Node& d) {
    static const Key kA("_associatedAttack"), kC("_evaluatorConditions");
    _associatedAttack = ctx.get<EICCharacterAttack>(d[kA]);
    Node conds = d[kC];
    for (u32 i = 0; i < conds.size(); ++i) {
        ManagedRef r = resolve_managed_ref(d, conds.at(i));
        if (!r.valid()) continue;
        AUtilityEvaluatorCondition* c = AUtilityEvaluatorCondition::Create(r.cls);
        if (!c) { CRAB_LOG("AttackUtilityEvaluator: unknown condition %s\n", r.cls); continue; }
        c->load(r.data);
        _evaluatorConditions.push_back(c);
    }
}

bool AttackUtilityEvaluator::TryGetUtilityValue(float& score) {
    score = -FLT_MAX;
    EnemyAttackManager* am = m_attackManager;
    // C#-ok: _evaluatorConditions null (Unity serialises an empty array, never null): an attack without conditions
    // (the Beeware's, Pantther's, Turtoid's and Spiderling's bites, the Crabbybara's pincers) scores 0 and may be used
    if (!am) return false;
    // another attack in progress, or nothing to attack
    if (am->CurrentActiveAttack() && am->CurrentActiveAttack() != _associatedAttack) return false;
    AIDetectionController* det = am->EnemyCharacter ? am->EnemyCharacter->detection() : 0;
    if (!det || !det->CurrentAttackTarget()) return false;
    float total = 0;
    for (u32 i = 0; i < _evaluatorConditions.size(); ++i) {
        AUtilityEvaluatorCondition* c = _evaluatorConditions[i];
        if (!c->EvaluatorEnabled()) continue;
        float v = 0;
        if (c->EvaluateUtility(am, _associatedAttack, v) == Utility_PreventAttackBeingUsed) return false;
        total += v;
    }
    score = total;
    return true;
}

// ------------------------------------------------------------------ shared helpers
static IAttackableEntity* attack_target(EnemyAttackManager* am) {
    AIDetectionController* det = am && am->EnemyCharacter ? am->EnemyCharacter->detection() : 0;
    return det ? det->CurrentAttackTarget() : 0;
}

static float enemy_cooldown_modifier(EnemyAttackManager* am) {
    return am && am->EnemyCharacter ? am->EnemyCharacter->Stats().CooldownModifier.value() : 1.0f;
}

// distance between the target and the attacker (2D)
static bool distance_to_target(EnemyAttackManager* am, IAttackableEntity* target, float& dist) {
    if (!am || !target || !target->EntityTransform()) return false;
    Vec3 a = target->EntityTransform()->position(), b = am->transform()->position();
    dist = Vec2(a.x - b.x, a.y - b.y).length();
    return true;
}

// the mimic's MimicAsFruit ability
static bool mimic_is_hiding(Character* c, bool& found) {
    MimicAsFruit* m = c ? c->FindAbility<MimicAsFruit>() : 0;
    found = m != 0;
    return m && m->IsHiding();
}
static bool boss_is_wild(Component* root, bool& found) {
    BossEntity* b = root ? root->getComponentInChildren<BossEntity>() : 0;
    found = b != 0;
    return b && b->IsWildBoss();
}
// the ThiefEnemyAI under the attack manager
static bool thief_is_holding_food(Component* root, bool& found) {
    ThiefEnemyAI* t = root ? root->getComponentInChildren<ThiefEnemyAI>() : 0;
    found = t != 0;
    return t && t->IsHoldingFood();
}
// the spitfish's SwapAnimatorOnSpearStateLost (somewhere under its attack manager) knows whether it still has its spear
static bool has_spear(Component* root, bool& found) {
    SwapAnimatorOnSpearStateLost* s = root ? root->getComponentInChildren<SwapAnimatorOnSpearStateLost>(true) : 0;
    found = s != 0;
    return s && s->HasSpear();
}
static int active_spider_nests() { return SpiderNestDeployable::ActiveSpiderNests(); }
static int active_spitfish_traps() { return SpitfishTrap_Deployable::ActiveTraps(); }

// ------------------------------------------------------------------ conditions
class AddRandom_UtilityEvaluatorCondition : public AUtilityEvaluatorCondition {
public:
    AddRandom_UtilityEvaluatorCondition() : _randomRange(0, 5) {}
    void load(const Node& d) { AUtilityEvaluatorCondition::load(d); static const Key k("_randomRange"); _randomRange = d[k].asVec2(Vec2(0, 5)); }
    int EvaluateUtility(EnemyAttackManager*, EICCharacterAttack*, float& v) { v = Random::range(_randomRange.x, _randomRange.y); return Utility_Allow; }
    Vec2 _randomRange;
};

class AddStandardValue_UtilityEvaluatorCondition : public AUtilityEvaluatorCondition {
public:
    AddStandardValue_UtilityEvaluatorCondition() : _utilityValue(1), _additionalPointsIfInDestinationRange(3) {}
    void load(const Node& d) {
        AUtilityEvaluatorCondition::load(d);
        static const Key kU("_utilityValue"), kA("_additionalPointsIfInDestinationRange");
        _utilityValue = d[kU].asFloat(1);
        _additionalPointsIfInDestinationRange = d[kA].asFloat(3);
    }
    int EvaluateUtility(EnemyAttackManager* am, EICCharacterAttack* attack, float& v) {
        v = _utilityValue;
        if (_additionalPointsIfInDestinationRange <= 0) return Utility_Allow;
        IAttackableEntity* t = attack_target(am);
        float dist = 0;
        if (!attack || !distance_to_target(am, t, dist)) return Utility_Allow;
        Vec2 range = attack->GetStoppingDistanceRange(t);
        if (dist >= range.x && dist <= range.y) v += _additionalPointsIfInDestinationRange;
        return Utility_Allow;
    }
    float _utilityValue, _additionalPointsIfInDestinationRange;
};

class CheckEnemyIsInActiveRegion_UtilityEvaluatorCondition : public AUtilityEvaluatorCondition {
public:
    CheckEnemyIsInActiveRegion_UtilityEvaluatorCondition() : _preventUsageOutsideOfActiveRegions(true), _utilityValueWhenInActiveRegion(0) {}
    void load(const Node& d) {
        AUtilityEvaluatorCondition::load(d);
        static const Key kP("_preventUsageOutsideOfActiveRegions"), kU("_utilityValueWhenInActiveRegion");
        _preventUsageOutsideOfActiveRegions = d[kP].asBool(true);
        _utilityValueWhenInActiveRegion = d[kU].asFloat();
    }
    int EvaluateUtility(EnemyAttackManager* am, EICCharacterAttack*, float& v) {
        WorldMapGridCellTrackable* cell = am && am->EnemyCharacter ? am->EnemyCharacter->GridCellTrackable() : 0;
        MapGenerator* mg = MapGenerator::instance();
        Region* r = cell && mg ? mg->GetRegionFromRegionId(cell->CurrentRegionId(), false) : 0;
        if (r && r->state == RS_Active) { v = _utilityValueWhenInActiveRegion; return Utility_Allow; }
        v = 0;
        return _preventUsageOutsideOfActiveRegions ? Utility_PreventAttackBeingUsed : Utility_Allow;
    }
    bool _preventUsageOutsideOfActiveRegions;
    float _utilityValueWhenInActiveRegion;
};

class CheckPreviousAttackAbility_UtilityEvaluatorCondition : public AUtilityEvaluatorCondition {
public:
    CheckPreviousAttackAbility_UtilityEvaluatorCondition()
        : _requireAttackToBeWithinTime(true), _maxTimeSinceLastAttackForThisToApply(5), _behaviourIfNotMet(0), _attackSlotDesired(0),
          _scoreIfMatchingAttackSlot(0) {}
    void load(const Node& d) {
        AUtilityEvaluatorCondition::load(d);
        static const Key kR("_requireAttackToBeWithinTime"), kM("_maxTimeSinceLastAttackForThisToApply"), kB("_behaviourIfNotMet"),
            kS("_attackSlotDesired"), kSc("_scoreIfMatchingAttackSlot");
        _requireAttackToBeWithinTime = d[kR].asBool(true);
        _maxTimeSinceLastAttackForThisToApply = d[kM].asFloat(5);
        _behaviourIfNotMet = d[kB].asInt();
        _attackSlotDesired = d[kS].asInt();
        _scoreIfMatchingAttackSlot = d[kSc].asFloat();
    }
    int EvaluateUtility(EnemyAttackManager* am, EICCharacterAttack*, float& v) {
        v = 0;
        EICCharacterAttack* last = am ? am->LastUsedAttack() : 0;
        if (!last || !last->AttackHandler() || last->AttackHandler()->AttackSlot() != _attackSlotDesired) return _behaviourIfNotMet;
        if (_requireAttackToBeWithinTime) {
            if (am->LastUsedAttacks.empty()) return _behaviourIfNotMet;
            float t = crab_max(0.1f, _maxTimeSinceLastAttackForThisToApply * enemy_cooldown_modifier(am));
            if (Time::time <= am->LastUsedAttacks.back().second + t) return _behaviourIfNotMet;
        }
        v = _scoreIfMatchingAttackSlot;
        return Utility_Allow;
    }
    bool _requireAttackToBeWithinTime;
    float _maxTimeSinceLastAttackForThisToApply;
    int _behaviourIfNotMet, _attackSlotDesired;
    float _scoreIfMatchingAttackSlot;
};

class CompareHealthDifferenceToTarget_UtilityEvaluatorCondition : public AUtilityEvaluatorCondition {
public:
    CompareHealthDifferenceToTarget_UtilityEvaluatorCondition() : _compareAsNormalizedHealthDifference(true) {}
    void load(const Node& d) {
        AUtilityEvaluatorCondition::load(d);
        static const Key kN("_compareAsNormalizedHealthDifference"), kC("_healthTierComparison");
        _compareAsNormalizedHealthDifference = d[kN].asBool(true);
        _healthTierComparison.load(d[kC]);
    }
    int EvaluateUtility(EnemyAttackManager* am, EICCharacterAttack*, float& v) {
        v = 0;
        IAttackableEntity* t = attack_target(am);
        Health* other = t ? t->EntityHealth() : 0;
        Health* own = am && am->EnemyCharacter ? am->EnemyCharacter->health() : 0;
        if (!other || !own) return Utility_Allow;
        float diff = _compareAsNormalizedHealthDifference ? own->CurrentRemainingNormalizedHealth() - other->CurrentRemainingNormalizedHealth()
                                                          : own->CurrentHealth - other->CurrentHealth;
        v = _healthTierComparison.evaluate(diff);
        return Utility_Allow;
    }
    bool _compareAsNormalizedHealthDifference;
    AnimationCurve _healthTierComparison;
};

class ModifyBasedOnProximityToLastSprinting_UtilityEvaluatorCondition : public AUtilityEvaluatorCondition {
public:
    ModifyBasedOnProximityToLastSprinting_UtilityEvaluatorCondition()
        : _operatorComparison(Op_LessThan), _timeSinceLastSprinting(5), _utilityValueWhenConditionMet(1), _responseWhenConditionNotMet(0),
          _utilityValueWhenConditionNotMet(0) {}
    void load(const Node& d) {
        AUtilityEvaluatorCondition::load(d);
        static const Key kO("_operatorComparison"), kT("_timeSinceLastSprinting"), kM("_utilityValueWhenConditionMet"),
            kR("_responseWhenConditionNotMet"), kN("_utilityValueWhenConditionNotMet");
        _operatorComparison = d[kO].asInt(Op_LessThan);
        _timeSinceLastSprinting = d[kT].asFloat(5);
        _utilityValueWhenConditionMet = d[kM].asFloat(1);
        _responseWhenConditionNotMet = d[kR].asInt();
        _utilityValueWhenConditionNotMet = d[kN].asFloat();
    }
    int EvaluateUtility(EnemyAttackManager* am, EICCharacterAttack*, float& v) {
        float now = Time::time;
        StatCharacter* sc = am ? am->GetStatCharacter() : 0;
        if (!sc) return Utility_Allow;
        // still sprinting counts as sprinting right now
        float lastSprint = sc->SprintMode() == Sprint_Sprinting ? now : sc->TimeLastSprinting();
        float t = crab_max(0.1f, _timeSinceLastSprinting * enemy_cooldown_modifier(am));
        bool met = compare_op(_operatorComparison, now - lastSprint, t);
        if (met || _responseWhenConditionNotMet != Utility_PreventAttackBeingUsed) {
            v = met ? _utilityValueWhenConditionMet : _utilityValueWhenConditionNotMet;
            return Utility_Allow;
        }
        v = 0;
        return Utility_PreventAttackBeingUsed;
    }
    int _operatorComparison;
    float _timeSinceLastSprinting, _utilityValueWhenConditionMet;
    int _responseWhenConditionNotMet;
    float _utilityValueWhenConditionNotMet;
};

class OwnRemainingHealth_UtilityEvaluatorCondition : public AUtilityEvaluatorCondition {
public:
    OwnRemainingHealth_UtilityEvaluatorCondition() : _useNormalizedHealth(true), _preventUsageBelowCertainScore(false), _minScoreToAllow(0) {}
    void load(const Node& d) {
        AUtilityEvaluatorCondition::load(d);
        static const Key kN("_useNormalizedHealth"), kC("_healthTierComparison"), kP("_preventUsageBelowCertainScore"), kM("_minScoreToAllow");
        _useNormalizedHealth = d[kN].asBool(true);
        _healthTierComparison.load(d[kC]);
        _preventUsageBelowCertainScore = d[kP].asBool();
        _minScoreToAllow = d[kM].asFloat();
    }
    int EvaluateUtility(EnemyAttackManager* am, EICCharacterAttack*, float& v) {
        Health* own = am && am->EnemyCharacter ? am->EnemyCharacter->health() : 0;
        if (!own) return Utility_Allow;
        v = _healthTierComparison.evaluate(_useNormalizedHealth ? own->CurrentRemainingNormalizedHealth() : own->CurrentHealth);
        return _preventUsageBelowCertainScore && v < _minScoreToAllow ? Utility_PreventAttackBeingUsed : Utility_Allow;
    }
    bool _useNormalizedHealth;
    AnimationCurve _healthTierComparison;
    bool _preventUsageBelowCertainScore;
    float _minScoreToAllow;
};

class PreventAttackingBasedOnHiding_UtilityEvaluatorCondition : public AUtilityEvaluatorCondition {
public:
    PreventAttackingBasedOnHiding_UtilityEvaluatorCondition() : _mustBeHidingToUse(false) {}
    void load(const Node& d) { AUtilityEvaluatorCondition::load(d); static const Key k("_mustBeHidingToUse"); _mustBeHidingToUse = d[k].asBool(); }
    int EvaluateUtility(EnemyAttackManager* am, EICCharacterAttack*, float& v) {
        v = 0;
        bool found = false;
        bool hiding = mimic_is_hiding(am ? am->character() : 0, found);
        if (!found) return Utility_Allow;
        return _mustBeHidingToUse != hiding ? Utility_PreventAttackBeingUsed : Utility_Allow;
    }
    bool _mustBeHidingToUse;
};

class PreventConsecutiveUsages_UtilityEvaluatorCondition : public AUtilityEvaluatorCondition {
public:
    PreventConsecutiveUsages_UtilityEvaluatorCondition()
        : _maxConsecutiveAttacksAllowed(1), _ignoreIfTooLongSinceLastAttack(true), _maxTimeSinceLastAttackForThisToApply(5) {}
    void load(const Node& d) {
        AUtilityEvaluatorCondition::load(d);
        static const Key kM("_maxConsecutiveAttacksAllowed"), kI("_ignoreIfTooLongSinceLastAttack"), kT("_maxTimeSinceLastAttackForThisToApply");
        _maxConsecutiveAttacksAllowed = d[kM].asInt(1);
        _ignoreIfTooLongSinceLastAttack = d[kI].asBool(true);
        _maxTimeSinceLastAttackForThisToApply = d[kT].asFloat(5);
    }
    int EvaluateUtility(EnemyAttackManager* am, EICCharacterAttack* attack, float& v) {
        v = 0;
        if (!am || am->LastUsedAttack() != attack) return Utility_Allow;
        const std::vector<std::pair<Ref<EICCharacterAttack>, float> >& list = am->LastUsedAttacks;
        if (list.empty()) return Utility_Allow;
        if (_ignoreIfTooLongSinceLastAttack) {
            float t = crab_max(0.1f, _maxTimeSinceLastAttackForThisToApply * enemy_cooldown_modifier(am));
            if (list.back().second + t < Time::time) return Utility_Allow;
        }
        if (_maxConsecutiveAttacksAllowed == 1) return Utility_PreventAttackBeingUsed;
        // walk back through the circular list from its current index
        int start = am->LastUsedAttacksCurrentIndex(), idx = start, left = _maxConsecutiveAttacksAllowed;
        do {
            if (list[idx].first.get() != attack) return Utility_Allow;
            if (--left < 1) return Utility_PreventAttackBeingUsed;
            idx = idx - 1 < 0 ? (int)list.size() - 1 : idx - 1;
        } while (idx != start);
        return Utility_PreventAttackBeingUsed;
    }
    int _maxConsecutiveAttacksAllowed;
    bool _ignoreIfTooLongSinceLastAttack;
    float _maxTimeSinceLastAttackForThisToApply;
};

class PreventForWildBoss_UtilityEvaluatorCondition : public AUtilityEvaluatorCondition {
public:
    int EvaluateUtility(EnemyAttackManager* am, EICCharacterAttack*, float& v) {
        v = 0;
        bool found = false;
        bool wild = boss_is_wild(am, found);
        return found && wild ? Utility_PreventAttackBeingUsed : Utility_Allow;
    }
};

class PreventRepeatedUseWithinTime_UtilityEvaluatorCondition : public AUtilityEvaluatorCondition {
public:
    PreventRepeatedUseWithinTime_UtilityEvaluatorCondition() : _minTimeAllowedBetweenAttacks(1) {}
    void load(const Node& d) { AUtilityEvaluatorCondition::load(d); static const Key k("_minTimeAllowedBetweenAttacks"); _minTimeAllowedBetweenAttacks = d[k].asFloat(1); }
    int EvaluateUtility(EnemyAttackManager* am, EICCharacterAttack* attack, float& v) {
        v = 0;
        if (!attack || !am || !am->EnemyCharacter) return Utility_Allow;
        float t = crab_max(0.1f, _minTimeAllowedBetweenAttacks * enemy_cooldown_modifier(am));
        return Time::time - attack->TimeLastUsed() < t ? Utility_PreventAttackBeingUsed : Utility_Allow;
    }
    float _minTimeAllowedBetweenAttacks;
};

class PreventTooManySpiderNests_UtilityEvaluatorCondition : public AUtilityEvaluatorCondition {
public:
    PreventTooManySpiderNests_UtilityEvaluatorCondition() : _maxAllowedSpiderNests(4) {}
    void load(const Node& d) { AUtilityEvaluatorCondition::load(d); static const Key k("_maxAllowedSpiderNests"); _maxAllowedSpiderNests = d[k].asInt(4); }
    int EvaluateUtility(EnemyAttackManager* am, EICCharacterAttack*, float& v) {
        v = 0;
        if (_maxAllowedSpiderNests <= active_spider_nests()) return Utility_PreventAttackBeingUsed;
        // nests are only laid inside the area of a blocking bramble in play
        MapGenerator* mg = MapGenerator::instance();
        if (!mg || !mg->IsBlockingBrambleInPlay() || !am || !am->EnemyCharacter) return Utility_PreventAttackBeingUsed;
        return mg->IsPositionInBlockingBrambleArea(am->EnemyCharacter->transform()->position2()) ? Utility_Allow : Utility_PreventAttackBeingUsed;
    }
    int _maxAllowedSpiderNests;
};

class PreventTooManyTraps_UtilityEvaluatorCondition : public AUtilityEvaluatorCondition {
public:
    PreventTooManyTraps_UtilityEvaluatorCondition() : _maxAllowedTraps(10) {}
    void load(const Node& d) { AUtilityEvaluatorCondition::load(d); static const Key k("_maxAllowedTraps"); _maxAllowedTraps = d[k].asInt(10); }
    int EvaluateUtility(EnemyAttackManager*, EICCharacterAttack*, float& v) {
        v = 0;
        return _maxAllowedTraps <= active_spitfish_traps() ? Utility_PreventAttackBeingUsed : Utility_Allow;
    }
    int _maxAllowedTraps;
};

class PreventUsageOutsideOfDistance_UtilityEvaluatorCondition : public AUtilityEvaluatorCondition {
public:
    int EvaluateUtility(EnemyAttackManager* am, EICCharacterAttack* attack, float& v) {
        v = 0;
        IAttackableEntity* t = attack_target(am);
        float dist = 0;
        if (!attack || !distance_to_target(am, t, dist)) return Utility_Allow;
        Vec2 range = attack->GetStoppingDistanceRange(t);
        return dist < range.x || dist > range.y ? Utility_PreventAttackBeingUsed : Utility_Allow;
    }
};

class PreventWhenCharmed_UtilityEvaluatorCondition : public AUtilityEvaluatorCondition {
public:
    int EvaluateUtility(EnemyAttackManager* am, EICCharacterAttack*, float& v) {
        v = 0;
        AIDetectionController* det = am && am->EnemyCharacter ? am->EnemyCharacter->detection() : 0;
        return det && det->IsCharmed() ? Utility_PreventAttackBeingUsed : Utility_Allow;
    }
};

class ProximityToObstacle_UtilityEvaluatorCondition : public AUtilityEvaluatorCondition {
public:
    ProximityToObstacle_UtilityEvaluatorCondition()
        : _proximityToObstacleRadius(0.5f), _layer(0), _evaluatorUseType(Utility_PreventAttackBeingUsed), _eachInstanceAddsToScore(false),
          _utilityValue(0) {}
    void load(const Node& d) {
        AUtilityEvaluatorCondition::load(d);
        static const Key kR("_proximityToObstacleRadius"), kL("_layer"), kU("_evaluatorUseType"), kE("_eachInstanceAddsToScore"), kV("_utilityValue");
        _proximityToObstacleRadius = d[kR].asFloat(0.5f);
        _layer = d[kL].asInt();
        _evaluatorUseType = d[kU].asInt(Utility_PreventAttackBeingUsed);
        _eachInstanceAddsToScore = d[kE].asBool();
        _utilityValue = d[kV].asFloat();
    }
    int EvaluateUtility(EnemyAttackManager* am, EICCharacterAttack*, float& v) {
        v = 0;
        if (!am || !am->EnemyCharacter) return Utility_Allow;
        // Physics2D.OverlapCircleNonAlloc into a 10 collider buffer
        static std::vector<Collider2D*> s_hits;
        s_hits.clear();
        int n = crab_min(10, Physics2D::get().overlapCircle(am->EnemyCharacter->transform()->position2(), _proximityToObstacleRadius,
                                                            1u << (_layer & 31), s_hits));
        if (_evaluatorUseType == Utility_PreventAttackBeingUsed) return n != 0 ? Utility_PreventAttackBeingUsed : Utility_Allow;
        v = _eachInstanceAddsToScore ? n * _utilityValue : _utilityValue;
        return Utility_Allow;
    }
    float _proximityToObstacleRadius;
    int _layer, _evaluatorUseType;
    bool _eachInstanceAddsToScore;
    float _utilityValue;
};

class RequireCertainTerrain_UtilityEvaluatorCondition : public AUtilityEvaluatorCondition {
public:
    void load(const Node& d) {
        AUtilityEvaluatorCondition::load(d);
        static const Key k("_allowedTerrains");
        Node t = d[k];
        for (u32 i = 0; i < t.size(); ++i) _allowedTerrains.push_back(t.i32(i));
    }
    int EvaluateUtility(EnemyAttackManager* am, EICCharacterAttack*, float& v) {
        StatCharacter* sc = am ? am->GetStatCharacter() : 0;
        WorldMapGridCellTrackable* cell = sc ? sc->GridCellTrackable() : 0;
        if (!cell) return Utility_Allow;
        v = 0;
        for (u32 i = 0; i < _allowedTerrains.size(); ++i) if (_allowedTerrains[i] == cell->CurrentTerrainType()) return Utility_Allow;
        return Utility_PreventAttackBeingUsed;
    }
    std::vector<int> _allowedTerrains;
};

// tiers: the first matching tier with ControlType Prevent vetoes the attack, the others add their score
struct ScorableTier { float lo, hi; int ControlType; float Score; };

static int score_tiers(const std::vector<ScorableTier>& tiers, float x, float& v) {
    for (u32 i = 0; i < tiers.size(); ++i) {
        if (x < tiers[i].lo || x > tiers[i].hi) continue;
        if (tiers[i].ControlType == Utility_PreventAttackBeingUsed) { v = 0; return Utility_PreventAttackBeingUsed; }
        v += tiers[i].Score;
    }
    return Utility_Allow;
}

static void load_tiers(const Node& ranges, const char* rangeField, std::vector<ScorableTier>& out) {
    static const Key kC("ControlType"), kS("Score"), kX("x"), kY("y");
    for (u32 i = 0; i < ranges.size(); ++i) {
        Node r = ranges.at(i);
        Node range = r[rangeField];
        ScorableTier t;
        t.lo = range[kX].asFloat();
        t.hi = range[kY].asFloat();
        t.ControlType = r[kC].asInt();
        t.Score = r[kS].asFloat();
        out.push_back(t);
    }
}

class ScoreBasedOnDistanceTiers_UtilityEvaluatorCondition : public AUtilityEvaluatorCondition {
public:
    void load(const Node& d) { AUtilityEvaluatorCondition::load(d); static const Key k("_ranges"); load_tiers(d[k], "DistanceRangeToTarget", _ranges); }
    int EvaluateUtility(EnemyAttackManager* am, EICCharacterAttack*, float& v) {
        v = 0;
        float dist = 0;
        if (!distance_to_target(am, attack_target(am), dist)) return Utility_Allow;
        return score_tiers(_ranges, dist, v);
    }
    std::vector<ScorableTier> _ranges;
};

class ScoreBasedOnNumCharmedEnemies : public AUtilityEvaluatorCondition {
public:
    void load(const Node& d) { AUtilityEvaluatorCondition::load(d); static const Key k("_ranges"); load_tiers(d[k], "NumCurrentlyCharmedEnemies", _ranges); }
    int EvaluateUtility(EnemyAttackManager* am, EICCharacterAttack*, float& v) {
        v = 0;
        AIDetectionController* det = am && am->EnemyCharacter ? am->EnemyCharacter->detection() : 0;
        BasicEnemyCharacter* e = det ? det->EnemyCharacter() : 0;
        ACharmController* cc = e ? e->CharmController() : 0;
        if (!cc) return Utility_Allow;
        return score_tiers(_ranges, (float)cc->CurrentNumCharmedEnemies(), v);
    }
    std::vector<ScorableTier> _ranges;
};

class SpitfishHasSpear_UtilityEvaluatorCondition : public AUtilityEvaluatorCondition {
public:
    SpitfishHasSpear_UtilityEvaluatorCondition() : _requiresSpear(true) {}
    void load(const Node& d) { AUtilityEvaluatorCondition::load(d); static const Key k("_requiresSpear"); _requiresSpear = d[k].asBool(true); }
    int EvaluateUtility(EnemyAttackManager* am, EICCharacterAttack*, float& v) {
        bool found = false;
        bool spear = has_spear(am, found);
        v = 0;
        return (found && spear) != _requiresSpear ? Utility_PreventAttackBeingUsed : Utility_Allow;
    }
    bool _requiresSpear;
};

class Pilferret_PreventThrowingIfHoldingFruit : public AUtilityEvaluatorCondition {
public:
    int EvaluateUtility(EnemyAttackManager* am, EICCharacterAttack*, float& v) {
        v = 0;
        bool found = false;
        bool holding = thief_is_holding_food(am, found);
        return found && holding ? Utility_PreventAttackBeingUsed : Utility_Allow;
    }
};

class PreventWithinTimeOfSpawning : public AUtilityEvaluatorCondition {
public:
    PreventWithinTimeOfSpawning() : _minTimeSinceSpawningRequired(0) {}
    void load(const Node& d) { AUtilityEvaluatorCondition::load(d); static const Key k("_minTimeSinceSpawningRequired"); _minTimeSinceSpawningRequired = d[k].asFloat(); }
    int EvaluateUtility(EnemyAttackManager* am, EICCharacterAttack*, float& v) {
        v = 0;
        if (!am) return Utility_Allow;
        return Time::time < am->TimeAttackManagerLastBecameActive() + _minTimeSinceSpawningRequired ? Utility_PreventAttackBeingUsed : Utility_Allow;
    }
    float _minTimeSinceSpawningRequired;
};

AUtilityEvaluatorCondition* AUtilityEvaluatorCondition::Create(const char* cls) {
#define CRAB_CONDITION(C) if (!strcmp(cls, #C)) return new C();
    CRAB_CONDITION(AddRandom_UtilityEvaluatorCondition)
    CRAB_CONDITION(AddStandardValue_UtilityEvaluatorCondition)
    CRAB_CONDITION(CheckEnemyIsInActiveRegion_UtilityEvaluatorCondition)
    CRAB_CONDITION(CheckPreviousAttackAbility_UtilityEvaluatorCondition)
    CRAB_CONDITION(CompareHealthDifferenceToTarget_UtilityEvaluatorCondition)
    CRAB_CONDITION(ModifyBasedOnProximityToLastSprinting_UtilityEvaluatorCondition)
    CRAB_CONDITION(OwnRemainingHealth_UtilityEvaluatorCondition)
    CRAB_CONDITION(PreventAttackingBasedOnHiding_UtilityEvaluatorCondition)
    CRAB_CONDITION(PreventConsecutiveUsages_UtilityEvaluatorCondition)
    CRAB_CONDITION(PreventForWildBoss_UtilityEvaluatorCondition)
    CRAB_CONDITION(PreventRepeatedUseWithinTime_UtilityEvaluatorCondition)
    CRAB_CONDITION(PreventTooManySpiderNests_UtilityEvaluatorCondition)
    CRAB_CONDITION(PreventTooManyTraps_UtilityEvaluatorCondition)
    CRAB_CONDITION(PreventUsageOutsideOfDistance_UtilityEvaluatorCondition)
    CRAB_CONDITION(PreventWhenCharmed_UtilityEvaluatorCondition)
    CRAB_CONDITION(ProximityToObstacle_UtilityEvaluatorCondition)
    CRAB_CONDITION(RequireCertainTerrain_UtilityEvaluatorCondition)
    CRAB_CONDITION(ScoreBasedOnDistanceTiers_UtilityEvaluatorCondition)
    CRAB_CONDITION(ScoreBasedOnNumCharmedEnemies)
    CRAB_CONDITION(SpitfishHasSpear_UtilityEvaluatorCondition)
    CRAB_CONDITION(Pilferret_PreventThrowingIfHoldingFruit)
    CRAB_CONDITION(PreventWithinTimeOfSpawning)
#undef CRAB_CONDITION
    return 0;
}

} // namespace crab
