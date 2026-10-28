#include "audio_manager.h"
#include "../world/mapgen/map_generator.h"
#include "../tde/tde.h"
#include "../save/save_manager.h"
#include "../world/world_events.h"
#include "../world/characters/stat_character.h"
#include "../world/characters/enemies/enemies.h"

namespace crab {

CRAB_DEFINE_COMPONENT(AudioManager, Component)
CRAB_DEFINE_COMPONENT(AttackAudioDriver, Component)
CRAB_DEFINE_COMPONENT(UISfx, Component)
CRAB_REGISTER_SCRIPT(AudioManager, "AudioManager")
CRAB_REGISTER_SCRIPT(AttackAudioDriver, "AttackAudioDriver")
CRAB_REGISTER_SCRIPT(UISfx, "World.UI.UISfx")

// ======================================================================= AudioManager
AudioManager::AudioManager()
    : _lastTriggeredNonBossIntensity(0), _lastPlayedNonPauseScreenMusicState(0), _isInEvolutionPickerOrPoiPickerScreenState(false),
      m_combatMusicPending(false) {}

void AudioManager::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kG("_userMixGlobal"), kS("_userMixSFX"), kM("_userMixMusic"), kE("_userMixEvolutionPickerReveal"),
        kAlpha("_enemyAlphaRtpc"), kStart("_startMusicEvent"), kStop("_stopMusicEvent"), kStopSfx("_stopAllSfxEvent"),
        kPaused("_gameplayPausedGameState"), kPlaying("_gameplayPlayingGameState"), kEndGS("_endScreenGameState"),
        kMenu("_mainMenuMusicState"), kDied("_playerDiedMusicState"), kEndMS("_endScreenMusicState"),
        kProgress("_progressScreenMusicState"), kLoop("_evolutionPickerLoop"), kBossLoop("_bossFightActiveEvolutionPickerLoop"),
        kPause("_pauseScreenState"), kFoc("_applicationFocusedState"), kUnfoc("_applicationUnfocusedState"),
        kFocE("_applicationFocusedEvent"), kUnfocE("_applicationUnfocusedEvent"), kRarity("_evolutionPickerRarityMusicStates");
    _userMixGlobal.load(d[kG]);
    _userMixSFX.load(d[kS]);
    _userMixMusic.load(d[kM]);
    _userMixEvolutionPickerReveal.load(d[kE]);
    _enemyAlphaRtpc.load(d[kAlpha]);
    _startMusicEvent.load(d[kStart]);
    _stopMusicEvent.load(d[kStop]);
    _stopAllSfxEvent.load(d[kStopSfx]);
    _gameplayPausedGameState.load(d[kPaused]);
    _gameplayPlayingGameState.load(d[kPlaying]);
    _endScreenGameState.load(d[kEndGS]);
    _mainMenuMusicState.load(d[kMenu]);
    _playerDiedMusicState.load(d[kDied]);
    _endScreenMusicState.load(d[kEndMS]);
    _progressScreenMusicState.load(d[kProgress]);
    _evolutionPickerLoop.load(d[kLoop]);
    static const Key kPoiLoops("_regularPointOfInterestMusicLoops"), kPoiBossLoops("_activeBossFightPointOfInterestMusicLoops");
    const Key* poiKeys[2] = { &kPoiLoops, &kPoiBossLoops };
    std::map<int, AkStateRef>* poiMaps[2] = { &_regularPointOfInterestMusicLoops, &_activeBossFightPointOfInterestMusicLoops };
    for (int k = 0; k < 2; ++k) {
        SerializedDict m;
        m.load(d[*poiKeys[k]]);
        poiMaps[k]->clear();
        for (u32 i = 0; i < m.size(); ++i) (*poiMaps[k])[m.keys.i32(i)].load(m.values.at(i));
    }
    static const Key kBossPicker("_bossEvolutionPickerMusicState");
    _bossEvolutionPickerMusicState.load(d[kBossPicker]);
    _bossFightActiveEvolutionPickerLoop.load(d[kBossLoop]);
    _pauseScreenState.load(d[kPause]);
    _applicationFocusedState.load(d[kFoc]);
    _applicationUnfocusedState.load(d[kUnfoc]);
    _applicationFocusedEvent.load(d[kFocE]);
    _applicationUnfocusedEvent.load(d[kUnfocE]);
    static const Key kR[5] = { Key("_common"), Key("_rare"), Key("_epic"), Key("_legendary"), Key("_boss") };
    for (int i = 0; i < 5; ++i) _evolutionPickerRarityMusicStates[i].load(d[kRarity][kR[i]]);
}

