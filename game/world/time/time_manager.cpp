#include "time_manager.h"
#include "../../tde/tde.h"
#include "../events/run_events.h"
#include "../world_events.h"
#include "../characters/enemies/enemies.h"
#include "../characters/stat_character.h"
#include "../stats/world_stats.h"
#include "../../../engine/render/renderer2d.h"
#include "../../../engine/tilemap/tilemap.h"
#include <limits.h>

namespace crab {

CRAB_DEFINE_COMPONENT(TimeManager, Component)
CRAB_DEFINE_COMPONENT(DayAndNightCycleManager, Component)
CRAB_DEFINE_COMPONENT(ChangeSpriteToneBasedOnDayNight, Component)
CRAB_REGISTER_SCRIPT(TimeManager, "World.TimeManagement.TimeManager")
CRAB_REGISTER_SCRIPT(DayAndNightCycleManager, "World.TimeManagement.DayAndNightCycleManager")
CRAB_REGISTER_SCRIPT(ChangeSpriteToneBasedOnDayNight, "World.TimeManagement.ChangeSpriteToneBasedOnDayNight")

const float TimeManager::MAX_TIME_ALLOWED_IN_SECONDS = 960.0f;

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

// ATimeDataOverride.ApplyToSnapshot: every override replaces its slot's values (the weighted tables are cleared first)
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

// ------------------------------------------------------------------ TimeManager
TimeManager::TimeManager()
    : ProgressTime_TimePassedSoFar(0), TotalRunTime_TimePassedSoFar(0), SegmentRunTime_TimePassedSoFar(0), GameIsRunning(false),
      ExtinctionLevel(0), ProgressTimeMultiplier(1.0f), ManuallyExitedEndless(false), ProgressTimeBracketsStartOffset(0),
      InitialRunEventMomentDatasOverrides(0), m_defaultEventMoments(0), _timeCanFlowWhenBossFightIsActive(false),
      _endlessLevelTimeProgressMultiplierAppliedSoFar(1.0f), _endlessLevelEntityStatProgressionMultiplierAppliedSoFar(1.0f),
      _lastTimeIndexRecalculatedFrom(INT_MIN) {}

void TimeManager::load(LoadContext&, const Node& d) {
    static const Key kData("_timeManagementData"), kFlow("_timeCanFlowWhenBossFightIsActive");
    m_timeData = assets().node(d[kData].asRef());
    _timeCanFlowWhenBossFightIsActive = d[kFlow].asBool();
    static const Key kDefault("_defaultEventMomentsData"), kEndless("_endlessEventMomentsData");
    m_defaultEventMoments = m_timeData.valid() ? load_so<EventMomentsData>(m_timeData[kDefault]) : 0;
    m_endlessEventMoments.clear();
    Node endless = m_timeData.valid() ? m_timeData[kEndless] : Node();
    for (u32 i = 0; i < endless.size(); ++i) m_endlessEventMoments.push_back(load_so<EventMomentsData>(endless.at(i)));
    // (the game starts from default-constructed overrides; nothing reads them before RecreateMap restarts the timer)
    static const Key kStart("_startingData");
    if (m_timeData.valid()) m_currentSnapshot.setFromStartingData(m_timeData[kStart]);
}

void TimeManager::continueAwake() {
    // C#-ok: IsReady, _callbacks, _eventBinder (TriggerWhenReady and EventBinder internals)
    WorldEvents::PlayerWon.add<TimeManager, &TimeManager::OnPlayerWon>(this);
    WorldEvents::PlayerLost.add<TimeManager, &TimeManager::OnPlayerLost>(this);
    WorldEvents::TriggerWhenGameReady.TriggerWhenReady<TimeManager, &TimeManager::InitializeEvents>(this);
}

void TimeManager::continueOnDestroy() {
    // C#-ok: _eventBinder, m_Listeners (EventBinder internals)
    WorldEvents::TriggerWhenGameReady.Unsubscribe<TimeManager, &TimeManager::InitializeEvents>(this);
    WorldEvents::PlayerWon.remove<TimeManager, &TimeManager::OnPlayerWon>(this);
    WorldEvents::PlayerLost.remove<TimeManager, &TimeManager::OnPlayerLost>(this);
}

void TimeManager::OnPlayerWon(int) { GameIsRunning = false; }
void TimeManager::OnPlayerLost(int) { GameIsRunning = false; }

int TimeManager::ProgressTime_TotalSecondsPassedSoFar(bool includeExtinctionProgress) const {
    float t = includeExtinctionProgress ? ProgressTimeWithExtinction_TimePassedSoFar() : ProgressTime_TimePassedSoFar;
    return (int)floorf(t);
}

int TimeManager::ProgressTime_CurrentMinute(bool includeExtinctionProgress) const {
    float t = includeExtinctionProgress ? ProgressTimeWithExtinction_TimePassedSoFar() : ProgressTime_TimePassedSoFar;
    return (int)floorf(t / 60.0f);
}

int TimeManager::ProgressTime_CurrentSecondOfCurrentMinute() const { return (int)floorf(fmodf(ProgressTime_TimePassedSoFar, 60.0f)); }

// (the conference-mode moments and the debug overrides don't apply on the console)
const std::vector<EventMomentData>* TimeManager::EventMomentDatas() const {
    // C#-ok: IsConferenceModeEnabled, _configModeEventMoments, _timeManagementData, _defaultEventMomentsData, _endlessEventMomentsData (loaded in load())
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

// Each endless level scales the progress pace and the enemies' stat progression by its WorldStats multiplier (the
// previous level's multiplier is taken back out first).
void TimeManager::RestartTimer() {
    GameIsRunning = true;
    ProgressTime_TimePassedSoFar = ProgressTimeBracketsStartOffset;
    SegmentRunTime_TimePassedSoFar = 0;
    _lastTimeIndexRecalculatedFrom = INT_MIN;
    if (ExtinctionLevel > 0) {
        WorldStats* ws = WorldStats::Instance();
        if (!ws) return;
        const std::vector<float>& time = ws->_timeProgressMultiplierWhenHittingEndlessLevels;
        if (!time.empty()) {
            int level = crab_min(ExtinctionLevel, (int)time.size());
            ProgressTimeMultiplier /= _endlessLevelTimeProgressMultiplierAppliedSoFar;
            _endlessLevelTimeProgressMultiplierAppliedSoFar = time[level - 1];
            ProgressTimeMultiplier *= _endlessLevelTimeProgressMultiplierAppliedSoFar;
        }
        const std::vector<float>& stats = ws->_entityStatProgressMultiplierWhenHittingEndlessLevels;
        if (!stats.empty()) {
            int level = crab_min(ExtinctionLevel, (int)stats.size());
            ws->EntityStatProgressionTimeMultiplier /= _endlessLevelEntityStatProgressionMultiplierAppliedSoFar;
            _endlessLevelEntityStatProgressionMultiplierAppliedSoFar = stats[level - 1];
            ws->EntityStatProgressionTimeMultiplier *= _endlessLevelEntityStatProgressionMultiplierAppliedSoFar;
        }
    }
    if (!m_timeData.valid()) return;
    RecalculateCurrentMoment((int)ProgressTimeWithExtinction_TimePassedSoFar(), false);
    SecondTicked.invoke(ProgressTime_CurrentMinute(true), ProgressTime_CurrentSecondOfCurrentMinute());
    PlayerCharacter* player = PlayerCharacter::Instance();
    if (player && player->health()) player->health()->ResetHealthToMaxHealth();
}

void TimeManager::StartNextEndlessRun() {
    ++ExtinctionLevel;
    RestartTimer();
    EnemyDirector* dir = EnemyDirector::instance();
    if (!dir) return;
    dir->ClearBannedBossesOnEndless();
    const std::vector<EventMomentData>* moments = EventMomentDatas();
    if (!moments) return;
    dir->DetermineWhichBossWillSpawnOffspring(*moments);
    for (u32 i = 0; i < moments->size(); ++i)
        if (AEvent* e = (*moments)[i].Event) e->Initialize();
}

void TimeManager::RecalculateCurrentActiveTimeBracket() {
    if (m_timeData.valid()) RecalculateCurrentMoment((int)ProgressTimeWithExtinction_TimePassedSoFar(), false);
}

// A bracket covers its duration in seconds, counted from 1; at second 0 only the starting data applies.  Nothing
// changes while the bracket stays the same (unless forced).
void TimeManager::RecalculateCurrentMoment(int timePassed, bool force) {
    // C#: TimeManagementData.RecalculateCurrentMoment
    static const Key kStart("_startingData"), kBrackets("_timeBracketDatas"), kDur("_duration"), kOv("_timeDataOverrides"),
        kRid("rid");
    Node brackets = m_timeData[kBrackets];
    int count = (int)brackets.size();
    int index = 0;
    if (timePassed != 0) {
        int acc = 1;
        while (index < count) {
            acc += brackets.at(index)[kDur].asInt();
            if (acc >= timePassed || index + 1 >= count) break;
            ++index;
        }
        if (index > count - 1) index = count - 1;
        if (index == _lastTimeIndexRecalculatedFrom && !force) return;
    }
    _lastTimeIndexRecalculatedFrom = index;
    m_currentSnapshot.setFromStartingData(m_timeData[kStart]);
    if (timePassed != 0) {
        for (int i = 0; i <= _lastTimeIndexRecalculatedFrom && i < count; ++i) {
            Node ov = brackets.at(i)[kOv];
            for (Node::Iter o = ov.iter(); o.valid(); o.next()) {
                const char* cls = "";
                Node data = managed_ref(m_timeData, o.value()[kRid].asInt64(), &cls);
                if (data.valid()) m_currentSnapshot.applyOverride(cls, data);
            }
        }
    }
    // PENDING genetics: GeneticsRuntimeManager.IsUsingGenetic(6) scales the alpha rank weight by EnemyAlphasAppearingMultiplier
    static const Key kCurve("_damageTextIntensityModifierCurve");
    Node dti = m_currentSnapshot.get("DamageTextIntensityModifier");
    if (dti.valid() && dti[kCurve].valid()) {
        AnimationCurve c;
        c.load(dti[kCurve]);
        Health::SetDamageTextIntensityModifierCurve(c);
    }
}

// Progress time only flows while the player lives and (unless allowed) no boss fight is on.  Every whole second it
// crosses this frame recalculates the time bracket, triggers that second's events and ticks.
void TimeManager::update() {
    if (!GameIsRunning || !PlayerCharacter::IsPlayerAlive()) return;
    float dt = Time::deltaTime;
    TotalRunTime_TimePassedSoFar += dt;
    SegmentRunTime_TimePassedSoFar += dt;
    if (!_timeCanFlowWhenBossFightIsActive) {
        EnemyDirector* dir = EnemyDirector::instance();
        if (!dir || dir->HasCurrentActiveBossesOrWaitingForOneToSpawn()) return;
    }
    if (ProgressTime_TimePassedSoFar >= MAX_TIME_ALLOWED_IN_SECONDS) {
        ProgressTime_TimePassedSoFar = MAX_TIME_ALLOWED_IN_SECONDS;
        return;
    }
    int lastMinute = ProgressTime_CurrentMinute(true);
    int lastSecondOfMinute = ProgressTime_CurrentSecondOfCurrentMinute();
    int second = (int)floorf(ProgressTime_TimePassedSoFar);
    float next = dt * ProgressTimeMultiplier + ProgressTime_TimePassedSoFar;
    int nextSecond = (int)floorf(next);
    if (nextSecond == second) {
        ProgressTime_TimePassedSoFar = next;
        return;
    }
    while (++second <= nextSecond) {
        ProgressTime_TimePassedSoFar = (float)second;
        int minute = ProgressTime_CurrentMinute(true);
        int secondOfMinute = ProgressTime_CurrentSecondOfCurrentMinute();
        if (secondOfMinute != lastSecondOfMinute) {
            RecalculateCurrentActiveTimeBracket();
            // WorldConsts.MAX_MINS_FOR_CURRENT_DEVELOPMENT: the whole 16 minutes
            // C#-ok: MAX_MINS_FOR_CURRENT_DEVELOPMENT
            if ((int)floorf(ProgressTime_TimePassedSoFar / 60.0f) <= 16) TryTriggerCurrentEvent();
            SecondTicked.invoke(minute, secondOfMinute);
            lastSecondOfMinute = secondOfMinute;
        }
        if (minute != lastMinute) {
            lastMinute = minute;
            MinuteTicked.invoke(minute, secondOfMinute);
        }
    }
    ProgressTime_TimePassedSoFar = next;
    if (next >= MAX_TIME_ALLOWED_IN_SECONDS) {
        ProgressTime_TimePassedSoFar = MAX_TIME_ALLOWED_IN_SECONDS;
        ReachedMaxTime.invoke();
    }
}

float TimeManager::GetCurrentNormalizedMaxNumEnemiesAllowedOnMap() const {
    static const Key k("_normalizedMaxEnemiesAllowed");
    return m_currentSnapshot.get("NormalizedMaxEnemiesAllowed")[k].asFloat();
}

MinMaxInt TimeManager::GetCurrentNumEnemiesToSpawnPerRegion() const {
    static const Key k("_numEnemiesPerRegion");
    MinMaxInt r;
    r.load(m_currentSnapshot.get("NumEnemiesSpawned")[k]);
    return r;
}

Node TimeManager::GetCurrentEnemyTypeSpawnWeights() const {
    static const Key k("_weightedEnemyTypeSpawnRates");
    return m_currentSnapshot.get("EnemyTypeSpawnRates")[k];
}

Node TimeManager::GetCurrentEnemyRankSpawnWeights() const {
    static const Key k("_weightedEnemyRankSpawnRates");
    return m_currentSnapshot.get("EnemyRankSpawnRates")[k];
}

Node TimeManager::GetCurrentFoodRarityDropWeights() const {
    static const Key k("_foodRarityToFloatDropMultiplier");
    return m_currentSnapshot.get("FoodRarityDropMultiplier")[k];
}

MinMaxInt TimeManager::GetCurrentMaxFoodAtOneTimePerSpawner() const {
    static const Key k("_maxFoodAtOneTime");
    MinMaxInt r;
    r.load(m_currentSnapshot.get("MaxFoodAtOneTimePerSpawner")[k]);
    return r;
}

MinMaxInt TimeManager::GetCurrentMaxLifetimeFoodPerSpawner() const {
    static const Key k("_maxLifetimeFood");
    MinMaxInt r;
    r.load(m_currentSnapshot.get("MaxLifetimeFoodPerSpawner")[k]);
    return r;
}

MinMaxFloat TimeManager::GetCurrentTimeBetweenFoodProviderSpawns() const {
    static const Key k("_spawnDelayRange");
    MinMaxFloat r;
    r.load(m_currentSnapshot.get("FoodProviderSpawnTimesTime")[k]);
    return r;
}

// (the slot's old _numFoodProvidersPerRegion float is unused by the game)
float TimeManager::GetNumFoodProvidersPerRegion() const {
    // C#-ok: GetRandomValueInRange (MinMaxInt::random)
    static const Key k("_numFoodProvidersPerRegionRange");
    MinMaxInt r;
    r.load(m_currentSnapshot.get("NumFoodProvidersPerRegion")[k]);
    return (float)r.random();
}

float TimeManager::GetHpFoodPityTimerChanceIncrease() const {
    static const Key k("_hpFoodChanceIncrease");
    return m_currentSnapshot.get("HpFoodPityTimerIncrementalIncrease")[k].asFloat();
}

float TimeManager::GetHpFoodPityTimerCap() const {
    static const Key k("_hpFoodPityTimerCap");
    return m_currentSnapshot.get("HpFoodPityTimerCap")[k].asFloat();
}

float TimeManager::GetCurrentPointOfInterestSpawnChancePerRegion() const {
    static const Key k("_chanceToSpawnPoiInRegion");
    return m_currentSnapshot.get("PointOfInterestSpawnChancePerRegion")[k].asFloat();
}

Node TimeManager::GetCurrentPointOfInterestTypeSpawnWeights() const {
    static const Key k("_weightedPoiTypeSpawnRates");
    return m_currentSnapshot.get("PointOfInterestTypeSpawnRates")[k];
}

MinMaxInt TimeManager::GetCurrentNumMapElementsPerRegion() const {
    static const Key k("_numMapElementsPerRegion");
    MinMaxInt r;
    r.load(m_currentSnapshot.get("NumMapElementsPerRegion")[k]);
    return r;
}

Node TimeManager::GetCurrentMapElementsTypeSpawnRates() const {
    static const Key k("_weightedMapElementTypeSpawnRates");
    return m_currentSnapshot.get("MapElementsTypeSpawnRates")[k];
}

MinMaxFloat TimeManager::GetCurrentNumMushroomsToSpawnPerRegion() const {
    static const Key k("_numMushroomsPerRegion");
    MinMaxFloat r;
    r.load(m_currentSnapshot.get("NumMushroomsPerRegion")[k]);
    return r;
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
    : m_allowed(true), m_blend(0), m_nextChange(0), m_transitioning(false), m_from(0), m_to(0), m_t(0), m_duration(0) {}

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
}

float DayAndNightCycleManager::DayDuration() const {
    WorldStats* ws = WorldStats::Instance();
    return ws ? ws->DayDuration : world_stats()["DayDuration"].asFloat(125);
}

float DayAndNightCycleManager::NightDuration() const {
    WorldStats* ws = WorldStats::Instance();
    return ws ? ws->NightDuration : world_stats()["NightDuration"].asFloat(85);
}

float DayAndNightCycleManager::DayNightChangeDuration() const {
    WorldStats* ws = WorldStats::Instance();
    return ws ? ws->DayNightChangeDuration : world_stats()["DayNightChangeDuration"].asFloat(15);
}

void DayAndNightCycleManager::start() { InitialiseTime(); }

static float total_time() {
    TimeManager* tm = TimeManager::instance();
    return tm ? tm->TotalRunTime_TimePassedSoFar : Time::time;
}

void DayAndNightCycleManager::InitialiseTime() {
    if (!m_allowed) return;
    m_nextChange = DayDuration() + total_time();
    m_transitioning = false;
    m_blend = 0;
    SetTimeOfDay(0);
    TimeOfDayChanged.invoke(TOD_Daytime);
}

float DayAndNightCycleManager::TimeUntilNextChange() const { return m_nextChange - total_time(); }

void DayAndNightCycleManager::ChangeToTimeOfDay(ETimeOfDay tod, float duration) {
    float target = tod == TOD_Nighttime ? 1.0f : 0.0f;
    m_nextChange = total_time() + (tod == TOD_Nighttime ? NightDuration() : DayDuration()) + duration;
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
    ChangeToTimeOfDay(toNight ? TOD_Nighttime : TOD_Daytime, DayNightChangeDuration());
}

void DayAndNightCycleManager::AdjustNextCycleChangeTime(int timeOfDay, float timeAdjustment) {
    bool isCurrent = timeOfDay == TOD_Daytime ? m_blend <= 0.5f : m_blend > 0.5f;
    m_nextChange += isCurrent ? timeAdjustment : -timeAdjustment;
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
