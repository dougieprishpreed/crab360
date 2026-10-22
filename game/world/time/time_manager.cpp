#include "time_manager.h"
#include "../../tde/tde.h"
#include "../events/run_events.h"
#include "../world_events.h"
#include "../characters/enemies/enemies.h"
#include "../../../engine/render/renderer2d.h"
#include "../../../engine/tilemap/tilemap.h"

namespace crab {

CRAB_DEFINE_COMPONENT(TimeManager, Component)
CRAB_DEFINE_COMPONENT(DayAndNightCycleManager, Component)
CRAB_DEFINE_COMPONENT(ChangeSpriteToneBasedOnDayNight, Component)
CRAB_REGISTER_SCRIPT(TimeManager, "World.TimeManagement.TimeManager")
CRAB_REGISTER_SCRIPT(DayAndNightCycleManager, "World.TimeManagement.DayAndNightCycleManager")
CRAB_REGISTER_SCRIPT(ChangeSpriteToneBasedOnDayNight, "World.TimeManagement.ChangeSpriteToneBasedOnDayNight")

const float TimeManager::MAX_TIME_ALLOWED_IN_SECONDS = 960.0f;
TimeManager::Predicate TimeManager::s_playerAlive = 0;
TimeManager::Predicate TimeManager::s_bossActive = 0;

// [SerializeReference] lookup: { references: { RefIds: [ {rid, type{class,ns,asm}, data} ] } }
static Node managed_ref(const Node& root, s64 rid, const char** cls) {
    static const Key kRefs("references"), kIds("RefIds"), kRid("rid"), kType("type"), kClass("class"), kData("data");
    Node ids = root[kRefs][kIds];
    for (Node::Iter it = ids.iter(); it.valid(); it.next()) {
        Node r = it.value();
        if (r[kRid].asInt64() == rid) {
            if (cls) *cls = r[kType][kClass].asString();
            return r[kData];
        }
    }
    return Node();
}


// ------------------------------------------------------------------ snapshot
void TimeDataSnapshot::setFromStartingData(const Node& d) {
    m_slots.clear();
    for (Node::Iter it = d.iter(); it.valid(); it.next()) m_slots[it.key()] = it.value();
}

void TimeDataSnapshot::applyOverride(const char* cls, const Node& data) {
    std::string n = cls;
    size_t p = n.find("_TimeDataOverride");
    if (p != std::string::npos) n = n.substr(0, p);
    // slot names mostly match the class prefix; FoodProviderSpawnTimes -> FoodProviderSpawnTimesTime
    if (m_slots.find(n) == m_slots.end()) {
        for (std::map<std::string, Node>::iterator it = m_slots.begin(); it != m_slots.end(); ++it)
            if (it->first.compare(0, n.size(), n) == 0) { n = it->first; break; }
    }
    m_slots[n] = data;
}

Node TimeDataSnapshot::get(const char* slot) const {
    std::map<std::string, Node>::const_iterator it = m_slots.find(slot);
    return it != m_slots.end() ? it->second : Node();
}

float TimeDataSnapshot::numFoodProvidersPerRegion() const {
    return get("NumFoodProvidersPerRegion")["_numFoodProvidersPerRegion"].asFloat(2.5f);
}

MinMaxFloat TimeDataSnapshot::numEnemiesPerRegion() const {
    MinMaxFloat r;
    r.load(get("NumEnemiesSpawned")["_numEnemiesPerRegion"]);
    return r;
}

float TimeDataSnapshot::normalizedMaxEnemiesAllowed() const {
    return get("NormalizedMaxEnemiesAllowed")["_normalizedMaxEnemiesAllowed"].asFloat(1.0f);
}

float TimeDataSnapshot::poiSpawnChancePerRegion() const {
    return get("PointOfInterestSpawnChancePerRegion")["_chanceToSpawnPoiInRegion"].asFloat(0.0f);
}

MinMaxFloat TimeDataSnapshot::numMapElementsPerRegion() const {
    MinMaxFloat r;
    Node n = get("NumMapElementsPerRegion");
    r.load(n["_numMapElementsPerRegion"]);
    return r;
}

MinMaxFloat TimeDataSnapshot::numMushroomsPerRegion() const {
    MinMaxFloat r;
    Node n = get("NumMushroomsPerRegion");
    Node v = n.size() ? n.at(0) : Node();
    if (v.isObject()) r.load(v);
    else { r.min = r.max = v.asFloat(); }
    return r;
}

// ------------------------------------------------------------------ TimeManager
TimeManager::TimeManager()
    : ProgressTime_TimePassedSoFar(0), TotalRunTime_TimePassedSoFar(0), SegmentRunTime_TimePassedSoFar(0), GameIsRunning(false),
      ExtinctionLevel(0), ProgressTimeMultiplier(1.0f), ManuallyExitedEndless(false), ProgressTimeBracketsStartOffset(0),
      InitialRunEventMomentDatasOverrides(0), m_timeCanFlowWhenBossFightIsActive(false),
      m_defaultEventMoments(0), m_lastBracket(-1), m_lastSecond(-1), m_lastMinute(-1), m_reachedMax(false) {}

void TimeManager::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kData("_timeManagementData"), kFlow("_timeCanFlowWhenBossFightIsActive");
    m_timeData = assets().node(d[kData].asRef());
    m_timeCanFlowWhenBossFightIsActive = d[kFlow].asBool();
    static const Key kDefault("_defaultEventMomentsData"), kEndless("_endlessEventMomentsData");
    m_defaultEventMoments = m_timeData.valid() ? load_so<EventMomentsData>(m_timeData[kDefault]) : 0;
    m_endlessEventMoments.clear();
    Node endless = m_timeData.valid() ? m_timeData[kEndless] : Node();
    for (u32 i = 0; i < endless.size(); ++i) m_endlessEventMoments.push_back(load_so<EventMomentsData>(endless.at(i)));
}

