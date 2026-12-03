// Game-side audio components: AudioManager (music + game/music states), AttackAudioDriver (attack SFX),
// World.UI.UISfx (UI element sounds).
#ifndef CRAB_GAME_AUDIO_MANAGER_H
#define CRAB_GAME_AUDIO_MANAGER_H

#include "../core/csharp.h"
#include "../../engine/audio/ak_components.h"
#include "../../engine/ui/ui_select.h"
#include <map>
#include <string>

namespace crab {

class Character;
class StatCharacter;

// AudioManager (MMPersistentSingleton, Preload scene).  Starts the music, sets the user volume RTPCs
// and switches the STGR_GameState / STGR_Music states for pause, evolution picker, death and end screens.
// The gameplay music's intensity rises with each boss fight; a boss request plays the countdown-to-boss state, whose
// music user cues start the boss countdown and the boss; boss fights override the music (BossMusicChanger).
// C#-ok: DoSetPauseScreenMusic (unused), StartFinalBossTeaserTrailerAudio (the PC teaser trailer),
// _delayBeforePlayingPauseScreenMusic (never read).
class BossMusicChanger;

class AudioManager : public Singleton<AudioManager> {
    CRAB_DECLARE_COMPONENT(AudioManager)
public:
    AudioManager();
    void load(LoadContext& ctx, const Node& d);
    void start();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void continueOnDestroy();
    void StartEvolutionPickerMusic(int highestRarity);
    void StartBossEvolutionPickerMusic();
    void MarkEvolutionPickerFirstCardRevealed(bool isInBossFight);
    // the POI picker's music loop of the POI's terrain (the boss fight one while bosses are active)
    void StartPoiPickerMusic(const Vec2& pointOfInterestPosition, bool isInBossFight);
    void StopPoiPickerMusic();                // also how EvolutionPickerUI.ConfirmClosePicker leaves the picker music
    void MarkEnteredEndScreen();
    void MarkEnteredProgressScreen();
    void OnApplicationFocus(bool hasFocus);
    // C#: EvolutionPickerRevealVolume (the settings panel's slider)
    void SetEvolutionPickerRevealVolume(float v) { _userMixEvolutionPickerReveal.set(v); }
    void SetIsEnemyAlphaRtpcOnGameObject(GameObject* go, bool isAlpha) { _enemyAlphaRtpc.set(isAlpha ? 1.0f : 0.0f, go); }
    // the enemy priority mix: after each on-screen pass every active enemy gets a priority (EnemyDirector)
    void RefreshEnemyPrioritySystem();
    void SetAudioPriorityStateRtpc(GameObject* go, int enemyAudioPriority);
    // an enemy's terrain switch for its movement sounds (ETerrainType: invalid and grass take the grass switch)
    void SetTerrainTypeForGameObject(GameObject* go, int terrainType);
    typedef const AkStateRef* State;          // AK.Wwise.State field (0 = null)
    static void SetValueWithLogging(State s); // C#: AudioExtensions.SetValueWithLogging
    BossMusicChanger* GetBossMusicChanger() const { return _bossMusicChanger; }
    bool HasCurrentMinibossOverrideState() const { return _hasCurrentMinibossOverrideState; }
    void TriggerCountdownToBossMusic();
    void SetCurrentGameplayMusicIntensityLevel(int intensityLevel);
    void IncreaseCurrentGameplayMusicIntensityLevel();
    void StartMiniBossMusic(State minibossAppearedState, State diedDuringMinibossState);
    void PlayMinibossDeathMusicState(State winJingle) { SetValueWithLogging(winJingle); }
    void ClearMinibossMusic();
    // endless: the next extinction level's music (posted with user cue callbacks); its stop also stops the music
    void StartMusicEndless();
    void StopMusicEndless();
    // the Deafening mushroom: the muffled mix while any deafening is in place
    void RegisterDeafening();
    void UnregisterDeafening();
    void ClearDeafening();
    // the music's user cues: the boss countdown and the boss start (EnemyDirector), the evolution picker's reveals
    Event0 OnBossCountdownStarted, OnBossStartTriggered;
    Event1<int> OnEvolutionScreenRarityTriggered;   // ERarity
private:
    static void OnUserCue(u32 playingId, const char* cueName);
    void OnAudioEvent(const char* userCueName);   // C#: OnAudioEvent with AkMusicSyncCallbackInfo
    void OnGeneticsRequested();
    void SetLastTriggeredIntensity(int level, const std::vector<AkStateRef>& states);
    void StartCombatMusic();
    void ResetGameplayMusic();
    void OnGameplayEnded();
    void OnPlayerDied(int runEndReason);
    void OnPauseScreenEntered();
    void OnPauseScreenExited();
    void OnMMEvent(int eventType, Character* originCharacter);
    void post(const AkEventRef& e);
    AkRtpcRef _userMixGlobal, _userMixSFX, _userMixMusic, _userMixEvolutionPickerReveal;
    AkRtpcRef _enemyAlphaRtpc;
    bool _enableEnemyPriorityAudioSystem;
    int _numEnemiesOnScreenPriorityThreshold;
    float _enemyDistanceThreshold;
    float _lowEnemyPriority, _mediumEnemyPriority, _highEnemyPriority;
    AkRtpcRef _enemyPriorityRtpc;
    AkStateRef _grassTerrainSwitch, _sandTerrainSwitch, _waterTerrainSwitch, _snowTerrainSwitch;
    AkEventRef _startMusicEvent, _stopMusicEvent, _stopAllSfxEvent;
    AkStateRef _gameplayPausedGameState, _gameplayPlayingGameState, _endScreenGameState;
    AkStateRef _mainMenuMusicState, _playerDiedMusicState, _endScreenMusicState, _progressScreenMusicState;
    AkStateRef _evolutionPickerLoop, _bossFightActiveEvolutionPickerLoop, _pauseScreenState, _bossEvolutionPickerMusicState;
    AkStateRef _applicationFocusedState, _applicationUnfocusedState;
    std::map<int, AkStateRef> _regularPointOfInterestMusicLoops, _activeBossFightPointOfInterestMusicLoops;   // ETerrainType
    AkEventRef _applicationFocusedEvent, _applicationUnfocusedEvent;
    AkStateRef _evolutionPickerRarityMusicStates[5];   // RarityMapping<State>: common, rare, epic, legendary, boss
    State _lastTriggeredNonBossIntensity;
    State _lastPlayedNonPauseScreenMusicState;
    BossMusicChanger* _bossMusicChanger;
    AkStateRef _geneticsMusicState;
    std::vector<AkStateRef> _gameMusicIntensityStates, _gameMusicCountdownToBossIntensityStates;
    int _currentIntensityLevel;
    bool _hasCurrentMinibossOverrideState;
    State _currentMinibossMusicOverrideState, _currentKilledByMinibossOverrideState;
    std::string _bossCountdownStartEventCueName, _spawnBossEventCueName;
    std::map<std::string, int> _evolutionScreenCallbackMarkersMeaning;   // cue name -> ERarity
    u32 m_musicPlayingId;
    AkEventRef _startMusicEndlessEvent, _stopMusicEndlessEvent;
    AkStateRef _regular_DeafeningState, _deafened_DeafeningState;
    int _numDeafeningInPlace;                     // the playing id of the music posted with user cue callbacks
    bool _isInEvolutionPickerOrPoiPickerScreenState;
    bool m_combatMusicPending;                // Start() coroutine: StartCombatMusic one frame later
};

// AttackAudioDriver: start / damage-area / connected / finish SFX of an attack, posted on the owning character
class AttackAudioDriver : public Component {
    CRAB_DECLARE_COMPONENT(AttackAudioDriver)
public:
    AttackAudioDriver() : _attackAudioStarted(false), _hasTriggeredAttackConnectedSfx(false), _hasDeterminedAudioState(false) {}
    void load(LoadContext& ctx, const Node& d);
    void onDisable();
    void StartAttackAnimationSfx();
    void StartAttackDamageAreaEnabledSfx();
    void FinishAttackSfx();
    void OnAttackConnected();
    void SetOwner(StatCharacter* characterOwner, GameObject* ownerToPlayAudioOn);
    void SetAttackConnectedEvent(const AkEventRef& e) { _attackConnectedEvent = e; }     // C#: _attackConnectedEvent (set by Courting)
    // persistent UnityEvent calls from the attack prefabs (_onAttackStarted, HitDamageableEvent...)
    bool onMessage(const char* fn, const Node& param);
    bool onObjectMessage(const char* fn, Object* arg);
private:
    void InitAudioState();
    GameObject* owner();
    AkEventRef _startAttackAnimationEvent, _startAttackDamageAreaEnabledEvent, _attackConnectedEvent, _finishAttackEvent;
    bool _attackAudioStarted, _hasTriggeredAttackConnectedSfx, _hasDeterminedAudioState;
    Ref<GameObject> _owningGameObject;
};

// TriggerAudioFromAnimationEvent: an animation event TriggerAudioEvent("name") posts the Wwise event mapped to that name
// on this object
class TriggerAudioFromAnimationEvent : public Component {
    CRAB_DECLARE_COMPONENT(TriggerAudioFromAnimationEvent)
public:
    void load(LoadContext& ctx, const Node& d);
    void TriggerAudioEvent(const std::string& eventName);
    bool onMessage(const char* fn, const Node& param);
private:
    std::map<std::string, AkEventRef> _eventNamesToTriggerFrom;
};

// World.UI.UISfx: an element's sounds under the cursor (hover, the left button's release, drag and drop), its button
// highlighted with it.  The selection's hover counts as the pointer's, and a d-pad submit as the release.
class UISfx : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(UISfx)
public:
    unsigned uiEvents() const { return UIH_HOVER | UIH_UP | UIH_BEGINDRAG | UIH_ENDDRAG | UIH_DROP; }
    UISfx() : _requiresButtonToBeInteractable(false), _associatedButton(0), _isPointerInsideElement(false) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    void OnPointerEnter();
    void OnPointerExit();
    void OnPointerUp();
    void OnBeginDrag();
    void OnEndDrag();
    void OnDrop();
    void uiPointerEnter() { OnPointerEnter(); }
    void uiPointerExit() { OnPointerExit(); }
    void uiPointerUp() { OnPointerUp(); }
    void uiSubmit();
    void uiBeginDrag() { OnBeginDrag(); }
    void uiEndDrag() { OnEndDrag(); }
    void uiDrop() { OnDrop(); }
private:
    bool IsValidToPlay() const;
    // C#-ok: _onRmbClickEvent, _onRmbClickDisabledEvent (the right button: the pad's cursor has only the left)
    AkEventRef _onEnabledEvent, _onDisabledEvent, _onHoverStartEvent, _onHoverStopEvent, _onLmbClickEvent, _onLmbClickDisabledEvent;
    AkEventRef _onStartDragEvent, _onStopDragEvent, _onDropEvent;
    UIEvent _onDropTriggered;
    bool _requiresButtonToBeInteractable;
    Selectable* _associatedButton;
    bool _isPointerInsideElement;
};

} // namespace crab

#endif
