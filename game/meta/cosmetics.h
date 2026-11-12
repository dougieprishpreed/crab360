// Cosmetics: alternative looks for some evolutions (unlocked by achievements; the Ghost Crab set comes with the PC
// supporter pack, which the console has no store for).  The equipped ones are kept in the console's prefs (the game's
// PlayerPrefs) and copied into each run's FactDB, whose constraints swap the visuals.
#ifndef CRAB_META_COSMETICS_H
#define CRAB_META_COSMETICS_H

#include "../core/csharp.h"
#include "../../engine/ui/localization.h"
#include "../world/stats/fact_db.h"
#include <vector>

namespace crab {

class AConstraint;

// Cosmetics.ECosmetic
enum ECosmetic { Cosmetic_None = 0, Cosmetic_GhostCrab = 1, Cosmetic_Goat = 2, Cosmetic_BoxTurtle = 3, Cosmetic_Moose = 4, Cosmetic_Snail = 5,
    Cosmetic_Golden = 6, Cosmetic_Crabtaur = 7, Cosmetic_Ant = 8, Cosmetic_Tapir = 9, Cosmetic_Bactrian = 10, Cosmetic_Goldfish = 11,
    Cosmetic_Cockroach = 12, Cosmetic_Condor = 13, Cosmetic_Porcupine = 14 };

// Cosmetics.CosmeticDataLinkedEvolution: one evolution a cosmetic applies to (its title, icon and unlock requirement)
struct CosmeticDataLinkedEvolution {
    int _evolutionAbilityId;
    LocalizedStringRef _titleLocKey;
    ObjRef _icon;
    AConstraint* _unlockRequirement;    // null: always available
    CosmeticDataLinkedEvolution() : _evolutionAbilityId(0), _unlockRequirement(0) {}
    void load(const Node& objectRoot, const Node& d);
    bool DoesPassConstraints() const;
    bool IsGatedByAchievement(int& gatingAchievement) const;
    bool TryGetLinkedPurchaseableItem(int& purchasableItem) const;
};

// Cosmetics.CosmeticData
struct CosmeticData {
    bool _isHiddenInCurrentBuild;
    LocalizedStringRef _titleLocKey, _descriptionLocKey, _unlockRequirementsLocKey;
    std::vector<CosmeticDataLinkedEvolution> _linkedEvolutions;
    CosmeticData() : _isHiddenInCurrentBuild(false) {}
    void load(const Node& objectRoot, const Node& d);
    bool TryGetLinkedPurchaseableItem(int associatedEvolution, int& purchasableItem) const;
    bool TryGetLinkedEvolutionData(int associatedEvolution, const CosmeticDataLinkedEvolution*& cosmeticDataLinkedEvolution) const;
};

// Cosmetics.CosmeticDataMappings
class CosmeticDataMappings {
public:
    ~CosmeticDataMappings();
    void load(const Node& d);
    // (cosmetic, evolution) for each cosmetic's linked evolutions, in the data's order
    void GetAvailableCosmetics(std::vector<std::pair<int, int> >& out) const;
    const CosmeticData* GetCosmeticData(int cosmetic) const;
    bool IsCosmeticEquippable(int cosmetic, int abilityId) const;
    bool TryGetLinkedPurchaseableItem(int cosmetic, int evolutionAbilityId, int& purchasableItem) const;
    bool TryGetDefaultCosmeticIcon(int evolution, ObjRef& icon) const;
private:
    void clear();
    std::vector<std::pair<int, CosmeticData*> > _cosmeticToDataDictionary;
    std::vector<CosmeticDataLinkedEvolution> _defaultEvolutionsCosmetic;
};

// Cosmetics.CosmeticsRuntimeManager (level0)
// C#-ok: OnPurchasablesSyncerStateChanged, OnItemPurchased (no store on the console: purchases never change, the
// manager loads once the save is ready)
class CosmeticsRuntimeManager : public Singleton<CosmeticsRuntimeManager> {
    CRAB_DECLARE_COMPONENT(CosmeticsRuntimeManager)
public:
    enum ECosmeticsState { State_Uninitialised = 0, State_Ready = 1, State_Error = 2 };
    typedef std::vector<std::pair<int, std::vector<int> > > AvailableCosmeticsList;    // C#: Dictionary<EEvolutionAbilityId, List<ECosmetic>>
    CosmeticsRuntimeManager() : __state(State_Uninitialised), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    void continueAwake() {}
    void continueOnDestroy();
    static Event2<int, int> OnCosmeticEquipped;
    static Event1<int> OnCosmeticStateChanged;
    static Event0 OnEquippableCosmeticsChanged;
    const CosmeticDataMappings& GetCosmeticDataMappings() const { return _cosmeticDataMappings; }
    const LocalizedStringRef& NewCosmeticRewardTitle() const { return _newCosmeticRewardTitle; }
    int State() const { return __state; }
    bool IsReady() const { return __state == State_Ready; }
    const AvailableCosmeticsList& AvailableCosmetics() const { return _availableCosmetics; }
    const std::vector<std::pair<int, int> >& CurrentlyEquippedCosmetics() const { return _currentlyEquippedCosmetics; }
    const std::vector<int>& EquippableCosmetics() const { return _equippableCosmetics; }
    int GetEquippedCosmetic(int abilityId) const;
    bool IsCosmeticVisibleInBuild(int cosmetic) const;
    bool IsCosmeticEquippable(int cosmetic, int abilityId) const;
    bool TryGetLinkedPurchaseableItem(int cosmetic, int evolutionAbilityId, int& purchasableItem) const;
    bool EquipCosmetic(int evolutionAbilityId, int cosmetic);
    bool CanEquipCosmetic(int evolutionAbilityId, int cosmetic) const;
    int GetCosmeticEquippedToEvolutionInFactDb(const FactDB& factDB, int evolutionAbilityId) const;
    void SetupEquippedCosmeticsToFactDb(FactDB& factDB) const;
private:
    void set_State(int value);
    void OnAchievementUnlocked(int achievement);
    static std::string GenerateEquippedCosmeticPath(int abilityId, bool useFactDBShortKey);
    void TryLoadEquippedCosmeticsWhenSaveDataIsReady();
    void LoadEquippedCosmetics();
    void RefreshEquippableCosmetics();
    bool SetCosmeticEquippedToEvolutionInFactDb(FactDB& factDB, int evolutionAbilityId, int cosmetic) const;
    std::vector<int>* FindAvailable(int evolutionAbilityId);
    CosmeticDataMappings _cosmeticDataMappings;
    LocalizedStringRef _newCosmeticRewardTitle;
    int __state;
    AvailableCosmeticsList _availableCosmetics;
    std::vector<std::pair<int, int> > _currentlyEquippedCosmetics;     // C#: Dictionary<EEvolutionAbilityId, ECosmetic>
    std::vector<int> _equippableCosmetics;
    bool m_bound;
};

} // namespace crab

#endif
