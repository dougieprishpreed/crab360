#include "tutorial.h"
#include "../world/burrows/burrows.h"
#include "runtime_data.h"
#include "genetics.h"
#include "achievements.h"
#include "../world/world_events.h"
#include "../world/stats/world_stats.h"
#include "../world/characters/stat_character.h"
#include "../world/characters/enemies/enemies.h"
#include "../world/combat/combat.h"
#include "../world/combat/dashes.h"
#include "../world/evolutions/evolution.h"
#include "../world/items/items.h"
#include "../world/heat_and_cold/thermometer.h"
#include "../world/time/time_manager.h"
#include "../world/target_cursor.h"
#include "../world/track_run_data.h"
#include "../world/ai/ai_detection.h"
#include "../world/mapgen/map_elements.h"
#include "../input/game_input.h"
#include "../feedbacks/mmf.h"
#include "../tde/tde.h"
#include "../../engine/scene/world.h"
#include "../../engine/render/renderer2d.h"
#include "../../engine/ui/ui_text.h"
#include <algorithm>
#include <set>
#include <math.h>
#include <string.h>

namespace crab {

CRAB_DEFINE_COMPONENT(TutorialManager, Component)
CRAB_REGISTER_SCRIPT(TutorialManager, "Tutorial.TutorialManager")
CRAB_DEFINE_COMPONENT(TutorialTextOnMapTerrain, Component)
CRAB_REGISTER_SCRIPT(TutorialTextOnMapTerrain, "Tutorial.Gameplay.TutorialTextOnMapTerrain")
CRAB_DEFINE_COMPONENT(TutorialFoodItem, Component)
CRAB_REGISTER_SCRIPT(TutorialFoodItem, "World.Items.TutorialFoodItem")

static Transform* player_transform() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    return p ? p->transform() : 0;
}

// ======================================================================= TutorialStepInfoEntry
const LocalizedStringRef& TutorialStepInfoEntry::GetDescriptionForDevice(int activeDevice) const {
    if (activeDevice == GameDevice_Gamepad && _hasGamepadDescriptionOverride) return _gamepadDescriptionOverrideLocKey;
    return _descriptionLocKey;
}

const TutorialStepInfoEntry* TutorialStepInfoEntry::TryGet(int tutorialStep) {
    static std::map<int, TutorialStepInfoEntry> s_entries;
    static bool s_loaded = false;
    if (!s_loaded) {
        static const Key kMappings("_tutorialStepsMappings"), kDesc("_descriptionLocKey"), kHas("_hasGamepadDescriptionOverride"),
            kPad("_gamepadDescriptionOverrideLocKey");
        SerializedDict d;
        d.load(GlobalGameData::field("_tutorialStepsInfoHolder")[kMappings]);
        for (u32 i = 0; i < d.size() && i < d.values.size(); ++i) {
            Node v = d.values.at(i);
            TutorialStepInfoEntry& e = s_entries[d.keys.i32(i)];
            e._descriptionLocKey.load(v[kDesc]);
            e._hasGamepadDescriptionOverride = v[kHas].asBool();
            e._gamepadDescriptionOverrideLocKey.load(v[kPad]);
        }
        s_loaded = !s_entries.empty();
    }
    std::map<int, TutorialStepInfoEntry>::const_iterator it = s_entries.find(tutorialStep);
    return it == s_entries.end() ? 0 : &it->second;
}

// ======================================================================= TutorialEventBinder
void TutorialEventBinder::UnBindEvent(void* e) {
    for (u32 i = 0; i < m_bindings.size();) {
        Binding& b = m_bindings[i];
        if (b.e != e) {
            ++i;
            continue;
        }
        if (!b.owned || b.owner.valid()) b.unbind(b.e, b.obj);
        m_bindings.erase(m_bindings.begin() + i);
    }
}

void TutorialEventBinder::UnBind() {
    for (u32 i = 0; i < m_bindings.size(); ++i) {
        Binding& b = m_bindings[i];
        if (!b.owned || b.owner.valid()) b.unbind(b.e, b.obj);
    }
    m_bindings.clear();
}

// ======================================================================= ATutorialStep
void ATutorialStep::Start(OnTutorialCompleteDelegate onTutorialComplete) {
    _onTutorialComplete = onTutorialComplete;
    DoStart();
}

// unbinds the step's events, cleans it up and removes its text
void ATutorialStep::Cleanup() {
    _eventBinder.UnBind();
    DoCleanup();
    if (TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get()) world().destroy(text->gameObject());
    _tutorialTextOnMapTerrain.reset();
}

void ATutorialStep::MarkCompleted() {
    TutorialManager* tm = TutorialManager::instance();
    if (tm && _onTutorialComplete) (tm->*_onTutorialComplete)(this);
}

// the pending countdown (its method runs once it runs out)
void ATutorialStep::Update() {
    if (!_onFinishedCountdown || _timeRemainingToRunCompletionMethod <= 0) return;
    _timeRemainingToRunCompletionMethod -= Time::deltaTime;
    if (_timeRemainingToRunCompletionMethod < 0) {
        OnFinishedCountdownDelegate f = _onFinishedCountdown;
        _onFinishedCountdown = 0;
        (this->*f)();
    }
}

void ATutorialStep::RunAfterXSeconds(OnFinishedCountdownDelegate onFinishedCountdown, float duration) {
    _onFinishedCountdown = onFinishedCountdown;
    _timeRemainingToRunCompletionMethod = duration;
}

void ATutorialStep::MarkStepCompleteAfterDuration(float duration) { RunAfterXSeconds(&ATutorialStep::MarkCompleted, duration); }

void ATutorialStep::FadeOutAndComplete() {
    TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get();
    if (!text) {
        MarkCompleted();
        return;
    }
    text->Hide();
    RunAfterXSeconds(&ATutorialStep::MarkCompleted, 1);
}

void ATutorialStep::GenerateText() {
    TutorialManager* tm = TutorialManager::instance();
    _tutorialTextOnMapTerrain = tm ? tm->GenerateTutorialTextOnMapTerrain(TypeName()) : 0;
}

// ======================================================================= ADynamicTutorialMoment
// one tip at a time, by day and not while a boss fight is on (unless the tip allows it)
bool ADynamicTutorialMoment::TryClaimDynamicTutorialSpot() {
    TutorialManager* tm = TutorialManager::instance();
    return tm && tm->TryClaimAsDynamicTutorialMoment(this);
}

// a tip is shown once per save
void ADynamicTutorialMoment::MarkCompleted() {
    ATutorialStep::MarkCompleted();
    SaveManager::Instance().CurrentCoreSaveData.MarkSeenDynamicTutorialStep(TutorialStep());
}

