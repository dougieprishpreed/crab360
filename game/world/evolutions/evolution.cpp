#include "evolution.h"
#include "evolution_choice_helper.h"
#include "../characters/stat_character.h"
#include "../characters/enemies/enemies.h"
#include "../time/time_manager.h"
#include "../world_events.h"
#include <set>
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
    bool PassesConstraint(StatCharacter* c) const {
        EvolutionHandler* h = handler_of(c);
        return compare_op(op, (float)(h ? h->GetCurrentEvolutionAbilityLevel(id) : 0), (float)level);
    }
    bool IsGatedByAbility(int a, int& gated) const { if (a != id) return false; gated = level; return true; }
};

struct AbilityEvolutionRarity_Constraint : AConstraint {
    int id, op, rarity;
    bool PassesConstraint(StatCharacter* c) const {
        EvolutionHandler* h = handler_of(c);
        AEvolutionAbility* a = h ? h->TryGetEvolutionAbility(id) : 0;
        if (!a || a->CurrentLevel() <= 0) return false;
        return compare_op(op, (float)a->CurrentRarity(), (float)rarity);
    }
};

struct PlayerEvolutionLevel_Constraint : AConstraint {
    int op, level;
    bool PassesConstraint(StatCharacter* c) const {
        EvolutionHandler* h = handler_of(c);
        return compare_op(op, (float)(h ? h->EvolutionLevel : 0), (float)level);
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
    bool IsGatedByAbility(int a, int& g) const {
        for (u32 i = 0; i < list.size(); ++i) if (list[i]->IsGatedByAbility(a, g)) return true;
        return false;
    }
};

struct CheckConstraint_Constraint : AConstraint {
    ConstraintData* data;
    bool PassesConstraint(StatCharacter* c) const { return data ? data->PassesConstraints(c) : true; }
    bool IsGatedByAbility(int a, int& g) const { return data ? data->IsGatedByAbility(a, g) : false; }
};

// passes outside a run (no EnemyDirector)
struct IsInFinalBossFight_Constraint : AConstraint {
    bool PassesConstraint(StatCharacter*) const {
        EnemyDirector* dir = EnemyDirector::instance();
        return !dir || dir->IsInFinalBossFight;
    }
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
    Fixed_Constraint* f = new Fixed_Constraint();
    // tutorial: passes when "requires tutorial" matches (no tutorial run in the port)
    if (n == "IsPlayingTutorialRun_Constraint") f->value = !d[kReq].asBool();
    else {
        f->value = false;   // achievements, cosmetics, specialisations, endless, genetics, FactDB...
        static std::set<std::string> reported;
        if (reported.insert(n).second) CRAB_LOG("[unported] constraint %s (always fails)\n", n.c_str());
    }
    return f;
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

bool ConstraintData::IsGatedByAbility(int a, int& g) const {
    for (u32 i = 0; i < m_constraints.size(); ++i) if (m_constraints[i]->IsGatedByAbility(a, g)) return true;
    return false;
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
        kSpec2("_primaryAffinity2WeightedSpecialRollChance"), kSpecMul("_affinityWeightedSpecialRollChanceMultiplier");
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
        for (Node::Iter it = v[kBan].iter(); it.valid(); it.next()) e.banList.push_back(it.value().asInt());
        e.primaryLinkedAffinity1 = v[kAff1].asInt();
        e.primaryLinkedAffinity2 = v[kAff2].asInt();
        e.linkedAffinityStrengthMultiplier = v[kAffStr].asFloat(1);
        for (Node::Iter it = v[kHidden].iter(); it.valid(); it.next()) e.hiddenLinkedAffinities.push_back(it.value().asInt());
        e.specialEvolutionRollChanceType = v[kSpecial].asInt();
        e.primaryAffinity1WeightedSpecialRollChance = v[kSpec1].asFloat();
        e.primaryAffinity2WeightedSpecialRollChance = v[kSpec2].asFloat();
        e.affinityWeightedSpecialRollChanceMultiplier = v[kSpecMul].asFloat(1);
        e.titleLocKey = v[kTitle][kTER][kKey].asString();
        e.descriptionLocKey = v[kDesc][kTER][kKey].asString();
        e.icon = v[kIcon].asRef();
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

AEvolutionAbility::AEvolutionAbility() : _evolutionHandler(0), m_info(0), m_currentLevel(0), m_currentRarity(0), m_specializationAbilityId(0) {}

void AEvolutionAbility::load(LoadContext& ctx, const Node& d) {
    static const Key kEH("_evolutionHandler"), kData("_evolutionAbilityData");
    _evolutionHandler = ctx.get<EvolutionHandler>(d[kEH]);
    ObjRef r = d[kData].asRef();
    if (!r.isNull()) m_data = assets().node(r);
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
}

void AEvolutionAbility::ResetToInitialLevel() {
    if (m_currentLevel > 0 && m_info && m_info->isCarcinisationAbility)
        if (WorldStats* ws = WorldStats::Instance()) ws->SetCarcinisationLevel(ws->CarcinisationLevel - 1);
    m_currentLevel = 0;
    m_currentRarity = 0;
    DoResetToInitialLevel();
}

float AEvolutionAbility::GetValueForCurrentLevel(const Node& levels) const {
    return level_rarity_value(levels, m_currentLevel, m_currentRarity, true);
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
    return m_def < n ? &d[m_def] : 0;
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
    : NumEvolutionPointsInLevel(0), EvolutionLevel(0), CanAddEvoPoints(true), MinRarityAllowed(ERarity_Common), MaxRarityAllowed(ERarity_Boss),
      _levelUpFeedback(0), m_statCharacter(0), m_player(0), _excessPointsToAddAfterLevelUp(0), _excessPointsToAddAfterGameUnpauses(0),
      _roundingPointsRollover(0), _isInvulnerable(false), _invulnerabilityTimeRemaining(0), m_pendingApplyMode(0), m_collected(false) {}

void EvolutionHandler::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kLU("_levelUpFeedback"), kVI("_regular_EvolutionVisualImpactData"), kPct("_visualImpactEvolutionPerLevelPercentage");
    _levelUpFeedback = ctx.get<MMFeedbacks>(d[kLU]);
    m_visualImpactEvolutionPerLevelPercentage.clear();
    ObjRef visualImpact = d[kVI].asRef();
    Node pct = visualImpact.isNull() ? Node() : assets().node(visualImpact)[kPct];
    for (u32 i = 0; i < pct.size(); ++i) m_visualImpactEvolutionPerLevelPercentage.push_back(pct.f32(i));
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

// (ForceEvolutionApplyMode, set by genetics, is not ported)
bool EvolutionHandler::TryApplyBossFruitEaten() {
    OnProgressChanged.invoke(NumPointsTillNextLevel() + NumEvolutionPointsInLevel, NumPointsTillNextLevel() + NumEvolutionPointsInLevel);
    return TryStartEvolution(ApplyMode_AllowBranchingEvolutions);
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
    OnProgressChanged.invoke(NumEvolutionPointsInLevel, needed);
    return false;
}

bool EvolutionHandler::TryStartEvolution(int mode) {
    TimeManager* tm = TimeManager::instance();
    if (tm && !tm->GameIsRunning) { CRAB_LOG("EvolutionHandler: unable to start evolution, game not running\n"); return false; }
    EvolutionManager* em = EvolutionManager::instance();
    if (!em) return false;
    if (em->IsLevellingUp()) { CRAB_LOG("EvolutionHandler: tried levelling up while another evolution was taking place\n"); return false; }
    if (_character && _character->IsPlayer()) WorldEvents::PlayerEvolutionStarted.invoke(EvolutionLevel, m_player, mode);
    m_pendingApplyMode = 0;
    return em->TryStartEvolution(this, mode);
}

void EvolutionHandler::FinishEvolution() {
    NumEvolutionPointsInLevel = 0;
    if (_character && _character->CharacterHealth) _character->CharacterHealth->ResetPlatingToMaxPlating();
    if (m_player && m_player == PlayerCharacter::Instance()) {
        float excess = _excessPointsToAddAfterLevelUp;
        _excessPointsToAddAfterLevelUp = 0;
        if (excess > 0 && DoAddEvolutionPoints(excess)) return;    // chained level up
        OnProgressChanged.invoke(NumEvolutionPointsInLevel, NumPointsTillNextLevel());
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
    if (_levelUpFeedback) _levelUpFeedback->PlayFeedbacks(transform()->position(), 1.0f);
}

void EvolutionHandler::ApplyEvolution(const EvolutionUpgradeData& up, bool shouldIncreaseLevel) {
    if (up.EvolutionAbilityId != 0) {
        AEvolutionAbility* a = TryGetEvolutionAbility(up.EvolutionAbilityId);
        if (a) {
            int rarity = up.Rarity;
            const EvolutionAbilityIdInformationEntry* info = a->AbilityInformation();
            if (info && rarity < info->minRarity) rarity = info->minRarity;
            int n = crab_max(1, up.NumLevels);
            for (int i = 0; i < n; ++i) a->AddLevel(rarity);
            bool found = false;
            for (u32 i = 0; i < m_unlocked.size(); ++i) if (m_unlocked[i] == a) found = true;
            if (!found) m_unlocked.push_back(a);
            OnEvolutionAbilityGained.invoke(this, up.EvolutionAbilityId, a->CurrentLevel());
            if (IsPlayerCharacter()) WorldEvents::PlayerGainedEvolution.invoke(up.EvolutionAbilityId, rarity, a->CurrentLevel());
        } else {
            CRAB_LOG("EvolutionHandler: ability %d not found on %s\n", up.EvolutionAbilityId, gameObject()->name().c_str());
        }
    }
    if (shouldIncreaseLevel) IncreasePlayerEvolutionLevel();
}

// PENDING evolution picker: the codex 'chosen' mark and the specialization's affinity score
void EvolutionHandler::ApplySpecialization(int evolutionAbilityId, int specializationId) {
    if (HasSpecialization(specializationId)) return;
    m_specializations.push_back(specializationId);
    if (AEvolutionAbility* a = TryGetEvolutionAbility(evolutionAbilityId)) a->SetSpecialization(specializationId);
    WorldEvents::PlayerChoseSpecializationLogic.invoke(evolutionAbilityId, specializationId);
}

void EvolutionHandler::ResetToDefaultState() {
    for (u32 i = 0; i < m_abilities.size(); ++i) m_abilities[i]->ResetToInitialLevel();
    m_unlocked.clear();
    NumEvolutionPointsInLevel = 0;
    EvolutionLevel = 0;
    _excessPointsToAddAfterLevelUp = _excessPointsToAddAfterGameUnpauses = _roundingPointsRollover = 0;
}

// ======================================================================= EvolutionManager
CRAB_DEFINE_COMPONENT(EvolutionManager, Component)
CRAB_REGISTER_SCRIPT(EvolutionManager, "World.Evolutions.EvolutionManager")

bool EvolutionManager::s_debugAutoPick = false;
int EvolutionManager::s_debugAutoPickIndex = -1;

EvolutionManager::EvolutionManager() : m_applyMode(ApplyMode_AllowNormalEvolutions), m_prevTimeScale(1), m_autoPickFrames(0) {}

void EvolutionManager::load(LoadContext&, const Node&) {}

// CoChooseEvolution: a regular level up may only offer the evolutions that change the crab's looks (by the level's
// chance); the branching mode (a boss fruit) offers the boss evolutions.  Without any choice the level just goes up.
bool EvolutionManager::TryStartEvolution(EvolutionHandler* h, int applyMode) {
    if (!h || IsLevellingUp()) return false;
    m_handler = h;
    m_applyMode = applyMode;
    int evolutionFlag = 0;
    const std::vector<float>& visualImpact = h->VisualImpactEvolutionPerLevelPercentage();
    if (!visualImpact.empty() && !(applyMode & ApplyMode_AllowBranchingEvolutions) && h->EvolutionLevel < (int)visualImpact.size())
        if (EvolutionChoiceHelper::RandomProvider().nextFloat(0.0f, 1.0f) <= visualImpact[h->EvolutionLevel]) evolutionFlag = 1;
    PlayerStats* ps = PlayerStats::Instance();
    int desired = (applyMode & ApplyMode_AllowBranchingEvolutions) ? ps->NumberOfBranchingEvolutionChoices.value() : ps->NumberOfStandardEvolutionChoices.value();
    m_evolutionsAlreadyRolled.clear();
    EvolutionChoiceHelper::CreateEvolutionChoices(h, m_choices, desired, applyMode, 0, evolutionFlag);
    if (m_choices.empty()) {
        h->IncreasePlayerEvolutionLevel();
        finish();
        return true;
    }
    for (u32 i = 0; i < m_choices.size(); ++i) m_evolutionsAlreadyRolled.push_back(m_choices[i].EvolutionAbilityId);
    if (!h->IsPlayerCharacter()) {
        // AI evolutions apply directly
        h->ApplyEvolution(m_choices[Random::range(0, (int)m_choices.size())], true);
        finish();
        return true;
    }
    m_prevTimeScale = Time::timeScale;
    Time::timeScale = 0;      // the picker pauses gameplay
    m_autoPickFrames = 2;
    OnEvolutionChoicesReady.invoke(this);
    return true;
}

void EvolutionManager::update() {
    if (!IsLevellingUp() || !s_debugAutoPick) return;
    if (!OnEvolutionChoicesReady.empty()) return;   // a UI is handling it
    if (--m_autoPickFrames > 0) return;
    if (m_choices.empty()) { SkipChoice(); return; }
    int i = s_debugAutoPickIndex >= 0 ? crab_min(s_debugAutoPickIndex, (int)m_choices.size() - 1) : Random::range(0, (int)m_choices.size());
    ApplyChoice(i);
}

bool EvolutionManager::ApplyChoice(int i) {
    EvolutionHandler* h = m_handler.get();
    if (!h || i < 0 || i >= (int)m_choices.size()) return false;
    EvolutionUpgradeData up = m_choices[i];
    h->ApplyEvolution(up, true);
    OnEvolutionChosen.invoke(&up);
    finish();
    return true;
}

void EvolutionManager::SkipChoice() {
    EvolutionHandler* h = m_handler.get();
    if (!h) return;
    h->ApplyEvolution(EvolutionUpgradeData(), true);
    OnEvolutionChosen.invoke(0);
    finish();
}

void EvolutionManager::RerollChoices() {
    EvolutionHandler* h = m_handler.get();
    if (!h) return;
    // EvolutionPickerUI.RerollEvolutions: the evolutions already rolled in this pick are dispreferred
    PlayerStats* ps = PlayerStats::Instance();
    int desired = (m_applyMode & ApplyMode_AllowBranchingEvolutions) ? ps->NumberOfBranchingEvolutionChoices.value()
                                                                    : ps->NumberOfStandardEvolutionChoices.value();
    EvolutionChoiceHelper::CreateEvolutionChoices(h, m_choices, desired, m_applyMode, &m_evolutionsAlreadyRolled, 0);
    for (u32 i = 0; i < m_choices.size(); ++i) m_evolutionsAlreadyRolled.push_back(m_choices[i].EvolutionAbilityId);
    OnEvolutionChoicesReady.invoke(this);
}

void EvolutionManager::KillOngoingEvolution() {
    if (!IsLevellingUp()) return;
    m_handler.reset();
    m_choices.clear();
    Time::timeScale = m_prevTimeScale;
}

void EvolutionManager::finish() {
    Ref<EvolutionHandler> h = m_handler;
    bool player = h.valid() && h->IsPlayerCharacter();
    m_handler.reset();
    m_choices.clear();
    if (player) Time::timeScale = m_prevTimeScale;
    if (h.valid()) h->FinishEvolution();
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

// PENDING cosmetics: CosmeticsRuntimeManager.OnCosmeticEquipped also refreshes the visuals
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

// PlayerCharacter.EvolutionLevel (defined here: needs the EvolutionHandler)
int PlayerCharacter::EvolutionLevel() const { return _evolutionHandler ? _evolutionHandler->EvolutionLevel : 0; }

} // namespace crab
