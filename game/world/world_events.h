// World.WorldEvents: global gameplay events (the ones ported so far).
#ifndef CRAB_WORLD_EVENTS_H
#define CRAB_WORLD_EVENTS_H

#include "../core/csharp.h"

namespace crab {

class AAttackEvolutionAbility;
class Burrow;
class StatCharacter;

class APointOfInterest;
class APointOfInterestChoiceData;

class PlayerCharacter;
class AIDetectionController;
class PlayerThermometer;
class ADashCharacterAbility;
class Health;
class Sprite;
class BossEntity;
class BasicEnemyCharacter;
struct BossSpawnInfo;
struct EvolutionUpgradeData;
class EvolutionChoiceCardUI;
class AUnlockedSlot;
class AHudAbilityUI;
class AffinityPointsSnapshot;

// ERunEndReason (WorldEvents.PlayerLost argument)
enum ERunEndReason {
    RunEndReason_Unknown = 0, RunEndReason_Died = 1, RunEndReason_WonByKillingBoss = 2, RunEndReason_WonBySurviving = 3,
    RunEndReason_Restarted = 4, RunEndReason_Quit = 5, RunEndReason_ManuallyEndedEndless = 6
};

class EICCharacterAttack;

struct WorldEvents {
    // PlayerAttackManager.EquipAttackToSlot (the player is the PlayerCharacter instance): (slot, attackAbilityId, attack)
    static Event3<int, int, EICCharacterAttack*> PlayerAttackAbilityChanged;
    // (evolutionLevel, player, EEvolutionApplyMode)
    static Event3<int, PlayerCharacter*, int> PlayerEvolutionStarted;
    static Event1<PlayerCharacter*> PlayerEvolutionFinished;
    // (abilityId, rarity, newLevel)
    static Event2<int, int> AffinityPointChanged;     // EAffinity, the points
    // the affinity points the evolution picker's hovered card would lead to (null: back to the current ones)
    static Event1<const AffinityPointsSnapshot*> FuturePotentialAffinityPointsUpdated;
    // the player interacted with a POI (its choices) / a choice was taken (EPointOfInterest); the POI screen
    static Event2<APointOfInterest*, std::vector<APointOfInterestChoiceData*>*> PoiInteraction;
    static Event2<int, APointOfInterestChoiceData*> PoiWasUsed;
    static Event0 PoiScreenShown;
    static Event0 PoiScreenClosed;
    // (EEvolutionAbilityId, ESpecializationAbilityId)
    static Event2<int, int> PlayerChoseSpecializationLogic;
    static Event2<int, bool> OnAttackEnabledChanged;     // EAttackSlot, whether the attack can be used (HUD)
    static Event2<int, Sprite*> OnChangeAttackIconRequested;     // EAttackSlot, the icon to show (0: the attack's own)
    // right before the run's player is spawned (the run difficulty is applied here)
    static Event0 BeforePlayerSpawned;
    // MapGenerator, right before the map of a new run is created
    static Event0 BeforeMapSetupStarted;
    // the map of the run is ready (MapGenerator.CheckCanStartMap); reset when the level restarts
    static TriggerWhenReadyEvent TriggerWhenGameReady;
    // the player evolved Vegan (Vegan_EvoAbility marks it); meat and fish fade out
    static TriggerWhenReadyEvent TriggerWhenPlayerBecameVegan;
    // the run went on into endless mode (WorldGuiManager.StartEndless)
    static Event0 EndlessStarted;
    // TriggerPlayerReady: the run's (daytime) player exists
    static Event1<PlayerCharacter*> PlayerSpawned;
    static Event1<PlayerCharacter*> PlayerSwapped;
    static TriggerWhenReadyEvent TriggerWhenPlayerExistsEvent;
    // the run's genetics are picked (GeneticsManagerUI): their runtime logics start, the map setup goes on
    static Event0 GeneticsConfirmed;
    static Event0 GeneticsRequested;
    static Event0 SkippedGeneticsSplicing;
    // the run's ready events start over (PENDING InitialNavMeshCreated: not used by the port)
    static void ResetTriggerWhenReadyEventsRelatedToRun();
    // the run is restarted (after GameplayEnded, before the scene reloads)
    static Event0 BeforeLevelRestarted;
    // the evolution picker shows its choices / closes
    static Event1<const std::vector<EvolutionUpgradeData>*> EvolutionScreenShown;
    static Event0 EvolutionScreenClosed;
    // the picker's answers: (EEvolutionMode, the evolution, the player id) / a skip / (evolution, specialization)
    static Event3<int, EvolutionUpgradeData, const char*> PlayerChoseEvolution;
    static Event0 PlayerSkippedEvolution;
    static Event2<int, int> PlayerChoseSpecializationUI;
    static Event1<int> PlayerSkippedSpecialization;
    static Event1<const std::vector<EvolutionUpgradeData>*> PlayerRerolledEvolution;
    static Event0 PlayerUpgradedAvailableEvolutions;
    // a picker card hovered (the gamepad selection) / left
    static Event1<EvolutionChoiceCardUI*> EvolutionChoiceCardStartHover, EvolutionChoiceCardFinishedHover;
    // the burrows: one was added or removed (BurrowManager) / taken by a character / left
    static Event0 AvailableBurrowsChanged;
    static Event2<Burrow*, StatCharacter*> BurrowOccupied;
    static Event1<Burrow*> BurrowUnoccupied;
    // (EAttackSlot, ability): an ability's HUD text (GetContextualAbilityInfo) changed
    static Event2<int, AAttackEvolutionAbility*> OnRefreshContextualAbilityInfoRequested;
    // (previous, current) mutagen points (WorldStats.CurrentNumMutagenPoints)
    static Event2<int, int> NumMutagenPointsAvailableChanged;
    static Event1<PlayerThermometer*> PlayerThermometerStateChanged;
    static Event1<PlayerThermometer*> PlayerSoakStateChanged;
    // (player, EDashAbilityId, equipped dash ability)
    static Event3<PlayerCharacter*, int, ADashCharacterAbility*> PlayerDashAbilityChanged;
    static Event0 PlayerRecoveredFromSeeingMirages;
    // (ETerrainType, damaged health, damage actually taken)
    static Event3<int, Health*, float> DamageCausedByTerrain;
    static Event0 AvailableWeatherCoversChanged;
    // the player's death was registered (ERunEndReason)
    static Event1<int> PlayerLost;
    // the run was won (ERunEndReason: by killing the final boss or by surviving)
    static Event1<int> PlayerWon;
    // leaving a run (restart, end screen continue / main menu)
    static Event0 GameplayEnded;
    // WorldGuiManager: pause (or character / codex) screen opened; all of them closed
    static Event0 EitherPauseOrCharacterOrCodexScreenOpened;
    // WorldGuiManager.SetPauseScreen
    static Event0 PauseScreenOpened, PauseScreenClosed;
    // the evolution picker's loadout under the cursor: an unlocked slot dragged or clicked, a HUD slot hovered, dropped on
    // or clicked (the drag's position: EventSystem::pointerPosition)
    static Event1<AUnlockedSlot*> OnBeginDragUnlockedSlotEvent, OnDragUnlockedSlotEvent, OnEndDragUnlockedSlotEvent, OnClickedUnlockedSlotEvent;
    static Event1<AHudAbilityUI*> OnPointerEnter_HudAbilityUIEvent, OnPointerExit_HudAbilityUIEvent, OnDragAndDropped_HudAbilityUIEvent;
    static Event1<AHudAbilityUI*> AttackHudAbilityClicked, DashHudAbilityClicked;
    static Event0 CodexScreenOpened, CodexScreenClosed;
    // WorldGuiManager.SetCharacterScreen
    static Event0 BeforeCharacterScreenOpened;
    static Event0 CharacterScreenOpened;
    static Event0 CharacterScreenClosed;
    static Event0 PauseAndCharacterAndCodexScreensClosed;
    // GameInput: the device used for input changed (EGameDevice; the 360 only has the gamepad)
    static Event1<int> OnGameDeviceChanged;
    // an enemy picked the player as its attack target
    static Event1<AIDetectionController*> EnemyStartedTargettingPlayer;
    // an enemy's stats were brought up to the run's progression (when it spawns)
    static Event1<BasicEnemyCharacter*> EnemyRunProgressionStatsAdjusted;
    static Event1<BasicEnemyCharacter*> EnemyReturnedToSpawningPool;
    // WorldStats.CarcinisationLevel changed (the new level)
    static Event1<int> CarcinisationLevelChanged;
    // something changed the walkable area (traps, nests, webs): rebuild the navmesh
    static Event0 RequestRebuildNavMesh;
    static Event0 TerraformComplete;
    // boss fights (EnemyDirector)
    static Event1<BossEntity*> BossSpawned;
    static Event1<BossEntity*> BossKilled;
    static Event1<BossEntity*> BossSurvived;       // timed out
    static Event1<BossEntity*> BossRemoved;
    // (fight bosses, EBossFightEndedState, fight index)
    static Event3<const std::vector<BossSpawnInfo>*, int, int> BossFightEnded;
    static Event0 BossFruitDropped;
    static Event0 BossFruitCollected;     // never invoked in the game
};

} // namespace crab

#endif