// ======================================================================= gameplay steps
// Tutorial.Gameplay.MoveTutorialStep: walk 3 units
class MoveTutorialStep : public AGameplayTutorialStep {
public:
    MoveTutorialStep() : _hasDetectedMovement(false) {}
    int TutorialStep() const { return TutorialStep_Move; }
    const char* TypeName() const { return "MoveTutorialStep"; }
    void Update() {
        ATutorialStep::Update();
        Transform* t = player_transform();
        if (!PlayerCharacter::IsSpawned() || _hasDetectedMovement || !t) return;
        if ((t->position2() - _startingPlayerPosition).length() < 3.0f) return;
        _hasDetectedMovement = true;
        if (TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get()) text->MarkComplete();
        RunAfterXSeconds(CRAB_COUNTDOWN(MoveTutorialStep, FadeOut), 1);
    }
protected:
    void DoStart() {
        GenerateText();
        Transform* t = player_transform();
        if (!t) return;
        _startingPlayerPosition = t->position2();
        if (TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get()) text->Initialize(TutorialStep(), t, true, true);
    }
    void DoCleanup() {}
    void FadeOut() {
        if (TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get()) text->Hide();
        MarkStepCompleteAfterDuration(1);
    }
    Vec2 _startingPlayerPosition;
    bool _hasDetectedMovement;
};

// Tutorial.Gameplay.DashTutorialStep: dash once (skipped with Minimalist, which has no dash)
class DashTutorialStep : public AGameplayTutorialStep {
public:
    int TutorialStep() const { return TutorialStep_Dash; }
    const char* TypeName() const { return "DashTutorialStep"; }
protected:
    void DoStart() {
        if (GeneticsRuntimeManager::exists() && GeneticsRuntimeManager::IsUsingGenetic(Genetic_Minimalist)) {
            CRAB_LOG("[Tutorial] Skipping %s due to using %s\n", TypeName(), "Minimalist");
            MarkCompleted();
            return;
        }
        GenerateText();
        PlayerCharacter* p = PlayerCharacter::Instance();
        TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get();
        if (!p || !text) return;
        text->Initialize(TutorialStep_Dash, p->transform(), true, true);
        if (CharacterDashManager* dm = p->DashManager()) _eventBinder.Bind<DashTutorialStep, &DashTutorialStep::OnDashStarted>(dm->OnDashStarted, this, dm);
    }
    void DoCleanup() {}
    void OnDashStarted() {
        PlayerCharacter* p = PlayerCharacter::Instance();
        if (!PlayerCharacter::IsSpawned() || !p || !p->DashManager()) return;
        _eventBinder.UnBindEvent(&p->DashManager()->OnDashStarted);
        if (TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get()) {
            text->MarkComplete();
            RunAfterXSeconds(CRAB_COUNTDOWN(DashTutorialStep, FadeOut), 1);
        }
    }
    void FadeOut() {
        if (TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get()) text->Hide();
        MarkStepCompleteAfterDuration(1);
    }
};

// Tutorial.Gameplay.AttackTutorialStep: attack once, then the cooldown is explained
class AttackTutorialStep : public AGameplayTutorialStep {
public:
    int TutorialStep() const { return TutorialStep_Attack_HowToAttack; }
    const char* TypeName() const { return "AttackTutorialStep"; }
protected:
    void DoStart() {
        GenerateText();
        PlayerCharacter* p = PlayerCharacter::Instance();
        TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get();
        if (!p || !text) return;
        text->Initialize(TutorialStep_Attack_HowToAttack, p->transform(), true, true);
        if (CharacterAttackManager* am = p->AttackManager())
            _eventBinder.Bind<EICCharacterAttack*, AttackTutorialStep, &AttackTutorialStep::OnAttackStarted>(am->OnBeforeAttack, this, am);
    }
    void DoCleanup() {}
    void OnAttackStarted(EICCharacterAttack*) {
        PlayerCharacter* p = PlayerCharacter::Instance();
        if (!PlayerCharacter::IsSpawned() || !p || !p->AttackManager()) return;
        _eventBinder.UnBindEvent(&p->AttackManager()->OnBeforeAttack);
        if (TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get()) {
            text->MarkComplete();
            RunAfterXSeconds(CRAB_COUNTDOWN(AttackTutorialStep, HideInitial), 1);
        }
    }
    void HideInitial() {
        TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get();
        if (!text) return;
        text->Hide();
        RunAfterXSeconds(CRAB_COUNTDOWN(AttackTutorialStep, ShowCooldownInfo), 1);
    }
    void ShowCooldownInfo() {
        Transform* t = player_transform();
        TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get();
        if (!PlayerCharacter::IsSpawned() || !t || !text) return;
        text->Initialize(TutorialStep_Attack_Cooldown, t, false, true);
        text->StopRemindToFinish();
        RunAfterXSeconds(CRAB_COUNTDOWN(AttackTutorialStep, FadeOut), 5);
    }
    void FadeOut() {
        if (TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get()) text->Hide();
        MarkStepCompleteAfterDuration(1);
    }
};

// Tutorial.Gameplay.EatTutorialStep: a tracked piece of food; eat from it, finish it (3 bites on the ground), then
// evolve
class EatTutorialStep : public AGameplayTutorialStep {
public:
    enum { NUM_BITES_FOOD_NEEDED_ON_SAME_PIECE_TO_CONTINUE = 3 };
    EatTutorialStep() : _evolutionHandler(0), _hasDetectedEating(false), _numEvolutionPointsAtStartOfStep(0), _isWaitingForConsumingFullFood(false) {}
    int TutorialStep() const { return TutorialStep_Eat_HowToEat; }
    const char* TypeName() const { return "EatTutorialStep"; }
    void Update() {
        ATutorialStep::Update();
        if (_hasDetectedEating || !PlayerCharacter::IsSpawned() || !_evolutionHandler) return;
        if (_numEvolutionPointsAtStartOfStep == _evolutionHandler->NumEvolutionPointsInLevel) return;
        _hasDetectedEating = true;
        if (TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get()) text->MarkComplete();
        RunAfterXSeconds(CRAB_COUNTDOWN(EatTutorialStep, HideInitial), 1);
    }
protected:
    void DoStart() {
        GenerateText();
        PlayerCharacter* p = PlayerCharacter::Instance();
        TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get();
        if (!p || !text) return;
        text->Initialize(TutorialStep_Eat_HowToEat, p->transform(), true, true);
        _evolutionHandler = p->evolutionHandler();
        if (!_evolutionHandler) return;
        _numEvolutionPointsAtStartOfStep = _evolutionHandler->NumEvolutionPointsInLevel;
        TutorialFoodItem* food = FoodSpawningHelpers::CreateTutorialFood(text->transform()->position2());
        _tutorialFoodItem = food;
        if (food && food->Cursor()) food->Cursor()->SetTarget(food->transform());
        if (EdibleItemConsumer* consumer = p->getComponentInChildren<EdibleItemConsumer>()) {
            _eventBinder.Bind<ISeeminglyEdibleItem*, EatTutorialStep, &EatTutorialStep::CheckIfFullyEatenEdible>(consumer->OnEdibleEaten, this, consumer);
            _isWaitingForConsumingFullFood = false;
        }
    }
    void DoCleanup() {
        _numBitesTakenFromFood.clear();
        DisableFoodMarker();
    }
    void DisableFoodMarker() {
        TutorialFoodItem* food = _tutorialFoodItem.get();
        if (!food || !food->Cursor()) return;
        food->Cursor()->StopTracking(true);
        food->Cursor()->setEnabled(false);
    }
    void HideInitial() {
        TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get();
        if (!text) return;
        text->Hide();
        RunAfterXSeconds(CRAB_COUNTDOWN(EatTutorialStep, ShowContinueStandingOnTopOfFood), 1);
    }
    void ShowContinueStandingOnTopOfFood() {
        if (!PlayerCharacter::IsSpawned()) return;
        _isWaitingForConsumingFullFood = true;
        Transform* t = player_transform();
        TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get();
        if (t && text) text->Initialize(TutorialStep_Eat_ContinueStandingOnTopOfFood, t, true, true);
    }
    // a piece fully eaten on the ground after 3 bites
    void CheckIfFullyEatenEdible(ISeeminglyEdibleItem* item) {
        int bites = ++_numBitesTakenFromFood[item];
        if (!_isWaitingForConsumingFullFood || !item) return;
        if (item->EdibleCurrentState() != Edible_FullyEaten || !item->IsOnGround() || bites < NUM_BITES_FOOD_NEEDED_ON_SAME_PIECE_TO_CONTINUE) return;
        _eventBinder.UnBind();
        _numBitesTakenFromFood.clear();
        TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get();
        if (!text) return;
        text->MarkComplete();
        RunAfterXSeconds(CRAB_COUNTDOWN(EatTutorialStep, ShowContinueEatingVisuals), 2);
    }
    void ShowContinueEatingVisuals() {
        if (!PlayerCharacter::IsSpawned()) return;
        _eventBinder.UnBind();
        Transform* t = player_transform();
        TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get();
        if (!t || !text) return;
        text->Initialize(TutorialStep_Eat_Progress, t, true, true);
        _eventBinder.Bind<int, PlayerCharacter*, int, EatTutorialStep, &EatTutorialStep::OnPlayerEvolutionStarted>(WorldEvents::PlayerEvolutionStarted, this);
    }
    void OnPlayerEvolutionStarted(int, PlayerCharacter*, int) {
        if (!PlayerCharacter::IsSpawned()) return;
        _eventBinder.UnBindEvent(&WorldEvents::PlayerEvolutionStarted);
        TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get();
        if (!text) return;
        text->MarkComplete();
        RunAfterXSeconds(CRAB_COUNTDOWN(EatTutorialStep, ShowEvolutionChosenInfo), 2);
    }
    void ShowEvolutionChosenInfo() {
        Transform* t = player_transform();
        TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get();
        if (!PlayerCharacter::IsSpawned() || !t || !text) return;
        text->Initialize(TutorialStep_Eat_Evolving, t, false, true);
        text->StopRemindToFinish();
        RunAfterXSeconds(CRAB_COUNTDOWN(EatTutorialStep, FadeOut), 7);
    }
    void FadeOut() {
        if (TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get()) text->Hide();
        MarkStepCompleteAfterDuration(1);
    }
    EvolutionHandler* _evolutionHandler;
    bool _hasDetectedEating;
    int _numEvolutionPointsAtStartOfStep;
    bool _isWaitingForConsumingFullFood;
    Ref<TutorialFoodItem> _tutorialFoodItem;
    std::map<ISeeminglyEdibleItem*, int> _numBitesTakenFromFood;
};