void AudioManager::SetValueWithLogging(State s) {
    // a null state is a NullReferenceException in the game (the call does nothing)
    if (s && s->valid()) s->set();
}

// The music node is 3D-positioned in the Wwise project; the port's simple panning would pan the AudioManager's
// fixed position against the moving listener, so its events are posted without an emitter.
void AudioManager::post(const AkEventRef& e) { e.post(0); }

void AudioManager::start() {
    // IEnumerator Start(): focus state + event, user mix RTPCs, listeners; StartCombatMusic on the next frame
    OnApplicationFocus(true);
    const SettingsSaveData& st = SaveManager::Instance().Settings;
    _userMixGlobal.set(st.MasterVolume);
    _userMixSFX.set(st.SfxVolume);
    _userMixMusic.set(st.MusicVolume);
    _userMixEvolutionPickerReveal.set(1.0f);     // EvolutionPickerReveal pref (not in the console settings)
    WorldEvents::GameplayEnded.add<AudioManager, &AudioManager::OnGameplayEnded>(this);
    WorldEvents::BeforeMapSetupStarted.add<AudioManager, &AudioManager::ResetGameplayMusic>(this);
    WorldEvents::PlayerLost.add<AudioManager, &AudioManager::OnPlayerDied>(this);
    WorldEvents::EitherPauseOrCharacterOrCodexScreenOpened.add<AudioManager, &AudioManager::OnPauseScreenEntered>(this);
    WorldEvents::PauseAndCharacterAndCodexScreensClosed.add<AudioManager, &AudioManager::OnPauseScreenExited>(this);
    TopDownEngineEvent::Listeners.add<AudioManager, &AudioManager::OnMMEvent>(this);
    m_combatMusicPending = true;
}

void AudioManager::update() {
    if (m_combatMusicPending) {
        m_combatMusicPending = false;
        StartCombatMusic();
    }
}

void AudioManager::continueOnDestroy() { post(_stopMusicEvent); }

void AudioManager::OnApplicationFocus(bool hasFocus) {
    SetValueWithLogging(hasFocus ? &_applicationFocusedState : &_applicationUnfocusedState);
    post(hasFocus ? _applicationFocusedEvent : _applicationUnfocusedEvent);
}

// (posted with MusicSyncUserCue callbacks for the boss countdown / evolution reveal cues: not supported)
void AudioManager::StartCombatMusic() { post(_startMusicEvent); }

void AudioManager::ResetGameplayMusic() {
    // also clears the miniboss music override (minibosses are not ported)
}

void AudioManager::OnGameplayEnded() {
    // (when a boss fight was running the miniboss override is cleared: not ported)
    post(_stopAllSfxEvent);
    if (PlayerCharacter::Instance()) {
        SetValueWithLogging(&_endScreenMusicState);
        _lastPlayedNonPauseScreenMusicState = 0;
    }
}

void AudioManager::OnPlayerDied(int) { SetValueWithLogging(&_playerDiedMusicState); }

void AudioManager::OnPauseScreenEntered() {
    SetValueWithLogging(&_gameplayPausedGameState);
    SetValueWithLogging(&_pauseScreenState);
}

void AudioManager::OnPauseScreenExited() {
    if (Time::timeScale > 0) SetValueWithLogging(&_gameplayPlayingGameState);
    if (_lastPlayedNonPauseScreenMusicState) SetValueWithLogging(_lastPlayedNonPauseScreenMusicState);
}

void AudioManager::OnMMEvent(int eventType, Character*) {
    if (eventType == TopDownEngineEvent::Pause) {
        SetValueWithLogging(&_gameplayPausedGameState);
    } else if (eventType == TopDownEngineEvent::UnPause) {
        if (_isInEvolutionPickerOrPoiPickerScreenState) {
            SetValueWithLogging(&_gameplayPlayingGameState);
            return;
        }
        if (Time::timeScale > 0) SetValueWithLogging(&_gameplayPlayingGameState);
        if (_lastPlayedNonPauseScreenMusicState) SetValueWithLogging(_lastPlayedNonPauseScreenMusicState);
    }
}

