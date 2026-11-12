// Unlockables.Evolutions.EvolutionRuntimeManager (Preload scene): the evolutions' ability data read from the player
// prefab, so that rewards and the codex can describe an evolution outside a run; the reward texts.
#ifndef CRAB_META_EVOLUTION_RUNTIME_H
#define CRAB_META_EVOLUTION_RUNTIME_H

#include "../core/csharp.h"
#include "../../engine/ui/localization.h"
#include <map>

namespace crab {

class EvolutionRuntimeManager : public Singleton<EvolutionRuntimeManager> {
    CRAB_DECLARE_COMPONENT(EvolutionRuntimeManager)
public:
    // an evolution's ability data (its node and data class)
    struct AbilityData {
        Node data;
        const char* dataClass;
        AbilityData() : dataClass("") {}
    };
    void load(LoadContext& ctx, const Node& d);
    void continueAwake();
    bool TryGetData(int evolutionAbilityId, AbilityData& evolutionAbilityData) const;
    const LocalizedStringRef& MysteryLocKey() const { return _mysteryLocKey; }
    const LocalizedStringRef& LockedLocKey() const { return _lockedLocKey; }
    const LocalizedStringRef& NewEvolutionRewardTitle() const { return _newEvolutionRewardTitle; }
    const LocalizedStringRef& NewSpecialisationRewardTitle() const { return _newSpecialisationRewardTitle; }
private:
    ObjRef _playerCharacterPrefab;
    std::map<int, AbilityData> _abilityData;
    LocalizedStringRef _mysteryLocKey, _lockedLocKey, _newEvolutionRewardTitle, _newSpecialisationRewardTitle;
};

} // namespace crab

#endif