// Tutorial.Gameplay.SurviveTutorialStep: predators may spawn now; the nearby regions are repopulated and one weakened
// enemy comes for the player
class SurviveTutorialStep : public AGameplayTutorialStep {
public:
    int TutorialStep() const { return TutorialStep_Survive; }
    const char* TypeName() const { return "SurviveTutorialStep"; }
protected:
    void DoStart() {
        GenerateText();
        Transform* target = player_transform();
        TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get();
        if (!target || !text) return;
        text->Initialize(TutorialStep_Survive, target, true, true);
        text->StopRemindToFinish();
        RunAfterXSeconds(CRAB_COUNTDOWN(SurviveTutorialStep, FadeOut), 5);
        ForceRepopulateEnemies(target);
    }
    void DoCleanup() {}
    void FadeOut() {
        if (TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get()) text->Hide();
        MarkStepCompleteAfterDuration(1);
    }
    void ForceRepopulateEnemies(Transform* playerCharacterTransform) {
        TutorialManager* tm = TutorialManager::instance();
        if (!tm) return;
        tm->MarkPredatorsAllowedToSpawnInTutorial();
        MapGenerator* map = MapGenerator::instance();
        if (!map) return;
        std::vector<Region*> regions;
        map->GetRegionsOfStateSortedByProximityToPlayer(RS_HighlySimulated, regions);
        for (u32 i = 0; i < regions.size(); ++i) regions[i]->RepopulateEnemiesInRegion();
        regions.clear();
        map->GetRegionsOfStateSortedByProximityToPlayer(RS_Active, regions);
        if (regions.empty()) return;
        Region* region = regions[0];
        std::vector<Ref<AMapElement> > elements;
        region->PopulateKnownElements(elements);
        std::vector<GridCellId> gridCells;
        region->PopulateEmptyGridCells(gridCells, 0);
        GridCellIdExt::SortGridCellsByClosestToIdealPosition(gridCells, playerCharacterTransform->position2());
        EnemyDirector* director = EnemyDirector::instance();
        if (!director) return;
        int numToSpawn = 1;
        Vec2 camCenter, camExtents;
        director->GetCameraBounds(camCenter, camExtents);
        for (u32 index = 0;; ++index) {
            if (index >= gridCells.size()) {
                CRAB_LOG("[%s] Unable to force spawn %d enemies during tutorial\n", TypeName(), numToSpawn);
                return;
            }
            const GridCellId& gridCellId = gridCells[index];
            Vec2 pos = map->GetWorldPosFromGridCellId(gridCellId, false);
            if (EnemyDirector::CheckAreaIsInsideBounds(pos, 1.0f, camCenter, camExtents)) continue;
            if (!MapGenerator::IsFarEnoughAwayFromOtherSpawnedElementsInRegion(gridCellId, elements, 1.0f)) continue;
            BasicEnemyCharacter* enemy = director->CreateEnemy(EnemySpawnInfo(gridCellId, 4, 0, 0), true);
            if (!enemy) {
                CRAB_LOG("[%s] Unable to spawn %d in (%d, %d) as part of the tutorial. Ignoring.\n", TypeName(), 4, gridCellId.X, gridCellId.Y);
                continue;
            }
            if (Health* h = enemy->health()) {
                h->CurrentHealth = h->MaximumHealth < 10.0f ? h->MaximumHealth : 10.0f;
                h->UpdateHealthBar(true);
            }
            PlayerCharacter* p = PlayerCharacter::Instance();
            if (enemy->detection() && p) enemy->detection()->DrawAttention(p, 10.0f);
            if (--numToSpawn < 1) return;
        }
    }
};

// ======================================================================= dynamic tips
// Tutorial.HpFood_DynamicTutorial: the first HP food eaten
class HpFood_DynamicTutorial : public ADynamicTutorialMoment {
public:
    int TutorialStep() const { return TutorialStep_Dynamic_HpFood; }
    const char* TypeName() const { return "HpFood_DynamicTutorial"; }
protected:
    void DoStart() {
        PlayerCharacter* p = PlayerCharacter::Instance();
        EdibleItemConsumer* consumer = p ? p->getComponentInChildren<EdibleItemConsumer>() : 0;
        if (consumer)
            _eventBinder.Bind<ISeeminglyEdibleItem*, HpFood_DynamicTutorial, &HpFood_DynamicTutorial::OnEatenEdible>(consumer->OnEdibleEaten, this, consumer);
    }
    void DoCleanup() {
        if (TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get()) text->Hide();
    }
    void OnEatenEdible(ISeeminglyEdibleItem* seeminglyEdibleItem) {
        if (!seeminglyEdibleItem || seeminglyEdibleItem->EdibleType() != EdibleType_HpFood || !TryClaimDynamicTutorialSpot()) return;
        _eventBinder.UnBind();
        GenerateText();
        TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get();
        Component* c = seeminglyEdibleItem->EdibleComponent();
        if (!text || !c) return;
        text->Initialize(TutorialStep(), c->transform(), false, true);
        text->StopRemindToFinish();
        text->MarkComplete();
        RunAfterXSeconds(CRAB_COUNTDOWN(HpFood_DynamicTutorial, FadeOutAndComplete), 10);
    }
};

