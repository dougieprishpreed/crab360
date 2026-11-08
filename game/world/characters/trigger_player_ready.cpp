// World.Characters.TriggerPlayerReady: the run's (daytime) player exists: WorldEvents.PlayerSpawned, then
// TriggerWhenPlayerExistsEvent becomes ready
#include "stat_character.h"
#include "../world_events.h"

namespace crab {

class TriggerPlayerReady : public Component {
    CRAB_DECLARE_COMPONENT(TriggerPlayerReady)
public:
    TriggerPlayerReady() : _playerCharacter(0) {}
    void load(LoadContext& ctx, const Node& d) {
        static const Key kP("_playerCharacter");
        _playerCharacter = ctx.get<PlayerCharacter>(d[kP]);
    }
    // C#-ok: IsDaytimePlayer (set when the first player initialises: the run's player)
    void start() {
        if (!_playerCharacter || PlayerCharacter::Instance() != _playerCharacter) return;
        WorldEvents::PlayerSpawned.invoke(_playerCharacter);
        WorldEvents::TriggerWhenPlayerExistsEvent.MarkReady();
    }
private:
    PlayerCharacter* _playerCharacter;
};

CRAB_DEFINE_COMPONENT(TriggerPlayerReady, Component)
CRAB_REGISTER_SCRIPT(TriggerPlayerReady, "World.Characters.TriggerPlayerReady")

} // namespace crab
