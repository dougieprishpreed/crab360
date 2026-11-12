#include "boss_music_changer.h"
#include "../../audio/audio_manager.h"
#include "../characters/stat_character.h"
#include "../stats/world_stats.h"
#include "../time/time_manager.h"

namespace crab {

CRAB_DEFINE_COMPONENT(BossMusicChanger, Component)
CRAB_REGISTER_SCRIPT(BossMusicChanger, "World.Characters.Bosses.BossMusicChanger")

void BossMusicData::load(const Node& d) {
    static const Key kA("_appearedState"), kK("_killedState");
    _appearedState.load(d[kA]);
    _killedState.load(d[kK]);
}

void BossMusicChanger::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kDied("_onPlayerDiedWhileEnabledState"), kGroups("_bossGroupMusic"), kFinal("_finalBossMusicChoices"),
        kMin("_minCarcinisationLevelNeededToTrigger"), kMusic("_bossMusic");
    _onPlayerDiedWhileEnabledState.load(d[kDied]);
    SerializedDict groups;
    groups.load(d[kGroups]);
    _bossGroupMusic.clear();
    for (u32 i = 0; i < groups.size(); ++i) _bossGroupMusic[groups.keys.i32(i)].load(groups.values.at(i));
    _finalBossMusicChoices.clear();
    for (Node::Iter it = d[kFinal].iter(); it.valid(); it.next()) {
        FinalBossMusicData f;
        f._minCarcinisationLevelNeededToTrigger = it.value()[kMin].asInt();
        f._bossMusic.load(it.value()[kMusic]);
        _finalBossMusicChoices.push_back(f);
    }
}

// the final boss (group 100) takes the choice with the highest carcinisation level the run reached
void BossMusicChanger::PlayBossStartMusic(int bossGroup) {
    _hasPlayedWinMusic = false;
    _currentBossMusicDataToUse = 0;
    CurrentBossGroup = bossGroup;
    if (bossGroup == 100) {
        WorldStats* ws = WorldStats::Instance();
        if (!ws) return;
        int carcinisation = ws->CarcinisationLevel, best = -0x7fffffff - 1;
        for (u32 i = 0; i < _finalBossMusicChoices.size(); ++i) {
            const FinalBossMusicData& f = _finalBossMusicChoices[i];
            if (f._minCarcinisationLevelNeededToTrigger <= carcinisation && best < f._minCarcinisationLevelNeededToTrigger) {
                _currentBossMusicDataToUse = &f._bossMusic;
                best = f._minCarcinisationLevelNeededToTrigger;
            }
        }
    } else {
        std::map<int, BossMusicData>::const_iterator it = _bossGroupMusic.find(bossGroup);
        if (it != _bossGroupMusic.end()) _currentBossMusicDataToUse = &it->second;
    }
    if (!_currentBossMusicDataToUse) {
        CRAB_LOG("BossMusicChanger: Unable to play BossStartMusic for invalid BossGroup %d\n", bossGroup);
        return;
    }
    if (AudioManager* am = AudioManager::instance()) am->StartMiniBossMusic(&_currentBossMusicDataToUse->_appearedState, &_onPlayerDiedWhileEnabledState);
}

// the boss's "killed" state, once per fight (while the player lives)
void BossMusicChanger::PlayBossDiedMusic() {
    if (_hasPlayedWinMusic || !AudioManager::instance() || !PlayerCharacter::IsPlayerAlive()) return;
    if (CurrentBossGroup == 0) {
        CRAB_LOG("BossMusicChanger: Unable to play BossDeathMusic for invalid BossGroup %d\n", CurrentBossGroup);
        return;
    }
    _hasPlayedWinMusic = true;
    if (_currentBossMusicDataToUse) AudioManager::SetValueWithLogging(&_currentBossMusicDataToUse->_killedState);
}

// C#: AudioManager.ClearMinibossMusic (while the player lives)
void BossMusicChanger::ClearMusicState() {
    if (!PlayerCharacter::IsPlayerAlive()) return;
    if (AudioManager* am = AudioManager::instance()) am->ClearMinibossMusic();
}

} // namespace crab