// Tutorial.ATerrain_DynamicTutorial: the first step onto a terrain type
class ATerrain_DynamicTutorial : public ADynamicTutorialMoment {
protected:
    virtual int TerrainType() const = 0;
    void DoStart() {
        PlayerCharacter* p = PlayerCharacter::Instance();
        WorldMapGridCellTrackable* trackable = p ? p->GridCellTrackable() : 0;
        if (trackable)
            _eventBinder.Bind<WorldMapGridCellTrackable*, GridCellId, GridCellId, ATerrain_DynamicTutorial, &ATerrain_DynamicTutorial::OnPlayerTileChanged>(
                trackable->OnCurrentTilePosChanged, this, trackable);
    }
    void DoCleanup() {}
    void OnPlayerTileChanged(WorldMapGridCellTrackable* trackable, GridCellId, GridCellId) {
        if (!trackable || TerrainType() != trackable->CurrentTerrainType() || !TryClaimDynamicTutorialSpot()) return;
        _eventBinder.UnBind();
        GenerateText();
        TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get();
        if (!text) return;
        text->Initialize(TutorialStep(), trackable->transform(), false, true);
        text->StopRemindToFinish();
        text->MarkComplete();
        RunAfterXSeconds(CRAB_COUNTDOWN(ATerrain_DynamicTutorial, FadeOutAndComplete), 10);
    }
};

class SandTerrain_DynamicTutorial : public ATerrain_DynamicTutorial {
public:
    int TutorialStep() const { return TutorialStep_Dynamic_Terrain_Sand; }
    const char* TypeName() const { return "SandTerrain_DynamicTutorial"; }
protected:
    int TerrainType() const { return TT_Sand; }
};

class SnowTerrain_DynamicTutorial : public ATerrain_DynamicTutorial {
public:
    int TutorialStep() const { return TutorialStep_Dynamic_Terrain_Snow; }
    const char* TypeName() const { return "SnowTerrain_DynamicTutorial"; }
protected:
    int TerrainType() const { return TT_Snow; }
};

class WaterTerrain_DynamicTutorial : public ATerrain_DynamicTutorial {
public:
    int TutorialStep() const { return TutorialStep_Dynamic_Terrain_Water; }
    const char* TypeName() const { return "WaterTerrain_DynamicTutorial"; }
protected:
    int TerrainType() const { return TT_Water; }
};

// Tutorial.Soak_Weather_DynamicTutorial: the player fully soaked for the first time
class Soak_Weather_DynamicTutorial : public ADynamicTutorialMoment {
public:
    int TutorialStep() const { return TutorialStep_Dynamic_Weather_Soak; }
    const char* TypeName() const { return "Soak_Weather_DynamicTutorial"; }
protected:
    void DoStart() {
        if (PlayerCharacter::Instance())
            _eventBinder.Bind<PlayerThermometer*, Soak_Weather_DynamicTutorial, &Soak_Weather_DynamicTutorial::OnTemperatureDamageTriggered>(
                WorldEvents::PlayerSoakStateChanged, this);
    }
    void DoCleanup() {
        if (TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get()) text->Hide();
    }
    void OnTemperatureDamageTriggered(PlayerThermometer* playerThermometer) {
        if (!playerThermometer || playerThermometer->NormalizedSoakBuildup() < 1.0f || !TryClaimDynamicTutorialSpot()) return;
        _eventBinder.UnBind();
        GenerateText();
        TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get();
        if (!text) return;
        text->Initialize(TutorialStep_Dynamic_Weather_Soak, playerThermometer->transform(), false, true);
        text->StopRemindToFinish();
        text->MarkComplete();
        RunAfterXSeconds(CRAB_COUNTDOWN(Soak_Weather_DynamicTutorial, FadeOutAndComplete), 10);
    }
};

// Tutorial.AimWithGamepadRightStick_DynamicTutorial: three attacks in a row the same way: aim with the right stick
// (given up after 6 attacks that kept changing direction)
class AimWithGamepadRightStick_DynamicTutorial : public ADynamicTutorialMoment {
public:
    enum { NUM_ATTACKS_MADE_BEFORE_UNBINDING = 6, NUM_ATTACKS_MADE_IN_SIMILAR_DIRECTION_BEFORE_TRIGGERING = 3 };
    AimWithGamepadRightStick_DynamicTutorial()
        : _hasDetectedAiming(false), _numAttacksInSimilarDirection(0), MIN_DOT_PRODUCT_TO_BE_CONSIDERED_SIMILAR(0.8f), _numAttacksMade(0) {}
    int TutorialStep() const { return TutorialStep_Dynamic_Gamepad_AimAttacks; }
    const char* TypeName() const { return "AimWithGamepadRightStick_DynamicTutorial"; }
protected:
    void DoStart() {
        _startingAimDirection = GameInput::CurrentAimDirection;
        PlayerCharacter* p = PlayerCharacter::Instance();
        if (!PlayerCharacter::IsSpawned() || !p || !p->AttackManager()) return;
        CharacterAttackManager* am = p->AttackManager();
        _eventBinder.Bind<EICCharacterAttack*, AimWithGamepadRightStick_DynamicTutorial, &AimWithGamepadRightStick_DynamicTutorial::OnBeforeAttack>(
            am->OnBeforeAttack, this, am);
    }
    void DoCleanup() {
        if (TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get()) text->Hide();
    }
    void OnBeforeAttack(EICCharacterAttack* attack) {
        ++_numAttacksMade;
        if (!attack) return;
        Vec3 dir = attack->AimDirectionAtStartOfAttack();
        if (_numAttacksMade < 2) _startingAimDirection = dir;
        float dot = dir.x * _startingAimDirection.x + dir.y * _startingAimDirection.y + dir.z * _startingAimDirection.z;
        if (MIN_DOT_PRODUCT_TO_BE_CONSIDERED_SIMILAR <= dot) {
            if (++_numAttacksInSimilarDirection < NUM_ATTACKS_MADE_IN_SIMILAR_DIRECTION_BEFORE_TRIGGERING || !TryClaimDynamicTutorialSpot()) return;
            _eventBinder.UnBind();
            GenerateText();
            Transform* t = player_transform();
            TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get();
            if (!t || !text) return;
            text->Initialize(TutorialStep(), t, true, true);
            RunAfterXSeconds(CRAB_COUNTDOWN(AimWithGamepadRightStick_DynamicTutorial, FadeOutAndComplete), 10);
            return;
        }
        _startingAimDirection = dir;
        _numAttacksInSimilarDirection = 0;
        if (_numAttacksMade < NUM_ATTACKS_MADE_BEFORE_UNBINDING) return;
        _eventBinder.UnBind();
        if (TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get()) world().destroy(text->gameObject());
        _tutorialTextOnMapTerrain.reset();
    }
    // C#-ok: TryTriggerInfo (unreferenced)
    bool _hasDetectedAiming;
    Vec3 _startingAimDirection;
    int _numAttacksInSimilarDirection;
    float MIN_DOT_PRODUCT_TO_BE_CONSIDERED_SIMILAR;
    int _numAttacksMade;
};

