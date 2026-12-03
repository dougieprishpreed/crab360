#include "hud.h"
#include "health_bars.h"
#include "../feedbacks/mmf.h"
#include "../tde/tde.h"
#include "../world/world_events.h"
#include "../world/time/time_manager.h"
#include "../world/events/run_events.h"
#include "../world/bosses/boss_entity.h"
#include "../world/characters/stat_character.h"
#include "../world/characters/charm.h"
#include "../world/characters/player_charm.h"
#include "../world/characters/enemies/enemies.h"
#include "../world/heat_and_cold/thermometer.h"
#include "../world/stats/stats.h"
#include "../world/evolutions/evolution.h"
#include "../../engine/ui/ui_text.h"
#include "../../engine/anim/animator.h"
#include "../../engine/scene/world.h"
#include <stdio.h>

namespace crab {

CRAB_DEFINE_COMPONENT(BossBar, Component)
CRAB_REGISTER_SCRIPT(BossBar, "World.UI.HUD.BossBar")
CRAB_DEFINE_COMPONENT(HudUIManager, Component)
CRAB_REGISTER_SCRIPT(HudUIManager, "World.UI.HUD.HudUIManager")
CRAB_DEFINE_COMPONENT(CharmedAlliesCountUI, Component)
CRAB_REGISTER_SCRIPT(CharmedAlliesCountUI, "World.UI.HUD.CharmedAlliesCountUI")
CRAB_DEFINE_COMPONENT(TemporaryModifierVisual, Component)
CRAB_REGISTER_SCRIPT(TemporaryModifierVisual, "World.UI.HUD.TemporaryModifierVisual")
CRAB_DEFINE_COMPONENT(TemporaryDamageResistanceVisual, Component)
CRAB_REGISTER_SCRIPT(TemporaryDamageResistanceVisual, "World.UI.HUD.TemporaryDamageResistanceVisual")
CRAB_DEFINE_COMPONENT(TemporaryModifierVisualsManager, Component)
CRAB_REGISTER_SCRIPT(TemporaryModifierVisualsManager, "World.UI.HUD.TemporaryModifierVisualsManager")

// ======================================================================= TemporaryDamageResistanceVisual
void TemporaryDamageResistanceVisual::load(LoadContext& ctx, const Node& d) {
    static const Key kUp("_increasedResistanceVisual"), kDown("_decreasedResistanceVisual"), kLevel("__damageResistanceLevel");
    _increasedResistanceVisual = ctx.gameObject(d[kUp]);
    _decreasedResistanceVisual = ctx.gameObject(d[kDown]);
    _damageResistanceLevel = d[kLevel].asInt();
}

void TemporaryDamageResistanceVisual::Refresh() {
    if (!_increasedResistanceVisual) return;
    _increasedResistanceVisual->setActive(_damageResistanceLevel == DamageResistance_Increased);
    if (!_decreasedResistanceVisual) return;
    _decreasedResistanceVisual->setActive(_damageResistanceLevel == DamageResistance_Decreased);
    gameObject()->setActive(_damageResistanceLevel != DamageResistance_None);
}

// C#: WorldConsts.MAX_MINS_FOR_CURRENT_DEVELOPMENT: the whole 16 minutes are in the game
static const int MAX_MINS_FOR_CURRENT_DEVELOPMENT = 16;
static const u32 TEMPERATURE_STATE_HASH = crc32_str("TemperatureState");
enum { BossTimeOutOrDeathResult_EndGame = 3 };

static void set_tmp_alpha(TextMeshProUGUI* t, float a) {
    if (!t) return;
    t->setAlpha(a);
    t->markDirty();
}

// C#: LocalizedStringExt.SetVariable: the smart string's named variable
static void set_loc_variable(LocalizeStringEvent* e, const char* name, const std::string& value) {
    if (!e) return;
    for (u32 i = 0; i < e->argNames.size(); ++i)
        if (e->argNames[i] == name) {
            e->argValues[i] = value;
            e->refresh();
            return;
        }
    e->argNames.push_back(name);
    e->argValues.push_back(value);
    e->refresh();
}

// ======================================================================= BossBar
void BossBar::load(LoadContext& ctx, const Node& d) {
    static const Key kH("_bossHealthBar"), kP("_bossPlatingBar"), kShow("_showEnrageTimerBar"), kE("_bossEnrageTimerBar"),
        kRoot("_enrageTimerTickIconsRoot"), kTick("_enrageTimerTickPrefab"), kName("_bossBarNameLocHandler"), kUnknown("_unknownBossNameLocKey"),
        kFlag("_surrenderFlag");
    _bossHealthBar = ctx.get<MMProgressBar>(d[kH]);
    _bossPlatingBar = ctx.get<MMProgressBar>(d[kP]);
    _showEnrageTimerBar = d[kShow].asBool();
    _bossEnrageTimerBar = ctx.get<MMProgressBar>(d[kE]);
    _enrageTimerTickIconsRoot = ctx.get<RectTransform>(d[kRoot]);
    _enrageTimerTickPrefab = d[kTick].asRef();
    _bossBarNameLocHandler = ctx.get<LocalizeStringEvent>(d[kName]);
    _unknownBossNameLocKey.load(d[kUnknown]);
    _surrenderFlag = ctx.get<Image>(d[kFlag]);
}

void BossBar::onDestroy() { ClearBossEntity(); }

Health* BossBar::BossHealth() const {
    BossEntity* b = m_currentBossEntity.get();
    BasicEnemyCharacter* c = b ? b->StatCharacter() : 0;
    return c ? c->health() : 0;
}

void BossBar::SetBoss(BossEntity* bossEntity, bool showSurrenderFlag) {
    if (!bossEntity) {
        CRAB_LOG("[BossBar] SetBoss() must not be null\n");
        return;
    }
    if (m_currentBossEntity.valid()) {
        CRAB_LOG("[BossBar] Unable to SetBoss (%d) when it's still set to (%d)\n", bossEntity->BossArchetype(), m_currentBossEntity->BossArchetype());
        return;
    }
    m_currentBossEntity = bossEntity;
    if (_surrenderFlag) _surrenderFlag->gameObject()->setActive(showSurrenderFlag);
    // the boss's own floating bars stay hidden while this bar shows it
    if (MMHealthBar* hb = bossEntity->getComponentInChildren<MMHealthBar>(true)) {
        _cachedHealthBarDisplayDurationOnHit = hb->DisplayDurationOnHit;
        hb->DisplayDurationOnHit = 0;
    }
    if (EICPlatingBar* pb = bossEntity->getComponentInChildren<EICPlatingBar>(true)) {
        _cachedPlatingBarDisplayDurationOnHit = pb->DisplayDurationOnHit;
        pb->DisplayDurationOnHit = 0;
    }
    Health* h = BossHealth();
    if (!h) return;
    h->OnHealthChanged.add<BossBar, &BossBar::OnBossHealthChanged>(this);
    h->OnHit.add<BossBar, &BossBar::OnBossHit>(this);
    if (_bossHealthBar) _bossHealthBar->UpdateBar(h->CurrentHealth, 0, h->MaximumHealth);
    if (_bossPlatingBar) _bossPlatingBar->UpdateBar(h->CurrentPlating, 0, h->MaximumHealth);
    // a boss's name is its group's (the archetype rounded down to tens); baby bosses have their own
    int archetype = bossEntity->BossArchetype();
    if (archetype <= 4999) archetype = (archetype / 10) * 10;
    EnemyLoadout loadout;
    EnemyMappings* mappings = EnemyMappings::Instance();
    if (_bossBarNameLocHandler) {
        if (mappings && mappings->TryGetEnemyLoadout(archetype, loadout)) _bossBarNameLocHandler->setReference(loadout.PlayerFacingNameLocKey());
        else _bossBarNameLocHandler->setReference(_unknownBossNameLocKey);
    }
    if (_showEnrageTimerBar) {
        CreateEnrageChangeIndicators();
        if (EnemyDirector* ed = EnemyDirector::instance()) {
            ed->BossEnclosedTimeTicked.add<BossBar, &BossBar::UpdateEnrageTimer>(this);
            m_boundEnrage = true;
        }
    }
    gameObject()->setActive(true);
}

// a tick on the enrage timer bar at each enragement stage
void BossBar::CreateEnrageChangeIndicators() {
    BossEntity* b = m_currentBossEntity.get();
    BossData* data = b ? b->GetBossData() : 0;
    if (!data || !_enrageTimerTickIconsRoot) return;
    const std::vector<EnragementData>& stages = data->Enragements();
    for (u32 i = 0; i < stages.size(); ++i) {
        GameObject* tick = world().instantiate(_enrageTimerTickPrefab, _enrageTimerTickIconsRoot);
        RectTransform* rt = tick ? tick->getComponent<RectTransform>() : 0;
        if (!rt) break;
        rt->setAnchoredPosition(Vec2(stages[i]._normalizedTimeToTrigger * ui_current_rect(_enrageTimerTickIconsRoot).w, 0));
    }
}

void BossBar::ClearBossEntity() {
    BossEntity* b = m_currentBossEntity.get();
    if (b) {
        if (m_boundEnrage)
            if (EnemyDirector* ed = EnemyDirector::instance()) ed->BossEnclosedTimeTicked.remove<BossBar, &BossBar::UpdateEnrageTimer>(this);
        m_boundEnrage = false;
        if (MMHealthBar* hb = b->getComponentInChildren<MMHealthBar>(true)) hb->DisplayDurationOnHit = _cachedHealthBarDisplayDurationOnHit;
        if (EICPlatingBar* pb = b->getComponentInChildren<EICPlatingBar>(true)) pb->DisplayDurationOnHit = _cachedPlatingBarDisplayDurationOnHit;
        if (Health* h = BossHealth()) {
            h->OnHealthChanged.remove<BossBar, &BossBar::OnBossHealthChanged>(this);
            h->OnHit.remove<BossBar, &BossBar::OnBossHit>(this);
        }
        m_currentBossEntity.reset();
    }
    gameObject()->setActive(false);
}

void BossBar::OnBossHealthChanged(Health* affectedHealth) {
    if (affectedHealth && _bossHealthBar) _bossHealthBar->UpdateBar(affectedHealth->CurrentHealth, 0, affectedHealth->MaximumHealth);
}

void BossBar::OnBossHit(float, GameObject*, Health*) {
    Health* h = BossHealth();
    if (h && _bossPlatingBar) _bossPlatingBar->UpdateBar(h->CurrentPlating, 0, h->MaximumHealth);
}

void BossBar::UpdateEnrageTimer(float normalizedTime) {
    if (_bossEnrageTimerBar) _bossEnrageTimerBar->SetBar01(normalizedTime);
}

// ======================================================================= HudUIManager
// HudUIManager.CoHideMutagenInfo: once the show time is over, the counter hides
class CoHideMutagenInfo : public Task {
public:
    CoHideMutagenInfo(HudUIManager* hud) : m_hud(hud), m_gen(hud->m_hideCoroutineGen) {}
    bool useUnscaled() const { return true; }
    bool step(float) {
        HudUIManager* hud = m_hud.get();
        if (!hud || hud->m_hideCoroutineGen != m_gen || !hud->m_hideCoroutineRunning) return true;
        if (Time::unscaledTime < hud->_timeWhenToHide) return false;
        if (hud->_hideMutagenFeedback) hud->_hideMutagenFeedback->PlayFeedbacks();
        if (hud->_cataclysmRoot) hud->_cataclysmRoot->setActive(false);
        hud->m_hideCoroutineRunning = false;
        return true;
    }
private:
    Ref<HudUIManager> m_hud;
    u32 m_gen;
};

HudUIManager::HudUIManager()
    : _canvas(0), _mutagenAndCataclysmRoot(0), _numMutagenPointsTxt(0), _mutagenImage(0), _durationToShowForAfterGainingPoints(3.0f),
      _durationToShowForAfterClosingEvolutionPicker(1.0f), _cataclysmRoot(0), _cataclysmResistanceLocKeyHandler(0), _progressBar(0),
      _indicatorIconsRoot(0), _progressBarFillImage(0), _unavailableProgressBarFillImage(0), _gameTimerTextRoot(0), _bossBarRoot(0),
      _thermometerAnimator(0), _thermometerImageMask(0), _revealMutagenFeedback(0), _hideMutagenFeedback(0), _onGainedMutagenFeedback(0),
      _onLostMutagenFeedback(0), m_hideCoroutineRunning(false), m_hideCoroutineGen(0), _timeWhenToHide(0), __cheatShowHUD(true), m_bound(false) {}

void HudUIManager::load(LoadContext& ctx, const Node& d) {
    static const Key kCanvas("_canvas"), kMut("_mutagenAndCataclysmRoot"), kTxt("_numMutagenPointsTxt"), kImg("_mutagenImage"),
        kShowG("_durationToShowForAfterGainingPoints"), kShowE("_durationToShowForAfterClosingEvolutionPicker"), kCat("_cataclysmRoot"),
        kCatLoc("_cataclysmResistanceLocKeyHandler"), kBar("_progressBar"), kIcons("_indicatorIconsRoot"), kFill("_progressBarFillImage"),
        kUnav("_unavailableProgressBarFillImage"), kUnrev("_unrevealedBossIndicatorPrefab"), kUnrevF("_unrevealedFinalBossIndicatorPrefab"),
        kBossInd("_bossIndicatorPrefabs"), kTimer("_gameTimerTextRoot"), kBossRoot("_bossBarRoot"), kBossBars("_bossBars"),
        kThermA("_thermometerAnimator"), kThermM("_thermometerImageMask"), kReveal("_revealMutagenFeedback"), kHide("_hideMutagenFeedback"),
        kGain("_onGainedMutagenFeedback"), kLost("_onLostMutagenFeedback");
    _canvas = ctx.get<Canvas>(d[kCanvas]);
    _mutagenAndCataclysmRoot = ctx.gameObject(d[kMut]);
    _numMutagenPointsTxt = ctx.get<TextMeshProUGUI>(d[kTxt]);
    _mutagenImage = ctx.get<Image>(d[kImg]);
    _durationToShowForAfterGainingPoints = d[kShowG].asFloat(3.0f);
    _durationToShowForAfterClosingEvolutionPicker = d[kShowE].asFloat(1.0f);
    _cataclysmRoot = ctx.gameObject(d[kCat]);
    _cataclysmResistanceLocKeyHandler = ctx.get<LocalizeStringEvent>(d[kCatLoc]);
    _progressBar = ctx.gameObject(d[kBar]);
    _indicatorIconsRoot = ctx.get<RectTransform>(d[kIcons]);
    _progressBarFillImage = ctx.get<Image>(d[kFill]);
    _unavailableProgressBarFillImage = ctx.get<Image>(d[kUnav]);
    _unrevealedBossIndicatorPrefab = d[kUnrev].asRef();
    _unrevealedFinalBossIndicatorPrefab = d[kUnrevF].asRef();
    SerializedDict bosses;
    bosses.load(d[kBossInd]);
    for (u32 i = 0; i < bosses.size(); ++i) _bossIndicatorPrefabs[bosses.keys.i32(i)] = bosses.values.at(i).asRef();
    _gameTimerTextRoot = ctx.gameObject(d[kTimer]);
    _bossBarRoot = ctx.gameObject(d[kBossRoot]);
    load_component_list(ctx, d[kBossBars], _bossBars);
    _thermometerAnimator = ctx.get<Animator>(d[kThermA]);
    _thermometerImageMask = ctx.get<Image>(d[kThermM]);
    _revealMutagenFeedback = ctx.get<MMF_Player>(d[kReveal]);
    _hideMutagenFeedback = ctx.get<MMF_Player>(d[kHide]);
    _onGainedMutagenFeedback = ctx.get<MMF_Player>(d[kGain]);
    _onLostMutagenFeedback = ctx.get<MMF_Player>(d[kLost]);
}

void HudUIManager::awake() {
    if (_revealMutagenFeedback) _revealMutagenFeedback->Initialization();
    if (_hideMutagenFeedback) _hideMutagenFeedback->Initialization();
    if (_onGainedMutagenFeedback) _onGainedMutagenFeedback->Initialization();
    if (_onLostMutagenFeedback) _onLostMutagenFeedback->Initialization();
    if (_gameTimerTextRoot) _gameTimerTextRoot->setActive(false);      // Config.ShowTimer: a debug option, off in release
    if (_mutagenAndCataclysmRoot) _mutagenAndCataclysmRoot->setActive(false);
    if (_bossBarRoot) _bossBarRoot->setActive(false);
    WorldEvents::NumMutagenPointsAvailableChanged.add<HudUIManager, &HudUIManager::OnNumMutagenPointsAvailableChanged>(this);
    WorldEvents::EvolutionScreenShown.add<HudUIManager, &HudUIManager::OnEvolutionScreenShown>(this);
    WorldEvents::EvolutionScreenClosed.add<HudUIManager, &HudUIManager::OnEvolutionScreenOrPoiClosed>(this);
    WorldEvents::PoiScreenShown.add<HudUIManager, &HudUIManager::OnEvolutionOrPoiScreenShown>(this);
    WorldEvents::PoiScreenClosed.add<HudUIManager, &HudUIManager::OnEvolutionScreenOrPoiClosed>(this);
    WorldEvents::BossSpawned.add<HudUIManager, &HudUIManager::SpawnBossBar>(this);
    WorldEvents::BossFightEnded.add<HudUIManager, &HudUIManager::AllBossesDeadOrTimedOut>(this);
    WorldEvents::PlayerThermometerStateChanged.add<HudUIManager, &HudUIManager::RefreshThermometerState>(this);
    WorldEvents::EndlessStarted.add<HudUIManager, &HudUIManager::OnEndlessStarted>(this, 0x7fffffff);   // C#: priority int.MaxValue
    m_bound = true;
    for (u32 i = 0; i < _bossBars.size(); ++i) {
        if (!_bossBars[i]) break;
        _bossBars[i]->ClearBossEntity();
    }
}

void HudUIManager::start() {
    if (_unavailableProgressBarFillImage) _unavailableProgressBarFillImage->fillAmount = 1.0f - MAX_MINS_FOR_CURRENT_DEVELOPMENT * 0.0625f;
    if (_cataclysmRoot) _cataclysmRoot->setActive(false);
    gameObject()->setActive(false);
    WorldEvents::TriggerWhenGameReady.TriggerWhenReady<HudUIManager, &HudUIManager::OnGameReady>(this);
}

void HudUIManager::onDestroy() {
    if (m_bound) {
        WorldEvents::NumMutagenPointsAvailableChanged.remove<HudUIManager, &HudUIManager::OnNumMutagenPointsAvailableChanged>(this);
        WorldEvents::EvolutionScreenShown.remove<HudUIManager, &HudUIManager::OnEvolutionScreenShown>(this);
        WorldEvents::EvolutionScreenClosed.remove<HudUIManager, &HudUIManager::OnEvolutionScreenOrPoiClosed>(this);
        WorldEvents::PoiScreenShown.remove<HudUIManager, &HudUIManager::OnEvolutionOrPoiScreenShown>(this);
        WorldEvents::PoiScreenClosed.remove<HudUIManager, &HudUIManager::OnEvolutionScreenOrPoiClosed>(this);
        WorldEvents::BossSpawned.remove<HudUIManager, &HudUIManager::SpawnBossBar>(this);
        WorldEvents::BossFightEnded.remove<HudUIManager, &HudUIManager::AllBossesDeadOrTimedOut>(this);
        WorldEvents::PlayerThermometerStateChanged.remove<HudUIManager, &HudUIManager::RefreshThermometerState>(this);
        WorldEvents::EndlessStarted.remove<HudUIManager, &HudUIManager::OnEndlessStarted>(this);
        m_bound = false;
    }
    WorldEvents::TriggerWhenGameReady.Unsubscribe<HudUIManager, &HudUIManager::OnGameReady>(this);
    WorldEvents::TriggerWhenPlayerExistsEvent.Unsubscribe<HudUIManager, &HudUIManager::OnPlayerExists>(this);
    if (Health* h = m_playerHealth.get()) h->OnHealthChanged.remove<HudUIManager, &HudUIManager::OnHealthChanged>(this);
    if (PlayerStats* ps = PlayerStats::Instance()) ps->CataclysmReductionPercentage.OnChanged.remove<HudUIManager, &HudUIManager::UpdateCataclysmResistance>(this);
}

void HudUIManager::onDisable() { m_hideCoroutineRunning = false; }

// the run's progress bar fills over the 16 minutes
void HudUIManager::update() {
    TimeManager* tm = TimeManager::instance();
    if (!tm || !_progressBarFillImage) return;
    float t = crab_min(tm->ProgressTime_TimePassedSoFar, (float)(MAX_MINS_FOR_CURRENT_DEVELOPMENT * 60));
    _progressBarFillImage->fillAmount = clamp01(t / 960.0f);
}

void HudUIManager::OnPlayerExists() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (!p || !p->health()) return;
    m_playerHealth = p->health();
    p->health()->OnHealthChanged.add<HudUIManager, &HudUIManager::OnHealthChanged>(this);
    if (PlayerStats* ps = PlayerStats::Instance()) {
        ps->CataclysmReductionPercentage.OnChanged.add<HudUIManager, &HudUIManager::UpdateCataclysmResistance>(this);
        UpdateCataclysmResistance();
    }
}

