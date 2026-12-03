// Unlockables.Genetics: the traits picked before a run (one, or two once splicing is unlocked).  Each genetic's
// runtime logic is instantiated when the genetics are confirmed and hooks into the run (genetic_logics.cpp).
#ifndef CRAB_META_GENETICS_H
#define CRAB_META_GENETICS_H

#include "unlockables.h"
#include "runtime_data.h"
#include "../world/mapgen/seeds.h"
#include <set>

namespace crab {

enum EGenetic {
    Genetic_Standard = 0, Genetic_Simple = 1, Genetic_SpawnOfChaos = 2, Genetic_Pioneer = 3, Genetic_Pacifist = 4, Genetic_Bullseye = 5,
    Genetic_Challenger = 6, Genetic_Patient = 8, Genetic_Vegan = 9, Genetic_Chosen = 10, Genetic_Grandiose = 11, Genetic_Precocious = 12,
    Genetic_Expert = 13, Genetic_Minimalist = 14, Genetic_Independent = 15, Genetic_Picky = 16, Genetic_EnvoyOfChaos = 17, Genetic_Stubborn = 18,
    Genetic_Underdog = 19, Genetic_Opportunistic = 20, Genetic_Highborn = 21, Genetic_Placeholder_1 = 50
};

// Unlockables.Genetics.EGeneticExt
struct EGeneticExt {
    static bool IsPlaceholder(int genetic) { return genetic >= Genetic_Placeholder_1; }
};

// Unlockables.Genetics.GeneticUnlockableInfoEntry
struct GeneticUnlockableInfoEntry : AUnlockableInfoEntry {
    bool _isHiddenInCurrentBuild;
    std::vector<int> _bannedGenetics;
    ObjRef _runtimeLogicPrefab;
    GeneticUnlockableInfoEntry() : _isHiddenInCurrentBuild(false) {}
    void load(const Node& objectRoot, const Node& d);
};

// Unlockables.Genetics.AGeneticRuntimeLogic
class AGeneticRuntimeLogic : public Component {
    CRAB_DECLARE_COMPONENT(AGeneticRuntimeLogic)
public:
    virtual void TriggerOnGameBeingSetup() {}
    virtual void TriggerOnGameReady() {}
    virtual void TriggerOnGameEnded() {}
};

// Unlockables.Genetics.AGeneticRuntimeLogic<TGeneticData>: the genetic's data; its starting affinity modifiers once
// the game is ready (genetic_logics.cpp has the genetics)
class AGeneticRuntimeLogicWithData : public AGeneticRuntimeLogic {
public:
    void load(LoadContext& ctx, const Node& d);
    void TriggerOnGameReady() { ApplyStartingAffinityModifiers(); }
protected:
    virtual void loadData(const Node&) {}
    void ApplyStartingAffinityModifiers();
    Node _data;
};

// Unlockables.Genetics.Stubborn.Stubborn_GeneticRuntimeLogic: the evolution picker seals a card; passing it over
// grants mutagen points
class Stubborn_GeneticRuntimeLogic : public AGeneticRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(Stubborn_GeneticRuntimeLogic)
public:
    enum { HARDHEADED_ACHIEVEMENT = 949 };
    Stubborn_GeneticRuntimeLogic();
    void onDestroy();
    void TriggerOnGameReady();
    // the seal's rarity (and the MP it grants)
    int DetermineStubbornMpRarity(int& mpToGrant);
    void ApplyStubbornMpBonus(int mpToGrant);
    void MarkStubbornNotChosen() { ++_numTimesStubbornNotChosen; }
    int GetMpForRarity(int rarity) const;
protected:
    void loadData(const Node& d);
private:
    void OnPlayerWon(int) { TryUnlockHardheadedAchievement(); }
    void TryUnlockHardheadedAchievement();
    SeedIndexRandom _seedDrivenRandomValue;
    const int* m_idx;
    int _numTimesStubbornNotChosen;
    int m_mp[5];
    float m_chance[5];
    bool m_has[5];
    bool m_bound;
};