// Tutorial.Burrows_DynamicTutorial: the player's first burrow: its protection, then its size
class Burrows_DynamicTutorial : public ADynamicTutorialMoment {
public:
    int TutorialStep() const { return TutorialStep_Dynamic_Burrows_Protection; }
    const char* TypeName() const { return "Burrows_DynamicTutorial"; }
protected:
    void DoStart() {
        _eventBinder.Bind<Burrow*, StatCharacter*, Burrows_DynamicTutorial, &Burrows_DynamicTutorial::BurrowOccupied>(WorldEvents::BurrowOccupied, this);
    }
    void DoCleanup() {
        if (TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get()) text->Hide();
    }
    void BurrowOccupied(Burrow* burrow, StatCharacter* character) {
        if (!character || !character->IsPlayer() || !TryClaimDynamicTutorialSpot()) return;
        _eventBinder.UnBind();
        GenerateText();
        TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get();
        if (!burrow || !text) return;
        text->Initialize(TutorialStep(), burrow->transform(), false, true);
        text->MarkComplete();
        RunAfterXSeconds(CRAB_COUNTDOWN(Burrows_DynamicTutorial, HideInitial), 7);
    }
    void HideInitial() {
        TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get();
        if (!text) return;
        text->Hide();
        RunAfterXSeconds(CRAB_COUNTDOWN(Burrows_DynamicTutorial, ShowBurrowSizeTutorial), 1);
    }
    // a second text (the hidden first one stays until the scene ends, as in the game)
    void ShowBurrowSizeTutorial() {
        if (!PlayerCharacter::IsSpawned()) return;
        GenerateText();
        Transform* t = player_transform();
        TutorialTextOnMapTerrain* text = _tutorialTextOnMapTerrain.get();
        if (!t || !text) return;
        text->Initialize(TutorialStep_Dynamic_Burrows_Size, t, false, true);
        text->MarkComplete();
        RunAfterXSeconds(CRAB_COUNTDOWN(Burrows_DynamicTutorial, FadeOutAndComplete), 7);
    }
};

// C#-ok: EscapeAfterSurvivingABoss_DynamicTutorial, HowToBeatABoss_DynamicTutorial (never created by TutorialManager)

// ======================================================================= TutorialManager
// TutorialManager._gameplaySteps
static ATutorialStep* create_gameplay_step(int index) {
    switch (index) {
    case 0: return new MoveTutorialStep();
    case 1: return new DashTutorialStep();
    case 2: return new AttackTutorialStep();
    case 3: return new EatTutorialStep();
    case 4: return new SurviveTutorialStep();
    }
    return 0;
}

int TutorialManager::NumGameplayTutorialSteps() { return 5; }

const char* TutorialManager::GetGameplayTutorialStepName(int index) {
    static const char* names[5] = { "MoveTutorialStep", "DashTutorialStep", "AttackTutorialStep", "EatTutorialStep", "SurviveTutorialStep" };
    return index >= 0 && index < NumGameplayTutorialSteps() ? names[index] : "";
}

TutorialManager::TutorialManager()
    : _maxTimeToPreventPredatorsWhileInTutorial(35), _minLevelRequiredToAutoDisableTutorial(5), _minNumDashesRequiredToAutoDisableTutorial(5),
      _numDashesMade(0), _currentGameplayStep(0), _currentActiveDynamicTutorialMoment(0), _currentGameplayTutorialStepIndex(0),
      _gameplayTutorialState(TutorialSave_InProgress), _preventSpawningPredatorsWhileInTutorial(true), m_dashBound(false), m_eventsBound(false) {}

TutorialManager::~TutorialManager() {
    delete _currentGameplayStep;
    for (u32 i = 0; i < _remainingMoments.size(); ++i) delete _remainingMoments[i];
    DeleteFinishedSteps();
}

void TutorialManager::load(LoadContext&, const Node& d) {
    static const Key kMax("_maxTimeToPreventPredatorsWhileInTutorial"), kLevel("_minLevelRequiredToAutoDisableTutorial"),
        kDashes("_minNumDashesRequiredToAutoDisableTutorial"), kPrefab("_tutorialTextOnMapTerrainPrefab");
    _maxTimeToPreventPredatorsWhileInTutorial = d[kMax].asFloat(35);
    _minLevelRequiredToAutoDisableTutorial = d[kLevel].asInt(5);
    _minNumDashesRequiredToAutoDisableTutorial = d[kDashes].asInt(5);
    _tutorialTextOnMapTerrainPrefab = d[kPrefab].asRef();
}

void TutorialManager::continueAwake() {
    SaveManager::Instance().RegisterSaveDataUser(this);
    WorldEvents::BeforeMapSetupStarted.add<TutorialManager, &TutorialManager::OnBeforeMapSetupStarted>(this);
    WorldEvents::GameplayEnded.add<TutorialManager, &TutorialManager::OnGameplayOver>(this);
    m_eventsBound = true;
}

void TutorialManager::continueOnDestroy() {
    if (m_eventsBound) {
        WorldEvents::BeforeMapSetupStarted.remove<TutorialManager, &TutorialManager::OnBeforeMapSetupStarted>(this);
        WorldEvents::GameplayEnded.remove<TutorialManager, &TutorialManager::OnGameplayOver>(this);
        WorldEvents::TriggerWhenGameReady.Unsubscribe<TutorialManager, &TutorialManager::StartCurrentGameplayStep>(this);
        m_eventsBound = false;
    }
    if (m_dashBound && m_dashOwner.valid())
        if (PlayerCharacter* p = PlayerCharacter::Instance())
            if (p->DashManager()) p->DashManager()->OnDashStarted.remove<TutorialManager, &TutorialManager::OnPlayerDashed>(this);
    m_dashBound = false;
    SaveManager::Instance().UnregisterSaveDataUser(this);
}

void TutorialManager::DeleteFinishedSteps() {
    for (u32 i = 0; i < m_finishedSteps.size(); ++i) delete m_finishedSteps[i];
    m_finishedSteps.clear();
}

void TutorialManager::update() {
    DeleteFinishedSteps();
    if (_currentGameplayStep) _currentGameplayStep->Update();
    if (_currentActiveDynamicTutorialMoment) _currentActiveDynamicTutorialMoment->Update();
}

// C#-ok: TutorialCompletedEvent.Record (analytics), the TrackRunData damage totals it sends
void TutorialManager::RecordTutorialCompletedEvent() {
    if (!PlayerCharacter::IsSpawned() || !TrackRunData::instance()) return;
    if (AchievementsRuntimeManager* a = AchievementsRuntimeManager::instance()) a->AddProgress(950, 1, false);   // EAchievement.Feats_WeBack
}

TutorialTextOnMapTerrain* TutorialManager::GenerateTutorialTextOnMapTerrain(const char* stepName) {
    TutorialTextOnMapTerrain* text = world().instantiateComponent<TutorialTextOnMapTerrain>(_tutorialTextOnMapTerrainPrefab, 0);
    if (!text) return 0;
    std::string name = std::string("TutorialStep_") + stepName;
    text->gameObject()->setName(name.c_str());
    return text;
}