void HudUIManager::OnHealthChanged(Health*) {
    PlayerCharacter* p = PlayerCharacter::Instance();
    ACharacterThermometer* t = p ? p->Thermometer() : 0;
    if (t && t->typeInfo()->isA(&PlayerThermometer::s_type)) RefreshThermometerState(static_cast<PlayerThermometer*>(t));
}

void HudUIManager::OnNumMutagenPointsAvailableChanged(int prevValue, int newValue) {
    if (prevValue < newValue) HandleShowingAfterChangeOfNumber(_onGainedMutagenFeedback);
    else if (newValue < prevValue) HandleShowingAfterChangeOfNumber(_onLostMutagenFeedback);
}

// the counter reveals itself (if hidden), plays the gain or loss feedback and hides again a while later
void HudUIManager::HandleShowingAfterChangeOfNumber(MMF_Player* feedbackToPlay) {
    if (!_mutagenAndCataclysmRoot) return;
    if (!_mutagenAndCataclysmRoot->activeSelf() && _revealMutagenFeedback) _revealMutagenFeedback->PlayFeedbacks();
    if (feedbackToPlay) feedbackToPlay->PlayFeedbacks();
    _timeWhenToHide = Time::unscaledTime + _durationToShowForAfterGainingPoints;
    StartHideCoroutine();
}

