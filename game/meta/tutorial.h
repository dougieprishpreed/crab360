// Tutorial: the gameplay tutorial run and the in-run tips.
//
//   TutorialManager          -> runs the gameplay tutorial's steps (Move, Dash, Attack, Eat, Survive) in a tutorial run,
//                               then the dynamic tips (each shown once per save, all of them in a tutorial run)
//   ATutorialStep            -> one step: binds the events it waits for, shows its text, completes after a countdown
//   ADynamicTutorialMoment   -> a tip shown when its moment comes (one at a time, by day, outside boss fights)
//   TutorialTextOnMapTerrain -> the step's text, placed on the map near its target where nothing covers it
//   TutorialStepInfoEntry    -> a step's description (a gamepad override when it has one)
//   TutorialFoodItem         -> the Eat step's food, with a tracker showing its eaten state
#ifndef CRAB_META_TUTORIAL_H
#define CRAB_META_TUTORIAL_H

#include "../core/csharp.h"
#include "../save/save_manager.h"
#include "../world/mapgen/map_generator.h"
#include "../../engine/ui/localization.h"
#include <map>

namespace crab {

class TutorialManager;
class TutorialTextOnMapTerrain;
class MMF_Player;
class TextMeshPro3D;
class BasicFood;
class TargetCursor;
class SpriteRenderer;
class EvolutionHandler;
class EICCharacterAttack;
class ISeeminglyEdibleItem;
class Burrow;
class StatCharacter;
class PlayerThermometer;
class PlayerCharacter;

// Tutorial.ETutorialStep
enum ETutorialStep {
    TutorialStep_None = 0, TutorialStep_Attack_HowToAttack = 10, TutorialStep_Attack_Cooldown = 11, TutorialStep_Dash = 20,
    TutorialStep_Eat_HowToEat = 30, TutorialStep_Eat_ContinueStandingOnTopOfFood = 31, TutorialStep_Eat_Progress = 34,
    TutorialStep_Eat_Evolving = 37, TutorialStep_Move = 40, TutorialStep_Survive = 50, TutorialStep_Dynamic_HpFood = 100,
    TutorialStep_Dynamic_Burrows_Protection = 101, TutorialStep_Dynamic_Burrows_Size = 102, TutorialStep_Dynamic_Terrain_Sand = 110,
    TutorialStep_Dynamic_Terrain_Snow = 111, TutorialStep_Dynamic_Terrain_Water = 112, TutorialStep_Dynamic_BossSpawned = 120,
    TutorialStep_Dynamic_BossSurvived = 121, TutorialStep_Dynamic_Weather_Soak = 130, TutorialStep_Dynamic_Gamepad_AimAttacks = 140
};

// Tutorial.TutorialStepInfoEntry (TutorialStepsInfoHolder._tutorialStepsMappings, GlobalGameDataHolder._tutorialStepsInfoHolder)
struct TutorialStepInfoEntry {
    LocalizedStringRef _descriptionLocKey;
    bool _hasGamepadDescriptionOverride;
    LocalizedStringRef _gamepadDescriptionOverrideLocKey;
    TutorialStepInfoEntry() : _hasGamepadDescriptionOverride(false) {}
    const LocalizedStringRef& GetDescriptionForDevice(int activeDevice) const;
    // C#: TutorialStepsInfoHolder.get_Instance (its TutorialStepsMappings.TryGetValue)
    static const TutorialStepInfoEntry* TryGet(int tutorialStep);
};

// Helpers.Events.EventBinder for the steps (plain objects): every binding is undone by UnBind; an event owned by a
// component is left alone once that component is gone
class TutorialEventBinder {
public:
    ~TutorialEventBinder() { UnBind(); }
    template <class T, void (T::*M)()> void Bind(Event0& e, T* obj, Object* owner = 0) {
        e.add<T, M>(obj);
        push(&unbind0<T, M>, &e, obj, owner);
    }
    template <class A, class T, void (T::*M)(A)> void Bind(Event1<A>& e, T* obj, Object* owner = 0) {
        e.template add<T, M>(obj);
        push(&unbind1<A, T, M>, &e, obj, owner);
    }
    template <class A, class B, class T, void (T::*M)(A, B)> void Bind(Event2<A, B>& e, T* obj, Object* owner = 0) {
        e.template add<T, M>(obj);
        push(&unbind2<A, B, T, M>, &e, obj, owner);
    }
    template <class A, class B, class C, class T, void (T::*M)(A, B, C)> void Bind(Event3<A, B, C>& e, T* obj, Object* owner = 0) {
        e.template add<T, M>(obj);
        push(&unbind3<A, B, C, T, M>, &e, obj, owner);
    }
    // EventBinder.UnBind(source, listener)
    void UnBindEvent(void* e);
    void UnBind();
private:
    typedef void (*Unbinder)(void* e, void* obj);
    struct Binding { Unbinder unbind; void* e; void* obj; Ref<Object> owner; bool owned; };
    void push(Unbinder u, void* e, void* obj, Object* owner) {
        Binding b; b.unbind = u; b.e = e; b.obj = obj; b.owner = owner; b.owned = owner != 0;
        m_bindings.push_back(b);
    }
    template <class T, void (T::*M)()> static void unbind0(void* e, void* o) { static_cast<Event0*>(e)->remove<T, M>(static_cast<T*>(o)); }
    template <class A, class T, void (T::*M)(A)> static void unbind1(void* e, void* o) {
        static_cast<Event1<A>*>(e)->template remove<T, M>(static_cast<T*>(o));
    }
    template <class A, class B, class T, void (T::*M)(A, B)> static void unbind2(void* e, void* o) {
        static_cast<Event2<A, B>*>(e)->template remove<T, M>(static_cast<T*>(o));
    }
    template <class A, class B, class C, class T, void (T::*M)(A, B, C)> static void unbind3(void* e, void* o) {
        static_cast<Event3<A, B, C>*>(e)->template remove<T, M>(static_cast<T*>(o));
    }
    std::vector<Binding> m_bindings;
};

// Tutorial.ATutorialStep
class ATutorialStep {
public:
    typedef void (TutorialManager::*OnTutorialCompleteDelegate)(ATutorialStep* step);
    ATutorialStep() : _onTutorialComplete(0), _onFinishedCountdown(0), _timeRemainingToRunCompletionMethod(0) {}
    virtual ~ATutorialStep() {}
    virtual int TutorialStep() const = 0;
    virtual const char* TypeName() const = 0;    // C#: GetType().Name
    void Start(OnTutorialCompleteDelegate onTutorialComplete);
    void Cleanup();
    virtual void Update();
    // ADynamicTutorialMoment.AllowDuringBossFights
    virtual bool IsDynamicMoment() const { return false; }
protected:
    typedef void (ATutorialStep::*OnFinishedCountdownDelegate)();
    virtual void DoStart() = 0;
    virtual void DoCleanup() = 0;
    virtual void MarkCompleted();
    void RunAfterXSeconds(OnFinishedCountdownDelegate onFinishedCountdown, float duration = 1);
    void MarkStepCompleteAfterDuration(float duration = 1);
    void FadeOutAndComplete();
    // TutorialManager.GenerateTutorialTextOnMapTerrain(GetType().Name)
    void GenerateText();
    TutorialEventBinder _eventBinder;
    Ref<TutorialTextOnMapTerrain> _tutorialTextOnMapTerrain;
    OnTutorialCompleteDelegate _onTutorialComplete;
private:
    OnFinishedCountdownDelegate _onFinishedCountdown;
    float _timeRemainingToRunCompletionMethod;
};

#define CRAB_COUNTDOWN(Cls, M) static_cast<OnFinishedCountdownDelegate>(&Cls::M)

// Tutorial.ADynamicTutorialMoment
class ADynamicTutorialMoment : public ATutorialStep {
public:
    virtual bool AllowDuringBossFights() const { return false; }
    bool IsDynamicMoment() const { return true; }
protected:
    bool TryClaimDynamicTutorialSpot();
    void MarkCompleted();
};

// Tutorial.Gameplay.AGameplayTutorialStep
class AGameplayTutorialStep : public ATutorialStep {};

// Tutorial.TutorialManager
class TutorialManager : public Singleton<TutorialManager>, public ISaveDataUser {
    CRAB_DECLARE_COMPONENT(TutorialManager)
public:
    TutorialManager();
    ~TutorialManager();
    void load(LoadContext& ctx, const Node& d);
    void continueAwake();
    void continueOnDestroy();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    float MaxTimeToPreventPredatorsWhileInTutorial() const { return _maxTimeToPreventPredatorsWhileInTutorial; }
    static int NumGameplayTutorialSteps();
    static const char* GetGameplayTutorialStepName(int index);
    TutorialTextOnMapTerrain* GenerateTutorialTextOnMapTerrain(const char* stepName);
    ADynamicTutorialMoment* CurrentActiveDynamicTutorialMoment() const { return _currentActiveDynamicTutorialMoment; }
    int CurrentGameplayTutorialStepIndex() const { return _currentGameplayTutorialStepIndex; }
    AGameplayTutorialStep* CurrentGameplayStep() const { return _currentGameplayStep; }
    int GameplayTutorialState() const { return _gameplayTutorialState; }
    bool IsInGameplayTutorial() const;
    bool PreventSpawningPredatorsWhileInTutorial() const { return _preventSpawningPredatorsWhileInTutorial; }
    void MarkPredatorsAllowedToSpawnInTutorial() { _preventSpawningPredatorsWhileInTutorial = false; }
    bool TryClaimAsDynamicTutorialMoment(ADynamicTutorialMoment* moment);
    // the scripted test runs (ui_script "newrun") skip the first-run tutorial
    void ForceGameplayTutorialStateForTests(int state) { _gameplayTutorialState = state; }
    void PrepareSaveData(CoreSaveDataSnapshot& saveDataSnapshot);
    void LoadFromSaveData(const CoreSaveDataSnapshot& saveData);
private:
    void RecordTutorialCompletedEvent();
    void OnBeforeMapSetupStarted();
    void StartCurrentGameplayStep();
    void TriggerNextGameplayStep(ATutorialStep* stepCompleted);
    void CleanupCurrentGameplayTutorialStep();
    void OnGameplayOver();
    void OnPlayerDashed();
    void TryAutoDisableTutorial();
    void InitializeDynamicTutorials();
    void InitializeDynamicTutorial(ADynamicTutorialMoment* moment, bool shouldForceInitialise);
    void OnDynamicTutorialMomentFinished(ATutorialStep* step);
    void DeleteFinishedSteps();
    float _maxTimeToPreventPredatorsWhileInTutorial;
    int _minLevelRequiredToAutoDisableTutorial;
    int _minNumDashesRequiredToAutoDisableTutorial;
    int _numDashesMade;
    ObjRef _tutorialTextOnMapTerrainPrefab;
    AGameplayTutorialStep* _currentGameplayStep;
    std::vector<ADynamicTutorialMoment*> _remainingMoments;      // C#: HashSet
    ADynamicTutorialMoment* _currentActiveDynamicTutorialMoment;
    int _currentGameplayTutorialStepIndex;
    int _gameplayTutorialState;
    bool _preventSpawningPredatorsWhileInTutorial;
    Ref<Object> m_dashOwner;
    bool m_dashBound, m_eventsBound;
    // steps are deleted once their callbacks have returned (a step completes from its own Update or event)
    std::vector<ATutorialStep*> m_finishedSteps;
};

// Tutorial.Gameplay.TutorialTextOnMapTerrain
class TutorialTextOnMapTerrain : public Component {
    CRAB_DECLARE_COMPONENT(TutorialTextOnMapTerrain)
public:
    enum EState { State_Uninitialized = 0, State_Active = 1, State_Complete = 2, State_Hidden = 3 };
    TutorialTextOnMapTerrain();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void start();
    void onDestroy();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    Transform* Target() const { return _target.get(); }
    void Initialize(int tutorialStep, Transform* target, bool resetColour = true, bool playInitializeFeedback = true);
    void SetRemindToFinish(float duration) { _durationUntilRemindPlayerToFinish = duration; _canRemindPlayerToFinish = true; }
    void ClearRemindToFinish();
    void MarkComplete();
    void Hide();
    void FindIdealPosition();
    // the steps that stop the reminder: _onRemindToFinishFeedback.StopFeedbacks; _canRemindPlayerToFinish = false
    void StopRemindToFinish() { ClearRemindToFinish(); }
private:
    void ResetColour();
    void ChangeDescription(int activeDevice);
    void DetermineWorldBoundsToFitIn(Vec2& center, Vec2& extents) const;
    Vec2 _idealOffsetFromTarget;
    float _defaultDurationBeforeRemindingPlayerToFinish;
    TextMeshPro3D* _descriptionTmp;
    Color _initialColour;
    MMF_Player *_onInitializeFeedback, *_onRemindToFinishFeedback, *_onCompleteFeedback, *_onHideFeedback;
    float _penaltyPerGridCellTouching, _penaltyForDistanceToIdealGridPos;
    Vec2 _sizeToAvoidForBounds;
    float _worldElementRadiusToAvoidMultiplier;
    Vec3 _latestTextBoundsSize;
    Vec2 _latestWorldBoundsCenter, _latestWorldBoundsExtents;
    Ref<Transform> _target;
    Vec2 _idealPosition;
    int _currentTutorialStep;
    int _state;
    bool _canRemindPlayerToFinish;
    float _durationUntilRemindPlayerToFinish;
    bool m_deviceBound;
};

// World.Items.TutorialFoodItem
class TutorialFoodItem : public Component {
    CRAB_DECLARE_COMPONENT(TutorialFoodItem)
public:
    TutorialFoodItem() : _basicFood(0), _targetCursor(0), _trackerMatchingSprite(0), _lastMatchedSprite(0) {}
    void load(LoadContext& ctx, const Node& d);
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    BasicFood* Food() const { return _basicFood; }
    TargetCursor* Cursor() const { return _targetCursor; }
private:
    BasicFood* _basicFood;
    TargetCursor* _targetCursor;
    std::vector<SpriteRenderer*> _eatenStatesSpriteRenderers;
    SpriteRenderer* _trackerMatchingSprite;
    SpriteRenderer* _lastMatchedSprite;
};

} // namespace crab

#endif