// a tutorial run: its steps from the saved index once the game is ready (dashes counted for auto-disabling); else only
// the tips
void TutorialManager::OnBeforeMapSetupStarted() {
    CRAB_LOG("tutorial: run %s (step %d)\n", RuntimeDataManager::Run().ShouldPlayTutorial ? "plays the tutorial" : "has tips only",
             RuntimeDataManager::Run().TutorialStepIndex);
    if (!RuntimeDataManager::Run().ShouldPlayTutorial) {
        InitializeDynamicTutorials();
        return;
    }
    _currentGameplayStep = 0;
    _currentGameplayTutorialStepIndex = RuntimeDataManager::Run().TutorialStepIndex;
    _preventSpawningPredatorsWhileInTutorial = true;
    _numDashesMade = 0;
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (p && p->DashManager()) {
        CharacterDashManager* dm = p->DashManager();
        dm->OnDashStarted.remove<TutorialManager, &TutorialManager::OnPlayerDashed>(this);
        dm->OnDashStarted.add<TutorialManager, &TutorialManager::OnPlayerDashed>(this);
        m_dashOwner = dm;
        m_dashBound = true;
    }
    WorldEvents::TriggerWhenGameReady.TriggerWhenReady<TutorialManager, &TutorialManager::StartCurrentGameplayStep>(this);
}

// the step at the current index; past the last one the tutorial is completed and the tips start
void TutorialManager::StartCurrentGameplayStep() {
    if (!RuntimeDataManager::Run().ShouldPlayTutorial) {
        InitializeDynamicTutorials();
        return;
    }
    int index = _currentGameplayTutorialStepIndex;
    _currentGameplayStep = static_cast<AGameplayTutorialStep*>(index >= 0 && index < NumGameplayTutorialSteps() ? create_gameplay_step(index) : 0);
    if (_currentGameplayStep) {
        CRAB_LOG("tutorial: step %d %s\n", index, _currentGameplayStep->TypeName());
        _preventSpawningPredatorsWhileInTutorial = true;
        _currentGameplayStep->Start(&TutorialManager::TriggerNextGameplayStep);
        return;
    }
    CRAB_LOG("tutorial: gameplay tutorial completed\n");
    _preventSpawningPredatorsWhileInTutorial = false;
    _gameplayTutorialState = TutorialSave_Completed;
    RecordTutorialCompletedEvent();
    CleanupCurrentGameplayTutorialStep();
    InitializeDynamicTutorials();
}

void TutorialManager::TriggerNextGameplayStep(ATutorialStep* stepCompleted) {
    if (!_currentGameplayStep || _currentGameplayStep != stepCompleted) return;
    CleanupCurrentGameplayTutorialStep();
    ++_currentGameplayTutorialStepIndex;
    StartCurrentGameplayStep();
}

void TutorialManager::CleanupCurrentGameplayTutorialStep() {
    if (!_currentGameplayStep) return;
    _currentGameplayStep->Cleanup();
    m_finishedSteps.push_back(_currentGameplayStep);
    _currentGameplayStep = 0;
}

void TutorialManager::OnGameplayOver() {
    CleanupCurrentGameplayTutorialStep();
    TryAutoDisableTutorial();
    if (PlayerCharacter::IsSpawned() && m_dashBound && m_dashOwner.valid()) {
        PlayerCharacter* p = PlayerCharacter::Instance();
        if (p && p->DashManager()) p->DashManager()->OnDashStarted.remove<TutorialManager, &TutorialManager::OnPlayerDashed>(this);
    }
    m_dashBound = false;
    WorldEvents::TriggerWhenGameReady.Unsubscribe<TutorialManager, &TutorialManager::StartCurrentGameplayStep>(this);
    for (u32 i = 0; i < _remainingMoments.size(); ++i) {
        _remainingMoments[i]->Cleanup();
        m_finishedSteps.push_back(_remainingMoments[i]);
    }
    _remainingMoments.clear();
    _currentActiveDynamicTutorialMoment = 0;
}

void TutorialManager::OnPlayerDashed() { ++_numDashesMade; }

// a player who finished the tutorial, met a boss, reached level 5 and dashed 5 times doesn't get the tutorial again
// C#-ok: Config.IsConferenceModeEnabled (a PC show build)
void TutorialManager::TryAutoDisableTutorial() {
    if (!RuntimeDataManager::Run().ShouldPlayTutorial) return;
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (!PlayerCharacter::IsSpawned() || !p || _gameplayTutorialState != TutorialSave_Completed) return;
    EnemyDirector* director = EnemyDirector::instance();
    if (!director || director->NumBossFightsEncounteredSoFarInRun() < 1) return;
    if (p->EvolutionLevel() < _minLevelRequiredToAutoDisableTutorial) return;
    if (_numDashesMade < _minNumDashesRequiredToAutoDisableTutorial) return;
    if (RuntimeDataManager* rdm = RuntimeDataManager::instance()) rdm->SetPlayTutorialInRun(false, NumGameplayTutorialSteps());
}

bool TutorialManager::TryClaimAsDynamicTutorialMoment(ADynamicTutorialMoment* moment) {
    if (!moment || (_currentActiveDynamicTutorialMoment && _currentActiveDynamicTutorialMoment != moment)) return false;
    if (!moment->AllowDuringBossFights()) {
        EnemyDirector* director = EnemyDirector::instance();
        if (director && director->HasCurrentActiveBossesOrWaitingForOneToSpawn()) return false;
    }
    DayAndNightCycleManager* dn = DayAndNightCycleManager::instance();
    if (!dn || !dn->IsDaytimeAndNotStartingToFadeToNight()) return false;
    _currentActiveDynamicTutorialMoment = moment;
    return true;
}

// in a tutorial run every tip is armed; otherwise only the ones this save hasn't seen
void TutorialManager::InitializeDynamicTutorials() {
    bool force = RuntimeDataManager::Run().ShouldPlayTutorial;
    InitializeDynamicTutorial(new HpFood_DynamicTutorial(), force);
    InitializeDynamicTutorial(new SandTerrain_DynamicTutorial(), force);
    InitializeDynamicTutorial(new SnowTerrain_DynamicTutorial(), force);
    InitializeDynamicTutorial(new WaterTerrain_DynamicTutorial(), force);
    InitializeDynamicTutorial(new Soak_Weather_DynamicTutorial(), force);
    InitializeDynamicTutorial(new AimWithGamepadRightStick_DynamicTutorial(), force);
    InitializeDynamicTutorial(new Burrows_DynamicTutorial(), force);
}

void TutorialManager::InitializeDynamicTutorial(ADynamicTutorialMoment* moment, bool shouldForceInitialise) {
    if (!shouldForceInitialise && SaveManager::Instance().CurrentCoreSaveData.HasSeenDynamicTutorialStep(moment->TutorialStep())) {
        moment->Cleanup();
        m_finishedSteps.push_back(moment);
        return;
    }
    _remainingMoments.push_back(moment);
    moment->Start(&TutorialManager::OnDynamicTutorialMomentFinished);
}