void HudUIManager::StartHideCoroutine() {
    if (m_hideCoroutineRunning) return;
    m_hideCoroutineRunning = true;
    start_coroutine(new CoHideMutagenInfo(this));
}

void HudUIManager::OnEvolutionScreenShown(const std::vector<EvolutionUpgradeData>*) { OnEvolutionOrPoiScreenShown(); }

// while a picker is open the counter stays fully shown, with the cataclysm resistance during the final boss fight
void HudUIManager::OnEvolutionOrPoiScreenShown() {
    if (m_hideCoroutineRunning) {
        m_hideCoroutineRunning = false;
        ++m_hideCoroutineGen;
        if (_revealMutagenFeedback) _revealMutagenFeedback->StopFeedbacks();
    }
    if (!_mutagenImage) return;
    Color c = _mutagenImage->color();
    set_tmp_alpha(_numMutagenPointsTxt, 1.0f);
    c.a = 1.0f;
    _mutagenImage->setColor(c);
    if (_hideMutagenFeedback) _hideMutagenFeedback->StopFeedbacks();
    if (_revealMutagenFeedback) _revealMutagenFeedback->PlayFeedbacks();
    EnemyDirector* ed = EnemyDirector::instance();
    if (ed && _cataclysmRoot) _cataclysmRoot->setActive(ed->IsInFinalBossFight);
}