void AudioManager::StartEvolutionPickerMusic(int highestRarity) {
    _isInEvolutionPickerOrPoiPickerScreenState = true;
    State s = &_evolutionPickerRarityMusicStates[crab_clamp(highestRarity, 0, 3)];
    _lastPlayedNonPauseScreenMusicState = s;
    SetValueWithLogging(s);
}

void AudioManager::StartBossEvolutionPickerMusic() {
    _lastPlayedNonPauseScreenMusicState = &_bossEvolutionPickerMusicState;
    SetValueWithLogging(&_bossEvolutionPickerMusicState);
}

void AudioManager::MarkEvolutionPickerFirstCardRevealed(bool isInBossFight) {
    _lastPlayedNonPauseScreenMusicState = isInBossFight ? &_bossFightActiveEvolutionPickerLoop : &_evolutionPickerLoop;
    SetValueWithLogging(_lastPlayedNonPauseScreenMusicState);
}

void AudioManager::StartPoiPickerMusic(const Vec2& pointOfInterestPosition, bool isInBossFight) {
    _isInEvolutionPickerOrPoiPickerScreenState = true;
    MapGenerator* map = MapGenerator::instance();
    int terrain = 0;
    if (map && !map->TryGetExistingTerrainTypeAtCell(map->GetGridCellIdFromWorldPos(pointOfInterestPosition), terrain, 0)) terrain = 0;
    std::map<int, AkStateRef>& loops = isInBossFight ? _activeBossFightPointOfInterestMusicLoops : _regularPointOfInterestMusicLoops;
    std::map<int, AkStateRef>::iterator it = loops.find(terrain);
    if (it == loops.end()) {
        CRAB_LOG("[AudioManager] No POI music for terrain %d\n", terrain);
        it = _regularPointOfInterestMusicLoops.find(terrain);
        if (it == _regularPointOfInterestMusicLoops.end()) return;
    }
    _lastPlayedNonPauseScreenMusicState = &it->second;
    SetValueWithLogging(_lastPlayedNonPauseScreenMusicState);
}

void AudioManager::StopPoiPickerMusic() {
    _isInEvolutionPickerOrPoiPickerScreenState = false;
    // (the miniboss override state takes precedence while one is active: not ported)
    _lastPlayedNonPauseScreenMusicState = _lastTriggeredNonBossIntensity;
    SetValueWithLogging(_lastTriggeredNonBossIntensity);
}

void AudioManager::MarkEnteredEndScreen() {
    SetValueWithLogging(&_endScreenGameState);
    _lastPlayedNonPauseScreenMusicState = &_endScreenMusicState;
    SetValueWithLogging(&_endScreenMusicState);
}

void AudioManager::MarkEnteredProgressScreen() {
    _lastPlayedNonPauseScreenMusicState = &_progressScreenMusicState;
    SetValueWithLogging(&_progressScreenMusicState);
}

// ======================================================================= AttackAudioDriver
void AttackAudioDriver::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kStart("_startAttackAnimationEvent"), kArea("_startAttackDamageAreaEnabledEvent"),
        kConn("_attackConnectedEvent"), kFin("_finishAttackEvent");
    _startAttackAnimationEvent.load(d[kStart]);
    _startAttackDamageAreaEnabledEvent.load(d[kArea]);
    _attackConnectedEvent.load(d[kConn]);
    _finishAttackEvent.load(d[kFin]);
}

GameObject* AttackAudioDriver::owner() {
    GameObject* go = _owningGameObject.get();
    return go ? go : gameObject();
}

// Alpha enemies use the GP_Enemy_Alpha RTPC on the object the attack sounds play on
static void set_is_alpha_state(StatCharacter* character, GameObject* audioObject) {
    GameObject* go = character ? character->gameObject() : audioObject;
    AIDetectionController* det = go ? go->getComponent<AIDetectionController>() : 0;
    if (AudioManager* am = AudioManager::instance()) am->SetIsEnemyAlphaRtpcOnGameObject(audioObject, det && det->IsAlpha());
}

void AttackAudioDriver::SetOwner(StatCharacter* characterOwner, GameObject* ownerToPlayAudioOn) {
    if (!ownerToPlayAudioOn) ownerToPlayAudioOn = characterOwner ? characterOwner->gameObject() : gameObject();
    _owningGameObject = ownerToPlayAudioOn;
    set_is_alpha_state(characterOwner, ownerToPlayAudioOn);
    _hasDeterminedAudioState = true;
}