// Unlockables.Genetics.GeneticsRuntimeManager
// C#: GeneticsRuntimeManager.IsSupportedTypeToSave (true: the base's)
class GeneticsRuntimeManager : public AUnlockableRuntimeManager<GeneticsRuntimeManager, GeneticUnlockableInfoEntry, GeneticSavableData> {
    CRAB_DECLARE_COMPONENT(GeneticsRuntimeManager)
public:
    GeneticsRuntimeManager()
        : _minNumberOfGeneticsNeededForSplicing(4), _initialGeneticRuntimeLogic(0), _secondGeneticRuntimeLogic(0), m_splicingBound(false), _hiddenInfoEntry(0) {}
    ~GeneticsRuntimeManager() { delete _hiddenInfoEntry; }
    void load(LoadContext& ctx, const Node& d);
    int MinNumberOfGeneticsNeededForSplicing() const { return _minNumberOfGeneticsNeededForSplicing; }
    bool IsSplicingUnlocked() const;
    const LocalizedStringRef& NewGeneticRewardTitle() const { return _newGeneticRewardTitle; }
    const std::vector<int>& GeneticsPrioritisedOrderToAppearInDataPicker() const { return _prioritisedOrder; }
    // the run's genetics (RuntimeDataManager.RunData)
    static bool IsUsingGenetic(int genetic);
    NullableInt GetHighestDifficultyBeatenWithGenetic(int genetic) const;
    // hidden genetics read as the holder's hidden entry
    GeneticUnlockableInfoEntry* GetData(int type) const;
    bool AddProgress(int achievement, int amount = 1, bool forceAllowUnlockingInExplorationMode = false);
    bool IsHiddenInCurrentBuild(int genetic) const;
    int GetUnlockedGenetics(std::vector<int>& unlockedGenetics) const;
    int GetNumGeneticsInGame() const;
    bool IsBannedByCurrentChallenge(int genetic) const;
    bool IsBannedByChallenge(int challenge, int genetic) const;
    bool IsRecentlyUnlockedAndNotYetChosen(int genetic) const { return _recentlyUnlockedGenetics.count(genetic) != 0; }
    bool TryGetRecentlyUnlockedGenetics(std::vector<int>& recentlyUnlockedGenetics) const;
    int SortGeneticsByPrioritisedOrder(int x, int y) const;
    AGeneticRuntimeLogic* InitialGeneticRuntimeLogic() const { return _initialGeneticRuntimeLogic; }
    // the run's logic of that genetic (initial or spliced), when it is of that class
    template <class T> T* TryGetAssociatedRuntimeLogicInstance(int genetic) const {
        const RunData& run = RuntimeDataManager::Run();
        AGeneticRuntimeLogic* l = run.Genetic_1 == genetic ? _initialGeneticRuntimeLogic
                                  : run.Genetic_2.hasValue && run.Genetic_2.value == genetic ? _secondGeneticRuntimeLogic : 0;
        return l && l->typeInfo()->isA(&T::s_type) ? static_cast<T*>(l) : 0;
    }
    AGeneticRuntimeLogic* SecondGeneticRuntimeLogic() const { return _secondGeneticRuntimeLogic; }
protected:
    void ContinueAwake();
    void ContinueOnDestroy();
    bool IsWorthSaving(int, const GeneticUnlockableInfoEntry*, const GeneticSavableData& savableData) const {
        return savableData.Progress > 0 || savableData.HighestDifficultyBeatenOn.hasValue;
    }
    std::vector<GeneticSavableData>& GetSaveDataListRef(CoreSaveDataSnapshot& saveData) { return saveData.UnlockableGeneticsProgress; }
private:
    void OnSaveDataReady();
    void OnGeneticsConfirmed();
    void SetupGenetic(AGeneticRuntimeLogic*& runtimeLogic, int genetic);
    void OnGameReady();
    void OnGameplayEnded();
    void TryUnlockSplicing(int runEndReason);
    void TryUnlockAllGeneticsAchievement();
    void OnPlayerWon(int endReason);
    void MarkHighestUnlockedDifficulty(int genetic, int sessionDifficulty);
    void UnbindSplicing();
    int _minNumberOfGeneticsNeededForSplicing;
    LocalizedStringRef _newGeneticRewardTitle;
    AGeneticRuntimeLogic* _initialGeneticRuntimeLogic;
    AGeneticRuntimeLogic* _secondGeneticRuntimeLogic;
    std::vector<int> _prioritisedOrder;         // C#: _geneticsOrderInGeneticsPickerData._prioritisedOrder
    std::set<int> _recentlyUnlockedGenetics;
    bool m_splicingBound;
    GeneticUnlockableInfoEntry* _hiddenInfoEntry;
};

} // namespace crab

#endif