void TimeManager::continueAwake() {
    recalcSnapshot(true);
    WorldEvents::TriggerWhenGameReady.TriggerWhenReady<TimeManager, &TimeManager::InitializeEvents>(this);
    WorldEvents::PlayerWon.add<TimeManager, &TimeManager::OnPlayerWon>(this);
}

void TimeManager::continueOnDestroy() {
    WorldEvents::TriggerWhenGameReady.Unsubscribe<TimeManager, &TimeManager::InitializeEvents>(this);
    WorldEvents::PlayerWon.remove<TimeManager, &TimeManager::OnPlayerWon>(this);
}

void TimeManager::OnPlayerWon(int) { GameIsRunning = false; }

// (the conference-mode moments and the debug overrides don't apply on the console)
const std::vector<EventMomentData>* TimeManager::EventMomentDatas() const {
    if (ExtinctionLevel < 1) {
        if (InitialRunEventMomentDatasOverrides) return InitialRunEventMomentDatasOverrides;
        return m_defaultEventMoments ? &m_defaultEventMoments->EventMoments() : 0;
    }
    if (m_endlessEventMoments.empty()) return 0;
    int i = crab_min(ExtinctionLevel, (int)m_endlessEventMoments.size() - 1);
    EventMomentsData* e = m_endlessEventMoments[i];
    return e ? &e->EventMoments() : 0;
}

// once the game is ready: the offspring picks, then every event of the run gets ready
void TimeManager::InitializeEvents() {
    const std::vector<EventMomentData>* moments = EventMomentDatas();
    if (EnemyDirector* dir = EnemyDirector::instance())
        if (moments) dir->DetermineWhichBossWillSpawnOffspring(*moments);
    if (!moments) return;
    for (u32 i = 0; i < moments->size(); ++i)
        if (AEvent* e = (*moments)[i].Event) e->Initialize();
}

// the events whose second it is
bool TimeManager::TryTriggerCurrentEvent() {
    const std::vector<EventMomentData>* moments = EventMomentDatas();
    if (!moments) return false;
    int now = (int)ProgressTime_TimePassedSoFar;
    bool triggered = false;
    for (u32 i = 0; i < moments->size(); ++i) {
        const EventMomentData& m = (*moments)[i];
        if (m.TimeToTrigger != now) continue;
        if (!m.Event) {
            CRAB_LOG("TimeManager: the event moment at %d is empty\n", now);
            continue;
        }
        triggered = true;
        m.Event->RunEvent();
    }
    return triggered;
}

void TimeManager::StartRun() {
    GameIsRunning = true;
}

void TimeManager::ResetRun() {
    TotalRunTime_TimePassedSoFar = SegmentRunTime_TimePassedSoFar = 0;
    ProgressTime_TimePassedSoFar = ProgressTimeBracketsStartOffset;
    m_lastSecond = m_lastMinute = -1;
    m_reachedMax = false;
    recalcSnapshot(true);
}