void AttackAudioDriver::InitAudioState() {
    if (_hasDeterminedAudioState) return;
    _hasDeterminedAudioState = true;
    StatCharacter* c = 0;
    if (!_owningGameObject.valid()) {
        c = getComponentInParent<StatCharacter>();
        _owningGameObject = c ? c->gameObject() : gameObject();
    }
    set_is_alpha_state(c, _owningGameObject.get());
}

void AttackAudioDriver::StartAttackAnimationSfx() {
    InitAudioState();
    _hasTriggeredAttackConnectedSfx = false;
    if (!_startAttackAnimationEvent.valid()) return;
    _attackAudioStarted = true;
    _startAttackAnimationEvent.post(owner());
}

void AttackAudioDriver::StartAttackDamageAreaEnabledSfx() {
    if (!_startAttackDamageAreaEnabledEvent.valid()) return;
    InitAudioState();
    _attackAudioStarted = true;
    _startAttackDamageAreaEnabledEvent.post(owner());
}

void AttackAudioDriver::FinishAttackSfx() {
    if (_finishAttackEvent.valid()) {
        InitAudioState();
        _finishAttackEvent.post(owner());
    }
    _attackAudioStarted = false;
    _hasTriggeredAttackConnectedSfx = false;
}

bool AttackAudioDriver::onMessage(const char* fn, const Node& param) {
    (void)param;
    if (!strcmp(fn, "StartAttackAnimationSfx")) { StartAttackAnimationSfx(); return true; }
    if (!strcmp(fn, "StartAttackDamageAreaEnabledSfx")) { StartAttackDamageAreaEnabledSfx(); return true; }
    if (!strcmp(fn, "FinishAttackSfx")) { FinishAttackSfx(); return true; }
    if (!strcmp(fn, "OnAttackConnected")) { OnAttackConnected(); return true; }
    return false;
}

bool AttackAudioDriver::onObjectMessage(const char* fn, Object* arg) { (void)arg; return onMessage(fn, Node()); }

void AttackAudioDriver::OnAttackConnected() {
    if (_hasTriggeredAttackConnectedSfx || !_attackConnectedEvent.valid()) return;
    InitAudioState();
    _hasTriggeredAttackConnectedSfx = true;
    _attackConnectedEvent.post(owner());
}

void AttackAudioDriver::onDisable() {
    if (_attackAudioStarted) FinishAttackSfx();
}

// ======================================================================= UISfx
void UISfx::load(LoadContext& ctx, const Node& d) {
    static const Key kEn("_onEnabledEvent"), kDis("_onDisabledEvent"), kHs("_onHoverStartEvent"), kHe("_onHoverStopEvent"),
        kClick("_onLmbClickEvent"), kClickDis("_onLmbClickDisabledEvent"), kReq("_requiresButtonToBeInteractable"),
        kButton("_associatedButton");
    _onEnabledEvent.load(d[kEn]);
    _onDisabledEvent.load(d[kDis]);
    _onHoverStartEvent.load(d[kHs]);
    _onHoverStopEvent.load(d[kHe]);
    _onLmbClickEvent.load(d[kClick]);
    _onLmbClickDisabledEvent.load(d[kClickDis]);
    _requiresButtonToBeInteractable = d[kReq].asBool();
    _associatedButton = ctx.get<Selectable>(d[kButton]);
}

bool UISfx::IsValidToPlay() const {
    if (!_requiresButtonToBeInteractable) return true;
    return _associatedButton && _associatedButton->isInteractable() && _associatedButton->isActiveAndEnabled();
}

void UISfx::onEnable() {
    _isPointerInsideElement = false;
    if (IsValidToPlay()) _onEnabledEvent.post(gameObject());
}

void UISfx::onDisable() {
    if (IsValidToPlay() && _onEnabledEvent.valid()) _onDisabledEvent.post(gameObject());
}

void UISfx::uiPointerEnter() {
    if (IsValidToPlay()) _onHoverStartEvent.post(gameObject());
    _isPointerInsideElement = true;
}

void UISfx::uiPointerExit() {
    _isPointerInsideElement = false;
    if (IsValidToPlay()) _onHoverStopEvent.post(gameObject());
}

void UISfx::uiPointerClick() {
    if (!_isPointerInsideElement) return;
    if (IsValidToPlay()) _onLmbClickEvent.post(gameObject());
    else _onLmbClickDisabledEvent.post(gameObject());
}

} // namespace crab
