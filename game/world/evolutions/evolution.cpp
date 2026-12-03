#include "evolution.h"
#include "../../meta/runtime_data.h"
#include "evolution_choice_helper.h"
#include "../characters/stat_character.h"
#include "../characters/enemies/enemies.h"
#include "../time/time_manager.h"
#include "../world_events.h"
#include "ultimate_evolutions.h"
#include "../time/time_manager.h"
#include "../../ui/world_gui.h"
#include "../../ui/evolution_picker.h"
#include "../../save/save_manager.h"
#include "../../meta/difficulties.h"
#include "../../meta/achievements.h"
#include "../../meta/genetics.h"
#include "../../meta/tutorial.h"
#include "../../meta/cosmetics.h"
#include "../stats/world_stats.h"
#include "affinities.h"
#include "../../../engine/platform/platform.h"
#include <set>
#include <algorithm>
#include <string>

namespace crab {

bool compare_op(int op, float a, float b) {
    switch (op) {
    case Op_Equals: return a == b;
    case Op_NotEquals: return a != b;
    case Op_GreaterThan: return a > b;
    case Op_GreaterThanOrEquals: return a >= b;
    case Op_LessThan: return a < b;
    default: return a <= b;
    }
}

static EvolutionHandler* handler_of(StatCharacter* c) {
    if (!c) return 0;
    if (c->IsPlayerCharacter()) return static_cast<PlayerCharacter*>(c)->evolutionHandler();
    return c->FindAbility<EvolutionHandler>();
}

// ======================================================================= constraints
// [SerializeReference] lookup in the owning object's "references" block
static Node managed_ref(const Node& root, const Node& refNode, const char** cls) {
    static const Key kRefs("references"), kIds("RefIds"), kRid("rid"), kType("type"), kClass("class"), kData("data");
    s64 rid = refNode[kRid].asInt64();
    Node ids = root[kRefs][kIds];
    for (Node::Iter it = ids.iter(); it.valid(); it.next()) {
        Node r = it.value();
        if (r[kRid].asInt64() == rid) {
            if (cls) *cls = r[kType][kClass].asString();
            return r[kData];
        }
    }
    if (cls) *cls = "";
    return Node();
}

namespace {

struct AbilityEvolutionLevel_Constraint : AConstraint {
    int id, op, level;
    bool showAsGatingAbility;       // _showAsGatingAbility: whether the unlock shows on the gating evolution
    bool PassesConstraint(StatCharacter* c) const {
        EvolutionHandler* h = handler_of(c);
        return compare_op(op, (float)(h ? h->GetCurrentEvolutionAbilityLevel(id) : 0), (float)level);
    }
    bool PassesConstraintForVisual(IVisualStatCharacter* v) const {
        if (v && v->VisualStatCharacter()) return PassesConstraint(v->VisualStatCharacter());
        IEvolutionHandler* h = v ? v->VisualEvolutionHandler() : 0;
        return compare_op(op, (float)(h ? h->GetCurrentEvolutionAbilityLevel(id) : 0), (float)level);
    }
    bool IsGatedByAbility(int a, int& gated) const {
        if (!showAsGatingAbility || a != id || id == 0) return false;
        gated = level;
        return true;
    }
};

struct AbilityEvolutionRarity_Constraint : AConstraint {
    int id, op, rarity;
    bool PassesConstraint(StatCharacter* c) const {
        EvolutionHandler* h = handler_of(c);
        AEvolutionAbility* a = h ? h->TryGetEvolutionAbility(id) : 0;
        if (!a || a->CurrentLevel() <= 0) return false;
        return compare_op(op, (float)a->CurrentRarity(), (float)rarity);
    }
    bool PassesConstraintForVisual(IVisualStatCharacter* v) const {
        if (v && v->VisualStatCharacter()) return PassesConstraint(v->VisualStatCharacter());
        IEvolutionHandler* h = v ? v->VisualEvolutionHandler() : 0;
        int r = 0;
        if (!h || h->GetCurrentEvolutionAbilityLevel(id) <= 0 || !h->TryGetRarityForAbility(id, r)) return false;
        return compare_op(op, (float)r, (float)rarity);
    }
};

struct PlayerEvolutionLevel_Constraint : AConstraint {
    int op, level;
    bool PassesConstraint(StatCharacter* c) const {
        EvolutionHandler* h = handler_of(c);
        return compare_op(op, (float)(h ? h->EvolutionLevel : 0), (float)level);
    }
    bool PassesConstraintForVisual(IVisualStatCharacter* v) const {
        if (v && v->VisualStatCharacter()) return PassesConstraint(v->VisualStatCharacter());
        IEvolutionHandler* h = v ? v->VisualEvolutionHandler() : 0;
        return compare_op(op, (float)(h ? h->CurrentEvolutionLevel() : 0), (float)level);
    }
};

// type 0 = compare current value against the run's starting value
struct StatValue_Constraint : AConstraint {
    int type, stat, op;
    bool PassesConstraint(StatCharacter* c) const {
        if (!c) return false;
        AStatValue* v = c->EntityStats()->getStatValue((EStat)stat);
        WorldStats* ws = WorldStats::Instance();
        AStatValue* o = ws ? ws->_originalPlayerStats.getStatValue((EStat)stat) : 0;
        if (!v || !o) return false;
        if (type == 0) return compare_op(op, v->floatValue(), o->floatValue());
        return compare_op(op, v->floatValue(), o->floatValue());
    }
};

struct Not_Constraint : AConstraint {
    AConstraint* inner;
    ~Not_Constraint() { delete inner; }
    bool PassesConstraint(StatCharacter* c) const { return inner ? !inner->PassesConstraint(c) : true; }
    bool PassesConstraintForVisual(IVisualStatCharacter* v) const { return inner ? !inner->PassesConstraintForVisual(v) : true; }
    // (as the game: not gated when the inner one is)
    bool TryGetGatedByAchievement(int& achievement) const { return inner ? !inner->TryGetGatedByAchievement(achievement) : false; }
};

struct List_Constraint : AConstraint {
    bool isOr;
    std::vector<AConstraint*> list;
    ~List_Constraint() { for (u32 i = 0; i < list.size(); ++i) delete list[i]; }
    bool PassesConstraint(StatCharacter* c) const {
        for (u32 i = 0; i < list.size(); ++i) {
            bool p = list[i]->PassesConstraint(c);
            if (isOr && p) return true;
            if (!isOr && !p) return false;
        }
        return !isOr || list.empty();
    }
    bool PassesConstraintForVisual(IVisualStatCharacter* v) const {
        for (u32 i = 0; i < list.size(); ++i) {
            bool p = list[i]->PassesConstraintForVisual(v);
            if (isOr && p) return true;
            if (!isOr && !p) return false;
        }
        return !isOr || list.empty();
    }
    bool IsGatedByAbility(int a, int& g) const {
        for (u32 i = 0; i < list.size(); ++i) if (list[i]->IsGatedByAbility(a, g)) return true;
        return false;
    }
    // C#: And_Constraint.TryGetGatedByAchievement, Or_Constraint.TryGetGatedByAchievement
    bool TryGetGatedByAchievement(int& achievement) const {
        for (u32 i = 0; i < list.size(); ++i) if (list[i] && list[i]->TryGetGatedByAchievement(achievement)) return true;
        achievement = 0;
        return false;
    }
};

struct CheckConstraint_Constraint : AConstraint {
    ConstraintData* data;
    bool PassesConstraint(StatCharacter* c) const { return data ? data->PassesConstraints(c) : true; }
    bool PassesConstraintForVisual(IVisualStatCharacter* v) const { return data ? data->PassesConstraintsForVisual(v) : true; }
    bool IsGatedByAbility(int a, int& g) const { return data ? data->IsGatedByAbility(a, g) : false; }
};

// passes outside a run (no EnemyDirector)
struct IsInFinalBossFight_Constraint : AConstraint {
    bool PassesConstraint(StatCharacter*) const {
        EnemyDirector* dir = EnemyDirector::instance();
        return !dir || dir->IsInFinalBossFight;
    }
};

// during a run, the character's Moulting ability is moulting
struct IsMoulting_Constraint : AConstraint {
    bool PassesConstraint(StatCharacter* c) const {
        TimeManager* tm = TimeManager::instance();
        if (!tm || !tm->GameIsRunning) return false;
        EvolutionHandler* h = handler_of(c);
        return h && is_player_moulting(h->TryGetEvolutionAbility(EvoId_Attack_Moulting));
    }
};

struct HasAchievement_Constraint : AConstraint {
    int _achievement;   // EAchievement
    bool PassesConstraint(StatCharacter*) const {
        if (_achievement == 0) return false;
        AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
        return arm && arm->IsUnlocked(_achievement);
    }
    bool TryGetGatedByAchievement(int& achievement) const { achievement = _achievement; return _achievement != 0; }
};

struct IsGeneticEquipped_Constraint : AConstraint {
    int _genetic;       // EGenetic
    bool PassesConstraint(StatCharacter*) const {
        if (!GeneticsRuntimeManager::instance()) return false;
        const RunData& run = RuntimeDataManager::Run();
        return run.Genetic_1 == _genetic || (run.Genetic_2.hasValue && run.Genetic_2.value == _genetic);
    }
};

// during a run past the first extinction
struct IsInEndlessMode_Constraint : AConstraint {
    bool PassesConstraint(StatCharacter*) const {
        TimeManager* tm = TimeManager::instance();
        return tm && tm->GameIsRunning && tm->ExtinctionLevel > 0;
    }
};

// a tutorial run (with a step running, when the tutorial must be active)
struct IsPlayingTutorialRun_Constraint : AConstraint {
    bool _requiresTutorialActive;
    bool PassesConstraint(StatCharacter*) const {
        if (!RuntimeDataManager::Run().ShouldPlayTutorial) return false;
        if (!_requiresTutorialActive) return true;
        TutorialManager* tm = TutorialManager::instance();
        if (!tm) return false;
        if (tm->CurrentGameplayStep()) return true;
        if (tm->CurrentGameplayTutorialStepIndex() != 0) return false;
        return RuntimeDataManager::Run().ShouldPlayTutorial;
    }
};

struct HasSpecialization_Constraint : AConstraint {
    int _specializationAbilityId;   // ESpecializationAbilityId
    bool PassesConstraint(StatCharacter* c) const {
        EvolutionHandler* h = handler_of(c);
        return h && h->HasSpecialization(_specializationAbilityId);
    }
    bool PassesConstraintForVisual(IVisualStatCharacter* v) const {
        if (v && v->VisualStatCharacter()) return PassesConstraint(v->VisualStatCharacter());
        IEvolutionHandler* h = v ? v->VisualEvolutionHandler() : 0;
        return h && h->HasSpecialization(_specializationAbilityId);
    }
};

// the run's string fact equals the value
struct FactDB_Constraint : AConstraint {
    std::string _key, _value;
    bool PassesConstraint(StatCharacter* c) const {
        WorldStats* ws = WorldStats::Instance();
        if (!c || !ws) return false;
        return ws->factDB()->GetStringFact(_key, "") == _value;
    }
    bool PassesConstraintForVisual(IVisualStatCharacter* v) const {
        if (v && v->VisualStatCharacter()) return PassesConstraint(v->VisualStatCharacter());
        FactDB* db = v ? v->VisualFactDB() : 0;
        return db && db->GetStringFact(_key, "") == _value;
    }
};

// the cosmetic the run's FactDB has on the evolution
struct HasEquippedCosmeticForEvolution_Constraint : AConstraint {
    int _evolutionAbilityId, _cosmetic;
    bool PassesConstraint(StatCharacter* c) const {
        WorldStats* ws = WorldStats::Instance();
        CosmeticsRuntimeManager* crm = CosmeticsRuntimeManager::instance();
        if (!c || !ws || !crm) return false;
        return crm->GetCosmeticEquippedToEvolutionInFactDb(*ws->factDB(), _evolutionAbilityId) == _cosmetic;
    }
    bool PassesConstraintForVisual(IVisualStatCharacter* v) const {
        if (v && v->VisualStatCharacter()) return PassesConstraint(v->VisualStatCharacter());
        FactDB* db = v ? v->VisualFactDB() : 0;
        CosmeticsRuntimeManager* crm = CosmeticsRuntimeManager::instance();
        return db && crm && crm->GetCosmeticEquippedToEvolutionInFactDb(*db, _evolutionAbilityId) == _cosmetic;
    }
};

// C#-ok: PurchasablesSyncerRuntimeManager (no store on the console: nothing is purchased)
struct HasPurchasedItem_Constraint : AConstraint {
    int _item;      // EPurchasableItem
    bool PassesConstraint(StatCharacter*) const { return false; }
    int LinkedPurchasableItem() const { return _item; }
};

// Meta-progression / modes not simulated by the port: fixed answer
struct Fixed_Constraint : AConstraint {
    bool value;
    bool PassesConstraint(StatCharacter*) const { return value; }
};

} // namespace

AConstraint* AConstraint::Create(const char* cls, const Node& d, const Node& root) {
    static const Key kId("_evolutionAbilityId"), kOp("_operator"), kLvl("_abilityEvolutionLevel"), kR("_evolutionRarity"),
        kPL("_playerEvolutionLevel"), kT("_statConstraintType"), kS("_stat"), kC("_constraint"), kCs("_constraints"),
        kReq("_requiresTutorialActive");
    std::string n = cls ? cls : "";
    if (n == "AbilityEvolutionLevel_Constraint") {
        AbilityEvolutionLevel_Constraint* c = new AbilityEvolutionLevel_Constraint();
        c->id = d[kId].asInt(); c->op = d[kOp].asInt(); c->level = d[kLvl].asInt();
        static const Key kShow("_showAsGatingAbility");
        c->showAsGatingAbility = d[kShow].asBool(true);
        return c;
    }
    if (n == "AbilityEvolutionRarity_Constraint") {
        AbilityEvolutionRarity_Constraint* c = new AbilityEvolutionRarity_Constraint();
        c->id = d[kId].asInt(); c->op = d[kOp].asInt(); c->rarity = d[kR].asInt();
        return c;
    }
    if (n == "PlayerEvolutionLevel_Constraint") {
        PlayerEvolutionLevel_Constraint* c = new PlayerEvolutionLevel_Constraint();
        c->op = d[kOp].asInt(); c->level = d[kPL].asInt();
        return c;
    }
    if (n == "StatValue_Constraint") {
        StatValue_Constraint* c = new StatValue_Constraint();
        c->type = d[kT].asInt(); c->stat = d[kS].asInt(); c->op = d[kOp].asInt();
        return c;
    }
    if (n == "Not_Constraint") {
        Not_Constraint* c = new Not_Constraint();
        const char* ic = 0;
        Node id = managed_ref(root, d[kC], &ic);
        c->inner = id.valid() ? Create(ic, id, root) : 0;
        return c;
    }
    if (n == "Or_Constraint" || n == "And_Constraint") {
        List_Constraint* c = new List_Constraint();
        c->isOr = n == "Or_Constraint";
        Node l = d[kCs];
        for (Node::Iter it = l.iter(); it.valid(); it.next()) {
            const char* ic = 0;
            Node id = managed_ref(root, it.value(), &ic);
            if (id.valid() || (ic && *ic)) c->list.push_back(Create(ic, id, root));
        }
        return c;
    }
    if (n == "CheckConstraint_Constraint") {
        CheckConstraint_Constraint* c = new CheckConstraint_Constraint();
        c->data = load_so<ConstraintData>(d[kC]);
        return c;
    }
    if (n == "IsInFinalBossFight_Constraint") return new IsInFinalBossFight_Constraint();
    if (n == "OutlierEvolution_Constraint") return new OutlierEvolution_Constraint();
    if (n == "IsMoulting_Constraint") return new IsMoulting_Constraint();
    if (n == "HasAchievement_Constraint") {
        static const Key kA("_achievement");
        HasAchievement_Constraint* c = new HasAchievement_Constraint();
        c->_achievement = d[kA].asInt();
        return c;
    }
    if (n == "IsGeneticEquipped_Constraint") {
        static const Key kG("_genetic");
        IsGeneticEquipped_Constraint* c = new IsGeneticEquipped_Constraint();
        c->_genetic = d[kG].asInt();
        return c;
    }
    if (n == "IsInEndlessMode_Constraint") return new IsInEndlessMode_Constraint();
    if (n == "HasPurchasedItem_Constraint") {
        static const Key kItem("_item");
        HasPurchasedItem_Constraint* c = new HasPurchasedItem_Constraint();
        c->_item = d[kItem].asInt();
        return c;
    }
    if (n == "IsPlayingTutorialRun_Constraint") {
        IsPlayingTutorialRun_Constraint* c = new IsPlayingTutorialRun_Constraint();
        c->_requiresTutorialActive = d[kReq].asBool();
        return c;
    }
    if (n == "HasSpecialization_Constraint") {
        static const Key kS2("_specializationAbilityId");
        HasSpecialization_Constraint* c = new HasSpecialization_Constraint();
        c->_specializationAbilityId = d[kS2].asInt();
        return c;
    }
    if (n == "FactDB_Constraint") {
        static const Key kK("_key"), kV("_value");
        FactDB_Constraint* c = new FactDB_Constraint();
        c->_key = d[kK].asString();
        c->_value = d[kV].asString();
        return c;
    }
    if (n == "HasEquippedCosmeticForEvolution_Constraint") {
        static const Key kCo("_cosmetic");
        HasEquippedCosmeticForEvolution_Constraint* c = new HasEquippedCosmeticForEvolution_Constraint();
        c->_evolutionAbilityId = d[kId].asInt();
        c->_cosmetic = d[kCo].asInt();
        return c;
    }
    Fixed_Constraint* f = new Fixed_Constraint();
    f->value = false;
    static std::set<std::string> reported;
    if (reported.insert(n).second) CRAB_LOG("[unported] constraint %s (always fails)\n", n.c_str());
    return f;
}

const std::vector<int>& OutlierEvolution_Constraint::BANNED_EVOLUTIONS_FOR_OUTLIER() {
    static std::vector<int> s;
    if (s.empty()) s.push_back(EvolutionAbility_Passive_Outlier);
    return s;
}

bool OutlierEvolution_Constraint::PassesConstraint(StatCharacter* character) const {
    EvolutionHandler* h = character && character->IsPlayerCharacter() ? static_cast<PlayerCharacter*>(character)->evolutionHandler() : 0;
    EvolutionUpgradeData up = EvolutionChoiceHelper::GetRandomLegendaryEvolution(h, BANNED_EVOLUTIONS_FOR_OUTLIER());
    if (up.EvolutionAbilityId != 0 && up.EvolutionAbilityId != EvolutionAbility_Passive_Outlier) return true;
    CRAB_LOG("[OutlierEvolution_Constraint] No valid evolutions to pick from for Outlier Evolution\n");
    return false;
}

CRAB_DEFINE_SO(ConstraintData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(ConstraintData, "World.Evolutions.Constraints.ConstraintData")

ConstraintData::~ConstraintData() {
    for (u32 i = 0; i < m_constraints.size(); ++i) delete m_constraints[i];
}

void ConstraintData::load(const Node& d) {
    static const Key kCs("_constraints");
    for (Node::Iter it = d[kCs].iter(); it.valid(); it.next()) {
        const char* cls = 0;
        Node data = managed_ref(d, it.value(), &cls);
        if (cls && *cls) m_constraints.push_back(AConstraint::Create(cls, data, d));
    }
}

bool ConstraintData::PassesConstraints(StatCharacter* c) const {
    for (u32 i = 0; i < m_constraints.size(); ++i) if (!m_constraints[i]->PassesConstraint(c)) return false;
    return true;
}

bool ConstraintData::PassesConstraintsForVisual(IVisualStatCharacter* owner) const {
    for (u32 i = 0; i < m_constraints.size(); ++i) if (!m_constraints[i]->PassesConstraintForVisual(owner)) return false;
    return true;
}

bool ConstraintData::IsGatedByAbility(int a, int& g) const {
    for (u32 i = 0; i < m_constraints.size(); ++i) if (m_constraints[i]->IsGatedByAbility(a, g)) return true;
    return false;
}

bool ConstraintData::IsGatedByAchievements(std::vector<int>& gatingAchievements) const {
    for (u32 i = 0; i < m_constraints.size(); ++i) {
        int achievement = 0;
        if (m_constraints[i] && m_constraints[i]->TryGetGatedByAchievement(achievement) &&
            std::find(gatingAchievements.begin(), gatingAchievements.end(), achievement) == gatingAchievements.end())
            gatingAchievements.push_back(achievement);
    }
    return !gatingAchievements.empty();
}

// ======================================================================= EEvolutionAbilityIdExt
bool EEvolutionAbilityIdExt::IsAttack(int id) {
    // EAttackAbilityId
    static const int ids[] = { 0, 100, 130, 131, 132, 133, 180, 181, 182, 183, 184, 185, 240, 241, 242, 280, 300, 301, 302, 303, 304, 305, 306 };
    for (u32 i = 0; i < CRAB_ARRAY_COUNT(ids); ++i) if (ids[i] == id) return true;
    return false;
}

bool EEvolutionAbilityIdExt::IsDash(int id) {
    // EDashAbilityId
    return id == 0 || (id >= 400 && id <= 405);
}

// ======================================================================= EvolutionAbilitiesData
CRAB_DEFINE_SO(EvolutionAbilitiesData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(EvolutionAbilitiesData, "World.Evolutions.EvolutionAbilitiesData")

EvolutionAbilitiesData* EvolutionAbilitiesData::Instance() {
    static EvolutionAbilitiesData* s = 0;
    if (!s) s = load_so<EvolutionAbilitiesData>(GlobalGameData::ref("_evolutionAbilitiesData"));
    return s;
}

void EvolutionAbilitiesData::load(const Node& d) {
    static const Key kMap("_evolutionAbilityIdDataMappings"), kCurve("_determineEvolutionPointsViaCurve"), kEC("_evoPointsCurve"),
        kLv("_evolutionLevels"), kTot("_totalNumPointsNeededForCurrentLevel"), kAdd("_additionalXpNeededPerFutureLevel"),
        kHasMax("_hasMaximumXpPerLevelLimit"), kMax("_maximumXpPerLevelLimit"), kCD("_constraintData"), kCarc("_isCarcinisationAbility"),
        kUM("_evolutionUnlockMode"), kFlag("_evolutionFlag"), kHide("_hideInCodex"), kMinR("_minRarity"), kInf("_isInfinitelyUpgradeable"),
        kMaxU("_maxNumUpgrades"), kBan("_banList"), kTitle("_titleLocKey"), kDesc("_descriptionLocKey"), kTER("m_TableEntryReference"),
        kKey("m_Key"), kIcon("_icon"), kForceNew("_forceTreatAsNewEvolutionEachReroll"), kShadow("_shadowBanOnReroll"),
        kAff1("_primaryLinkedAffinity1"), kAff2("_primaryLinkedAffinity2"), kAffStr("_linkedAffinityStrengthMultiplier"),
        kHidden("_hiddenLinkedAffinities"), kSpecial("_specialEvolutionRollChanceType"), kSpec1("_primaryAffinity1WeightedSpecialRollChance"),
        kSpec2("_primaryAffinity2WeightedSpecialRollChance"), kSpecMul("_affinityWeightedSpecialRollChanceMultiplier"),
        kIconFinal("_isIconFinal"), kHasSpec("_hasSpecializations"), kSpecLvl("_specializationLevel"), kSpecA("_specialization1"),
        kSpecB("_specialization2");
    SerializedDict m;
    m.load(d[kMap]);
    for (u32 i = 0; i < m.size(); ++i) {
        Node v = m.values.at(i);
        EvolutionAbilityIdInformationEntry e;
        e.id = m.keys.i32(i);
        e.constraintData = load_so<ConstraintData>(v[kCD]);
        e.isCarcinisationAbility = v[kCarc].asBool();
        e.evolutionUnlockMode = v[kUM].asInt();
        e.evolutionFlag = v[kFlag].asInt();
        e.hideInCodex = v[kHide].asBool();
        e.minRarity = v[kMinR].asInt();
        e.isInfinitelyUpgradeable = v[kInf].asBool();
        e.maxNumUpgrades = v[kMaxU].asInt();
        e.forceTreatAsNewEvolutionEachReroll = v[kForceNew].asBool();
        e.shadowBanOnReroll = v[kShadow].asBool();
        { Node l = v[kBan]; for (u32 k = 0; k < l.size(); ++k) e.banList.push_back(l.i32(k)); }
        e.primaryLinkedAffinity1 = v[kAff1].asInt();
        e.primaryLinkedAffinity2 = v[kAff2].asInt();
        e.linkedAffinityStrengthMultiplier = v[kAffStr].asFloat(1);
        { Node l = v[kHidden]; for (u32 k = 0; k < l.size(); ++k) e.hiddenLinkedAffinities.push_back(l.i32(k)); }
        e.specialEvolutionRollChanceType = v[kSpecial].asInt();
        e.primaryAffinity1WeightedSpecialRollChance = v[kSpec1].asFloat();
        e.primaryAffinity2WeightedSpecialRollChance = v[kSpec2].asFloat();
        e.affinityWeightedSpecialRollChanceMultiplier = v[kSpecMul].asFloat(1);
        e.titleLocKey = v[kTitle][kTER][kKey].asString();
        e.descriptionLocKey = v[kDesc][kTER][kKey].asString();
        e.icon = v[kIcon].asRef();
        e.isIconFinal = v[kIconFinal].asBool();
        e.hasSpecializations = v[kHasSpec].asBool();
        e.specializationLevel = v[kSpecLvl].asInt();
        e.specialization1 = v[kSpecA].asInt();
        e.specialization2 = v[kSpecB].asInt();
        e.raw = v;
        m_entries[e.id] = e;
    }
    _determineEvolutionPointsViaCurve = d[kCurve].asBool();
    _evoPointsCurve.load(d[kEC]);
    for (Node::Iter it = d[kLv].iter(); it.valid(); it.next()) _evolutionLevels.push_back(it.value()[kTot].asInt());
    _additionalXpNeededPerFutureLevel = d[kAdd].asInt();
    _hasMaximumXpPerLevelLimit = d[kHasMax].asBool();
    _maximumXpPerLevelLimit = d[kMax].asInt(100);
}

bool EvolutionAbilityIdInformationEntry::TryGetSpecializations(int& level, int& specialization1Out, int& specialization2Out) const {
    if (!hasSpecializations) {
        level = -1;
        specialization1Out = specialization2Out = 0;
        return false;
    }
    level = specializationLevel;
    if (GeneticsRuntimeManager::exists() && GeneticsRuntimeManager::IsUsingGenetic(Genetic_Expert)) {
        int earlier = specializationLevel - 1;
        level = earlier < 2 ? 1 : earlier;
    }
    specialization1Out = specialization1;
    specialization2Out = specialization2;
    return true;
}

bool EvolutionAbilityIdInformationEntry::IsGatedByAchievements(std::vector<int>& gatingAchievements) const {
    return constraintData && constraintData->IsGatedByAchievements(gatingAchievements);
}

// C#: AAbilityIdInformationEntry.DoesPassConstraints, AAbilityIdInformationEntry.get_HasConstraints, AAbilityIdInformationEntry.IsGatedByAbility
bool EvolutionAbilityIdInformationEntry::DoesPassConstraints(EvolutionHandler* evolutionHandler) const {
    if (!constraintData || !constraintData->HasConstraints()) return true;
    return evolutionHandler && constraintData->PassesConstraints(evolutionHandler->statCharacter());
}

bool SpecializationAbilityIdInformationEntry::DoesPassConstraints(EvolutionHandler* evolutionHandler) const {
    if (!constraintData || !constraintData->HasConstraints()) return true;
    return evolutionHandler && constraintData->PassesConstraints(evolutionHandler->statCharacter());
}

// ======================================================================= SpecializationAbilitiesData
CRAB_DEFINE_SO(SpecializationAbilitiesData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(SpecializationAbilitiesData, "World.Evolutions.SpecializationAbilitiesData")

SpecializationAbilitiesData* SpecializationAbilitiesData::Instance() {
    static SpecializationAbilitiesData* s = 0;
    if (!s) s = load_so<SpecializationAbilitiesData>(GlobalGameData::ref("_specializationAbilitiesData"));
    return s;
}

void SpecializationAbilitiesData::load(const Node& d) {
    static const Key kMap("_specializationAbilityIdDataMappings"), kIcon("_icon"), kIconFinal("_isIconFinal"), kCarc("_isCarcinisationAbility"),
        kCD("_constraintData"), kHidden("_hiddenLinkedAffinities");
    SerializedDict m;
    m.load(d[kMap]);
    for (u32 i = 0; i < m.size(); ++i) {
        Node v = m.values.at(i);
        SpecializationAbilityIdInformationEntry e;
        e.id = m.keys.i32(i);
        e.icon = v[kIcon].asRef();
        e.isIconFinal = v[kIconFinal].asBool();
        e.isCarcinisationAbility = v[kCarc].asBool();
        e.constraintData = load_so<ConstraintData>(v[kCD]);
        { Node l = v[kHidden]; for (u32 k = 0; k < l.size(); ++k) e.hiddenLinkedAffinities.push_back(l.i32(k)); }
        e.raw = v;
        m_entries[e.id] = e;
    }
}

const SpecializationAbilityIdInformationEntry* SpecializationAbilitiesData::TryGetSpecializationDataEntry(int id) const {
    std::map<int, SpecializationAbilityIdInformationEntry>::const_iterator it = m_entries.find(id);
    return it != m_entries.end() ? &it->second : 0;
}

int SpecializationAbilitiesData::GetAssociatedEvolutionAbilityId(int specializationAbilityId) const {
    // (_specializationToEvolutionAbilityIdMappings: built from the evolutions' specialisations)
    EvolutionAbilitiesData* ed = EvolutionAbilitiesData::Instance();
    if (!ed || specializationAbilityId == 0) return 0;
    for (std::map<int, EvolutionAbilityIdInformationEntry>::const_iterator it = ed->m_entries.begin(); it != ed->m_entries.end(); ++it)
        if (it->second.hasSpecializations && (it->second.specialization1 == specializationAbilityId || it->second.specialization2 == specializationAbilityId))
            return it->first;
    return 0;
}

const EvolutionAbilityIdInformationEntry* EvolutionAbilitiesData::TryGetEvolutionDataEntry(int id) const {
    std::map<int, EvolutionAbilityIdInformationEntry>::const_iterator it = m_entries.find(id);
    return it != m_entries.end() ? &it->second : 0;
}

int EvolutionAbilitiesData::GetPointsNeededToLevelUp(int level, bool applyDiscounts) const {
    int pts;
    if (_determineEvolutionPointsViaCurve) pts = (int)_evoPointsCurve.evaluate((float)level);
    else {
        int n = (int)_evolutionLevels.size();
        if (n == 0) return 1;
        pts = _evolutionLevels[crab_min(crab_max(level, 0), n - 1)];
        if (level >= n) {
            pts += (level - n + 1) * _additionalXpNeededPerFutureLevel;
            if (_hasMaximumXpPerLevelLimit && pts >= _maximumXpPerLevelLimit) pts = _maximumXpPerLevelLimit;
        }
    }
    WorldStats* ws = WorldStats::Instance();
    if (ws && level >= ws->MinLevelForProgressNeededToLevelUpMultiplierToAffect)
        pts = (int)floorf(pts * ws->ProgressNeededToLevelUpMultiplier + 0.5f);
    if (applyDiscounts) {
        float r = crab_min(0.95f, PlayerStats::Instance()->ProgressToNextLevelReductionPercentage.value());
        pts -= (int)(pts * r);
    }
    return crab_max(1, pts);
}

// ======================================================================= AEvolutionAbility
CRAB_DEFINE_COMPONENT(AEvolutionAbility, Component)

AEvolutionAbility::AEvolutionAbility()
    : _evolutionHandler(0), m_dataClass(""), m_info(0), m_currentLevel(0), m_currentRarity(0), m_specializationAbilityId(0) {}

void AEvolutionAbility::load(LoadContext& ctx, const Node& d) {
    static const Key kEH("_evolutionHandler"), kData("_evolutionAbilityData"), kLevelRtpc("_levelRtpc");
    _evolutionHandler = ctx.get<EvolutionHandler>(d[kEH]);
    _levelRtpc.load(d[kLevelRtpc]);
    ObjRef r = d[kData].asRef();
    const CobObject* o = r.isNull() ? 0 : assets().object(r);
    if (o) {
        m_data = o->root;
        m_dataClass = o->script;
    }
}

void AEvolutionAbility::awake() {
    if (EvolutionAbilitiesData* ed = EvolutionAbilitiesData::Instance()) m_info = ed->TryGetEvolutionDataEntry(EvolutionAbilityId());
    if (!m_info) CRAB_LOG("evolution: no EvolutionDataEntry for ability %d (%s)\n", EvolutionAbilityId(), typeInfo()->name);
    Initialize();
}

StatCharacter* AEvolutionAbility::statCharacter() const { return _evolutionHandler ? _evolutionHandler->statCharacter() : 0; }

void AEvolutionAbility::AddLevel(int rarity) {
    ++m_currentLevel;
    m_currentRarity = rarity;
    OnAddedLevel(rarity);
    if (m_currentLevel == 1 && m_info && m_info->isCarcinisationAbility)
        if (WorldStats* ws = WorldStats::Instance()) ws->SetCarcinisationLevel(ws->CarcinisationLevel + 1);
    if (const AkRtpcRef* r = LevelRtpc())
        if (r->valid()) r->set((float)m_currentLevel);
}

void AEvolutionAbility::ResetRtpcs() {
    if (const AkRtpcRef* r = LevelRtpc())
        if (r->valid()) r->set(0);
}

void AEvolutionAbility::ResetToInitialLevel() {
    if (m_currentLevel > 0 && m_info && m_info->isCarcinisationAbility)
        if (WorldStats* ws = WorldStats::Instance()) ws->SetCarcinisationLevel(ws->CarcinisationLevel - 1);
    m_currentLevel = 0;
    m_currentRarity = 0;
    ResetRtpcs();
    DoResetToInitialLevel();
}

float AEvolutionAbility::GetValueForCurrentLevel(const Node& levels) const {
    return level_rarity_value(levels, m_currentLevel, m_currentRarity, true);
}

Vec2 AEvolutionAbility::GetRangeValueForCurrentLevel(const Node& levels, const Vec2& def) const {
    static const Key kD("Damage"), kX("x"), kY("y");
    static const char* names[5] = { "_common", "_rare", "_epic", "_legendary", "_boss" };
    u32 n = levels.size();
    if (n == 0 || m_currentLevel < 1) return def;
    Node r = levels.at((u32)(crab_min(m_currentLevel, (int)n) - 1))[names[crab_clamp(m_currentRarity, 0, 4)]][kD];
    return Vec2(r[kX].asFloat(def.x), r[kY].asFloat(def.y));
}

void AEvolutionAbility::ResetHybridStat_Flat(HybridStatValue* stat, float& lastSetValue) {
    if (Mathf::approximately(lastSetValue, 0.0f) || !stat) return;
    stat->setFlatValue(stat->flatValue() - lastSetValue);
    lastSetValue = 0;
}

void AEvolutionAbility::ResetStat(AStatValue* stat, float& lastSetValue) {
    if (stat) {
        switch (stat->valueType()) {
        case EStatValueType_Percentage: {
            SummedPercentageStatValue* p = static_cast<SummedPercentageStatValue*>(stat);
            p->setPercentageValue(p->percentageValue() - lastSetValue);
            break;
        }
        case EStatValueType_Flat: {
            FlatStatValue* f = static_cast<FlatStatValue*>(stat);
            f->setFlatValue(f->flatValue() - lastSetValue);
            break;
        }
        default: break;
        }
    }
    lastSetValue = 0;
}

void AEvolutionAbility::ResetStat(AStatValue* stat, int& lastSetValue) {
    if (stat && stat->valueType() == EStatValueType_Int) {
        FlatIntStatValue* f = static_cast<FlatIntStatValue*>(stat);
        f->setFlatValue(f->flatValue() - lastSetValue);
    }
    lastSetValue = 0;
}

GameObject* AEvolutionAbility::CharacterGameObject() const {
    StatCharacter* sc = statCharacter();
    return sc ? sc->gameObject() : 0;
}

float AEvolutionAbility::GetDeltaValueForCurrentLevel(const Node& levels, float& last, bool inc) const {
    float v = GetValueForCurrentLevel(levels);
    if (!inc) v = -v;
    if (m_currentLevel < 2) { last = v; return v; }
    float d = v - last;
    last = v;
    return d;
}

// ======================================================================= StatPassiveEvoAbility
CRAB_DEFINE_COMPONENT(StatPassiveEvoAbility, AEvolutionAbility)

StatPassiveEvoAbility::StatPassiveEvoAbility(int i) : m_def(i) { for (int k = 0; k < 8; ++k) m_changed[k] = 0; }

const PassiveDef* StatPassiveEvoAbility::def() const {
    int n = 0;
    const PassiveDef* d = passive_defs(n);
    return m_def >= 0 && m_def < n ? &d[m_def] : 0;
}

int StatPassiveEvoAbility::EvolutionAbilityId() const { const PassiveDef* d = def(); return d ? d->abilityId : 0; }

AStatValue* StatPassiveEvoAbility::resolveStat(const char* name) const {
    if (strcmp(name, "FoodChanceToBecomeHpModifier") == 0) {
        WorldStats* ws = WorldStats::Instance();
        return ws ? &ws->FoodChanceToBecomeHpModifier : 0;
    }
    StatCharacter* c = statCharacter();
    AEntityStats* st = c ? c->EntityStats() : PlayerStats::Instance();
    return st->findByName(name);
}

void StatPassiveEvoAbility::applyDelta(const PassiveStatEntry& e, float delta) {
    AStatValue* v = resolveStat(e.stat);
    if (!v || delta == 0) return;
    switch (v->valueType()) {
    case EStatValueType_Hybrid: {
        HybridStatValue* h = static_cast<HybridStatValue*>(v);
        if (e.op == 'm' || e.op == 'p') h->setPercentageMultiplier(h->percentageMultiplier() + delta);
        else h->setFlatValue(h->flatValue() + delta);
        break;
    }
    case EStatValueType_Percentage: { SummedPercentageStatValue* p = static_cast<SummedPercentageStatValue*>(v); p->setPercentageValue(p->percentageValue() + delta); break; }
    case EStatValueType_Flat: { FlatStatValue* f = static_cast<FlatStatValue*>(v); f->setFlatValue(f->flatValue() + delta); break; }
    default: { FlatIntStatValue* f = static_cast<FlatIntStatValue*>(v); f->setFlatValue(f->flatValue() + (int)floorf(delta + 0.5f)); break; }
    }
}

void StatPassiveEvoAbility::OnAddedLevel(int) {
    const PassiveDef* d = def();
    if (!d) return;
    for (int i = 0; i < d->numEntries && i < 8; ++i) {
        const PassiveStatEntry& e = d->entries[i];
        float delta = GetDeltaValueForCurrentLevel(m_data[e.dataField], m_changed[i], e.increase);
        applyDelta(e, delta);
    }
}

void StatPassiveEvoAbility::DoResetToInitialLevel() {
    const PassiveDef* d = def();
    if (!d) return;
    for (int i = 0; i < d->numEntries && i < 8; ++i) {
        if (m_changed[i] != 0) applyDelta(d->entries[i], -m_changed[i]);
        m_changed[i] = 0;
    }
}

// ======================================================================= EvolutionHandler
CRAB_DEFINE_COMPONENT(EvolutionHandler, CharacterAbility)
CRAB_REGISTER_SCRIPT(EvolutionHandler, "EvolutionHandler")

EvolutionHandler::EvolutionHandler()
    : ChosenGeneticLegendaryOnlyMultiplier(1), NumEvolutionPointsInLevel(0), EvolutionLevel(0), EvolutionApexLevel(0), CanAddEvoPoints(true),
      IsAllowingRerolls(true), MinRarityAllowed(ERarity_Common), MaxRarityAllowed(ERarity_Boss), _levelUpFeedback(0), m_statCharacter(0), m_player(0), _excessPointsToAddAfterLevelUp(0), _excessPointsToAddAfterGameUnpauses(0),
      _roundingPointsRollover(0), _isInvulnerable(false), _invulnerabilityTimeRemaining(0), m_pendingApplyMode(0), m_hasVisualImpactData(false), m_hasConferenceVisualImpactData(false),
      m_collected(false) {}

void EvolutionHandler::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kLU("_levelUpFeedback"), kVI("_regular_EvolutionVisualImpactData"), kCVI("_conferenceMode_EvolutionVisualImpactData"),
        kPct("_visualImpactEvolutionPerLevelPercentage");
    _levelUpFeedback = ctx.get<MMFeedbacks>(d[kLU]);
    const Key* keys[2] = { &kVI, &kCVI };
    std::vector<float>* lists[2] = { &m_visualImpactEvolutionPerLevelPercentage, &m_conferenceVisualImpactEvolutionPerLevelPercentage };
    bool* has[2] = { &m_hasVisualImpactData, &m_hasConferenceVisualImpactData };
    for (int k = 0; k < 2; ++k) {
        lists[k]->clear();
        ObjRef visualImpact = d[*keys[k]].asRef();
        *has[k] = !visualImpact.isNull();
        Node pct = visualImpact.isNull() ? Node() : assets().node(visualImpact)[kPct];
        for (u32 i = 0; i < pct.size(); ++i) lists[k]->push_back(pct.f32(i));
    }
}

// C#-ok: Config.IsConferenceModeEnabled, Config.ForceVisualEvolutionsForAllD1Runs (both off in the shipped game)
bool EvolutionHandler::UsesConferenceModeVisualImpactData() const {
    return RuntimeDataManager::Run().Difficulty == 1 && RuntimeDataManager::Run().ShouldPlayTutorial;
}

bool EvolutionHandler::TryGetRarityForAbility(int abilityId, int& rarity) const {
    AEvolutionAbility* a = TryGetEvolutionAbility(abilityId);
    if (!a || a->CurrentLevel() <= 0) {
        rarity = 0;
        return false;
    }
    rarity = a->CurrentRarity();
    return true;
}

bool EvolutionHandler::TryApplyBossFruitEaten() {
    UpdateProgressBarToSpecificAmount(1.0f, true);
    return TryStartEvolution(ApplyMode_AllowBranchingEvolutions);
}

// C#-ok: _playerRunEndedBinder (PlayerWon / PlayerLost: the run's evolutions are recorded by the end results screen)
// C#: EvolutionHandler.OnDestroy (it unbinds _eventBinder and _playerRunEndedBinder; the port binds neither)
void EvolutionHandler::onEnable() {
    WorldGuiManager* gui = WorldGuiManager::instance();
    if (!_character || !gui) return;
    gui->SetEvolutionLevel(EvolutionLevel, _character->PlayerID);
    UpdateProgressBar(true);
}

void EvolutionHandler::UpdateProgressBar(bool animate) {
    if (!_character || _character->CharacterType != Character::Player || !WorldGuiManager::exists()) return;
    EvolutionAbilitiesData* ed = EvolutionAbilitiesData::Instance();
    if (!ed) return;
    int needed = ed->GetPointsNeededToLevelUp(EvolutionLevel, true);
    UpdateProgressBarToSpecificAmount(clamp01((float)NumEvolutionPointsInLevel / (float)needed), animate);
}

void EvolutionHandler::UpdateProgressBarToSpecificAmount(float normalizedProgress, bool animate) {
    EvolutionAbilitiesData* ed = EvolutionAbilitiesData::Instance();
    WorldGuiManager* gui = WorldGuiManager::instance();
    if (!ed || !gui || !_character) return;
    gui->UpdateEvolutionProgressBar(normalizedProgress, NumEvolutionPointsInLevel, ed->GetPointsNeededToLevelUp(EvolutionLevel, true), _character->PlayerID,
                                    animate);
}

void EvolutionHandler::PreInitialization() {
    CharacterAbility::PreInitialization();
    m_statCharacter = _character && _character->typeInfo()->isA(&StatCharacter::s_type) ? static_cast<StatCharacter*>(_character) : 0;
    m_player = _character && _character->typeInfo()->isA(&PlayerCharacter::s_type) ? static_cast<PlayerCharacter*>(_character) : 0;
    EvolutionLevel = 0;
}

void EvolutionHandler::Initialization() {
    CharacterAbility::Initialization();
    if (!m_statCharacter) PreInitialization();
    collectAbilities();
}

void EvolutionHandler::collectAbilities() {
    if (m_collected) return;
    m_collected = true;
    GameObject* root = _character ? _character->gameObject() : gameObject();
    root->getComponentsInChildren<AEvolutionAbility>(m_abilities, true);
}

bool EvolutionHandler::IsPlayerCharacter() const { return m_player != 0 || (_character && _character->IsPlayer()); }

AEvolutionAbility* EvolutionHandler::TryGetEvolutionAbility(int id) const {
    const_cast<EvolutionHandler*>(this)->collectAbilities();
    for (u32 i = 0; i < m_abilities.size(); ++i) if (m_abilities[i]->EvolutionAbilityId() == id) return m_abilities[i];
    return 0;
}

void EvolutionHandler::ResetFinalBossEvolutionsToDefaultState() {
    static const int kIds[2] = { 1540, 1541 };
    for (int k = 0; k < 2; ++k) {
        if (!HasEvolution(kIds[k])) continue;
        AEvolutionAbility* a = TryGetEvolutionAbility(kIds[k]);
        if (!a) continue;
        a->ResetToInitialLevel();
        for (u32 i = 0; i < m_unlocked.size(); ++i)
            if (m_unlocked[i] == a) {
                m_unlocked.erase(m_unlocked.begin() + i);
                break;
            }
    }
}

int EvolutionHandler::GetCurrentEvolutionAbilityLevel(int id) const {
    AEvolutionAbility* a = TryGetEvolutionAbility(id);
    return a ? a->CurrentLevel() : 0;
}

int EvolutionHandler::NumPointsTillNextLevel() const {
    EvolutionAbilitiesData* ed = EvolutionAbilitiesData::Instance();
    return ed ? ed->GetPointsNeededToLevelUp(EvolutionLevel, true) : 20;
}

float EvolutionHandler::NormalizedProgress() const {
    int n = NumPointsTillNextLevel();
    return n > 0 ? clamp01((float)NumEvolutionPointsInLevel / n) : 0;
}

void EvolutionHandler::update() {
    EvolutionManager* em = EvolutionManager::instance();
    bool levelling = em && em->IsLevellingUp();
    TimeManager* tm = TimeManager::instance();
    bool running = !tm || tm->GameIsRunning;
    if (!levelling && running && _excessPointsToAddAfterGameUnpauses > 0) {
        float p = _excessPointsToAddAfterGameUnpauses;
        _excessPointsToAddAfterGameUnpauses = 0;
        DoAddEvolutionPoints(p);
    }
    if (!levelling && running && m_pendingApplyMode) {
        int m = m_pendingApplyMode;
        m_pendingApplyMode = 0;
        TryStartEvolution(m);
    }
    if (_isInvulnerable) {
        _invulnerabilityTimeRemaining -= Time::deltaTime;
        if (_invulnerabilityTimeRemaining <= 0) RemoveInvulnerabilityStatus();
    }
}

void EvolutionHandler::AddEvolutionPoints(float points, bool applyGlobalTimeMultiplier) {
    TimeManager* tm = TimeManager::instance();
    if ((tm && !tm->GameIsRunning) || !CanAddEvoPoints) return;
    if (m_statCharacter && m_statCharacter->health() && !m_statCharacter->health()->IsAlive()) return;
    if (IsPlayerCharacter()) {
        points *= PlayerStats::Instance()->ProgressGainMultiplier.value();
        WorldStats* ws = WorldStats::Instance();
        if (applyGlobalTimeMultiplier && ws && tm && !ws->TimeToAllXpContributionImpact.empty())
            points *= ws->TimeToAllXpContributionImpact.evaluate(tm->ProgressTime_NormalizedTimePassedSoFar());
    }
    EvolutionManager* em = EvolutionManager::instance();
    if (em && em->IsLevellingUp()) _excessPointsToAddAfterGameUnpauses += points;
    else DoAddEvolutionPoints(points);
}

bool EvolutionHandler::DoAddEvolutionPoints(float points) {
    float total = points + _roundingPointsRollover;
    int whole = (int)floorf(total);
    NumEvolutionPointsInLevel += whole;
    _roundingPointsRollover = crab_max(0.0f, total - (float)whole);
    int needed = NumPointsTillNextLevel();
    if (needed <= NumEvolutionPointsInLevel) {
        TimeManager* tm = TimeManager::instance();
        if (!tm || tm->GameIsRunning) {
            _excessPointsToAddAfterLevelUp += (float)(NumEvolutionPointsInLevel - needed);
            TryStartEvolution(ApplyMode_AllowNormalEvolutions);
            return true;
        }
    }
    UpdateProgressBar(true);
    return false;
}

bool EvolutionHandler::TryStartEvolution(int mode) {
    TimeManager* tm = TimeManager::instance();
    if (tm && !tm->GameIsRunning) { CRAB_LOG("EvolutionHandler: unable to start evolution, game not running\n"); return false; }
    EvolutionManager* em = EvolutionManager::instance();
    if (!em) return false;
    if (em->IsLevellingUp()) { CRAB_LOG("EvolutionHandler: tried levelling up while another evolution was taking place\n"); return false; }
    if (ForceEvolutionApplyMode.hasValue) mode = ForceEvolutionApplyMode.value;
    if (_character && _character->IsPlayer()) WorldEvents::PlayerEvolutionStarted.invoke(EvolutionLevel, m_player, mode);
    m_pendingApplyMode = 0;
    return em->TryStartEvolution(this, mode, &EvolutionHandler::FinishEvolution);
}

void EvolutionHandler::GenerateEvolutionUpgrades(std::vector<EvolutionUpgradeData>& out) const {
    out.clear();
    for (u32 i = 0; i < m_unlocked.size(); ++i) {
        AEvolutionAbility* a = m_unlocked[i];
        if (a->CurrentLevel() <= 0) continue;
        EvolutionUpgradeData up;
        up.EvolutionAbilityId = a->EvolutionAbilityId();
        up.Rarity = a->CurrentRarity();
        up.NumLevels = a->CurrentLevel();
        out.push_back(up);
    }
}

void EvolutionHandler::FinishEvolution() {
    NumEvolutionPointsInLevel = 0;
    if (_character && _character->CharacterHealth) _character->CharacterHealth->ResetPlatingToMaxPlating();
    if (m_player && m_player == PlayerCharacter::Instance()) {
        float excess = _excessPointsToAddAfterLevelUp;
        _excessPointsToAddAfterLevelUp = 0;
        if (excess > 0 && DoAddEvolutionPoints(excess)) return;    // chained level up
        UpdateProgressBar(false);
        WorldEvents::PlayerEvolutionFinished.invoke(m_player);
        AddInvulnerabilityStatus();
    }
}

void EvolutionHandler::AddInvulnerabilityStatus() {
    if (!m_player) return;
    _invulnerabilityTimeRemaining = PlayerStats::Instance()->TemporaryInvulnerabilityDuration.value();
    _isInvulnerable = true;
    m_player->Status().AddStatus(Status_ShellFullProtection, this);
}

void EvolutionHandler::RemoveInvulnerabilityStatus() {
    if (m_player) m_player->Status().RemoveStatus(Status_ShellFullProtection, this);
    _isInvulnerable = false;
}

void EvolutionHandler::IncreasePlayerEvolutionLevel() {
    ++EvolutionLevel;
    if (m_statCharacter) {
        HybridStatValue& mh = m_statCharacter->EntityStats()->MaxHp;
        WorldStats* ws = WorldStats::Instance();
        if (ws) mh.setFlatValue(mh.flatValue() + ws->MaxHpGainPerLevel);
    }
    if (_character && _character->CharacterType == Character::Player)
        if (WorldGuiManager* gui = WorldGuiManager::instance()) gui->SetEvolutionLevel(EvolutionLevel, _character->PlayerID);
    if (_levelUpFeedback) _levelUpFeedback->PlayFeedbacks(transform()->position(), 1.0f);
}

// the average apex rank increase of the evolution's primary affinities (the default without any)
static float apex_increase_for(const EvolutionAbilityIdInformationEntry* evolutionAbilityData) {
    AffinityMappings* mappings = AffinityMappings::Instance();
    if (!mappings || !evolutionAbilityData) return 0;
    float a1 = 0, a2 = 0;
    bool has1 = mappings->TryGetApexScoreForAffinity(evolutionAbilityData->primaryLinkedAffinity1, a1);
    bool has2 = mappings->TryGetApexScoreForAffinity(evolutionAbilityData->primaryLinkedAffinity2, a2);
    float sum = (has1 ? a1 : 0) + (has2 ? a2 : 0);
    int count = (has1 ? 1 : 0) + (has2 ? 1 : 0);
    return count == 0 ? mappings->_defaultApexRankIncreaseWithNoAffinitiesOnEvolution : sum / (float)count;
}

void EvolutionHandler::IncreaseApexScoreFromAbility(const EvolutionAbilityIdInformationEntry* evolutionAbilityData) {
    // C#-ok: TryGetApexScoreForAffinity, _defaultApexRankIncreaseWithNoAffinitiesOnEvolution, _primaryLinkedAffinity1, _primaryLinkedAffinity2 (apex_increase_for)
    if (!evolutionAbilityData || !AffinityMappings::Instance()) return;
    EvolutionApexLevel += apex_increase_for(evolutionAbilityData);
}

// each of the evolution's levels: a level at the chosen rarity (raised to the evolution's minimum), the evolution's
// affinity points and apex rank increase, and a level of the creature (shouldIncreaseLevel)
void EvolutionHandler::ApplyEvolution(const EvolutionUpgradeData& upgradeData, bool shouldIncreaseLevel) {
    // C#-ok: _abilityRarityMappings, obj, TryGetApexScoreForAffinity, _unlockedAbilities (the ability keeps its rarity; apex_increase_for; m_unlocked)
    int evolutionAbilityId = upgradeData.EvolutionAbilityId;
    if (evolutionAbilityId == 0 || !EvolutionChoiceHelper::IsAllowedEvolution(this, evolutionAbilityId, ApplyMode_AllowAll, 0)) {
        CRAB_LOG("[EvolutionHandler] Evolution %d not allowed on %s\n", evolutionAbilityId, gameObject()->name().c_str());
        return;
    }
    AEvolutionAbility* ability = TryGetEvolutionAbility(evolutionAbilityId);
    if (!ability) {
        CRAB_LOG("[EvolutionHandler] Evolution %d not found on %s\n", evolutionAbilityId, gameObject()->name().c_str());
        return;
    }
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    const EvolutionAbilityIdInformationEntry* entry = data ? data->TryGetEvolutionDataEntry(evolutionAbilityId) : 0;
    if (!entry) {
        CRAB_LOG("[EvolutionHandler] EvolutionData not found for %d\n", evolutionAbilityId);
        return;
    }
    int rarity = upgradeData.Rarity;
    if (rarity < entry->MinRarity()) {
        CRAB_LOG("[EvolutionHandler] Tried applying too low a rarity (%d) to the Evolution %d (min %d)\n", rarity, evolutionAbilityId, entry->MinRarity());
        rarity = entry->MinRarity();
    }
    // the codex: the evolution chosen (the first time in the run), each level's affinity points
    CodexSaveDataSnapshot& codex = SaveManager::Instance().CurrentCodexSaveData;
    if (std::find(m_unlocked.begin(), m_unlocked.end(), ability) == m_unlocked.end()) {
        m_unlocked.push_back(ability);
        codex.MarkEvolutionChosenFor1stTimeInRun(evolutionAbilityId);
    }
    WorldStats* ws = WorldStats::Instance();
    for (int i = 0; i < upgradeData.NumLevels; ++i) {
        ability->AddLevel(rarity);
        CRAB_LOG("[EvolutionHandler] Evolved %s for %d to level %d\n", gameObject()->name().c_str(), evolutionAbilityId, ability->CurrentLevel());
        if (ws) {
            ws->CurrentAffinityPoints()->AddAffinityScore(entry);
            codex.MarkAffinityPointChosen(entry->primaryLinkedAffinity1);
            codex.MarkAffinityPointChosen(entry->primaryLinkedAffinity2);
        }
        EvolutionApexLevel += apex_increase_for(entry);
        if (shouldIncreaseLevel) IncreasePlayerEvolutionLevel();
        OnEvolutionAbilityGained.invoke(this, evolutionAbilityId, ability->CurrentLevel());
    }
}

// a specialisation offered by the evolution at its specialisation level: the ability takes it, its hidden affinities
// get their points
void EvolutionHandler::ApplySpecialization(int evolutionAbilityId, int specializationId) {
    // C#-ok: BannedSpecialisations (RemoteConfig)
    AEvolutionAbility* ability = TryGetEvolutionAbility(evolutionAbilityId);
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    const EvolutionAbilityIdInformationEntry* entry = ability && data ? data->TryGetEvolutionDataEntry(evolutionAbilityId) : 0;
    if (!entry) {
        CRAB_LOG("[EvolutionHandler] Evolution %d not found for specialization %d\n", evolutionAbilityId, specializationId);
        return;
    }
    int level = 0, s1 = 0, s2 = 0;
    if (!entry->TryGetSpecializations(level, s1, s2) || (specializationId != s1 && specializationId != s2)) {
        CRAB_LOG("[EvolutionHandler] Specialization %d is not one of evolution %d\n", specializationId, evolutionAbilityId);
        return;
    }
    if (specializationId != 0) SaveManager::Instance().CurrentCodexSaveData.MarkSpecializationChosenFor1stTimeInRun(specializationId);
    if (!HasSpecialization(specializationId)) m_specializations.push_back(specializationId);
    ability->SetSpecialization(specializationId);
    SpecializationAbilitiesData* specData = SpecializationAbilitiesData::Instance();
    const SpecializationAbilityIdInformationEntry* specEntry = specData ? specData->TryGetSpecializationDataEntry(specializationId) : 0;
    if (specEntry) {
        WorldStats* ws = WorldStats::Instance();
        if (!ws) return;
        ws->CurrentAffinityPoints()->AddAffinityScore(specEntry);
    }
    WorldEvents::PlayerChoseSpecializationLogic.invoke(evolutionAbilityId, specializationId);
}

void EvolutionHandler::ResetToDefaultState() {
    for (u32 i = 0; i < m_abilities.size(); ++i) m_abilities[i]->ResetToInitialLevel();
    m_unlocked.clear();
    NumEvolutionPointsInLevel = 0;
    EvolutionLevel = 0;
    _excessPointsToAddAfterLevelUp = _excessPointsToAddAfterGameUnpauses = _roundingPointsRollover = 0;
}

// ======================================================================= DeincentivisedEvolutionsData
CRAB_DEFINE_SO(DeincentivisedEvolutionsData, ScriptableObject)

DeincentivisedEvolutionsData::DeincentivisedEvolutionsData()
    : _minProgressTimeNeededInARunToCount(0), _minLevelReachedInARunToCount(0), _maxNumberOfLifetimeRunsBeforeSystemIsDisabled(0),
      _maxLevelInCurrentRunBeforeSystemIsDisabled(0), _maxPressureBeforeDisabling(0), _startingDeincentivityFactorValue(0), _maxRecentRunsToTrack(0) {}

void DeincentivisedEvolutionsData::load(const Node& d) {
    static const Key kMinT("_minProgressTimeNeededInARunToCount"), kMinL("_minLevelReachedInARunToCount"),
        kMaxRuns("_maxNumberOfLifetimeRunsBeforeSystemIsDisabled"), kMaxL("_maxLevelInCurrentRunBeforeSystemIsDisabled"),
        kMaxP("_maxPressureBeforeDisabling"), kStart("_startingDeincentivityFactorValue"), kRecent("_maxRecentRunsToTrack"),
        kWin("_recentRunVictoryToDeincentivityFactorIncreaseCurve"), kLoss("_recentRunLossToDeincentivityFactorIncreaseCurve"),
        kLife("_numRunsPlayedLifetimeDFMultiplierCurve"), kLvl("_numLevelsInCurrentRunDFMultiplierCurve"),
        kTot("_totalNumberOfEvolutionsDFMultiplierCurve");
    _minProgressTimeNeededInARunToCount = d[kMinT].asFloat();
    _minLevelReachedInARunToCount = d[kMinL].asInt();
    _maxNumberOfLifetimeRunsBeforeSystemIsDisabled = d[kMaxRuns].asInt();
    _maxLevelInCurrentRunBeforeSystemIsDisabled = d[kMaxL].asInt();
    _maxPressureBeforeDisabling = d[kMaxP].asInt();
    _startingDeincentivityFactorValue = d[kStart].asFloat();
    _maxRecentRunsToTrack = d[kRecent].asInt();
    _recentRunVictoryToDeincentivityFactorIncreaseCurve.load(d[kWin]);
    _recentRunLossToDeincentivityFactorIncreaseCurve.load(d[kLoss]);
    _numRunsPlayedLifetimeDFMultiplierCurve.load(d[kLife]);
    _numLevelsInCurrentRunDFMultiplierCurve.load(d[kLvl]);
    _totalNumberOfEvolutionsDFMultiplierCurve.load(d[kTot]);
}

// ======================================================================= EvolutionManager
CRAB_DEFINE_COMPONENT(EvolutionManager, Component)
CRAB_REGISTER_SCRIPT(EvolutionManager, "World.Evolutions.EvolutionManager")

int (*EvolutionManager::s_debugPicker)(const std::vector<EvolutionUpgradeData>&) = 0;
bool EvolutionManager::s_debugAutoPick = false;
std::vector<EvolutionDeincentivisationRunData> EvolutionManager::_recentRunsDeincentivisationData;

EvolutionManager::EvolutionManager()
    : _handlingLevelUpCoroutine(0), _onFinishedEvolvingDelegate(0), _deincentivisedEvolutionsData(0), m_isEvolutionDeincentivisationEnabled(true),
      m_numUniqueEvolutionsAcrossTrackedDeincentivisationRuns(0), m_hasChosen(false), m_hasSkipped(false), m_choiceEventsBound(false),
      m_specializationEventBound(false), m_runEndReason(0) {}

void EvolutionManager::load(LoadContext&, const Node& d) {
    static const Key kDe("_deincentivisedEvolutionsData"), kAmn("_amnesiaLocKey");
    _deincentivisedEvolutionsData = load_so<DeincentivisedEvolutionsData>(d[kDe]);
    _amnesiaLocKey.load(d[kAmn]);
}

void EvolutionManager::continueAwake() {
    EvolutionChoiceHelper::PopulateBlockedEvolutionsAndSpecisalisations();
    WorldEvents::GameplayEnded.add<EvolutionManager, &EvolutionManager::OnGameplayEnded_TrackDeincentivisationData>(this);
    WorldEvents::PlayerLost.add<EvolutionManager, &EvolutionManager::OnRunEnded>(this);
    WorldEvents::PlayerWon.add<EvolutionManager, &EvolutionManager::OnRunEnded>(this);
    RecalculateDeincentivisationState();
}

void EvolutionManager::continueOnDestroy() {
    // C#-ok: m_Listeners (the event binder)
    WorldEvents::GameplayEnded.remove<EvolutionManager, &EvolutionManager::OnGameplayEnded_TrackDeincentivisationData>(this);
    WorldEvents::PlayerLost.remove<EvolutionManager, &EvolutionManager::OnRunEnded>(this);
    WorldEvents::PlayerWon.remove<EvolutionManager, &EvolutionManager::OnRunEnded>(this);
    UnbindChoiceEvents();
}

void EvolutionManager::BindChoiceEvents() {
    UnbindChoiceEvents();
    WorldEvents::PlayerChoseEvolution.add<EvolutionManager, &EvolutionManager::OnPlayerChoseEvolution>(this);
    WorldEvents::PlayerChoseSpecializationUI.add<EvolutionManager, &EvolutionManager::OnPlayerPickedSpecialization>(this);
    WorldEvents::PlayerSkippedEvolution.add<EvolutionManager, &EvolutionManager::OnPlayerSkippedEvolution>(this);
    m_choiceEventsBound = m_specializationEventBound = true;
}

void EvolutionManager::UnbindChoiceEvents() {
    if (m_choiceEventsBound) {
        WorldEvents::PlayerChoseEvolution.remove<EvolutionManager, &EvolutionManager::OnPlayerChoseEvolution>(this);
        WorldEvents::PlayerSkippedEvolution.remove<EvolutionManager, &EvolutionManager::OnPlayerSkippedEvolution>(this);
        m_choiceEventsBound = false;
    }
    if (m_specializationEventBound) {
        WorldEvents::PlayerChoseSpecializationUI.remove<EvolutionManager, &EvolutionManager::OnPlayerPickedSpecialization>(this);
        m_specializationEventBound = false;
    }
}

// CoChooseEvolution: a regular level up may offer only the evolutions that change the crab's looks (by the level's chance);
// a boss fruit (branching mode) offers the boss evolutions.  Without any choice the level just goes up.
class EvolutionManager::CoChooseEvolution : public Coroutine<EvolutionManager> {
public:
    CoChooseEvolution(EvolutionManager* owner, EvolutionHandler* handler, int applyMode)
        : Coroutine<EvolutionManager>(owner, true), evolutionHandler(handler), evolutionApplyMode(applyMode) {}
    bool resume(EvolutionManager* m) {
        // C#-ok: DoShow, _isForcingASingleEvolutionToAutoGain, _currentNumLevelsUpsInCurrentRun, _timeLastActivatedLevelUp, _maxTimeBetweenLevelUpsToCount (EvolutionPickerUI::Show), playerId (OnPlayerChoseEvolution)
        if (state == 0) {
            TimeManager* tm = TimeManager::instance();
            EvolutionHandler* h = evolutionHandler.get();
            if (!tm || !tm->GameIsRunning || !h) {
                CRAB_LOG("[EvolutionManager] Exited CoChooseEvolution due to Game has finished running\n");
                m->_handlingLevelUpCoroutine = 0;
                return false;
            }
            int evolutionFlag = 0;
            const std::vector<float>& visualImpact = h->VisualImpactEvolutionPerLevelPercentage();
            if (h->HasEvolutionVisualImpactData() && !(evolutionApplyMode & ApplyMode_AllowBranchingEvolutions) &&
                h->EvolutionLevel < (int)visualImpact.size())
                if (EvolutionChoiceHelper::RandomProvider().nextFloat(0.0f, 1.0f) <= visualImpact[h->EvolutionLevel]) evolutionFlag = 1;
            m->_cachedEvolutionUpgradesToChooseFrom.clear();
            PlayerStats* ps = PlayerStats::Instance();
            int desiredNumber = (evolutionApplyMode & ApplyMode_AllowBranchingEvolutions) ? ps->NumberOfBranchingEvolutionChoices.value()
                                                                                          : ps->NumberOfStandardEvolutionChoices.value();
            EvolutionChoiceHelper::CreateEvolutionChoices(h, m->_cachedEvolutionUpgradesToChooseFrom, desiredNumber, evolutionApplyMode, 0, evolutionFlag);
            if (m->_cachedEvolutionUpgradesToChooseFrom.empty()) {
                if (EvolutionHandler* requesting = m->_currentRequestingPlayerCharacterEvolutionHandler.get()) requesting->IncreasePlayerEvolutionLevel();
                CRAB_LOG("[EvolutionManager] No valid evolutions to pick from. Skipping level up!\n");
                m->EndLevelUp();
                return false;
            }
            m->m_hasChosen = m->m_hasSkipped = false;
            m->BindChoiceEvents();
            bool isLastEvolutions = EvolutionChoiceHelper::AreLastPossibleEvolutions;
            int evolutionMode = evolutionApplyMode == ApplyMode_AllowBranchingEvolutions ? EvolutionMode_Branching : EvolutionMode_Standard;
            WorldGuiManager* gui = WorldGuiManager::instance();
            EvolutionPickerUI* picker = gui ? gui->evolutionPickerUI() : 0;
            if (picker && !s_debugPicker) {
                picker->Show(evolutionMode, h->playerCharacter(), &m->_cachedEvolutionUpgradesToChooseFrom, isLastEvolutions);
            } else {
                // (tests pick for the player)
                const std::vector<EvolutionUpgradeData>& choices = m->_cachedEvolutionUpgradesToChooseFrom;
                int pick = s_debugPicker ? s_debugPicker(choices) : s_debugAutoPick ? Random::range(0, (int)choices.size()) : -2;
                PlayerCharacter* player = h->playerCharacter();
                if (pick >= 0 && pick < (int)choices.size())
                    WorldEvents::PlayerChoseEvolution.invoke(evolutionMode, choices[pick], player ? player->PlayerID.c_str() : "");
                else if (pick == -1)
                    WorldEvents::PlayerSkippedEvolution.invoke();
            }
            state = 1;
        }
        if (state == 1) {
            if (!m->m_hasChosen && !m->m_hasSkipped) { waitFrame(); return true; }
            WorldEvents::PlayerChoseEvolution.remove<EvolutionManager, &EvolutionManager::OnPlayerChoseEvolution>(m);
            WorldEvents::PlayerSkippedEvolution.remove<EvolutionManager, &EvolutionManager::OnPlayerSkippedEvolution>(m);
            m->m_choiceEventsBound = false;
            state = 2;
        }
        // the picker stays up for the specialisation and the loadout
        WorldGuiManager* gui = WorldGuiManager::instance();
        if (gui && gui->IsShowingEvolutionPickerScreen()) { waitFrame(); return true; }
        WorldEvents::PlayerChoseSpecializationUI.remove<EvolutionManager, &EvolutionManager::OnPlayerPickedSpecialization>(m);
        m->m_specializationEventBound = false;
        m->EndLevelUp();
        return false;
    }
private:
    Ref<EvolutionHandler> evolutionHandler;
    int evolutionApplyMode;
};

bool EvolutionManager::TryStartEvolution(EvolutionHandler* playerCharacter, int evolutionApplyMode, OnFinishedEvolvingDelegate onFinishedEvolving) {
    if (_handlingLevelUpCoroutine) {
        CRAB_LOG("[EvolutionManager] Tried levelling up while another evolution was taking place\n");
        return false;
    }
    _currentRequestingPlayerCharacterEvolutionHandler = playerCharacter;
    _onFinishedEvolvingDelegate = onFinishedEvolving;
    // (the coroutine clears it when it ends, even within its first step)
    Task* routine = new CoChooseEvolution(this, playerCharacter, evolutionApplyMode);
    _handlingLevelUpCoroutine = routine;
    start_coroutine(routine);
    return true;
}

void EvolutionManager::EndLevelUp() {
    Ref<EvolutionHandler> handler = _currentRequestingPlayerCharacterEvolutionHandler;
    OnFinishedEvolvingDelegate onFinished = _onFinishedEvolvingDelegate;
    _onFinishedEvolvingDelegate = 0;
    _currentRequestingPlayerCharacterEvolutionHandler.reset();
    _handlingLevelUpCoroutine = 0;
    if (onFinished && handler.valid()) (handler.get()->*onFinished)();
}

void EvolutionManager::OnPlayerChoseEvolution(int, EvolutionUpgradeData evolution, const char* playerId2) {
    // C#-ok: playerId (playerId2)
    m_hasChosen = true;
    EvolutionHandler* h = _currentRequestingPlayerCharacterEvolutionHandler.get();
    PlayerCharacter* player = h ? h->playerCharacter() : 0;
    if (player && playerId2 && player->PlayerID == playerId2) h->ApplyEvolution(evolution, true);
}

void EvolutionManager::OnPlayerSkippedEvolution() {
    if (EvolutionHandler* h = _currentRequestingPlayerCharacterEvolutionHandler.get()) h->IncreasePlayerEvolutionLevel();
    m_hasSkipped = true;
}

void EvolutionManager::OnPlayerPickedSpecialization(int evolutionAbilityId, int specializationAbilityId) {
    if (EvolutionHandler* h = _currentRequestingPlayerCharacterEvolutionHandler.get()) h->ApplySpecialization(evolutionAbilityId, specializationAbilityId);
    m_hasChosen = true;
}

void EvolutionManager::KillOngoingEvolution() {
    // C#-ok: _chosenCard, _currentPlayer, _onChosenFeedback, _onRevealFeedback, Hide, PrintAudioStateDebugValues (EvolutionPickerUI::ConfirmClosePicker)
    if (!_handlingLevelUpCoroutine) return;
    StopAllCoroutines();
    _handlingLevelUpCoroutine = 0;
    WorldGuiManager* gui = WorldGuiManager::instance();
    if (!gui || !gui->IsShowingEvolutionPickerScreen()) return;
    if (EvolutionPickerUI* picker = gui->evolutionPickerUI()) picker->ConfirmClosePicker();
}

void EvolutionManager::ShowGainedEvolution(EvolutionHandler* evolutionHandler, const EvolutionUpgradeData& evolutionUpgradeData) {
    WorldGuiManager* gui = WorldGuiManager::instance();
    EvolutionPickerUI* picker = gui ? gui->evolutionPickerUI() : 0;
    if (!evolutionHandler || !picker) return;
    picker->ShowAsChosenEvolution(EvolutionMode_Standard, evolutionHandler->playerCharacter(), evolutionUpgradeData);
}

// the evolutions a finished run used count against them in the next runs (not an endless run, nor a run too short)
void EvolutionManager::OnGameplayEnded_TrackDeincentivisationData() {
    // C#-ok: RunEndReason (TrackRunData: the PlayerLost / PlayerWon reason), IsSpawned (Instance)
    TimeManager* tm = TimeManager::instance();
    PlayerCharacter* player = PlayerCharacter::Instance();
    if (!player) {
        if (tm && tm->TotalRunTime_TotalSecondsPassedSoFar() >= 1)
            CRAB_LOG("[EvolutionManager] Unable to apply CurrentRunEvolutionDeincentivisationData as the player is not spawned\n");
        return;
    }
    if (tm && tm->IsInEndlessMode()) return;
    if (!_deincentivisedEvolutionsData) return;
    EvolutionDeincentivisationRunData data;
    if (player->EvolutionLevel() >= _deincentivisedEvolutionsData->_minLevelReachedInARunToCount && tm &&
        tm->ProgressTime_TimePassedSoFar >= _deincentivisedEvolutionsData->_minProgressTimeNeededInARunToCount) {
        data = m_currentRunEvolutionDeincentivisationData;
        if (EvolutionHandler* h = player->evolutionHandler()) {
            std::vector<EvolutionUpgradeData> evolutions;
            h->GenerateEvolutionUpgrades(evolutions);
            for (u32 i = 0; i < evolutions.size(); ++i)
                if (evolutions[i].NumLevels > 0) data.MarkEvolutionUsed(evolutions[i].EvolutionAbilityId);
        }
    }
    data.RunEndReason = m_runEndReason;
    if ((int)_recentRunsDeincentivisationData.size() >= _deincentivisedEvolutionsData->_maxRecentRunsToTrack && !_recentRunsDeincentivisationData.empty())
        _recentRunsDeincentivisationData.erase(_recentRunsDeincentivisationData.begin());
    _recentRunsDeincentivisationData.push_back(data);
}

// on for the first lifetime runs below the pressure limit; counts the unique evolutions across the tracked runs
void EvolutionManager::RecalculateDeincentivisationState() {
    // C#-ok: Difficulty, _runData (RuntimeDataManager::Run()), RunIDLifetime (SaveManager CurrentCoreSaveData.NumTotalRuns)
    m_numUniqueEvolutionsAcrossTrackedDeincentivisationRuns = 0;
    if (!_deincentivisedEvolutionsData) {
        m_isEvolutionDeincentivisationEnabled = false;
        return;
    }
    int runIdLifetime = SaveManager::Instance().CurrentCoreSaveData.NumTotalRuns;
    m_isEvolutionDeincentivisationEnabled = runIdLifetime < _deincentivisedEvolutionsData->_maxNumberOfLifetimeRunsBeforeSystemIsDisabled &&
                                            RuntimeDataManager::Run().Difficulty < _deincentivisedEvolutionsData->_maxPressureBeforeDisabling;
    if (!m_isEvolutionDeincentivisationEnabled) return;
    std::set<int> unique;
    for (u32 i = 0; i < _recentRunsDeincentivisationData.size(); ++i) {
        const std::set<int>& chosen = _recentRunsDeincentivisationData[i].ChosenEvolutionsInRun();
        unique.insert(chosen.begin(), chosen.end());
    }
    m_numUniqueEvolutionsAcrossTrackedDeincentivisationRuns = (int)unique.size();
}

// the starting factor plus, for each recent run that used it, the win / loss curve at how many runs ago; times the lifetime
// runs, current level and tracked evolutions multipliers.  0 from the level limit on.
float EvolutionManager::CalculateDeincentivisationFactorForEvolution(int evolutionAbilityId) const {
    // C#-ok: RunIDLifetime (SaveManager Core.NumTotalRuns)
    if (evolutionAbilityId == 0) return 0;
    PlayerCharacter* player = PlayerCharacter::Instance();
    const DeincentivisedEvolutionsData* data = _deincentivisedEvolutionsData;
    if (!player || !data) return 0;
    int level = player->EvolutionLevel();
    if (data->_maxLevelInCurrentRunBeforeSystemIsDisabled <= level) return 0;
    float factor = data->_startingDeincentivityFactorValue;
    int n = (int)_recentRunsDeincentivisationData.size();
    for (int i = n - 1; i >= 0; --i) {
        const EvolutionDeincentivisationRunData& run = _recentRunsDeincentivisationData[i];
        if (!run.WasEvolutionUsedInRun(evolutionAbilityId)) continue;
        const AnimationCurve& curve = run.IsAWin() ? data->_recentRunVictoryToDeincentivityFactorIncreaseCurve
                                                   : data->_recentRunLossToDeincentivityFactorIncreaseCurve;
        factor += curve.evaluate((float)(n - i - 1));
    }
    float lifetime = data->_numRunsPlayedLifetimeDFMultiplierCurve.evaluate((float)SaveManager::Instance().CurrentCoreSaveData.NumTotalRuns);
    float levels = data->_numLevelsInCurrentRunDFMultiplierCurve.evaluate((float)level);
    float total = data->_totalNumberOfEvolutionsDFMultiplierCurve.evaluate((float)m_numUniqueEvolutionsAcrossTrackedDeincentivisationRuns);
    return total * lifetime * factor * levels;
}

// ======================================================================= ActivateOnPlayerConstraint / VisualController
CRAB_DEFINE_COMPONENT(ActivateOnPlayerConstraint, Component)
CRAB_REGISTER_SCRIPT(ActivateOnPlayerConstraint, "World.Evolutions.Constraints.ActivateOnPlayerConstraint")

void ActivateOnPlayerConstraint::load(LoadContext&, const Node& d) {
    static const Key kCD("_constraintData"), kSh("_shouldDisableVisualsOnShieldedStatusAdded");
    _constraintData = load_so<ConstraintData>(d[kCD]);
    _shouldDisableVisualsOnShieldedStatusAdded = d[kSh].asBool();
}

void ActivateOnPlayerConstraint::CheckActivationState(StatCharacter* owningCharacter) {
    bool active = true;
    if (_constraintData) active = _constraintData->PassesConstraints(owningCharacter);
    if (active && _shouldDisableVisualsOnShieldedStatusAdded) {
        if (!owningCharacter) return;
        active = !owningCharacter->Status().HasStatus(Status_Shielded);
    }
    if (gameObject()->activeSelf() != active) gameObject()->setActive(active);
}

// C#: the IVisualStatCharacter owner without a character (a kept creature: no status to hide shielded parts under)
void ActivateOnPlayerConstraint::CheckActivationState(IVisualStatCharacter* owningCharacter) {
    if (owningCharacter && owningCharacter->VisualStatCharacter()) {
        CheckActivationState(owningCharacter->VisualStatCharacter());
        return;
    }
    bool active = _constraintData ? _constraintData->PassesConstraintsForVisual(owningCharacter) : true;
    if (gameObject()->activeSelf() != active) gameObject()->setActive(active);
}

void ActivateOnPlayerConstraint::CheckActivationStateOnShielded(StatCharacter* owningCharacter) {
    if (_shouldDisableVisualsOnShieldedStatusAdded) CheckActivationState(owningCharacter);
}

CRAB_DEFINE_COMPONENT(VisualController, Component)
CRAB_REGISTER_SCRIPT(VisualController, "World.Characters.VisualController")

void VisualController::load(LoadContext& ctx, const Node& d) {
    static const Key kReal("_isRealGameplayVisuals"), kAn("_animator"), kAdd("_additionalConstraints");
    _isRealGameplayVisuals = d[kReal].asBool(true);
    _animator = ctx.get<Animator>(d[kAn]);
    _additionalConstraints.clear();
    for (Node::Iter it = d[kAdd].iter(); it.valid(); it.next())
        _additionalConstraints.push_back(ctx.get<ActivateOnPlayerConstraint>(it.value()));
}

void VisualController::awake() {
    // C#-ok: _eventBinder, _owningVisualStatCharacter (one owner serves both)

    gameObject()->getComponentsInChildren<ActivateOnPlayerConstraint>(_knownConstraints, true);
    StatCharacter* owner = getComponentInParent<StatCharacter>();
    _owningCharacter = owner;
    if (!owner || m_bound) return;
    WorldEvents::PlayerEvolutionFinished.add<VisualController, &VisualController::OnPlayerEvolutionFinished>(this);
    WorldEvents::PlayerChoseSpecializationLogic.add<VisualController, &VisualController::OnPlayerChoseSpecializationLogic>(this);
    if (EvolutionHandler* h = handler_of(owner)) {
        h->OnEvolutionAbilityGained.add<VisualController, &VisualController::OnEvolutionAbilityGained>(this);
        m_evolutionHandler = h;
    }
    CosmeticsRuntimeManager::OnCosmeticEquipped.add<VisualController, &VisualController::OnCosmeticEquipped>(this);
    owner->Status().OnStatusAdded.add<VisualController, &VisualController::OnStatusAdded>(this);
    owner->Status().OnStatusRemoved.add<VisualController, &VisualController::OnStatusAdded>(this);
    m_bound = true;
}

void VisualController::start() {
    // C#-ok: _owningVisualStatCharacter

    if (_isRealGameplayVisuals) CheckActivationState(_owningCharacter.get());
}

void VisualController::onEnable() {
    // C#-ok: IsSpawned (Instance())

    if (!_isRealGameplayVisuals && PlayerCharacter::Instance()) CheckActivationState(PlayerCharacter::Instance());
}

void VisualController::onDestroy() {
    // C#-ok: _eventBinder, _owningVisualStatCharacter, m_Listeners

    if (!m_bound) return;
    m_bound = false;
    WorldEvents::PlayerEvolutionFinished.remove<VisualController, &VisualController::OnPlayerEvolutionFinished>(this);
    WorldEvents::PlayerChoseSpecializationLogic.remove<VisualController, &VisualController::OnPlayerChoseSpecializationLogic>(this);
    CosmeticsRuntimeManager::OnCosmeticEquipped.remove<VisualController, &VisualController::OnCosmeticEquipped>(this);
    if (EvolutionHandler* h = m_evolutionHandler.get())
        h->OnEvolutionAbilityGained.remove<VisualController, &VisualController::OnEvolutionAbilityGained>(this);
    if (StatCharacter* owner = _owningCharacter.get()) {
        owner->Status().OnStatusAdded.remove<VisualController, &VisualController::OnStatusAdded>(this);
        owner->Status().OnStatusRemoved.remove<VisualController, &VisualController::OnStatusAdded>(this);
    }
}

void VisualController::RefreshVisuals() {
    // C#-ok: _owningVisualStatCharacter
    CheckActivationState(_owningCharacter.get());
}

void VisualController::CheckActivationState(StatCharacter* owningPlayer) {
    for (u32 i = 0; i < _knownConstraints.size(); ++i)
        if (_knownConstraints[i]) _knownConstraints[i]->CheckActivationState(owningPlayer);
    for (u32 i = 0; i < _additionalConstraints.size(); ++i)
        if (_additionalConstraints[i]) _additionalConstraints[i]->CheckActivationState(owningPlayer);
}

void VisualController::CheckActivationState(IVisualStatCharacter* owner) {
    for (u32 i = 0; i < _knownConstraints.size(); ++i)
        if (_knownConstraints[i]) _knownConstraints[i]->CheckActivationState(owner);
    for (u32 i = 0; i < _additionalConstraints.size(); ++i)
        if (_additionalConstraints[i]) _additionalConstraints[i]->CheckActivationState(owner);
}

// the known parts that hide under the shield, and every additional part, look again
void VisualController::CheckActivationStateOnShielded(StatCharacter* owningPlayer) {
    for (u32 i = 0; i < _knownConstraints.size(); ++i)
        if (_knownConstraints[i]) _knownConstraints[i]->CheckActivationStateOnShielded(owningPlayer);
    for (u32 i = 0; i < _additionalConstraints.size(); ++i)
        if (_additionalConstraints[i]) _additionalConstraints[i]->CheckActivationState(owningPlayer);
}

// (the game's OnStatusRemoved is the same method)
void VisualController::OnStatusAdded(int status) {
    // C#: OnStatusRemoved
    if (status == Status_Shielded) CheckActivationStateOnShielded(_owningCharacter.get());
}

// a random UID (C#: Guid.NewGuid().ToString())
static std::string new_creature_uid(int runId) {
    static u32 s_state = 0;
    if (!s_state) s_state = (u32)(platform_time() * 1000.0) ^ 0x9e3779b9u;
    s_state ^= (u32)runId * 2654435761u;
    char buf[40];
    u32 v[4];
    for (int i = 0; i < 4; ++i) {
        s_state = s_state * 1664525u + 1013904223u;
        v[i] = s_state;
    }
    crab_snprintf(buf, sizeof(buf), "%08x-%04x-%04x-%04x-%04x%08x", v[0], v[1] >> 16, (v[1] & 0x0fffu) | 0x4000u, (v[2] >> 16 & 0x3fffu) | 0x8000u,
                  v[2] & 0xffffu, v[3]);
    return buf;
}

// C#-ok: PlayerStats (the codex's creatures never read them in the port: the share card is a PC feature)
SaveableCreature SaveableCreature::GenerateSavableCreature(int runId, const FactDB& factDB, const EvolutionHandler& evolutionHandler,
                                                           const AffinityPointsSnapshot& affinityPointsSnapshot) {
    SaveableCreature c;
    c.UID = new_creature_uid(runId);
    c.RunId = runId;
    for (FactDB::IntFacts::const_iterator it = factDB.GetIntFacts().begin(); it != factDB.GetIntFacts().end(); ++it)
        c.IntFacts.push_back(std::make_pair(it->first, it->second));
    for (FactDB::StringFacts::const_iterator it = factDB.GetStringFacts().begin(); it != factDB.GetStringFacts().end(); ++it)
        c.StringFacts.push_back(std::make_pair(it->first, it->second));
    std::vector<EvolutionUpgradeData> upgrades;
    evolutionHandler.GenerateEvolutionUpgrades(upgrades);
    for (u32 i = 0; i < upgrades.size(); ++i) {
        SaveableCreature::Evolution e;
        e.EvolutionAbilityId = upgrades[i].EvolutionAbilityId;
        e.Rarity = upgrades[i].Rarity;
        e.NumLevels = upgrades[i].NumLevels;
        c.Evolutions.push_back(e);
    }
    c.Specialisations = evolutionHandler.Specializations();
    // C#: AffinityPointsSnapshot.GenerateSerializableValues (every pickable affinity's score)
    const std::vector<int>* lists[2] = { &AffinityMappings::PrimaryPickableAffinities(), &AffinityMappings::HiddenPickableAffinities() };
    for (int l = 0; l < 2; ++l)
        for (u32 i = 0; i < lists[l]->size(); ++i) {
            int affinity = (*lists[l])[i];
            if (affinity != 0) c.AffinityPoints.push_back(std::make_pair(affinity, affinityPointsSnapshot.GetAffinityScore(affinity)));
        }
    return c;
}

// C#-ok: RunIDTracker.RunIDLifetime (SaveManager Core.NumTotalRuns)
void EvolutionHandler::RecordCurrentCreatureInSaveData() {
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return;
    SaveManager& save = SaveManager::Instance();
    SaveableCreature creature = SaveableCreature::GenerateSavableCreature(save.CurrentCoreSaveData.NumTotalRuns, *ws->factDB(), *this,
                                                                          *ws->CurrentAffinityPoints());
    save.CurrentLastRunsCreatureCreationsSaveData.ForceAdd(creature, true, true);
}

// PlayerCharacter.EvolutionLevel (defined here: needs the EvolutionHandler)
int PlayerCharacter::EvolutionLevel() const { return _evolutionHandler ? _evolutionHandler->EvolutionLevel : 0; }

} // namespace crab
