#include "cosmetics.h"
#include "achievements.h"
#include "../save/save_manager.h"
#include "../world/evolutions/evolution.h"
#include "../world/evolutions/ability_descriptions.h"
#include "../../engine/data/assets.h"
#include <algorithm>
#include <string.h>

namespace crab {

CRAB_DEFINE_COMPONENT(CosmeticsRuntimeManager, Component)
CRAB_REGISTER_SCRIPT(CosmeticsRuntimeManager, "Cosmetics.CosmeticsRuntimeManager")

Event2<int, int> CosmeticsRuntimeManager::OnCosmeticEquipped;
Event1<int> CosmeticsRuntimeManager::OnCosmeticStateChanged;
Event0 CosmeticsRuntimeManager::OnEquippableCosmeticsChanged;

static const char* evolution_name(int id) {
    for (u32 i = 0; i < k_numEvolutionAbilityIdNames; ++i)
        if (k_evolutionAbilityIdNames[i].id == id) return k_evolutionAbilityIdNames[i].name;
    return 0;
}

// C#: StringExtensions.ToStringFast (the enum's name; its number when it has none)
static std::string evolution_key(int id) {
    const char* n = evolution_name(id);
    if (n) return n;
    char b[16];
    sprintf(b, "%d", id);
    return b;
}

// ======================================================================= CosmeticDataLinkedEvolution
void CosmeticDataLinkedEvolution::load(const Node& objectRoot, const Node& d) {
    static const Key kId("_evolutionAbilityId"), kTitle("_titleLocKey"), kIcon("_icon"), kReq("_unlockRequirement");
    _evolutionAbilityId = d[kId].asInt();
    _titleLocKey.load(d[kTitle]);
    _icon = d[kIcon].asRef();
    ManagedRef r = resolve_managed_ref(objectRoot, d[kReq]);
    _unlockRequirement = r.cls && *r.cls ? AConstraint::Create(r.cls, r.data, objectRoot) : 0;
}

bool CosmeticDataLinkedEvolution::DoesPassConstraints() const {
    return !_unlockRequirement || _unlockRequirement->PassesConstraint(0);
}

bool CosmeticDataLinkedEvolution::IsGatedByAchievement(int& gatingAchievement) const {
    if (_unlockRequirement) return _unlockRequirement->TryGetGatedByAchievement(gatingAchievement);
    gatingAchievement = 0;
    return false;
}

bool CosmeticDataLinkedEvolution::TryGetLinkedPurchaseableItem(int& purchasableItem) const {
    purchasableItem = _unlockRequirement ? _unlockRequirement->LinkedPurchasableItem() : 0;
    return purchasableItem != 0;
}

// ======================================================================= CosmeticData
void CosmeticData::load(const Node& objectRoot, const Node& d) {
    static const Key kHidden("_isHiddenInCurrentBuild"), kTitle("_titleLocKey"), kDesc("_descriptionLocKey"), kReq("_unlockRequirementsLocKey"),
        kLinked("_linkedEvolutions");
    _isHiddenInCurrentBuild = d[kHidden].asBool();
    _titleLocKey.load(d[kTitle]);
    _descriptionLocKey.load(d[kDesc]);
    _unlockRequirementsLocKey.load(d[kReq]);
    _linkedEvolutions.clear();
    for (Node::Iter it = d[kLinked].iter(); it.valid(); it.next()) {
        _linkedEvolutions.push_back(CosmeticDataLinkedEvolution());
        _linkedEvolutions.back().load(objectRoot, it.value());
    }
}

bool CosmeticData::TryGetLinkedEvolutionData(int associatedEvolution, const CosmeticDataLinkedEvolution*& cosmeticDataLinkedEvolution) const {
    for (u32 i = 0; i < _linkedEvolutions.size(); ++i)
        if (_linkedEvolutions[i]._evolutionAbilityId == associatedEvolution) {
            cosmeticDataLinkedEvolution = &_linkedEvolutions[i];
            return true;
        }
    cosmeticDataLinkedEvolution = 0;
    return false;
}

bool CosmeticData::TryGetLinkedPurchaseableItem(int associatedEvolution, int& purchasableItem) const {
    const CosmeticDataLinkedEvolution* linked = 0;
    if (!TryGetLinkedEvolutionData(associatedEvolution, linked) || !linked) {
        purchasableItem = 0;
        return false;
    }
    return linked->TryGetLinkedPurchaseableItem(purchasableItem);
}

// ======================================================================= CosmeticDataMappings
CosmeticDataMappings::~CosmeticDataMappings() { clear(); }

void CosmeticDataMappings::clear() {
    for (u32 i = 0; i < _cosmeticToDataDictionary.size(); ++i) {
        CosmeticData* c = _cosmeticToDataDictionary[i].second;
        for (u32 j = 0; j < c->_linkedEvolutions.size(); ++j) delete c->_linkedEvolutions[j]._unlockRequirement;
        delete c;
    }
    _cosmeticToDataDictionary.clear();
    for (u32 j = 0; j < _defaultEvolutionsCosmetic.size(); ++j) delete _defaultEvolutionsCosmetic[j]._unlockRequirement;
    _defaultEvolutionsCosmetic.clear();
}

void CosmeticDataMappings::load(const Node& d) {
    static const Key kDict("_cosmeticToDataDictionary"), kDefault("_defaultEvolutionsCosmetic");
    clear();
    SerializedDict dict;
    dict.load(d[kDict]);
    for (u32 i = 0; i < dict.size() && i < dict.values.size(); ++i) {
        CosmeticData* c = new CosmeticData();
        c->load(d, dict.values.at(i));
        _cosmeticToDataDictionary.push_back(std::make_pair(dict.keys.i32(i), c));
    }
    for (Node::Iter it = d[kDefault].iter(); it.valid(); it.next()) {
        _defaultEvolutionsCosmetic.push_back(CosmeticDataLinkedEvolution());
        _defaultEvolutionsCosmetic.back().load(d, it.value());
    }
}

void CosmeticDataMappings::GetAvailableCosmetics(std::vector<std::pair<int, int> >& out) const {
    out.clear();
    for (u32 i = 0; i < _cosmeticToDataDictionary.size(); ++i) {
        const CosmeticData* entry = _cosmeticToDataDictionary[i].second;
        for (u32 j = 0; j < entry->_linkedEvolutions.size(); ++j)
            out.push_back(std::make_pair(_cosmeticToDataDictionary[i].first, entry->_linkedEvolutions[j]._evolutionAbilityId));
    }
}

const CosmeticData* CosmeticDataMappings::GetCosmeticData(int cosmetic) const {
    for (u32 i = 0; i < _cosmeticToDataDictionary.size(); ++i)
        if (_cosmeticToDataDictionary[i].first == cosmetic) return _cosmeticToDataDictionary[i].second;
    return 0;
}

// not hidden, and its unlock requirement for the evolution (if any) passes
bool CosmeticDataMappings::IsCosmeticEquippable(int cosmetic, int abilityId) const {
    const CosmeticData* data = GetCosmeticData(cosmetic);
    if (!data) {
        CRAB_LOG("[CosmeticDataMappings] Unable to find cosmetic: %d %d\n", abilityId, cosmetic);
        return false;
    }
    const CosmeticDataLinkedEvolution* linked = 0;
    if (!data->TryGetLinkedEvolutionData(abilityId, linked) || data->_isHiddenInCurrentBuild || !linked) return false;
    return linked->DoesPassConstraints();
}

bool CosmeticDataMappings::TryGetLinkedPurchaseableItem(int cosmetic, int evolutionAbilityId, int& purchasableItem) const {
    const CosmeticData* data = cosmetic != 0 ? GetCosmeticData(cosmetic) : 0;
    if (!data) {
        purchasableItem = 0;
        return false;
    }
    return data->TryGetLinkedPurchaseableItem(evolutionAbilityId, purchasableItem);
}

bool CosmeticDataMappings::TryGetDefaultCosmeticIcon(int evolution, ObjRef& icon) const {
    icon = ObjRef();
    for (u32 i = 0; i < _defaultEvolutionsCosmetic.size(); ++i)
        if (_defaultEvolutionsCosmetic[i]._evolutionAbilityId == evolution) icon = _defaultEvolutionsCosmetic[i]._icon;
    return !icon.isNull();
}

// ======================================================================= CosmeticsRuntimeManager
void CosmeticsRuntimeManager::load(LoadContext&, const Node& d) {
    static const Key kMappings("_cosmeticDataMappings"), kTitle("_newCosmeticRewardTitle");
    _cosmeticDataMappings.load(assets().node(d[kMappings].asRef()));
    _newCosmeticRewardTitle.load(d[kTitle]);
}

void CosmeticsRuntimeManager::set_State(int value) {
    if (__state == value) return;
    CRAB_LOG("[CosmeticsRuntimeManager] State changed from %d to %d\n", __state, value);
    __state = value;
    OnCosmeticStateChanged.invoke(value);
}

// C#: CosmeticsRuntimeManager.OnPurchasablesSyncerStateChanged (its ready branch: the purchases syncer is always ready on the
// console, so the equipped cosmetics load once the save data is there)
void CosmeticsRuntimeManager::start() {
    if (AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance()) {
        arm->OnUnlocked.add<CosmeticsRuntimeManager, &CosmeticsRuntimeManager::OnAchievementUnlocked>(this);
        m_bound = true;
        TryLoadEquippedCosmeticsWhenSaveDataIsReady();
    }
}

void CosmeticsRuntimeManager::continueOnDestroy() {
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    if (m_bound && arm) arm->OnUnlocked.remove<CosmeticsRuntimeManager, &CosmeticsRuntimeManager::OnAchievementUnlocked>(this);
    m_bound = false;
    SaveManager::Instance().OnLoadedSaveData.Unsubscribe<CosmeticsRuntimeManager, &CosmeticsRuntimeManager::LoadEquippedCosmetics>(this);
}

int CosmeticsRuntimeManager::GetEquippedCosmetic(int abilityId) const {
    if (__state != State_Ready) return Cosmetic_None;
    int cosmetic = Cosmetic_None;
    for (u32 i = 0; i < _currentlyEquippedCosmetics.size(); ++i)
        if (_currentlyEquippedCosmetics[i].first == abilityId) cosmetic = _currentlyEquippedCosmetics[i].second;
    return IsCosmeticEquippable(cosmetic, abilityId) ? cosmetic : Cosmetic_None;
}

bool CosmeticsRuntimeManager::IsCosmeticVisibleInBuild(int cosmetic) const {
    if (cosmetic == Cosmetic_None) return true;
    const CosmeticData* data = _cosmeticDataMappings.GetCosmeticData(cosmetic);
    return data && !data->_isHiddenInCurrentBuild;
}

bool CosmeticsRuntimeManager::IsCosmeticEquippable(int cosmetic, int abilityId) const {
    if (cosmetic == Cosmetic_None) return false;
    return _cosmeticDataMappings.IsCosmeticEquippable(cosmetic, abilityId);
}

bool CosmeticsRuntimeManager::TryGetLinkedPurchaseableItem(int cosmetic, int evolutionAbilityId, int& purchasableItem) const {
    return _cosmeticDataMappings.TryGetLinkedPurchaseableItem(cosmetic, evolutionAbilityId, purchasableItem);
}

// the achievement's cosmetic rewards become equippable (the main menu then shows the new-cosmetics badge)
void CosmeticsRuntimeManager::OnAchievementUnlocked(int achievement) {
    if (__state != State_Ready) return;
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    AchievementUnlockableInfoEntry* info = arm ? arm->GetData(achievement) : 0;
    if (!info) return;
    static const Key kCos("_cosmetic"), kEvo("_evolutionAbilityId");
    bool added = false;
    for (u32 i = 0; i < info->_rewards.size(); ++i) {
        const ManagedRef& r = info->_rewards[i];
        if (strcmp(r.cls, "CosmeticReward") != 0) continue;
        int cosmetic = r.data[kCos].asInt();
        if (cosmetic == Cosmetic_None || !IsCosmeticEquippable(cosmetic, r.data[kEvo].asInt())) continue;
        if (std::find(_equippableCosmetics.begin(), _equippableCosmetics.end(), cosmetic) == _equippableCosmetics.end()) {
            _equippableCosmetics.push_back(cosmetic);
            added = true;
        }
    }
    if (!added) return;
    SaveManager::Instance().CurrentCoreSaveData.HasUnlockedCosmetics = true;
    CRAB_LOG("[CosmeticsRuntimeManager] Unlocked cosmetics with achievement: %d\n", achievement);
    OnEquippableCosmeticsChanged.invoke();
}

std::string CosmeticsRuntimeManager::GenerateEquippedCosmeticPath(int abilityId, bool useFactDBShortKey) {
    return std::string(useFactDBShortKey ? "C." : "EIC.Cosmetics.Equipped.") + evolution_key(abilityId);
}

void CosmeticsRuntimeManager::TryLoadEquippedCosmeticsWhenSaveDataIsReady() {
    SaveManager::Instance().OnLoadedSaveData.TriggerWhenReady<CosmeticsRuntimeManager, &CosmeticsRuntimeManager::LoadEquippedCosmetics>(this);
}

std::vector<int>* CosmeticsRuntimeManager::FindAvailable(int evolutionAbilityId) {
    for (u32 i = 0; i < _availableCosmetics.size(); ++i)
        if (_availableCosmetics[i].first == evolutionAbilityId) return &_availableCosmetics[i].second;
    return 0;
}

void CosmeticsRuntimeManager::LoadEquippedCosmetics() {
    CRAB_LOG("[CosmeticsRuntimeManager] Loading equipped cosmetics\n");
    _currentlyEquippedCosmetics.clear();
    _availableCosmetics.clear();
    _equippableCosmetics.clear();
    RefreshEquippableCosmetics();
    const SaveManager& sm = SaveManager::Instance();
    for (u32 i = 0; i < _availableCosmetics.size(); ++i) {
        int evolution = _availableCosmetics[i].first;
        int cosmetic = sm.GetPrefInt(GenerateEquippedCosmeticPath(evolution, false), Cosmetic_None);
        if (!IsCosmeticEquippable(cosmetic, evolution)) continue;
        CRAB_LOG("[CosmeticsRuntimeManager] Cosmetic currently equipped: %d %d\n", evolution, cosmetic);
        _currentlyEquippedCosmetics.push_back(std::make_pair(evolution, cosmetic));
    }
    set_State(State_Ready);
}

void CosmeticsRuntimeManager::RefreshEquippableCosmetics() {
    std::vector<std::pair<int, int> > available;
    _cosmeticDataMappings.GetAvailableCosmetics(available);
    for (u32 i = 0; i < available.size(); ++i) {
        int cosmetic = available[i].first, evolution = available[i].second;
        std::vector<int>* list = FindAvailable(evolution);
        if (!list) {
            _availableCosmetics.push_back(std::make_pair(evolution, std::vector<int>()));
            list = &_availableCosmetics.back().second;
        }
        if (std::find(list->begin(), list->end(), cosmetic) == list->end()) list->push_back(cosmetic);
        if (IsCosmeticEquippable(cosmetic, evolution)) {
            if (std::find(_equippableCosmetics.begin(), _equippableCosmetics.end(), cosmetic) == _equippableCosmetics.end())
                _equippableCosmetics.push_back(cosmetic);
        }
    }
}

bool CosmeticsRuntimeManager::CanEquipCosmetic(int evolutionAbilityId, int cosmetic) const {
    bool available = false;
    for (u32 i = 0; i < _availableCosmetics.size(); ++i) if (_availableCosmetics[i].first == evolutionAbilityId) available = true;
    if (!available) {
        CRAB_LOG("[CosmeticsRuntimeManager] No cosmetics available for %d\n", evolutionAbilityId);
        return false;
    }
    if (cosmetic != Cosmetic_None && !IsCosmeticEquippable(cosmetic, evolutionAbilityId)) {
        CRAB_LOG("[CosmeticsRuntimeManager] Unable to equip %d to %d due to it not being available\n", cosmetic, evolutionAbilityId);
        return false;
    }
    return true;
}

bool CosmeticsRuntimeManager::EquipCosmetic(int evolutionAbilityId, int cosmetic) {
    if (!CanEquipCosmetic(evolutionAbilityId, cosmetic)) return false;
    if (GetEquippedCosmetic(evolutionAbilityId) == cosmetic) return true;
    SaveManager& sm = SaveManager::Instance();
    sm.SetPrefInt(GenerateEquippedCosmeticPath(evolutionAbilityId, false), cosmetic);
    sm.SaveSettings();
    bool found = false;
    for (u32 i = 0; i < _currentlyEquippedCosmetics.size(); ++i)
        if (_currentlyEquippedCosmetics[i].first == evolutionAbilityId) {
            _currentlyEquippedCosmetics[i].second = cosmetic;
            found = true;
        }
    if (!found) _currentlyEquippedCosmetics.push_back(std::make_pair(evolutionAbilityId, cosmetic));
    CRAB_LOG("[CosmeticsRuntimeManager] Cosmetic equipped: %d %d\n", evolutionAbilityId, cosmetic);
    OnCosmeticEquipped.invoke(evolutionAbilityId, cosmetic);
    return true;
}

// C#: FactDB.GetEnumFact (an int fact)
int CosmeticsRuntimeManager::GetCosmeticEquippedToEvolutionInFactDb(const FactDB& factDB, int evolutionAbilityId) const {
    return factDB.GetIntFact(GenerateEquippedCosmeticPath(evolutionAbilityId, true), Cosmetic_None);
}

void CosmeticsRuntimeManager::SetupEquippedCosmeticsToFactDb(FactDB& factDB) const {
    for (u32 i = 0; i < _availableCosmetics.size(); ++i) {
        int evolution = _availableCosmetics[i].first;
        if (__state != State_Ready) continue;
        int cosmetic = Cosmetic_None;
        for (u32 j = 0; j < _currentlyEquippedCosmetics.size(); ++j)
            if (_currentlyEquippedCosmetics[j].first == evolution) cosmetic = _currentlyEquippedCosmetics[j].second;
        if (IsCosmeticEquippable(cosmetic, evolution) && cosmetic != Cosmetic_None) SetCosmeticEquippedToEvolutionInFactDb(factDB, evolution, cosmetic);
    }
}

bool CosmeticsRuntimeManager::SetCosmeticEquippedToEvolutionInFactDb(FactDB& factDB, int evolutionAbilityId, int cosmetic) const {
    bool ok = true;
    if (cosmetic != Cosmetic_None && !IsCosmeticEquippable(cosmetic, evolutionAbilityId)) {
        CRAB_LOG("[CosmeticsRuntimeManager] Unable to equip %d to %d for FactDB due to it being unavailable\n", cosmetic, evolutionAbilityId);
        ok = false;
        cosmetic = Cosmetic_None;
    }
    factDB.SetIntFact(GenerateEquippedCosmeticPath(evolutionAbilityId, true), Operation_Set, cosmetic);
    return ok;
}

} // namespace crab