void HudUIManager::OnEvolutionScreenOrPoiClosed() {
    _timeWhenToHide = Time::unscaledTime + _durationToShowForAfterClosingEvolutionPicker;
    StartHideCoroutine();
}

void HudUIManager::OnEndlessStarted() {
    for (std::map<int, Ref<GameObject> >::iterator it = _bossTimestampIconsMapping.begin(); it != _bossTimestampIconsMapping.end(); ++it)
        if (GameObject* go = it->second.get()) world().destroy(go);
    _bossTimestampIconsMapping.clear();
    SpawnProgressBarIndicators();
    RevealNextBossIndicator();
    RevealAllBossIndicatorsBeforeCurrentTime();
}

// an unrevealed boss icon on the progress bar at each boss moment (the final boss's own kind of icon)
void HudUIManager::SpawnProgressBarIndicators() {
    if (_progressBar) _progressBar->setActive(true);
    TimeManager* tm = TimeManager::instance();
    const std::vector<EventMomentData>* moments = tm ? tm->EventMomentDatas() : 0;
    if (!moments) return;
    for (u32 i = 0; i < moments->size(); ++i) {
        const EventMomentData& m = (*moments)[i];
        if (!m.Event) break;
        int type = m.Event->EventType();
        if (type != EventType_SpawnRandomBoss && type != EventType_SpawnSpecificBoss) continue;
        const ASpawnBoss_Event* spawnBossEvent = static_cast<const ASpawnBoss_Event*>(m.Event);
        bool endsGame = spawnBossEvent->BossTimeOutOrDeathResult() == BossTimeOutOrDeathResult_EndGame;
        CreateProgressBarIndicator(endsGame ? _unrevealedFinalBossIndicatorPrefab : _unrevealedBossIndicatorPrefab, m.TimeToTrigger);
        CheckForChangingRemainingGameplayBar(spawnBossEvent, m.TimeToTrigger);
    }
}

