#include "audio_manager.h"
#include "../world/mapgen/map_generator.h"
#include "../tde/tde.h"
#include "../save/save_manager.h"
#include "../world/world_events.h"
#include "../world/characters/stat_character.h"
#include "../world/characters/enemies/enemies.h"
#include "../world/bosses/boss_music_changer.h"
#include "../world/time/time_manager.h"
#include "../../engine/anim/animation.h"
#include <string.h>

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
      m_combatMusicPending(false), _bossMusicChanger(0), _currentIntensityLevel(0), _hasCurrentMinibossOverrideState(false),
      _currentMinibossMusicOverrideState(0), _currentKilledByMinibossOverrideState(0), m_musicPlayingId(0),
      _numDeafeningInPlace(0) {}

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
    static const Key kEnPrio("_enableEnemyPriorityAudioSystem"), kNumPrio("_numEnemiesOnScreenPriorityThreshold"),
        kDistPrio("_enemyDistanceThreshold"), kLowP("_lowEnemyPriority"), kMedP("_mediumEnemyPriority"), kHighP("_highEnemyPriority"),
        kPrioRtpc("_enemyPriorityRtpc"), kGrassSw("_grassTerrainSwitch"), kSandSw("_sandTerrainSwitch"), kWaterSw("_waterTerrainSwitch"),
        kSnowSw("_snowTerrainSwitch");
    _enableEnemyPriorityAudioSystem = d[kEnPrio].asBool();
    _numEnemiesOnScreenPriorityThreshold = d[kNumPrio].asInt();
    _enemyDistanceThreshold = d[kDistPrio].asFloat();
    _lowEnemyPriority = d[kLowP].asFloat();
    _mediumEnemyPriority = d[kMedP].asFloat();
    _highEnemyPriority = d[kHighP].asFloat();
    _enemyPriorityRtpc.load(d[kPrioRtpc]);
    _grassTerrainSwitch.load(d[kGrassSw]);
    _sandTerrainSwitch.load(d[kSandSw]);
    _waterTerrainSwitch.load(d[kWaterSw]);
    _snowTerrainSwitch.load(d[kSnowSw]);
    _startMusicEvent.load(d[kStart]);
    static const Key kStartEndless("_startMusicEndlessEvent"), kStopEndless("_stopMusicEndlessEvent");
    _startMusicEndlessEvent.load(d[kStartEndless]);
    _stopMusicEndlessEvent.load(d[kStopEndless]);
    static const Key kRegDeaf("_regular_DeafeningState"), kDeaf("_deafened_DeafeningState");
    _regular_DeafeningState.load(d[kRegDeaf]);
    _deafened_DeafeningState.load(d[kDeaf]);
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
    static const Key kChanger("_bossMusicChanger"), kGenetics("_geneticsMusicState"), kIntensity("_gameMusicIntensityStates"),
        kCountdown("_gameMusicCountdownToBossIntensityStates"), kCdCue("_bossCountdownStartEventCueName"),
        kSpawnCue("_spawnBossEventCueName"), kMarkers("_evolutionScreenCallbackMarkersMeaning");
    _bossMusicChanger = ctx.get<BossMusicChanger>(d[kChanger]);
    _geneticsMusicState.load(d[kGenetics]);
    const Key* arrKeys[2] = { &kIntensity, &kCountdown };
    std::vector<AkStateRef>* arrs[2] = { &_gameMusicIntensityStates, &_gameMusicCountdownToBossIntensityStates };
    for (int k = 0; k < 2; ++k) {
        arrs[k]->clear();
        for (Node::Iter it = d[*arrKeys[k]].iter(); it.valid(); it.next()) {
            AkStateRef s;
            s.load(it.value());
            arrs[k]->push_back(s);
        }
    }
    _bossCountdownStartEventCueName = d[kCdCue].asString();
    _spawnBossEventCueName = d[kSpawnCue].asString();
    SerializedDict markers;
    markers.load(d[kMarkers]);
    _evolutionScreenCallbackMarkersMeaning.clear();
    for (u32 i = 0; i < markers.size(); ++i) _evolutionScreenCallbackMarkersMeaning[markers.keys.at(i).asString()] = markers.values.i32(i);
}

