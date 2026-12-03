#include "../../meta/genetics.h"
#include <map>
#include "time_manager.h"
#include "../../tde/tde.h"
#include "../events/run_events.h"
#include "../world_events.h"
#include "../characters/enemies/enemies.h"
#include "../characters/stat_character.h"
#include "../stats/world_stats.h"
#include "../../../engine/render/renderer2d.h"
#include "../../../engine/tilemap/tilemap.h"
#include "../../../engine/render/rhi.h"
#include "../../../engine/data/assets.h"
#include "../camera/combat_camera.h"
#include "../stats/stats.h"
#include "../../settings/game_settings.h"
#include <limits.h>

namespace crab {

// the alpha weight's scale of a rank spawn rates override (by its data), kept for the session
static float& alpha_rank_scale(const void* rates) {
    static std::map<const void*, float> scales;
    std::map<const void*, float>::iterator it = scales.find(rates);
    if (it == scales.end()) it = scales.insert(std::make_pair(rates, 1.0f)).first;
    return it->second;
}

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
    // the Challenger genetic scales the alpha rank's weight by EnemyAlphasAppearingMultiplier.  C#: it multiplies the
    // spawn rates override's own dictionary (an asset), so the scale compounds at each recalculation for the session
    if (GeneticsRuntimeManager::exists() && GeneticsRuntimeManager::IsUsingGenetic(Genetic_Challenger)) {
        Node rates = GetCurrentEnemyRankSpawnWeights();
        SerializedDict d;
        d.load(rates);
        bool hasAlpha = false;
        for (u32 i = 0; i < d.size(); ++i)
            if (d.keys.i32(i) == EnemyRank_Alpha) hasAlpha = true;
        WorldStats* ws = WorldStats::Instance();
        if (hasAlpha && ws) {
            float& scale = alpha_rank_scale(rates.ptr());
            scale *= ws->EnemyAlphasAppearingMultiplier;
        }
    }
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
            // C#: WorldConsts.MAX_MINS_FOR_CURRENT_DEVELOPMENT: the whole 16 minutes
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

float TimeManager::EnemyRankSpawnWeightScale(int rank) const {
    if (rank != EnemyRank_Alpha) return 1.0f;
    return alpha_rank_scale(GetCurrentEnemyRankSpawnWeights().ptr());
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
    : m_allowed(true), _applyMaterialChanges(false), _nightEyesCamera(0), _nightShaderMaterialOriginal(0), _nightShaderTintMaterialOriginal(0),
      m_nightProgress(0), m_noisePixelateFactor(64), m_visibleViewportRadius(0), m_gradientRadius(0.25f), m_tintNightProgress(0),
      m_visibleViewportCenter(0.5f, 0.5f), m_lastSenses(-1), m_bound(false), m_blend(0), m_nextChange(0), m_transitioning(false), m_from(0),
      m_to(0), m_t(0), m_duration(0), m_transitionTimeOfDay(0) {}

void DayAndNightCycleManager::load(LoadContext& ctx, const Node& d) {
    static const Key kDayNightRtpc("_dayNightRtpc");
    _dayNightRtpc.load(d[kDayNightRtpc]);
    static const Key kAllowed("_isDayAndNightAllowed"), kElems("_dayNightChangeableElements"), kMat("_associatedMaterial"),
        kDay("_dayColour"), kNight("_nightColour"), kApplyMat("_applyMaterialChanges"), kEyes("_nightEyesCamera"),
        kRenderer("_universalRendererData"), kFeatures("m_RendererFeatures"), kPass("passMaterial"),
        kSensesRadius("_playerSensesToVisibleViewportRadiusCurve"), kSensesGradient("_playerSensesToGradientRadiusCurve"),
        kTinting("_nightProgressToDayNightTintingCurve"), kObscuring("_nightProgressToNightObscuringShaderProgressCurve"),
        kPixelate("_nightProgressToNoisePixelateFactorCurve");
    m_allowed = d[kAllowed].asBool(true);
    _applyMaterialChanges = d[kApplyMat].asBool();
    _nightEyesCamera = ctx.get<Camera>(d[kEyes]);
    Node features = assets().node(d[kRenderer].asRef())[kFeatures];
    if (features.size() > 1) {
        _nightShaderTintMaterialOriginal = assets().load<Material>(assets().node(features.at(0).asRef())[kPass]);
        _nightShaderMaterialOriginal = assets().load<Material>(assets().node(features.at(1).asRef())[kPass]);
    }
    _playerSensesToVisibleViewportRadiusCurve.load(d[kSensesRadius]);
    _playerSensesToGradientRadiusCurve.load(d[kSensesGradient]);
    _nightProgressToDayNightTintingCurve.load(d[kTinting]);
    _nightProgressToNightObscuringShaderProgressCurve.load(d[kObscuring]);
    _nightProgressToNoisePixelateFactorCurve.load(d[kPixelate]);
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
    SetCurrentBlendValue(0);
    SetTimeOfDay(0);
    TimeOfDayChanged.invoke(TOD_Daytime);
}

float DayAndNightCycleManager::TimeUntilNextChange() const { return m_nextChange - total_time(); }

void DayAndNightCycleManager::ChangeToTimeOfDay(ETimeOfDay tod, float duration) {
    if (!m_allowed) return;
    float target = tod == TOD_Nighttime ? 1.0f : 0.0f;
    m_nextChange = total_time() + (tod == TOD_Nighttime ? NightDuration() : DayDuration()) + duration;
    if (duration <= 0) {
        SetCurrentBlendValue(target);
        m_transitioning = false;
        SetTimeOfDay(target);
        TimeOfDayChanged.invoke(tod);
        return;
    }
    // C#: CoChangeTimeOfDayCoroutine (replacing a fade still running: StopChangeOfTimeOfDayCoroutine)
    m_transitioning = true;
    m_from = m_blend;
    m_to = target;
    m_t = 0;
    m_duration = duration;
    m_transitionTimeOfDay = tod;
}

void DayAndNightCycleManager::update() {
    if (0.0f < m_blend) UpdatePlayerCenterPosition();
    RefreshPlayerSenses();
    if (m_transitioning) {
        m_t += Time::deltaTime;
        if (m_duration <= m_t) {
            // the fade is done: the target value, then the new time of day
            m_transitioning = false;
            SetCurrentBlendValue(m_to);
            SetTimeOfDay(m_to);
            TimeOfDayChanged.invoke((ETimeOfDay)m_transitionTimeOfDay);
        } else {
            float u = clamp01(m_t / m_duration);
            SetCurrentBlendValue((m_to - m_from) * u + m_from);
            SetTimeOfDay(m_blend);
        }
    }
    if (!m_allowed || total_time() < m_nextChange) return;
    bool toNight = m_blend <= 0.5f;
    ChangeToTimeOfDay(toNight ? TOD_Nighttime : TOD_Daytime, DayNightChangeDuration());
}

void DayAndNightCycleManager::AdjustNextCycleChangeTime(int timeOfDay, float timeAdjustment) {
    bool isCurrent = timeOfDay == TOD_Daytime ? m_blend <= 0.5f : m_blend > 0.5f;
    m_nextChange += isCurrent ? timeAdjustment : -timeAdjustment;
}

// the elements' colours change only with _applyMaterialChanges (off in the game: the night passes darken instead)
Color DayAndNightCycleManager::CurrentTint() const {
    if (!_applyMaterialChanges) return Color(1, 1, 1, 1);
    for (u32 i = 0; i < m_elements.size(); ++i)
        if (m_elements[i].material == "Tilemap") return Color::lerp(m_elements[i].day, m_elements[i].night, clamp01(m_blend));
    return Color(1, 1, 1, 1);
}

// The material changes, the night passes' progress and the day/night RTPC (the post-process volumes are off:
// _applyPostProcess).
void DayAndNightCycleManager::SetTimeOfDay(float v) {
    TilemapRenderer::setGlobalTint(CurrentTint());
    SetNightShaderProgress(v);
    if (_dayNightRtpc.valid()) _dayNightRtpc.set(v);
    DayNightBlendChanged.invoke(m_blend);
}

void DayAndNightCycleManager::SetCurrentBlendValue(float value) {
    m_blend = value;
    if (_nightEyesCamera) {
        bool on = 1.17549435e-38f <= value;           // Mathf.Epsilon <= value
        if (_nightEyesCamera->enabled() != on) _nightEyesCamera->setEnabled(on);
    }
}

// the night shader's obscuring progress and noise pixelation, and the tint's progress (less with the
// additional night brightness setting), each through its own curve
void DayAndNightCycleManager::SetNightShaderProgress(float value) {
    m_nightProgress = _nightProgressToNightObscuringShaderProgressCurve.evaluate(value);
    m_noisePixelateFactor = (float)Mathf::roundToInt(_nightProgressToNoisePixelateFactorCurve.evaluate(value));
    m_tintNightProgress = _nightProgressToDayNightTintingCurve.evaluate(value) * clamp01(1.0f - Settings::AdditionalNightBrightness());
}

void DayAndNightCycleManager::OnAdditionalNightBrightnessValueChanged(float) {
    if (!m_allowed) return;
    SetTimeOfDay(m_blend);
}

// the night shader's clear circle follows the player: its place in the camera bounds (0..1)
void DayAndNightCycleManager::UpdatePlayerCenterPosition() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    EnemyDirector* dir = EnemyDirector::instance();
    if (!p || !PlayerCharacter::IsPlayerAlive() || !dir) return;
    Vec2 c, e;
    dir->GetCameraBounds(c, e);
    Vec2 pos = p->transform()->position2();
    m_visibleViewportCenter = Vec2(clamp01((pos.x - (c.x - e.x)) / (e.x + e.x)), clamp01((pos.y - (c.y - e.y)) / (e.y + e.y)));
}

// C#: ListenForPlayerSensesStatChange binds the player's Senses changes on PlayerSpawned / PlayerSwapped; the port
// follows the stat's value: the clear circle's radius and its gradient
void DayAndNightCycleManager::RefreshPlayerSenses() {
    PlayerStats* ps = PlayerStats::Instance();
    if (!ps) return;
    float senses = ps->Senses.value();
    if (senses == m_lastSenses) return;
    m_lastSenses = senses;
    m_visibleViewportRadius = _playerSensesToVisibleViewportRadiusCurve.evaluate(senses);
    m_gradientRadius = _playerSensesToGradientRadiusCurve.evaluate(senses);
}

void DayAndNightCycleManager::continueAwake() {
    if (_nightShaderMaterialOriginal) {
        const Material* m = _nightShaderMaterialOriginal;
        m_nightProgress = m->getFloat("_Night_Progress", 0);
        m_noisePixelateFactor = m->getFloat("_Noise_Pixelate_Factor", 64);
        m_visibleViewportRadius = m->getFloat("_Visibe_Viewport_Radius", 0);
        m_gradientRadius = m->getFloat("_Gradient_Radius", 0.25f);
        Color c = m->getColor("_Visibe_Viewport_Center", Color(0.5f, 0.5f, 0, 0));
        m_visibleViewportCenter = Vec2(c.r, c.g);
    }
    if (_nightShaderTintMaterialOriginal) m_tintNightProgress = _nightShaderTintMaterialOriginal->getFloat("_Night_Progress", 0);
    Settings::OnAdditionalNightBrightnessChanged.add<DayAndNightCycleManager, &DayAndNightCycleManager::OnAdditionalNightBrightnessValueChanged>(this);
    RenderSystem::get().addCameraPost(600, &DayAndNightCycleManager::DrawNightPasses, this);     // injectionPoint 600
    m_bound = true;
}

void DayAndNightCycleManager::continueOnDestroy() {
    if (!m_bound) return;
    Settings::OnAdditionalNightBrightnessChanged.remove<DayAndNightCycleManager, &DayAndNightCycleManager::OnAdditionalNightBrightnessValueChanged>(this);
    RenderSystem::get().removeCameraPost(&DayAndNightCycleManager::DrawNightPasses, this);
    m_bound = false;
}

static float night_linear(float c) { return c <= 0.04045f ? c / 12.92f : powf((c + 0.055f) / 1.055f, 2.4f); }

// engine/render/shaders/night_tint.frag's and night.frag's uniform blocks
struct NightTintUniforms { float tint[4], progress[4]; };
struct NightUniforms { float a[4], b[4], tint[4], c[4]; };

// After the gameplay camera: the tint multiplies the scene, then the night shader darkens around the player. Each
// leaves the picture as it is at progress 0, so it is skipped then.
void DayAndNightCycleManager::DrawNightPasses(void* owner, Camera* cam, int screenW, int screenH) {
    (void)screenW;
    (void)screenH;
    DayAndNightCycleManager* d = (DayAndNightCycleManager*)owner;
    CombatCamera* cc = CombatCamera::instance();
    if (!cc || cam != cc->GetCamera() || !rhi()) return;
    if (const Material* m = d->_nightShaderTintMaterialOriginal) {
        if (d->m_tintNightProgress > 0.0f) {
            NightTintUniforms u;
            Color t = m->getColor("_Tint", Color(1, 1, 1, 1));
            u.tint[0] = night_linear(t.r);
            u.tint[1] = night_linear(t.g);
            u.tint[2] = night_linear(t.b);
            u.tint[3] = t.a;
            u.progress[0] = d->m_tintNightProgress;
            u.progress[1] = u.progress[2] = u.progress[3] = 0;
            rhi()->drawPost(PS_NIGHT_TINT, 0, 0, &u, sizeof(u));
        }
    }
    if (const Material* m = d->_nightShaderMaterialOriginal) {
        if (d->m_nightProgress > 0.0f) {
            NightUniforms u;
            u.a[0] = d->m_noisePixelateFactor;
            u.a[1] = m->getFloat("_Screen_Ratio", 1.77f);
            u.a[2] = m->getFloat("_Visible_Viewport_Ratio", 1.3f);
            u.a[3] = d->m_visibleViewportRadius;
            u.b[0] = m->getFloat("_Gradient_Width", 0.15f);
            u.b[1] = d->m_gradientRadius;
            u.b[2] = d->m_visibleViewportCenter.x;
            u.b[3] = d->m_visibleViewportCenter.y;
            Color t = m->getColor("_Tint", Color(0, 0, 0, 0));
            u.tint[0] = night_linear(t.r);
            u.tint[1] = night_linear(t.g);
            u.tint[2] = night_linear(t.b);
            u.tint[3] = t.a;
            u.c[0] = m->getFloat("_Noise_speed", 1);
            u.c[1] = d->m_nightProgress;
            u.c[2] = Time::time;
            u.c[3] = 0;
            TexHandle eyes = RenderSystem::get().renderTarget(m->getTexture("_SampleTexture2D_a842e9515f654faa93d2764ceeb5085c_Texture_1_Texture2D"));
            rhi()->drawPost(PS_NIGHT, &eyes, 1, &u, sizeof(u));
        }
    }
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