void HudUIManager::CreateProgressBarIndicator(const ObjRef& prefab, int timeToTrigger) {
    int t = crab_min(timeToTrigger, MAX_MINS_FOR_CURRENT_DEVELOPMENT * 60);
    GameObject* icon = world().instantiate(prefab, _indicatorIconsRoot);
    if (!icon) return;
    if (RectTransform* rt = icon->getComponent<RectTransform>()) {
        rt->setPivot(Vec2(0.5f, 1.0f));
        rt->setAnchors(Vec2(0.0f, 0.5f), Vec2(0.0f, 0.5f));
        float width = _indicatorIconsRoot ? ui_current_rect(_indicatorIconsRoot).w : 0;
        rt->setAnchoredPosition(Vec2(((float)t / 960.0f) * width, 0));
    }
    _bossTimestampIconsMapping[timeToTrigger] = icon;
}

// a game-ending boss before the end of the bar: the bar beyond it is unavailable
void HudUIManager::CheckForChangingRemainingGameplayBar(const ASpawnBoss_Event* spawnBossEvent, int timeToTrigger) {
    if (!spawnBossEvent || !spawnBossEvent->WillEndGame()) return;
    float t = (float)timeToTrigger / 960.0f;
    if (t < 0.95f && 0.1f < t && _unavailableProgressBarFillImage) _unavailableProgressBarFillImage->fillAmount = 1.0f - t;
}

