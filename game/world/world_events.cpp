#include "world_events.h"

namespace crab {

Event3<int, PlayerCharacter*, int> WorldEvents::PlayerEvolutionStarted;
Event1<PlayerCharacter*> WorldEvents::PlayerEvolutionFinished;
Event3<int, int, int> WorldEvents::PlayerGainedEvolution;
Event0 WorldEvents::BeforeMapSetupStarted;
Event1<int> WorldEvents::PlayerLost;
Event0 WorldEvents::GameplayEnded;
Event0 WorldEvents::EitherPauseOrCharacterOrCodexScreenOpened;
Event0 WorldEvents::PauseAndCharacterAndCodexScreensClosed;
Event1<int> WorldEvents::OnGameDeviceChanged;
Event1<AIDetectionController*> WorldEvents::EnemyStartedTargettingPlayer;

} // namespace crab
