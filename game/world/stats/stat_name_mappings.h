// General.StatNameMappings (GlobalGameDataHolder._statNameMappings): each stat's display name, description and
// sprite, and the "+{0} {1}" style texts of stat change popups.
#ifndef CRAB_STAT_NAME_MAPPINGS_H
#define CRAB_STAT_NAME_MAPPINGS_H

#include "stats.h"
#include "../../../engine/ui/localization.h"

namespace crab {

class StatNameMappings : public ScriptableObject {
    CRAB_DECLARE_SO(StatNameMappings)
public:
    static StatNameMappings* Instance();
    void load(const Node& d);
    bool TryGetFriendlyDisplayName(int stat, const LocalizedStringRef*& displayName) const;
    bool TryGetDescription(int stat, const LocalizedStringRef*& description) const;
    bool TryGetSprite(int stat, ObjRef& sprite) const;
    const LocalizedStringRef& GetStatChangeLocString(bool isAdding, bool isPercentage) const;
private:
    struct StatMappingDataEntry {
        LocalizedStringRef _nameLocKey, _statDescriptionLocKey;
        ObjRef _statSprite;
    };
    std::map<int, StatMappingDataEntry> _statMappingData;
    LocalizedStringRef _statFlatIncreaseLocKey, _statFlatDecreaseLocKey, _statPercentageIncreaseLocKey, _statPercentageDecreaseLocKey;
};

} // namespace crab

#endif