void TimeManager::recalcSnapshot(bool force) {
    static const Key kStart("_startingData"), kBrackets("_timeBracketDatas"), kDur("_duration"), kOv("_timeDataOverrides"),
        kRid("rid");
    if (!m_timeData.valid()) return;
    int t = (int)ProgressTimeWithExtinction();
    // find the bracket index for the current time
    Node brackets = m_timeData[kBrackets];
    int acc = 0, idx = -1, i = 0;
    for (Node::Iter it = brackets.iter(); it.valid(); it.next(), ++i) {
        acc += it.value()[kDur].asInt();
        idx = i;
        if (t < acc) break;
    }
    if (!force && idx == m_lastBracket) return;
    m_lastBracket = idx;
    m_snapshot.setFromStartingData(m_timeData[kStart]);
    i = 0;
    for (Node::Iter it = brackets.iter(); it.valid() && i <= idx; it.next(), ++i) {
        Node ov = it.value()[kOv];
        for (Node::Iter o = ov.iter(); o.valid(); o.next()) {
            const char* cls = "";
            Node data = managed_ref(m_timeData, o.value()[kRid].asInt64(), &cls);
            if (data.valid()) m_snapshot.applyOverride(cls, data);
        }
    }
    // TimeManagementData.RecalculateCurrentMoment hands the damage text intensity curve to Health
    static const Key kCurve("_damageTextIntensityModifierCurve");
    Node dti = m_snapshot.get("DamageTextIntensityModifier");
    if (dti.valid() && dti[kCurve].valid()) {
        AnimationCurve c;
        c.load(dti[kCurve]);
        Health::SetDamageTextIntensityModifierCurve(c);
    }
}

void TimeManager::update() {
    if (!GameIsRunning) return;
    if (s_playerAlive && !s_playerAlive()) return;
    float dt = Time::deltaTime;
    TotalRunTime_TimePassedSoFar += dt;
    SegmentRunTime_TimePassedSoFar += dt;
    if (!m_timeCanFlowWhenBossFightIsActive && s_bossActive && s_bossActive()) return;
    if (ProgressTime_TimePassedSoFar >= MAX_TIME_ALLOWED_IN_SECONDS) {
        ProgressTime_TimePassedSoFar = MAX_TIME_ALLOWED_IN_SECONDS;
        if (!m_reachedMax) { m_reachedMax = true; ReachedMaxTime.invoke(); }
        return;
    }
    ProgressTime_TimePassedSoFar = crab_min(MAX_TIME_ALLOWED_IN_SECONDS, ProgressTime_TimePassedSoFar + dt * ProgressTimeMultiplier);
    int sec = (int)floorf(ProgressTimeWithExtinction());
    int minute = sec / 60;
    if (sec != m_lastSecond) {
        m_lastSecond = sec;
        recalcSnapshot(false);
        // WorldConsts.MAX_MINS_FOR_CURRENT_DEVELOPMENT: the whole 16 minutes
        if ((int)floorf(ProgressTime_TimePassedSoFar / 60.0f) <= 16) TryTriggerCurrentEvent();
        SecondTicked.invoke(sec, sec % 60);
    }
    if (minute != m_lastMinute) {
        m_lastMinute = minute;
        MinuteTicked.invoke(minute, sec % 60);
    }
}

// ------------------------------------------------------------------ day / night
static Node world_stats() {
    static ObjRef ref;
    static bool tried = false;
    if (!tried) {
        tried = true;
        ref = assets().findByScript("resources.assets", "World.WorldStats");
    }
    return assets().node(ref);
}

DayAndNightCycleManager::DayAndNightCycleManager()
    : m_allowed(true), m_blend(0), m_nextChange(0), m_transitioning(false), m_from(0), m_to(0), m_t(0), m_duration(0),
      m_dayDuration(125), m_nightDuration(85), m_changeDuration(15) {}

void DayAndNightCycleManager::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kAllowed("_isDayAndNightAllowed"), kElems("_dayNightChangeableElements"), kMat("_associatedMaterial"),
        kDay("_dayColour"), kNight("_nightColour");
    m_allowed = d[kAllowed].asBool(true);
    for (Node::Iter it = d[kElems].iter(); it.valid(); it.next()) {
        Element e;
        const CobObject* m = assets().object(it.value()[kMat].asRef());
        e.material = m ? m->name : "";
        e.day = it.value()[kDay].asColor();
        e.night = it.value()[kNight].asColor();
        m_elements.push_back(e);
    }
    Node ws = world_stats();
    m_dayDuration = ws["DayDuration"].asFloat(125);
    m_nightDuration = ws["NightDuration"].asFloat(85);
    m_changeDuration = ws["DayNightChangeDuration"].asFloat(15);
}

void DayAndNightCycleManager::start() { InitialiseTime(); }

