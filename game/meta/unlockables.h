// Unlockables: the meta progression's unlock bookkeeping, shared by genetics, difficulties, challenges and achievements.
//
//   AUnlockableRequirement (+ subclasses) -> when an unlockable is unlocked ([SerializeReference] in the info entries)
//   AUnlockableInfoEntry                  -> an unlockable's title, description, unlock text, icon and requirement
//   AUnlockableInfoHolder<TEntry>         -> the unlockables' entries by type (the *UnlockableInfoHolder assets)
//   AUnlockableRuntimeManager<...>        -> progress and unlocks per type; saved in the core snapshot's lists
#ifndef CRAB_META_UNLOCKABLES_H
#define CRAB_META_UNLOCKABLES_H

#include "../core/csharp.h"
#include "../save/save_manager.h"
#include "../../engine/ui/localization.h"
#include <map>
#include <set>
#include <vector>

namespace crab {

// Unlockables.UnlockRequirements.AUnlockableRequirement
struct AUnlockableRequirement {
    virtual ~AUnlockableRequirement() {}
    virtual bool IsUnlockedAtStart() const { return false; }
    virtual bool IsDirectProgressBased() const { return false; }
    virtual bool IsRequirementMet(int progress) const = 0;
    virtual int GetProgressNeeded() const = 0;
    // the progress shown for requirements that read the save (counts capped at what's needed)
    virtual void PrepareForSaveData(const CoreSaveDataSnapshot& saveDataSnapshot, AUnlockableSavableData& associatedUnlockableSaveData) const {
        (void)saveDataSnapshot;
        (void)associatedUnlockableSaveData;
    }
    // C#: the class (for the "is it a ..." checks)
    virtual const char* ClassName() const = 0;
    // StatValueReached_UnlockableRequirement's _statToReachData (0 for the other requirements)
    virtual const struct StatValueReachedData* StatToReachData() const { return 0; }
    static AUnlockableRequirement* Create(const ManagedRef& ref);
};

// Unlockables.UnlockRequirements.StatValueReachedData
struct StatValueReachedData {
    int StatToReach;
    int Operator;       // EOperatorComparison
    float Value;
};

// Unlockables.AUnlockableInfoEntry
struct AUnlockableInfoEntry {
    LocalizedStringRef _titleLocKey, _descriptionLocKey, _unlockRequirementsDescriptionLocKey;
    AUnlockableRequirement* _unlockableRequirement;
    ObjRef _icon;
    AUnlockableInfoEntry() : _unlockableRequirement(0) {}
    virtual ~AUnlockableInfoEntry() { delete _unlockableRequirement; }
    // objectRoot: the holder asset (its "references" block)
    virtual void load(const Node& objectRoot, const Node& d);
    std::string Title() const;
    std::string Description() const;
    std::string UnlockRequirementDescription() const;
    bool IsRequirementMet(int progress) const { return _unlockableRequirement && _unlockableRequirement->IsRequirementMet(progress); }
    bool IsUnlockedAtStart() const { return _unlockableRequirement && _unlockableRequirement->IsUnlockedAtStart(); }
    bool IsDirectProgressBased() const { return _unlockableRequirement && _unlockableRequirement->IsDirectProgressBased(); }
    int GetProgressNeeded() const { return _unlockableRequirement ? _unlockableRequirement->GetProgressNeeded() : 0; }
    void PrepareForSaveData(const CoreSaveDataSnapshot& saveDataSnapshot, AUnlockableSavableData& associatedUnlockableSaveData) const {
        if (_unlockableRequirement) _unlockableRequirement->PrepareForSaveData(saveDataSnapshot, associatedUnlockableSaveData);
    }
private:
    AUnlockableInfoEntry(const AUnlockableInfoEntry&);
    AUnlockableInfoEntry& operator=(const AUnlockableInfoEntry&);
};

// Unlockables.AUnlockableInfoHolder<TType, TEntry>: _mappings { m_keys (packed ints), m_values }
template <class TEntry>
struct AUnlockableInfoHolder {
    std::map<int, TEntry*> _mappings;
    ~AUnlockableInfoHolder() { clear(); }
    void clear() {
        for (typename std::map<int, TEntry*>::iterator it = _mappings.begin(); it != _mappings.end(); ++it) delete it->second;
        _mappings.clear();
    }
    void load(const Node& holder) {
        static const Key kMap("_mappings"), kK("m_keys"), kV("m_values");
        clear();
        Node keys = holder[kMap][kK], vals = holder[kMap][kV];
        for (u32 i = 0; i < keys.size() && i < vals.size(); ++i) {
            TEntry* e = new TEntry();
            e->load(holder, vals.at(i));
            _mappings[keys.i32(i)] = e;
        }
    }
    bool TryGetData(int type, TEntry*& data) const {
        typename std::map<int, TEntry*>::const_iterator it = _mappings.find(type);
        data = it == _mappings.end() ? 0 : it->second;
        return data != 0;
    }
};

// Unlockables.AUnlockableRuntimeManager<TSingleton, TType, TInfoHolder, TNonSavedData, TSavableData>
template <class TSingleton, class TEntry, class TSaved>
class AUnlockableRuntimeManager : public Singleton<TSingleton>, public ISaveDataUser {
public:
    AUnlockableRuntimeManager() {}
    virtual ~AUnlockableRuntimeManager() {}
    Event1<int> OnUnlocked;
    void continueAwake() {
        SaveManager::Instance().RegisterSaveDataUser(this);
        ContinueAwake();
    }
    void continueOnDestroy() {
        SaveManager::Instance().UnregisterSaveDataUser(this);
        ContinueOnDestroy();
    }
    virtual TEntry* GetData(int type) const {
        TEntry* d = 0;
        _data.TryGetData(type, d);
        return d;
    }
    // the requirement met by the saved progress
    virtual bool IsUnlocked(int unlockable) const {
        if (m_unlockedForTests.count(unlockable)) return true;
        TEntry* info = 0;
        if (!_data.TryGetData(unlockable, info) || !info) return false;
        typename std::map<int, TSaved>::const_iterator it = _savedData.find(unlockable);
        return info->IsRequirementMet(it == _savedData.end() ? 0 : it->second.Progress);
    }
    // progress towards an unlock (not in exploration unless forced); true when it unlocked it
    virtual bool AddProgress(int achievement, int amount = 1, bool forceAllowUnlockingInExplorationMode = false) {
        if (!forceAllowUnlockingInExplorationMode && RuntimeDataManagerIsInExplorationModeRun()) return false;
        if (IsUnlocked(achievement)) return false;
        TSaved& d = GetOrCreateSavedData(achievement);
        int previous = d.Progress;
        d.Progress += amount;
        if (!IsUnlocked(achievement)) {
            LogProgress(achievement, amount, previous, d.Progress);
            return false;
        }
        CRAB_LOG("[%s] Unlocked %d\n", this->typeInfo()->name, achievement);
        OnUnlocked.invoke(achievement);
        return true;
    }
    virtual int GetProgress(int achievement) const {
        typename std::map<int, TSaved>::const_iterator it = _savedData.find(achievement);
        return it == _savedData.end() ? 0 : it->second.Progress;
    }
    const std::map<int, TEntry*>& AllData() const { return _data._mappings; }
    // scripted test runs (ui_script "unlock"): the saved progress set to what the requirement needs
    bool ForceProgressForTests(int unlockable) {
        TEntry* info = GetData(unlockable);
        if (!info) return false;
        bool was = IsUnlocked(unlockable);
        GetOrCreateSavedData(unlockable).Progress = info->GetProgressNeeded();
        if (!IsUnlocked(unlockable)) m_unlockedForTests.insert(unlockable);
        if (!was && IsUnlocked(unlockable)) OnUnlocked.invoke(unlockable);     // (as an unlock in play)
        return IsUnlocked(unlockable);
    }
    // ISaveDataUser
    void PrepareSaveData(CoreSaveDataSnapshot& saveDataSnapshot) {
        std::vector<TSaved>& list = GetSaveDataListRef(saveDataSnapshot);
        list.clear();
        for (typename std::map<int, TEntry*>::const_iterator it = _data._mappings.begin(); it != _data._mappings.end(); ++it) {
            int type = it->first;
            if (!IsSupportedTypeToSave(type)) continue;
            TEntry* info = GetData(type);
            if (!info) continue;
            TSaved& saved = GetOrCreateSavedData(type);
            info->PrepareForSaveData(saveDataSnapshot, saved);
            if (!IsWorthSaving(type, info, saved)) continue;
            OnPrepareSaveData(saved);
            list.push_back(saved);
        }
    }
    void LoadFromSaveData(const CoreSaveDataSnapshot& saveData) {
        _savedData.clear();
        const std::vector<TSaved>& list = GetSaveDataListRef(const_cast<CoreSaveDataSnapshot&>(saveData));
        for (u32 i = 0; i < list.size(); ++i) {
            _savedData[list[i].Type()] = list[i];
            OnLoadedSaveData(list[i]);
        }
    }
protected:
    virtual void ContinueAwake() {}
    virtual void ContinueOnDestroy() {}
    virtual void LogProgress(int achievement, int amount, int previousProgress, int currentProgress) {
        CRAB_LOG("[%s] %d progress +%d: %d -> %d\n", this->typeInfo()->name, achievement, amount, previousProgress, currentProgress);
    }
    virtual bool IsSupportedTypeToSave(int) const { return true; }
    virtual bool IsWorthSaving(int, const TEntry*, const TSaved& savableData) const { return savableData.Progress > 0; }
    virtual void OnPrepareSaveData(TSaved&) {}
    virtual void OnLoadedSaveData(const TSaved&) {}
    virtual std::vector<TSaved>& GetSaveDataListRef(CoreSaveDataSnapshot& saveData) = 0;
    TSaved& GetOrCreateSavedData(int unlockable) {
        typename std::map<int, TSaved>::iterator it = _savedData.find(unlockable);
        if (it != _savedData.end()) return it->second;
        return _savedData.insert(std::make_pair(unlockable, TSaved(unlockable))).first->second;
    }
    static bool RuntimeDataManagerIsInExplorationModeRun();
    AUnlockableInfoHolder<TEntry> _data;
    std::set<int> m_unlockedForTests;       // ForceProgressForTests on a requirement progress cannot meet
    std::map<int, TSaved> _savedData;
};

bool runtime_data_is_in_exploration_mode_run();
template <class TSingleton, class TEntry, class TSaved>
bool AUnlockableRuntimeManager<TSingleton, TEntry, TSaved>::RuntimeDataManagerIsInExplorationModeRun() { return runtime_data_is_in_exploration_mode_run(); }

} // namespace crab

#endif
