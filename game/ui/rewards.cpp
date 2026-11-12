#include "rewards.h"
#include "../meta/achievements.h"
#include "../helpers/animation_events.h"
#include "../../engine/anim/animator.h"
#include "../../engine/ui/ui.h"
#include "../../engine/ui/ui_text.h"
#include "../../engine/data/assets.h"

namespace crab {

CRAB_DEFINE_COMPONENT(AchievementToast, Component)
CRAB_REGISTER_SCRIPT(AchievementToast, "World.UI.Rewards.AchievementToast")

// ======================================================================= AchievementToast
void AchievementToast::load(LoadContext& ctx, const Node& d) {
    static const Key kAnimator("_animator"), kReceiver("_animationStateChangedEventReceiver"), kIcon("_icon"), kTitle("_title"), kDesc("_description"),
        kSfx("_showSfx");
    _animator = ctx.get<Animator>(d[kAnimator]);
    _animationStateChangedEventReceiver = ctx.get<AnimationStateChangedEventReceiver>(d[kReceiver]);
    _icon = ctx.get<Image>(d[kIcon]);
    _title = ctx.get<TextMeshProUGUI>(d[kTitle]);
    _description = ctx.get<TextMeshProUGUI>(d[kDesc]);
    _showSfx.load(d[kSfx]);
}

void AchievementToast::start() {
    if (!_animationStateChangedEventReceiver) return;
    _animationStateChangedEventReceiver->OnStateExitEvent.add<AchievementToast, &AchievementToast::OnAnimStateExited>(this);
    m_bound = true;
    SetReady();
}

void AchievementToast::onDestroy() {
    if (m_bound && _animationStateChangedEventReceiver)
        _animationStateChangedEventReceiver->OnStateExitEvent.remove<AchievementToast, &AchievementToast::OnAnimStateExited>(this);
    m_bound = false;
}

bool AchievementToast::TryShow(int achievement) {
    if (!IsReady) return false;
    IsReady = false;
    AchievementsRuntimeManager* a = AchievementsRuntimeManager::instance();
    AchievementUnlockableInfoEntry* data = a ? a->GetData(achievement) : 0;
    if (!data || !_icon) return true;
    _icon->setSprite(assets().load<Sprite>(data->_icon));
    if (_title) _title->setText(data->Title());
    if (_description) _description->setText(data->Description());
    gameObject()->setActive(true);
    if (_animator) _animator->setTrigger("TriggerToast");
    if (_showSfx.valid()) _showSfx.post(gameObject());
    return true;
}

void AchievementToast::OnAnimStateExited(const AnimatorStateEventInfo& info) {
    if (info.is("FinishedAnimation")) SetReady();
}

void AchievementToast::SetReady() {
    if (!_animator) return;
    _animator->resetTrigger("TriggerToast");
    gameObject()->setActive(false);
    IsReady = true;
    OnToastReady.invoke();
}

} // namespace crab