void TutorialManager::OnDynamicTutorialMomentFinished(ATutorialStep* step) {
    if (!step || !step->IsDynamicMoment()) {
        CRAB_LOG("[TutorialManager] Unable to convert a step to ADynamicTutorialMoment\n");
        return;
    }
    step->Cleanup();
    std::vector<ADynamicTutorialMoment*>::iterator it = std::find(_remainingMoments.begin(), _remainingMoments.end(), step);
    if (it != _remainingMoments.end()) {
        _remainingMoments.erase(it);
        m_finishedSteps.push_back(step);
    }
    if (_currentActiveDynamicTutorialMoment == step) _currentActiveDynamicTutorialMoment = 0;
}

bool TutorialManager::IsInGameplayTutorial() const {
    if (!_currentGameplayStep && _currentGameplayTutorialStepIndex == 0) return false;
    return RuntimeDataManager::Run().ShouldPlayTutorial;
}

void TutorialManager::PrepareSaveData(CoreSaveDataSnapshot& saveDataSnapshot) {
    saveDataSnapshot.GameplayTutorial.CurrentTutorialStepIndex = _currentGameplayTutorialStepIndex;
    saveDataSnapshot.GameplayTutorial.SaveState = _gameplayTutorialState;
}

void TutorialManager::LoadFromSaveData(const CoreSaveDataSnapshot& saveData) {
    _currentGameplayTutorialStepIndex = saveData.GameplayTutorial.CurrentTutorialStepIndex;
    _gameplayTutorialState = saveData.GameplayTutorial.SaveState;
}

// ======================================================================= TutorialTextOnMapTerrain
TutorialTextOnMapTerrain::TutorialTextOnMapTerrain()
    : _idealOffsetFromTarget(0, 5), _defaultDurationBeforeRemindingPlayerToFinish(3), _descriptionTmp(0), _onInitializeFeedback(0),
      _onRemindToFinishFeedback(0), _onCompleteFeedback(0), _onHideFeedback(0), _penaltyPerGridCellTouching(15), _penaltyForDistanceToIdealGridPos(1),
      _sizeToAvoidForBounds(3, 10), _worldElementRadiusToAvoidMultiplier(0.7f), _currentTutorialStep(0), _state(State_Uninitialized),
      _canRemindPlayerToFinish(false), _durationUntilRemindPlayerToFinish(0), m_deviceBound(false) {}

void TutorialTextOnMapTerrain::load(LoadContext& ctx, const Node& d) {
    static const Key kOffset("_idealOffsetFromTarget"), kRemind("_defaultDurationBeforeRemindingPlayerToFinish"), kTmp("_descriptionTmp"),
        kInit("_onInitializeFeedback"), kRemindFb("_onRemindToFinishFeedback"), kComplete("_onCompleteFeedback"), kHide("_onHideFeedback"),
        kTouch("_penaltyPerGridCellTouching"), kDist("_penaltyForDistanceToIdealGridPos"), kSize("_sizeToAvoidForBounds"),
        kRadius("_worldElementRadiusToAvoidMultiplier");
    _idealOffsetFromTarget = d[kOffset].asVec2(_idealOffsetFromTarget);
    _defaultDurationBeforeRemindingPlayerToFinish = d[kRemind].asFloat(3);
    _descriptionTmp = ctx.get<TextMeshPro3D>(d[kTmp]);
    _onInitializeFeedback = ctx.get<MMF_Player>(d[kInit]);
    _onRemindToFinishFeedback = ctx.get<MMF_Player>(d[kRemindFb]);
    _onCompleteFeedback = ctx.get<MMF_Player>(d[kComplete]);
    _onHideFeedback = ctx.get<MMF_Player>(d[kHide]);
    _penaltyPerGridCellTouching = d[kTouch].asFloat(15);
    _penaltyForDistanceToIdealGridPos = d[kDist].asFloat(1);
    _sizeToAvoidForBounds = d[kSize].asVec2(_sizeToAvoidForBounds);
    _worldElementRadiusToAvoidMultiplier = d[kRadius].asFloat(0.7f);
}

// the text starts transparent (the initialize feedback fades it in)
void TutorialTextOnMapTerrain::awake() {
    _state = State_Uninitialized;
    if (!_descriptionTmp) return;
    _initialColour = _descriptionTmp->m_color;
    _descriptionTmp->m_color = Color(_initialColour.r, _initialColour.g, _initialColour.b, 0);
    if (_onInitializeFeedback) _onInitializeFeedback->Initialization();
    if (_onRemindToFinishFeedback) _onRemindToFinishFeedback->Initialization();
    if (_onCompleteFeedback) _onCompleteFeedback->Initialization();
    if (_onHideFeedback) _onHideFeedback->Initialization();
    if (_onRemindToFinishFeedback) _onRemindToFinishFeedback->StopFeedbacksOnDisable = true;
}

void TutorialTextOnMapTerrain::start() {
    WorldEvents::OnGameDeviceChanged.add<TutorialTextOnMapTerrain, &TutorialTextOnMapTerrain::ChangeDescription>(this);
    m_deviceBound = true;
}

void TutorialTextOnMapTerrain::onDestroy() {
    if (m_deviceBound) WorldEvents::OnGameDeviceChanged.remove<TutorialTextOnMapTerrain, &TutorialTextOnMapTerrain::ChangeDescription>(this);
    m_deviceBound = false;
}

void TutorialTextOnMapTerrain::ResetColour() {
    if (_descriptionTmp) _descriptionTmp->m_color = Color(_initialColour.r, _initialColour.g, _initialColour.b, 0);
}

// the step's description (with its button prompts) placed by its target
void TutorialTextOnMapTerrain::Initialize(int tutorialStep, Transform* target, bool resetColour, bool playInitializeFeedback) {
    if (_onRemindToFinishFeedback) _onRemindToFinishFeedback->StopFeedbacks();
    _canRemindPlayerToFinish = false;
    _currentTutorialStep = tutorialStep;
    _state = State_Active;
    if (resetColour) ResetColour();
    if (const TutorialStepInfoEntry* info = TutorialStepInfoEntry::TryGet(_currentTutorialStep))
        if (_descriptionTmp) _descriptionTmp->setText(CompleteTextWithButtonPromptSprite::ReadAndReplaceBinding(info->GetDescriptionForDevice(GameInput::ActiveDevice())));
    _target = target;
    FindIdealPosition();
    if (playInitializeFeedback && _onInitializeFeedback) _onInitializeFeedback->PlayFeedbacks(transform()->position(), 1.0f);
    _durationUntilRemindPlayerToFinish = _defaultDurationBeforeRemindingPlayerToFinish;
    _canRemindPlayerToFinish = true;
}

void TutorialTextOnMapTerrain::ClearRemindToFinish() {
    if (_onRemindToFinishFeedback) _onRemindToFinishFeedback->StopFeedbacks();
    _canRemindPlayerToFinish = false;
}

// kept on screen (placed again once the camera leaves it behind); a reminder pulse when the step takes long
void TutorialTextOnMapTerrain::update() {
    if (_state != State_Active) return;
    Vec2 center, extents;
    DetermineWorldBoundsToFitIn(center, extents);
    Vec2 p = transform()->position2();
    if (!(fabsf(p.x - center.x) <= extents.x && fabsf(p.y - center.y) <= extents.y)) FindIdealPosition();
    if (!_canRemindPlayerToFinish || _durationUntilRemindPlayerToFinish <= 0) return;
    _durationUntilRemindPlayerToFinish -= Time::deltaTime;
    if (_durationUntilRemindPlayerToFinish <= 0 && _onRemindToFinishFeedback) _onRemindToFinishFeedback->PlayFeedbacks(transform()->position(), 1.0f);
}

