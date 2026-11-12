// World.UI.Rewards: the unlock notices.
//
//   AchievementToast -> an unlocked achievement's banner (icon, title, description), one at a time
#ifndef CRAB_GAME_UI_REWARDS_H
#define CRAB_GAME_UI_REWARDS_H

#include "ui_common.h"
#include "../../engine/audio/ak_components.h"

namespace crab {

class Animator;
class AnimationStateChangedEventReceiver;
struct AnimatorStateEventInfo;

// World.UI.Rewards.AchievementToast
class AchievementToast : public Component {
    CRAB_DECLARE_COMPONENT(AchievementToast)
public:
    AchievementToast() : _animator(0), _animationStateChangedEventReceiver(0), _icon(0), _title(0), _description(0), IsReady(false), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onDestroy();
    // shows an achievement when the last one has finished
    bool TryShow(int achievement);
    bool IsReady;
    Event0 OnToastReady;
private:
    void OnAnimStateExited(const AnimatorStateEventInfo& info);
    void SetReady();
    Animator* _animator;
    AnimationStateChangedEventReceiver* _animationStateChangedEventReceiver;
    Image* _icon;
    TextMeshProUGUI* _title;
    TextMeshProUGUI* _description;
    AkEventRef _showSfx;
    bool m_bound;
};

} // namespace crab

#endif
