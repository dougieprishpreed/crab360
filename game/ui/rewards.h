// World.UI.Rewards: the unlock notices.
//
//   AchievementToast -> an unlocked achievement's banner (icon, title, description), one at a time
//   UnlockableReward -> a reward's image and tooltip (Unlockables.Rewards.*Reward, [SerializeReference] data)
//   RewardIconUI     -> a reward's icon in its category's frame (a mystery icon until earned)
#ifndef CRAB_GAME_UI_REWARDS_H
#define CRAB_GAME_UI_REWARDS_H

#include "ui_common.h"
#include "../../engine/audio/ak_components.h"
#include <map>

namespace crab {

class Animator;
class GenericTooltip;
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

// Unlockables.Rewards.AUnlockableReward and its kinds (EvolutionReward, SpecialisationReward, CosmeticReward,
// GeneticReward, BigFeatureModeReward)
struct UnlockableReward {
    enum ECategory { Category_Cosmetic = 1, Category_Evolution = 2, Category_Genetic = 3, Category_BigFeature = 4 };
    static Sprite* RewardImage(const ManagedRef& reward);
    static void PopulateTooltip(const ManagedRef& reward, GenericTooltip* tooltip, bool isAMystery);
    // the frame category RewardIconUI shows it in (evolutions and specialisations share one)
    static int Category(const ManagedRef& reward);
};

// World.UI.Rewards.RewardIconUI
class RewardIconUI : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(RewardIconUI)
public:
    unsigned uiEvents() const { return UIH_HOVER; }
    RewardIconUI() : _frame(0), _icon(0), _mysteryIcon(0), _animator(0), _tooltip(0), _rectTransform(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDisable();
    bool IsShowingMysteryIcon() const;
    void Initialize(GenericTooltip* tooltip, const ManagedRef& rewardInfo, bool showMysteryIcon, bool playAnimation);
    void SetFrame(const ManagedRef* reward);
    void Hide();
    void HideTooltip();
    const ManagedRef& RewardInfo() const { return m_rewardInfo; }
    // the pointer over it: the reward's tooltip (a mystery while the mystery icon shows) above it
    void uiPointerEnter();
    void uiPointerExit();
private:
    Image* _frame;
    std::map<int, ObjRef> _rewardCategoryToFrameMapping;
    Image* _icon;
    Image* _mysteryIcon;
    Animator* _animator;
    GenericTooltip* _tooltip;
    RectTransform* _rectTransform;
    ManagedRef m_rewardInfo;
};

} // namespace crab

#endif