static float total_time() {
    TimeManager* tm = TimeManager::instance();
    return tm ? tm->TotalRunTime_TimePassedSoFar : Time::time;
}

void DayAndNightCycleManager::InitialiseTime() {
    if (!m_allowed) return;
    m_nextChange = m_dayDuration + total_time();
    m_transitioning = false;
    m_blend = 0;
    SetTimeOfDay(0);
    TimeOfDayChanged.invoke(TOD_Daytime);
}

float DayAndNightCycleManager::TimeUntilNextChange() const { return m_nextChange - total_time(); }

void DayAndNightCycleManager::ChangeToTimeOfDay(ETimeOfDay tod, float duration) {
    float target = tod == TOD_Nighttime ? 1.0f : 0.0f;
    m_nextChange = total_time() + (tod == TOD_Nighttime ? m_nightDuration : m_dayDuration) + duration;
    if (duration <= 0) {
        m_blend = target;
        m_transitioning = false;
        SetTimeOfDay(target);
        TimeOfDayChanged.invoke(tod);
        return;
    }
    m_transitioning = true;
    m_from = m_blend;
    m_to = target;
    m_t = 0;
    m_duration = duration;
    TimeOfDayChanged.invoke(tod);
}

void DayAndNightCycleManager::update() {
    if (m_transitioning) {
        m_t += Time::deltaTime;
        float u = clamp01(m_t / m_duration);
        m_blend = lerpf(m_from, m_to, u);
        SetTimeOfDay(m_blend);
        if (u >= 1.0f) m_transitioning = false;
    }
    if (!m_allowed || total_time() < m_nextChange) return;
    bool toNight = m_blend <= 0.5f;
    ChangeToTimeOfDay(toNight ? TOD_Nighttime : TOD_Daytime, m_changeDuration);
}

Color DayAndNightCycleManager::CurrentTint() const {
    for (u32 i = 0; i < m_elements.size(); ++i)
        if (m_elements[i].material == "Tilemap") return Color::lerp(m_elements[i].day, m_elements[i].night, m_blend);
    return Color(1, 1, 1, 1);
}

void DayAndNightCycleManager::SetTimeOfDay(float v) {
    TilemapRenderer::setGlobalTint(CurrentTint());
    (void)v;
    DayNightBlendChanged.invoke(m_blend);
}

// ------------------------------------------------------------------ sprite tone
void ChangeSpriteToneBasedOnDayNight::load(LoadContext& ctx, const Node& d) {
    static const Key kSR("_spriteRenderer"), kOv("_overrideDefaults"), kDay("_daytimeColourTint"), kNight("_nighttimeColourTint");
    m_sr = ctx.get<SpriteRenderer>(d[kSR]);
    m_override = d[kOv].asBool();
    m_day = d[kDay].asColor();
    m_night = d[kNight].asColor();
    if (!m_override) {
        Node ws = world_stats();
        m_day = ws["_defaultDaytime"].asColor(Color(1, 1, 1, 1));
        m_night = ws["_defaultNighttime"].asColor(Color(0.5f, 0.5f, 0.7f, 1));
    }
}

void ChangeSpriteToneBasedOnDayNight::start() {
    if (!m_sr) m_sr = getComponent<SpriteRenderer>();
    DayAndNightCycleManager* m = DayAndNightCycleManager::instance();
    if (m) {
        m->DayNightBlendChanged.add<ChangeSpriteToneBasedOnDayNight, &ChangeSpriteToneBasedOnDayNight::OnDayNightBlendChanged>(this);
        OnDayNightBlendChanged(m->CurrentBlendValue());
    }
}

void ChangeSpriteToneBasedOnDayNight::onEnable() {
    DayAndNightCycleManager* m = DayAndNightCycleManager::instance();
    if (m && m_sr) OnDayNightBlendChanged(m->CurrentBlendValue());
}

void ChangeSpriteToneBasedOnDayNight::onDestroy() {
    DayAndNightCycleManager* m = DayAndNightCycleManager::instance();
    if (m) m->DayNightBlendChanged.remove<ChangeSpriteToneBasedOnDayNight, &ChangeSpriteToneBasedOnDayNight::OnDayNightBlendChanged>(this);
}

void ChangeSpriteToneBasedOnDayNight::OnDayNightBlendChanged(float v) {
    if (!m_sr) return;
    Color c = Color::lerp(m_day, m_night, v);
    Color cur = m_sr->color();
    c.a = cur.a;
    m_sr->setColor(c);
}

void register_time_components() {}

} // namespace crab