void HudUIManager::OnGameReady() {
    SpawnProgressBarIndicators();
    RevealNextBossIndicator();
    RevealAllBossIndicatorsBeforeCurrentTime();
    WorldEvents::TriggerWhenPlayerExistsEvent.TriggerWhenReady<HudUIManager, &HudUIManager::OnPlayerExists>(this);
}

// the next boss still to come shows which boss it is
void HudUIManager::RevealNextBossIndicator() {
    if (_progressBar) _progressBar->setActive(true);
    if (_bossBarRoot) _bossBarRoot->setActive(false);
    TimeManager* tm = TimeManager::instance();
    const std::vector<EventMomentData>* moments = tm ? tm->EventMomentDatas() : 0;
    if (!moments) return;
    int now = tm->ProgressTime_TotalSecondsPassedSoFar(false);
    for (u32 i = 0; i < moments->size(); ++i) {
        const EventMomentData& m = (*moments)[i];
        if (!m.Event) break;
        int type = m.Event->EventType();
        if ((type == EventType_SpawnRandomBoss || type == EventType_SpawnSpecificBoss) && now < m.TimeToTrigger) {
            TryRevealBossIndicatorForEventMoment(m);
            return;
        }
    }
}

void HudUIManager::RevealAllBossIndicatorsBeforeCurrentTime() {
    TimeManager* tm = TimeManager::instance();
    const std::vector<EventMomentData>* moments = tm ? tm->EventMomentDatas() : 0;
    if (!moments) return;
    int now = tm->ProgressTime_TotalSecondsPassedSoFar(false);
    for (u32 i = 0; i < moments->size(); ++i) {
        const EventMomentData& m = (*moments)[i];
        if (!m.Event) break;
        int type = m.Event->EventType();
        if ((type == EventType_SpawnRandomBoss || type == EventType_SpawnSpecificBoss) && m.TimeToTrigger <= now) TryRevealBossIndicatorForEventMoment(m);
    }
}

// the unrevealed icon at that moment becomes the icon of its (first) boss
bool HudUIManager::TryRevealBossIndicatorForEventMoment(const EventMomentData& m) {
    int type = m.Event ? m.Event->EventType() : 0;
    if (type != EventType_SpawnRandomBoss && type != EventType_SpawnSpecificBoss) return false;
    const std::vector<BossSpawnInfo>& bosses = static_cast<const ASpawnBoss_Event*>(m.Event)->BossesToSpawn();
    if (bosses.empty()) return false;
    int key = m.TimeToTrigger;
    int boss = bosses[0].BossArchetype;
    std::map<int, Ref<GameObject> >::iterator icon = _bossTimestampIconsMapping.find(key);
    if (icon != _bossTimestampIconsMapping.end()) {
        if (GameObject* go = icon->second.get()) world().destroy(go);
        _bossTimestampIconsMapping.erase(icon);
    }
    std::map<int, ObjRef>::const_iterator prefab = _bossIndicatorPrefabs.find(boss);
    if (prefab != _bossIndicatorPrefabs.end()) {
        CreateProgressBarIndicator(prefab->second, key);
        return true;
    }
    if (0 <= key) CRAB_LOG("[HudUIManager] No boss indicator prefab could be found for %d\n", boss);
    return false;
}

// the progress bar gives way to the boss bars: each boss of the fight takes a free one
void HudUIManager::SpawnBossBar(BossEntity* bossEntity) {
    EnemyDirector* ed = EnemyDirector::instance();
    if (!ed) return;
    bool showSurrenderFlag = ed->WillSurrender();
    for (u32 i = 0; i < _bossBars.size(); ++i) {
        BossBar* bar = _bossBars[i];
        if (!bar) return;
        if (!bar->CurrentBossEntity()) {
            bar->SetBoss(bossEntity, showSurrenderFlag);
            break;
        }
    }
    if (_progressBar) _progressBar->setActive(false);
    if (_bossBarRoot) _bossBarRoot->setActive(true);
}

void HudUIManager::AllBossesDeadOrTimedOut(const std::vector<BossSpawnInfo>*, int, int) {
    for (u32 i = 0; i < _bossBars.size(); ++i) {
        if (!_bossBars[i]) return;
        _bossBars[i]->ClearBossEntity();
    }
    RevealNextBossIndicator();
}

