#include "world_events.h"
#include "evolutions/evolution.h"

namespace crab {

Event3<int, int, EICCharacterAttack*> WorldEvents::PlayerAttackAbilityChanged;
Event0 WorldEvents::RequestRebuildNavMesh;
Event0 WorldEvents::TerraformComplete;
Event1<BossEntity*> WorldEvents::BossSpawned;
Event1<BossEntity*> WorldEvents::BossKilled;
Event1<BossEntity*> WorldEvents::BossSurvived;
Event1<BossEntity*> WorldEvents::BossRemoved;
Event3<const std::vector<BossSpawnInfo>*, int, int> WorldEvents::BossFightEnded;
Event0 WorldEvents::BossFruitDropped;
Event0 WorldEvents::BossFruitCollected;
Event3<int, PlayerCharacter*, int> WorldEvents::PlayerEvolutionStarted;
Event1<PlayerCharacter*> WorldEvents::PlayerEvolutionFinished;
Event2<int, int> WorldEvents::AffinityPointChanged;
Event0 WorldEvents::BeforeCharacterScreenOpened;
Event0 WorldEvents::CharacterScreenOpened;
Event0 WorldEvents::CharacterScreenClosed;
Event1<const AffinityPointsSnapshot*> WorldEvents::FuturePotentialAffinityPointsUpdated;
Event2<APointOfInterest*, std::vector<APointOfInterestChoiceData*>*> WorldEvents::PoiInteraction;
Event2<int, APointOfInterestChoiceData*> WorldEvents::PoiWasUsed;
Event0 WorldEvents::PoiScreenShown;
Event0 WorldEvents::PoiScreenClosed;
Event0 WorldEvents::BeforePlayerSpawned;
Event0 WorldEvents::BeforeMapSetupStarted;
TriggerWhenReadyEvent WorldEvents::TriggerWhenGameReady;
TriggerWhenReadyEvent WorldEvents::TriggerWhenPlayerExistsEvent;
Event0 WorldEvents::GeneticsConfirmed;
Event0 WorldEvents::PauseScreenOpened;
Event1<AUnlockedSlot*> WorldEvents::OnBeginDragUnlockedSlotEvent;
Event1<AUnlockedSlot*> WorldEvents::OnDragUnlockedSlotEvent;
Event1<AUnlockedSlot*> WorldEvents::OnEndDragUnlockedSlotEvent;
Event1<AUnlockedSlot*> WorldEvents::OnClickedUnlockedSlotEvent;
Event1<AHudAbilityUI*> WorldEvents::OnPointerEnter_HudAbilityUIEvent;
Event1<AHudAbilityUI*> WorldEvents::OnPointerExit_HudAbilityUIEvent;
Event1<AHudAbilityUI*> WorldEvents::OnDragAndDropped_HudAbilityUIEvent;
Event1<AHudAbilityUI*> WorldEvents::AttackHudAbilityClicked;
Event1<AHudAbilityUI*> WorldEvents::DashHudAbilityClicked;
Event0 WorldEvents::PauseScreenClosed;
Event0 WorldEvents::GeneticsRequested;
Event0 WorldEvents::SkippedGeneticsSplicing;
Event1<PlayerCharacter*> WorldEvents::PlayerSpawned;
Event1<PlayerCharacter*> WorldEvents::PlayerSwapped;
TriggerWhenReadyEvent WorldEvents::TriggerWhenPlayerBecameVegan;
Event0 WorldEvents::EndlessStarted;

void WorldEvents::ResetTriggerWhenReadyEventsRelatedToRun() {
    TriggerWhenGameReady.FullCleanse();
    TriggerWhenPlayerExistsEvent.FullCleanse();
    TriggerWhenPlayerBecameVegan.FullCleanse();
}
Event0 WorldEvents::BeforeLevelRestarted;
Event1<const std::vector<EvolutionUpgradeData>*> WorldEvents::EvolutionScreenShown;
Event0 WorldEvents::EvolutionScreenClosed;
Event3<int, EvolutionUpgradeData, const char*> WorldEvents::PlayerChoseEvolution;
Event0 WorldEvents::PlayerSkippedEvolution;
Event2<int, int> WorldEvents::PlayerChoseSpecializationUI;
Event1<int> WorldEvents::PlayerSkippedSpecialization;
Event1<const std::vector<EvolutionUpgradeData>*> WorldEvents::PlayerRerolledEvolution;
Event0 WorldEvents::PlayerUpgradedAvailableEvolutions;
Event1<EvolutionChoiceCardUI*> WorldEvents::EvolutionChoiceCardStartHover;
Event1<EvolutionChoiceCardUI*> WorldEvents::EvolutionChoiceCardFinishedHover;
Event2<int, int> WorldEvents::NumMutagenPointsAvailableChanged;
Event2<int, AAttackEvolutionAbility*> WorldEvents::OnRefreshContextualAbilityInfoRequested;
Event0 WorldEvents::AvailableBurrowsChanged;
Event2<Burrow*, StatCharacter*> WorldEvents::BurrowOccupied;
Event1<Burrow*> WorldEvents::BurrowUnoccupied;
Event1<PlayerThermometer*> WorldEvents::PlayerThermometerStateChanged;
Event1<PlayerThermometer*> WorldEvents::PlayerSoakStateChanged;
Event2<int, int> WorldEvents::PlayerChoseSpecializationLogic;
Event2<int, bool> WorldEvents::OnAttackEnabledChanged;
Event2<int, Sprite*> WorldEvents::OnChangeAttackIconRequested;
Event3<PlayerCharacter*, int, ADashCharacterAbility*> WorldEvents::PlayerDashAbilityChanged;
Event0 WorldEvents::PlayerRecoveredFromSeeingMirages;
Event3<int, Health*, float> WorldEvents::DamageCausedByTerrain;
Event0 WorldEvents::AvailableWeatherCoversChanged;
Event1<int> WorldEvents::PlayerLost;
Event1<int> WorldEvents::PlayerWon;
Event0 WorldEvents::GameplayEnded;
Event0 WorldEvents::EitherPauseOrCharacterOrCodexScreenOpened;
Event0 WorldEvents::CodexScreenOpened;
Event0 WorldEvents::CodexScreenClosed;
Event0 WorldEvents::PauseAndCharacterAndCodexScreensClosed;
Event1<int> WorldEvents::OnGameDeviceChanged;
Event1<AIDetectionController*> WorldEvents::EnemyStartedTargettingPlayer;
Event1<BasicEnemyCharacter*> WorldEvents::EnemyRunProgressionStatsAdjusted;
Event1<BasicEnemyCharacter*> WorldEvents::EnemyReturnedToSpawningPool;
Event1<int> WorldEvents::CarcinisationLevelChanged;

} // namespace crab