void TutorialTextOnMapTerrain::ChangeDescription(int activeDevice) {
    const TutorialStepInfoEntry* info = TutorialStepInfoEntry::TryGet(_currentTutorialStep);
    if (!info || !_descriptionTmp) return;
    _descriptionTmp->setText(CompleteTextWithButtonPromptSprite::ReadAndReplaceBinding(info->GetDescriptionForDevice(activeDevice)));
}

void TutorialTextOnMapTerrain::MarkComplete() {
    if (_onRemindToFinishFeedback) _onRemindToFinishFeedback->StopFeedbacks();
    _canRemindPlayerToFinish = false;
    _state = State_Complete;
    if (_onCompleteFeedback) _onCompleteFeedback->PlayFeedbacks(transform()->position(), 1.0f);
}

void TutorialTextOnMapTerrain::Hide() {
    _state = State_Hidden;
    if (_onRemindToFinishFeedback) _onRemindToFinishFeedback->StopFeedbacks();
    if (_onHideFeedback) _onHideFeedback->PlayFeedbacks(transform()->position(), 1.0f);
}

// the camera's view minus a margin for the text
void TutorialTextOnMapTerrain::DetermineWorldBoundsToFitIn(Vec2& center, Vec2& extents) const {
    center = Vec2(0, 0);
    extents = Vec2(0, 0);
    EnemyDirector* director = EnemyDirector::instance();
    if (!director) return;
    Vec2 camExtents;
    director->GetCameraBounds(center, camExtents);
    extents = Vec2((camExtents.x * 2 - _sizeToAvoidForBounds.x) * 0.5f, (camExtents.y * 2 - _sizeToAvoidForBounds.y) * 0.5f);
}

// the empty cell nearest the ideal spot (above the target) where the whole text stays on screen, preferring cells that
// overlap no map element; the first cell overlapping none wins
void TutorialTextOnMapTerrain::FindIdealPosition() {
    Transform* target = _target.get();
    MapGenerator* map = MapGenerator::instance();
    if (!target || !map) return;
    Vec2 targetPos = target->position2();
    _idealPosition = targetPos + _idealOffsetFromTarget;
    Region* region = map->GetRegionFromWorldPos(targetPos);
    if (!region) return;
    std::vector<Ref<AMapElement> > elements;
    std::vector<GridCellId> emptyCells;
    std::set<GridCellId> blocked;
    map->PopulateSurroundingAreasAndNearbyEmptyGridCells(region->regionId, emptyCells, elements, 0);
    for (u32 i = 0; i < elements.size(); ++i) {
        AMapElement* e = elements[i].get();
        if (!e || !e->CanAffectTutorialText()) continue;
        float r = e->RadiusOfSpaceToNextObjectNeeded() * _worldElementRadiusToAvoidMultiplier;
        Vec2 p = e->transform()->position2();
        GridCellId mn = map->GetGridCellIdFromWorldPos(Vec2(p.x - r, p.y - r));
        GridCellId mx = map->GetGridCellIdFromWorldPos(Vec2(p.x + r, p.y + r));
        for (int x = mn.X; x <= mx.X; ++x)
            for (int y = mn.Y; y <= mx.Y; ++y) blocked.insert(GridCellId(x, y));
    }
    GridCellIdExt::SortGridCellsByClosestToIdealPosition(emptyCells, _idealPosition);
    GridCellId idealCell = map->GetGridCellIdFromWorldPos(_idealPosition);
    Vec2 ext(0, 0);
    if (_descriptionTmp) {
        ext = _descriptionTmp->ForceMeshUpdateAndGetTextExtents();
        _latestTextBoundsSize = Vec3(ext.x * 2, ext.y * 2, 0);
    }
    GridCellId halfCells = map->GetGridCellIdFromWorldPos(ext);
    DetermineWorldBoundsToFitIn(_latestWorldBoundsCenter, _latestWorldBoundsExtents);
    bool hasBest = false;
    Vec2 best;
    float bestScore = -3.4028235e+38f;
    for (u32 index = 0; index < emptyCells.size(); ++index) {
        const GridCellId& cell = emptyCells[index];
        Vec2 wp = map->GetWorldPosFromGridCellId(cell, true);
        if (!EnemyDirector::CheckAreaIsInsideBounds(wp - ext, 0.0001f, _latestWorldBoundsCenter, _latestWorldBoundsExtents)) continue;
        if (!EnemyDirector::CheckAreaIsInsideBounds(wp + ext, 0.0001f, _latestWorldBoundsCenter, _latestWorldBoundsExtents)) continue;
        int touching = 0;
        for (int tileX = cell.X - halfCells.X; tileX <= cell.X + halfCells.X; ++tileX)
            for (int tileZ = cell.Y - halfCells.Y; tileZ <= cell.Y + halfCells.Y; ++tileZ)
                if (blocked.count(GridCellId(tileX, tileZ))) ++touching;
        if (touching == 0) {
            best = wp;
            hasBest = true;
            break;
        }
        int dist = abs(cell.X - idealCell.X) + abs(cell.Y - idealCell.Y);       // C#: GridCellId.NumCellsToGridCellId(cell, true)
        float score = -((float)touching * _penaltyPerGridCellTouching) + -((float)dist * _penaltyForDistanceToIdealGridPos);
        if (bestScore < score) {
            best = wp;
            hasBest = true;
            bestScore = score;
        }
    }
    Vec2 pos = hasBest ? best : _idealPosition;
    transform()->setPosition(Vec3(pos.x, pos.y, 0));
}

// ======================================================================= TutorialFoodItem
void TutorialFoodItem::load(LoadContext& ctx, const Node& d) {
    static const Key kFood("_basicFood"), kCursor("_targetCursor"), kStates("_eatenStatesSpriteRenderers"), kTracker("_trackerMatchingSprite");
    _basicFood = ctx.get<BasicFood>(d[kFood]);
    _targetCursor = ctx.get<TargetCursor>(d[kCursor]);
    for (Node::Iter it = d[kStates].iter(); it.valid(); it.next()) _eatenStatesSpriteRenderers.push_back(ctx.get<SpriteRenderer>(it.value()));
    _trackerMatchingSprite = ctx.get<SpriteRenderer>(d[kTracker]);
}

// the tracker shows the food's current eaten state
void TutorialFoodItem::update() {
    if (_lastMatchedSprite && _lastMatchedSprite->gameObject()->activeInHierarchy()) return;
    for (u32 i = 0; i < _eatenStatesSpriteRenderers.size(); ++i) {
        SpriteRenderer* r = _eatenStatesSpriteRenderers[i];
        if (!r) return;
        if (!r->gameObject()->activeInHierarchy()) continue;
        _lastMatchedSprite = r;
        if (_trackerMatchingSprite) _trackerMatchingSprite->setSprite(r->sprite());
        return;
    }
    _lastMatchedSprite = 0;
    if (_trackerMatchingSprite) _trackerMatchingSprite->setSprite(0);
}

} // namespace crab