// the thermometer's state and its fill (the damage tick buildup, scaled by the remaining health)
void HudUIManager::RefreshThermometerState(PlayerThermometer* thermometer) {
    if (!thermometer || !PlayerCharacter::IsSpawned()) return;
    int state = thermometer->CurrentTemperatureState();
    float fill = state == 0 ? 0.0f : thermometer->NormalizedDamageTickBuildup();
    PlayerCharacter* p = PlayerCharacter::Instance();
    Health* h = p ? p->health() : 0;
    if (!h) return;
    if (_thermometerImageMask) _thermometerImageMask->fillAmount = h->CurrentRemainingNormalizedHealth() * fill;
    if (_thermometerAnimator) _thermometerAnimator->setInteger(TEMPERATURE_STATE_HASH, state);
}

void HudUIManager::SetShowHUD(bool value) {
    __cheatShowHUD = value;
    if (_canvas) _canvas->setEnabled(value);
}

void HudUIManager::UpdateCataclysmResistance() {
    PlayerStats* ps = PlayerStats::Instance();
    if (!ps) return;
    char buf[32];
    crab_snprintf(buf, sizeof(buf), "%d", (int)floorf(ps->CataclysmReductionPercentage.value() * 100.0f + 0.5f));   // Single.ToString("0")
    set_loc_variable(_cataclysmResistanceLocKeyHandler, "Value", buf);
}

// ======================================================================= CharmedAlliesCountUI
void CharmedAlliesCountUI::load(LoadContext& ctx, const Node& d) {
    static const Key kLoc("_charmedAlliesLocKey"), kText("_text");
    _charmedAlliesLocKey.load(d[kLoc]);
    _text = ctx.get<TextMeshProUGUI>(d[kText]);
}

void CharmedAlliesCountUI::awake() { WorldEvents::TriggerWhenPlayerExistsEvent.TriggerWhenReady<CharmedAlliesCountUI, &CharmedAlliesCountUI::PlayerSpawned>(this); }

void CharmedAlliesCountUI::unbind() {
    if (!m_bound) return;
    m_bound = false;
    if (ACharmController* cc = static_cast<ACharmController*>(m_charmController.get())) {
        cc->CharmedEnemy.remove<CharmedAlliesCountUI, &CharmedAlliesCountUI::OnCharmChanged>(this);
        cc->UncharmedEnemy.remove<CharmedAlliesCountUI, &CharmedAlliesCountUI::OnCharmChanged>(this);
        if (cc->typeInfo()->isA(&PlayerCharmController::s_type))
            static_cast<PlayerCharmController*>(cc)->AdditionalCharmLimitChanged.remove<CharmedAlliesCountUI, &CharmedAlliesCountUI::OnCharmLimitChanged>(this);
    }
    if (PlayerStats* ps = PlayerStats::Instance()) ps->Social.OnChanged.remove<CharmedAlliesCountUI, &CharmedAlliesCountUI::RefreshVisualState>(this);
    WorldEvents::EndlessStarted.remove<CharmedAlliesCountUI, &CharmedAlliesCountUI::RefreshVisualState>(this);
}

void CharmedAlliesCountUI::onDestroy() {
    WorldEvents::TriggerWhenPlayerExistsEvent.Unsubscribe<CharmedAlliesCountUI, &CharmedAlliesCountUI::PlayerSpawned>(this);
    unbind();
}

// the count follows charming, uncharming, the charm limit, Social and endless mode
void CharmedAlliesCountUI::PlayerSpawned() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    ACharmController* cc = p ? p->CharmController() : 0;
    if (!cc || !cc->typeInfo()->isA(&PlayerCharmController::s_type)) return;
    unbind();
    m_charmController = cc;
    m_bound = true;
    cc->CharmedEnemy.add<CharmedAlliesCountUI, &CharmedAlliesCountUI::OnCharmChanged>(this);
    cc->UncharmedEnemy.add<CharmedAlliesCountUI, &CharmedAlliesCountUI::OnCharmChanged>(this);
    static_cast<PlayerCharmController*>(cc)->AdditionalCharmLimitChanged.add<CharmedAlliesCountUI, &CharmedAlliesCountUI::OnCharmLimitChanged>(this);
    if (PlayerStats* ps = PlayerStats::Instance()) ps->Social.OnChanged.add<CharmedAlliesCountUI, &CharmedAlliesCountUI::RefreshVisualState>(this);
    WorldEvents::EndlessStarted.add<CharmedAlliesCountUI, &CharmedAlliesCountUI::RefreshVisualState>(this);
    RefreshVisualState();
}

void CharmedAlliesCountUI::RefreshVisualState() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    ACharmController* cc = p ? p->CharmController() : 0;
    if (!cc) return;
    int charmed = cc->CurrentNumCharmedEnemies();
    if (0 < charmed && _text) {
        std::vector<std::string> args;
        char a[16], b[16];
        crab_snprintf(a, sizeof(a), "%d", charmed);
        crab_snprintf(b, sizeof(b), "%d", cc->GetMaxNumCharmableEnemies());
        args.push_back(a);
        args.push_back(b);
        _text->setText(loc_format(loc().get(_charmedAlliesLocKey), args));
    }
    gameObject()->setActive(0 < charmed);
}