// the enemy priority mix: with fewer enemies on screen than the threshold, every on-screen enemy is high; otherwise
// those targeting or fleeing the player are high, the others medium within the distance threshold of the player, low
// beyond it; off-screen enemies are low
void AudioManager::RefreshEnemyPrioritySystem() {
    if (!_enableEnemyPriorityAudioSystem) return;
    if (!PlayerCharacter::IsSpawned()) return;
    EnemyDirector* director = EnemyDirector::instance();
    PlayerCharacter* player = PlayerCharacter::Instance();
    if (!player || !director) return;
    Vec2 playerPos = player->transform()->position2();
    int onScreenCount = director->EnemiesOnScreenCount();
    const std::vector<Ref<BasicEnemyCharacter> >& enemies = director->ActiveEnemies();
    int count = (int)enemies.size();
    for (int i = 0; i < count && i < (int)enemies.size(); ++i) {
        BasicEnemyCharacter* e = enemies[i].get();
        if (!e) continue;
        if (!director->IsEnemyOnScreen(e)) {
            e->SetEnemyAudioPriority(BasicEnemyCharacter::AudioPriority_Low);
            continue;
        }
        if (onScreenCount < _numEnemiesOnScreenPriorityThreshold) {
            e->SetEnemyAudioPriority(BasicEnemyCharacter::AudioPriority_High);
            continue;
        }
        AIDetectionController* ai = e->detection();
        if (!ai) continue;
        IAttackableEntity* attackTarget = ai->CurrentAttackTarget();
        IAttackableEntity* fleeTarget = ai->CurrentFleeTarget();
        // C#: the target is PlayerCharacter.Instance
        if ((attackTarget && attackTarget->IsPlayer()) || (fleeTarget && fleeTarget->IsPlayer())) {
            e->SetEnemyAudioPriority(BasicEnemyCharacter::AudioPriority_High);
            continue;
        }
        float dist = Vec2::distance(playerPos, e->transform()->position2());
        e->SetEnemyAudioPriority(dist > _enemyDistanceThreshold ? BasicEnemyCharacter::AudioPriority_Low
                                                               : BasicEnemyCharacter::AudioPriority_Medium);
    }
}

void AudioManager::SetAudioPriorityStateRtpc(GameObject* go, int enemyAudioPriority) {
    float value;
    if (enemyAudioPriority == 0) value = _lowEnemyPriority;
    else if (enemyAudioPriority == 1) value = _mediumEnemyPriority;
    else value = _highEnemyPriority;      // C#: anything past High throws NotSupportedException
    _enemyPriorityRtpc.set(value, go);
}

