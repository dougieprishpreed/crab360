#include "stat_name_mappings.h"
#include "world_stats.h"

namespace crab {

CRAB_DEFINE_SO(StatNameMappings, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(StatNameMappings, "General.StatNameMappings")

StatNameMappings* StatNameMappings::Instance() {
    static StatNameMappings* s = 0;
    if (!s) s = load_so<StatNameMappings>(GlobalGameData::ref("_statNameMappings"));
    return s;
}

void StatNameMappings::load(const Node& d) {
    static const Key kMap("_statMappingData"), kName("_nameLocKey"), kDesc("_statDescriptionLocKey"), kSprite("_statSprite"),
        kFI("_statFlatIncreaseLocKey"), kFD("_statFlatDecreaseLocKey"), kPI("_statPercentageIncreaseLocKey"),
        kPD("_statPercentageDecreaseLocKey");
    SerializedDict m;
    m.load(d[kMap]);
    _statMappingData.clear();
    for (u32 i = 0; i < m.size(); ++i) {
        Node v = m.values.at(i);
        StatMappingDataEntry e;
        e._nameLocKey.load(v[kName]);
        e._statDescriptionLocKey.load(v[kDesc]);
        e._statSprite = v[kSprite].asRef();
        _statMappingData[m.keys.i32(i)] = e;
    }
    _statFlatIncreaseLocKey.load(d[kFI]);
    _statFlatDecreaseLocKey.load(d[kFD]);
    _statPercentageIncreaseLocKey.load(d[kPI]);
    _statPercentageDecreaseLocKey.load(d[kPD]);
}

bool StatNameMappings::TryGetFriendlyDisplayName(int stat, const LocalizedStringRef*& displayName) const {
    std::map<int, StatMappingDataEntry>::const_iterator it = _statMappingData.find(stat);
    displayName = it != _statMappingData.end() ? &it->second._nameLocKey : 0;
    return displayName != 0;
}

bool StatNameMappings::TryGetDescription(int stat, const LocalizedStringRef*& description) const {
    std::map<int, StatMappingDataEntry>::const_iterator it = _statMappingData.find(stat);
    description = it != _statMappingData.end() ? &it->second._statDescriptionLocKey : 0;
    return description != 0;
}

bool StatNameMappings::TryGetSprite(int stat, ObjRef& sprite) const {
    std::map<int, StatMappingDataEntry>::const_iterator it = _statMappingData.find(stat);
    sprite = it != _statMappingData.end() ? it->second._statSprite : ObjRef();
    return !sprite.isNull();
}

const LocalizedStringRef& StatNameMappings::GetStatChangeLocString(bool isAdding, bool isPercentage) const {
    if (isAdding) return isPercentage ? _statPercentageIncreaseLocKey : _statFlatIncreaseLocKey;
    return isPercentage ? _statPercentageDecreaseLocKey : _statFlatDecreaseLocKey;
}

} // namespace crab