// ======================================================================= TemporaryModifierVisual(sManager)
void TemporaryModifierVisual::load(LoadContext& ctx, const Node& d) {
    static const Key kType("_stackableEffectType"), kText("_stackCountText"), kFill("_isFillable"), kImg("_imageFill");
    _stackableEffectType = d[kType].asInt();
    _stackCountText = ctx.get<TextMeshProUGUI>(d[kText]);
    _isFillable = d[kFill].asBool();
    _imageFill = ctx.get<Image>(d[kImg]);
}

void TemporaryModifierVisual::awake() {
    if (_stackCountText) _stackCountText->setText("");
    gameObject()->setActive(false);
}

// one stack shows no number
void TemporaryModifierVisual::RefreshVisualState(int stackCount) {
    if (_stackCountText) {
        char buf[16];
        crab_snprintf(buf, sizeof(buf), "%d", stackCount);
        _stackCountText->setText(stackCount < 2 ? "" : buf);
    }
    gameObject()->setActive(0 < stackCount);
}

void TemporaryModifierVisual::RefreshVisualState(float amount) {
    if (!gameObject()->activeSelf()) gameObject()->setActive(true);
    if (_imageFill) _imageFill->fillAmount = clamp01(amount);
}

void TemporaryModifierVisualsManager::load(LoadContext& ctx, const Node& d) {
    static const Key kPlayer("_isPlayer"), kMods("_temporaryModifiers");
    _isPlayer = d[kPlayer].asBool();
    SerializedDict mods;
    mods.load(d[kMods]);
    for (u32 i = 0; i < mods.size(); ++i)
        if (TemporaryModifierVisual* v = ctx.get<TemporaryModifierVisual>(mods.values.at(i))) _temporaryModifiers[mods.keys.i32(i)] = v;
}

// the player's HUD row follows each spawned (or swapped in) player; the one above a character follows it
void TemporaryModifierVisualsManager::awake() {
    if (!_isPlayer) {
        SubscribeToTempModifierChanges(gameObject()->getComponentInParent<StatCharacter>());
        return;
    }
    WorldEvents::PlayerSpawned.add<TemporaryModifierVisualsManager, &TemporaryModifierVisualsManager::OnPlayerSpawned>(this);
    WorldEvents::PlayerSwapped.add<TemporaryModifierVisualsManager, &TemporaryModifierVisualsManager::OnPlayerSpawned>(this);
    m_worldBound = true;
}

void TemporaryModifierVisualsManager::onDestroy() {
    if (m_worldBound) {
        WorldEvents::PlayerSpawned.remove<TemporaryModifierVisualsManager, &TemporaryModifierVisualsManager::OnPlayerSpawned>(this);
        WorldEvents::PlayerSwapped.remove<TemporaryModifierVisualsManager, &TemporaryModifierVisualsManager::OnPlayerSpawned>(this);
        m_worldBound = false;
    }
    UnbindPlayer();
}

void TemporaryModifierVisualsManager::OnPlayerSpawned(PlayerCharacter* playerCharacter) { SubscribeToTempModifierChanges(playerCharacter); }

void TemporaryModifierVisualsManager::UnbindPlayer() {
    StatCharacter* c = m_character.get();
    if (!c) return;
    c->OnTemporaryModifierChanged.remove<TemporaryModifierVisualsManager, &TemporaryModifierVisualsManager::OnTemporaryModifierChanged>(this);
    c->OnFillableTemporaryModifierChanged.remove<TemporaryModifierVisualsManager, &TemporaryModifierVisualsManager::OnFillableTemporaryModifierChanged>(this);
    c->OnHideTemporaryModifier.remove<TemporaryModifierVisualsManager, &TemporaryModifierVisualsManager::OnHideTemporaryModifier>(this);
    m_character.reset();
}

void TemporaryModifierVisualsManager::SubscribeToTempModifierChanges(StatCharacter* character) {
    UnbindPlayer();
    if (!character || _temporaryModifiers.empty()) return;
    m_character = character;
    character->OnTemporaryModifierChanged.add<TemporaryModifierVisualsManager, &TemporaryModifierVisualsManager::OnTemporaryModifierChanged>(this);
    character->OnFillableTemporaryModifierChanged.add<TemporaryModifierVisualsManager, &TemporaryModifierVisualsManager::OnFillableTemporaryModifierChanged>(this);
    character->OnHideTemporaryModifier.add<TemporaryModifierVisualsManager, &TemporaryModifierVisualsManager::OnHideTemporaryModifier>(this);
}

void TemporaryModifierVisualsManager::OnTemporaryModifierChanged(int modifierType, int stackCount) {
    std::map<int, TemporaryModifierVisual*>::iterator it = _temporaryModifiers.find(modifierType);
    if (it != _temporaryModifiers.end() && it->second) it->second->RefreshVisualState(stackCount);
}

void TemporaryModifierVisualsManager::OnFillableTemporaryModifierChanged(int modifierType, float normalizedProgress) {
    std::map<int, TemporaryModifierVisual*>::iterator it = _temporaryModifiers.find(modifierType);
    if (it != _temporaryModifiers.end() && it->second) it->second->RefreshVisualState(normalizedProgress);
}

void TemporaryModifierVisualsManager::OnHideTemporaryModifier(int modifierType) {
    std::map<int, TemporaryModifierVisual*>::iterator it = _temporaryModifiers.find(modifierType);
    if (it != _temporaryModifiers.end() && it->second) it->second->Hide();
}

} // namespace crab