void AudioManager::SetTerrainTypeForGameObject(GameObject* go, int terrainType) {
    const AkStateRef* sw = &_grassTerrainSwitch;
    if (terrainType == TT_Sand) sw = &_sandTerrainSwitch;
    else if (terrainType == TT_Water) sw = &_waterTerrainSwitch;
    else if (terrainType == TT_Snow) sw = &_snowTerrainSwitch;
    sw->setSwitch(go);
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
    // C#: AudioManager.get_GlobalVolume, AudioManager.get_MusicVolume, AudioManager.get_SFXVolume (the game reads the user mix
    // C#: RTPCs back; the port's settings keep the values they were set to)
    _userMixGlobal.set(st.MasterVolume);
    _userMixSFX.set(st.SfxVolume);
    _userMixMusic.set(st.MusicVolume);
    _userMixEvolutionPickerReveal.set(SaveManager::Instance().GetPrefFloat("EvolutionPickerReveal", 1.0f));
    WorldEvents::GeneticsRequested.add<AudioManager, &AudioManager::OnGeneticsRequested>(this);
    WorldEvents::GameplayEnded.add<AudioManager, &AudioManager::OnGameplayEnded>(this);
    WorldEvents::BeforeMapSetupStarted.add<AudioManager, &AudioManager::ResetGameplayMusic>(this);
    WorldEvents::EndlessStarted.add<AudioManager, &AudioManager::ResetGameplayMusic>(this);
    audio::setUserCueHandler(&AudioManager::OnUserCue);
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

// posted with MusicSyncUserCue callbacks: the boss countdown and evolution reveal cues
void AudioManager::StartCombatMusic() { m_musicPlayingId = _startMusicEvent.valid() ? _startMusicEvent.post(0) : 0; }

void AudioManager::OnUserCue(u32 playingId, const char* cueName) {
    AudioManager* am = instance();
    if (am && playingId && playingId == am->m_musicPlayingId) am->OnAudioEvent(cueName);
}

void AudioManager::OnAudioEvent(const char* userCueName) {
    std::map<std::string, int>::const_iterator it = _evolutionScreenCallbackMarkersMeaning.find(userCueName);
    if (it != _evolutionScreenCallbackMarkersMeaning.end()) {
        CRAB_LOG("[AudioManager] OnAudioEvent: Evolution Screen Triggered: %d\n", it->second);
        OnEvolutionScreenRarityTriggered.invoke(it->second);
        return;
    }
    if (_spawnBossEventCueName == userCueName) {
        CRAB_LOG("[AudioManager] OnAudioEvent: OnBossStartTriggered\n");
        OnBossStartTriggered.invoke();
    } else if (_bossCountdownStartEventCueName == userCueName) {
        CRAB_LOG("[AudioManager] OnAudioEvent: OnBossCountdownStarted\n");
        OnBossCountdownStarted.invoke();
    } else {
        CRAB_LOG("[AudioManager] OnAudioEvent: Unhandled user cue: %s\n", userCueName);
    }
}

void AudioManager::RegisterDeafening() {
    if (_numDeafeningInPlace++ == 0) {
        CRAB_LOG("[AudioManager] Started Deafening\n");
        SetValueWithLogging(&_deafened_DeafeningState);
    }
}

void AudioManager::UnregisterDeafening() {
    if (_numDeafeningInPlace < 1) {
        _numDeafeningInPlace = 0;
        return;
    }
    if (--_numDeafeningInPlace == 0) {
        CRAB_LOG("[AudioManager] Ended Deafening\n");
        SetValueWithLogging(&_regular_DeafeningState);
    }
}

void AudioManager::ClearDeafening() {
    if (_numDeafeningInPlace <= 0) return;
    _numDeafeningInPlace = 0;
    CRAB_LOG("[AudioManager] Cleared Deafening\n");
    SetValueWithLogging(&_regular_DeafeningState);
}

void AudioManager::StartMusicEndless() {
    if (_startMusicEndlessEvent.valid()) m_musicPlayingId = _startMusicEndlessEvent.post(0);
}

void AudioManager::StopMusicEndless() {
    post(_stopMusicEndlessEvent);
    post(_stopMusicEvent);
}

void AudioManager::OnGeneticsRequested() { SetValueWithLogging(&_geneticsMusicState); }

// a run starts at intensity 1 with no boss music override
void AudioManager::ResetGameplayMusic() {
    _hasCurrentMinibossOverrideState = false;
    _currentMinibossMusicOverrideState = 0;
    _currentKilledByMinibossOverrideState = 0;
    SetValueWithLogging(&_gameplayPlayingGameState);
    _currentIntensityLevel = 1;
    SetLastTriggeredIntensity(1, _gameMusicIntensityStates);
}

// the state for the level (1-based, capped at the last); played unless a boss fight overrides the music
void AudioManager::SetLastTriggeredIntensity(int level, const std::vector<AkStateRef>& states) {
    if (states.empty()) return;
    int i = level - 1 <= (int)states.size() - 1 ? level : (int)states.size();
    if (i < 1) i = 1;
    _lastTriggeredNonBossIntensity = &states[i - 1];
    if (_hasCurrentMinibossOverrideState) return;
    _lastPlayedNonPauseScreenMusicState = _lastTriggeredNonBossIntensity;
    SetValueWithLogging(_lastTriggeredNonBossIntensity);
}

void AudioManager::SetCurrentGameplayMusicIntensityLevel(int intensityLevel) {
    _currentIntensityLevel = intensityLevel;
    SetLastTriggeredIntensity(intensityLevel, _gameMusicIntensityStates);
}

void AudioManager::IncreaseCurrentGameplayMusicIntensityLevel() {
    if ((int)_gameMusicIntensityStates.size() <= _currentIntensityLevel) return;
    ++_currentIntensityLevel;
    SetLastTriggeredIntensity(_currentIntensityLevel, _gameMusicIntensityStates);
}

// a boss request: the countdown-to-boss version of the current intensity (its cues start the countdown and the boss)
void AudioManager::TriggerCountdownToBossMusic() {
    SetLastTriggeredIntensity(_currentIntensityLevel, _gameMusicCountdownToBossIntensityStates);
}

void AudioManager::StartMiniBossMusic(State minibossAppearedState, State diedDuringMinibossState) {
    _hasCurrentMinibossOverrideState = true;
    _currentMinibossMusicOverrideState = minibossAppearedState;
    _currentKilledByMinibossOverrideState = diedDuringMinibossState;
    _lastPlayedNonPauseScreenMusicState = minibossAppearedState;
    SetValueWithLogging(minibossAppearedState);
}

// back to the gameplay intensity (while the game runs)
void AudioManager::ClearMinibossMusic() {
    TimeManager* tm = TimeManager::instance();
    if (!tm || !tm->GameIsRunning) return;
    _hasCurrentMinibossOverrideState = false;
    _currentKilledByMinibossOverrideState = 0;
    SetValueWithLogging(_lastTriggeredNonBossIntensity);
    _lastPlayedNonPauseScreenMusicState = _lastTriggeredNonBossIntensity;
}

void AudioManager::OnGameplayEnded() {
    // a boss fight's music override ends with the run
    TimeManager* tm = TimeManager::instance();
    if (tm && tm->GameIsRunning) {
        _hasCurrentMinibossOverrideState = false;
        _currentKilledByMinibossOverrideState = 0;
        SetValueWithLogging(_lastTriggeredNonBossIntensity);
        _lastPlayedNonPauseScreenMusicState = _lastTriggeredNonBossIntensity;
    }
    post(_stopAllSfxEvent);
    ClearDeafening();
    if (PlayerCharacter::Instance()) {
        SetValueWithLogging(&_endScreenMusicState);
        _lastPlayedNonPauseScreenMusicState = 0;
    }
}

// a death during a boss fight plays that fight's "died" state
void AudioManager::OnPlayerDied(int) {
    if (_hasCurrentMinibossOverrideState && _currentKilledByMinibossOverrideState && _currentKilledByMinibossOverrideState->valid())
        SetValueWithLogging(_currentKilledByMinibossOverrideState);
    else
        SetValueWithLogging(&_playerDiedMusicState);
}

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

// C#: AudioManager.ReturnToGameplayState, AudioManager.StopEvolutionPickerMusic (one body with StopPoiPickerMusic)
void AudioManager::StopPoiPickerMusic() {
    _isInEvolutionPickerOrPoiPickerScreenState = false;
    State s = _hasCurrentMinibossOverrideState ? _currentMinibossMusicOverrideState : _lastTriggeredNonBossIntensity;
    _lastPlayedNonPauseScreenMusicState = s;
    SetValueWithLogging(s);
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
// C#: AttackAudioDriver.SetIsAlphaState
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

// ======================================================================= TriggerAudioFromAnimationEvent
CRAB_DEFINE_COMPONENT(TriggerAudioFromAnimationEvent, Component)
CRAB_REGISTER_SCRIPT(TriggerAudioFromAnimationEvent, "TriggerAudioFromAnimationEvent")

void TriggerAudioFromAnimationEvent::load(LoadContext&, const Node& d) {
    static const Key kMap("_eventNamesToTriggerFrom"), kKeys("m_keys"), kValues("m_values"), kAudio("AudioEvent");
    _eventNamesToTriggerFrom.clear();
    Node keys = d[kMap][kKeys], values = d[kMap][kValues];
    for (u32 i = 0; i < keys.size() && i < values.size(); ++i) _eventNamesToTriggerFrom[keys.at(i).asString()].load(values.at(i)[kAudio]);
}

void TriggerAudioFromAnimationEvent::TriggerAudioEvent(const std::string& eventName) {
    if (eventName.empty()) return;
    std::map<std::string, AkEventRef>::iterator it = _eventNamesToTriggerFrom.find(eventName);
    if (it == _eventNamesToTriggerFrom.end()) return;
    it->second.post(gameObject());
}

// the animation clips' TriggerAudioEvent events (their string parameter is the name)
bool TriggerAudioFromAnimationEvent::onMessage(const char* fn, const Node&) {
    if (strcmp(fn, "TriggerAudioEvent")) return false;
    TriggerAudioEvent(g_currentAnimEvent ? g_currentAnimEvent->str : std::string());
    return true;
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
        kButton("_associatedButton"), kStartDrag("_onStartDragEvent"), kStopDrag("_onStopDragEvent"), kDrop("_onDropEvent"),
        kDropTriggered("_onDropTriggered");
    _onStartDragEvent.load(d[kStartDrag]);
    _onStopDragEvent.load(d[kStopDrag]);
    _onDropEvent.load(d[kDrop]);
    ui_load_event(_onDropTriggered, d[kDropTriggered], ctx);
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

// the hover sound; the associated button takes the pointer with it (its highlight)
void UISfx::OnPointerEnter() {
    if (IsValidToPlay() && _onHoverStartEvent.valid()) _onHoverStartEvent.post(gameObject());
    _isPointerInsideElement = true;
    if (_associatedButton) _associatedButton->setPointerInside(true);
}

void UISfx::OnPointerExit() {
    _isPointerInsideElement = false;
    if (IsValidToPlay() && _onHoverStopEvent.valid()) _onHoverStopEvent.post(gameObject());
    if (_associatedButton) _associatedButton->setPointerInside(false);
}

// the left button released over the element: its click sound (or the disabled one)
void UISfx::OnPointerUp() {
    if (!_isPointerInsideElement) return;
    AkEventRef& e = IsValidToPlay() ? _onLmbClickEvent : _onLmbClickDisabledEvent;
    if (e.valid()) e.post(gameObject());
}

// the d-pad's submit stands in for the release (the cursor's own release comes through OnPointerUp)
void UISfx::uiSubmit() {
    if (!EventSystem::get().pointerMode()) OnPointerUp();
}

void UISfx::OnBeginDrag() {
    if (IsValidToPlay() && _onStartDragEvent.valid()) _onStartDragEvent.post(gameObject());
}

void UISfx::OnEndDrag() {
    if (IsValidToPlay() && _onStopDragEvent.valid()) _onStopDragEvent.post(gameObject());
}

void UISfx::OnDrop() {
    if (IsValidToPlay() && _onDropEvent.valid()) _onDropEvent.post(gameObject());
    _onDropTriggered.invoke();
}

} // namespace crab
