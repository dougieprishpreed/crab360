// World.Characters.Bosses.BossMusicChanger (on the AudioManager): a boss fight's music. Each boss group has an
// "appeared" and a "killed" music state; the final boss picks its music by the run's carcinisation level.
#ifndef CRAB_BOSS_MUSIC_CHANGER_H
#define CRAB_BOSS_MUSIC_CHANGER_H

#include "../../core/csharp.h"
#include "../../../engine/audio/ak_components.h"

namespace crab {

// World.Characters.Bosses.BossMusicData
struct BossMusicData {
    AkStateRef _appearedState, _killedState;
    void load(const Node& d);
};

class BossMusicChanger : public Component {
    CRAB_DECLARE_COMPONENT(BossMusicChanger)
public:
    BossMusicChanger() : _hasPlayedWinMusic(false), CurrentBossGroup(0), _currentBossMusicDataToUse(0) {}
    void load(LoadContext& ctx, const Node& d);
    void PlayBossStartMusic(int bossGroup);
    void PlayBossDiedMusic();
    void ClearMusicState();
    void PlayDeathMusicState() { PlayBossDiedMusic(); }   // C#: the same body
private:
    struct FinalBossMusicData {
        int _minCarcinisationLevelNeededToTrigger;
        BossMusicData _bossMusic;
    };
    AkStateRef _onPlayerDiedWhileEnabledState;
    std::map<int, BossMusicData> _bossGroupMusic;     // EBossGroup
    std::vector<FinalBossMusicData> _finalBossMusicChoices;
    bool _hasPlayedWinMusic;
    int CurrentBossGroup;
    const BossMusicData* _currentBossMusicDataToUse;
};

} // namespace crab

#endif
