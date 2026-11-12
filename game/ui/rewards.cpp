#include "rewards.h"
#include "../meta/cosmetics.h"
#include "../meta/achievements.h"
#include "../meta/genetics.h"
#include "../meta/evolution_runtime.h"
#include "../world/evolutions/evolution.h"
#include "../world/evolutions/ability_descriptions.h"
#include "tooltips.h"
#include <string.h>
#include "../helpers/animation_events.h"
#include "../../engine/anim/animator.h"
#include "../../engine/ui/ui.h"
#include "../../engine/ui/ui_text.h"
#include "../../engine/data/assets.h"

namespace crab {

CRAB_DEFINE_COMPONENT(RewardIconUI, Component)
CRAB_REGISTER_SCRIPT(RewardIconUI, "World.UI.Rewards.RewardIconUI")
CRAB_DEFINE_COMPONENT(AchievementToast, Component)
CRAB_REGISTER_SCRIPT(AchievementToast, "World.UI.Rewards.AchievementToast")

// ======================================================================= UnlockableReward
// a reward's int field (a made one's ids: CosmeticReward(cosmetic, evolution), the others' one id)
static int reward_int(const ManagedRef& reward, const char* field) {
    if (!reward.synthetic) return reward.data[Key(field)].asInt();
    return !strcmp(reward.cls, "CosmeticReward") && !strcmp(field, "_evolutionAbilityId") ? reward.ids[1] : reward.ids[0];
}

// C#: CosmeticReward's cosmetic data and its linked evolution
static const CosmeticDataLinkedEvolution* cosmetic_reward_link(const ManagedRef& reward, const CosmeticData** cosmeticData) {
    CosmeticsRuntimeManager* crm = CosmeticsRuntimeManager::instance();
    const CosmeticData* data = crm ? crm->GetCosmeticDataMappings().GetCosmeticData(reward_int(reward, "_cosmetic")) : 0;
    if (cosmeticData) *cosmeticData = data;
    const CosmeticDataLinkedEvolution* link = 0;
    if (data) data->TryGetLinkedEvolutionData(reward_int(reward, "_evolutionAbilityId"), link);
    return link;
}

Sprite* UnlockableReward::RewardImage(const ManagedRef& reward) {
    static const Key kSprite("_sprite");
    const char* c = reward.cls;
    if (!strcmp(c, "EvolutionReward")) {
        EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
        const EvolutionAbilityIdInformationEntry* e = data ? data->TryGetEvolutionDataEntry(reward_int(reward, "_evolutionAbilityId")) : 0;
        return e ? assets().load<Sprite>(e->icon) : 0;
    }
    if (!strcmp(c, "SpecialisationReward")) {
        SpecializationAbilitiesData* data = SpecializationAbilitiesData::Instance();
        const SpecializationAbilityIdInformationEntry* e = data ? data->TryGetSpecializationDataEntry(reward_int(reward, "_specializationAbilityId")) : 0;
        return e ? assets().load<Sprite>(e->icon) : 0;
    }
    if (!strcmp(c, "GeneticReward")) {
        GeneticsRuntimeManager* g = GeneticsRuntimeManager::instance();
        GeneticUnlockableInfoEntry* e = g ? g->GetData(reward_int(reward, "_genetic")) : 0;
        return e ? assets().load<Sprite>(e->_icon) : 0;
    }
    if (!strcmp(c, "BigFeatureModeReward")) return assets().load<Sprite>(reward.data[kSprite].asRef());
    if (!strcmp(c, "CosmeticReward")) {
        const CosmeticDataLinkedEvolution* link = cosmetic_reward_link(reward, 0);
        return link ? assets().load<Sprite>(link->_icon) : 0;
    }
    return 0;
}

// the reward's title and description; a mystery shows the "new ..." title over the reward's name
void UnlockableReward::PopulateTooltip(const ManagedRef& reward, GenericTooltip* tooltip, bool isAMystery) {
    static const Key kEvo("_evolutionAbilityId"), kSpec("_specializationAbilityId"), kGenetic("_genetic"), kTitle("_titleLocKey"),
        kDesc("_descriptionLocKey");
    if (!tooltip) return;
    const char* c = reward.cls;
    EvolutionRuntimeManager* erm = EvolutionRuntimeManager::instance();
    if (!strcmp(c, "EvolutionReward")) {
        int id = reward_int(reward, "_evolutionAbilityId");
        EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
        const EvolutionAbilityIdInformationEntry* e = data ? data->TryGetEvolutionDataEntry(id) : 0;
        if (!e) return;
        LocalizedStringRef title, desc;
        title.load(e->raw[kTitle]);
        if (isAMystery) {
            if (erm) tooltip->Show(&erm->NewEvolutionRewardTitle(), loc().get(title));
            return;
        }
        desc.load(e->raw[kDesc]);
        EvolutionRuntimeManager::AbilityData a;
        if (erm) erm->TryGetData(id, a);
        tooltip->Show(&title, AbilityDescriptions::BuildFullDescription(desc, 0, a.data, a.dataClass, id, e->MinRarity(), 0, true, 0));
        return;
    }
    if (!strcmp(c, "SpecialisationReward")) {
        int id = reward_int(reward, "_specializationAbilityId");
        SpecializationAbilitiesData* data = SpecializationAbilitiesData::Instance();
        const SpecializationAbilityIdInformationEntry* e = data ? data->TryGetSpecializationDataEntry(id) : 0;
        if (!e) return;
        LocalizedStringRef title, desc;
        title.load(e->raw[kTitle]);
        if (isAMystery) {
            if (erm) tooltip->Show(&erm->NewSpecialisationRewardTitle(), loc().get(title));
            return;
        }
        desc.load(e->raw[kDesc]);
        int evolution = data->GetAssociatedEvolutionAbilityId(id);
        EvolutionRuntimeManager::AbilityData a;
        if (erm) erm->TryGetData(evolution, a);
        tooltip->Show(&title, AbilityDescriptions::BuildFullDescription(desc, 0, a.data, a.dataClass, evolution, 0, 0, true, 0));
        return;
    }
    if (!strcmp(c, "GeneticReward")) {
        GeneticsRuntimeManager* g = GeneticsRuntimeManager::instance();
        GeneticUnlockableInfoEntry* e = g ? g->GetData(reward_int(reward, "_genetic")) : 0;
        if (!e) return;
        if (isAMystery) tooltip->Show(&g->NewGeneticRewardTitle(), &e->_titleLocKey);
        else tooltip->Show(&e->_titleLocKey, &e->_descriptionLocKey);
        return;
    }
    if (!strcmp(c, "BigFeatureModeReward")) {
        LocalizedStringRef title, desc;
        title.load(reward.data[kTitle]);
        desc.load(reward.data[kDesc]);
        tooltip->Show(&title, &desc);
        return;
    }
    if (!strcmp(c, "CosmeticReward")) {
        const CosmeticData* data = 0;
        const CosmeticDataLinkedEvolution* link = cosmetic_reward_link(reward, &data);
        CosmeticsRuntimeManager* crm = CosmeticsRuntimeManager::instance();
        if (!link || !data || !crm) return;
        if (isAMystery) tooltip->Show(&crm->NewCosmeticRewardTitle(), &link->_titleLocKey);
        else tooltip->Show(&link->_titleLocKey, &data->_descriptionLocKey);
    }
}

int UnlockableReward::Category(const ManagedRef& reward) {
    if (!strcmp(reward.cls, "CosmeticReward")) return Category_Cosmetic;
    if (!strcmp(reward.cls, "GeneticReward")) return Category_Genetic;
    if (!strcmp(reward.cls, "BigFeatureModeReward")) return Category_BigFeature;
    return Category_Evolution;
}

// ======================================================================= RewardIconUI
void RewardIconUI::load(LoadContext& ctx, const Node& d) {
    static const Key kFrame("_frame"), kMap("_rewardCategoryToFrameMapping"), kK("m_keys"), kV("m_values"), kIcon("_icon"), kMystery("_mysteryIcon"),
        kAnimator("_animator"), kTooltip("_tooltip");
    _frame = ctx.get<Image>(d[kFrame]);
    Node keys = d[kMap][kK], vals = d[kMap][kV];
    for (u32 i = 0; i < keys.size() && i < vals.size(); ++i) _rewardCategoryToFrameMapping[keys.i32(i)] = vals.at(i).asRef();
    _icon = ctx.get<Image>(d[kIcon]);
    _mysteryIcon = ctx.get<Image>(d[kMystery]);
    _animator = ctx.get<Animator>(d[kAnimator]);
    _tooltip = ctx.get<GenericTooltip>(d[kTooltip]);
}

void RewardIconUI::awake() { _rectTransform = getComponent<RectTransform>(); }

void RewardIconUI::onDisable() {
    if (_tooltip) _tooltip->Hide();
}

bool RewardIconUI::IsShowingMysteryIcon() const { return _mysteryIcon && _mysteryIcon->enabled(); }

// C#: OnPointerEnter
void RewardIconUI::uiPointerEnter() {
    if (!_mysteryIcon || !m_rewardInfo.valid()) return;
    UnlockableReward::PopulateTooltip(m_rewardInfo, _tooltip, _mysteryIcon->enabled());
    if (TooltipManager* tm = TooltipManager::instance()) tm->SetTooltipAtBestPosition(_tooltip, _rectTransform, TooltipPosition_Above, Vec2(0, 0));
}

// C#: OnPointerExit
void RewardIconUI::uiPointerExit() {
    if (_tooltip) _tooltip->Hide();
}

void RewardIconUI::Initialize(GenericTooltip* tooltip, const ManagedRef& rewardInfo, bool showMysteryIcon, bool playAnimation) {
    _tooltip = tooltip;
    m_rewardInfo = rewardInfo;
    if (_icon) _icon->setSprite(UnlockableReward::RewardImage(rewardInfo));
    if (_mysteryIcon) _mysteryIcon->setEnabled(showMysteryIcon);
    SetFrame(&rewardInfo);
    gameObject()->setActive(true);
    if (playAnimation && _animator) _animator->setTrigger("Unlock");
}

void RewardIconUI::SetFrame(const ManagedRef* reward) {
    int category = reward ? UnlockableReward::Category(*reward) : (int)UnlockableReward::Category_Evolution;
    std::map<int, ObjRef>::const_iterator it = _rewardCategoryToFrameMapping.find(category);
    if (_frame && it != _rewardCategoryToFrameMapping.end()) _frame->setSprite(assets().load<Sprite>(it->second));
}

void RewardIconUI::Hide() {
    HideTooltip();
    gameObject()->setActive(false);
}

void RewardIconUI::HideTooltip() {
    if (_tooltip) _tooltip->Hide();
}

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
