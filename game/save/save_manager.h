// SaveSystem.SaveManager: the save slot's snapshots (core, contextual death tips, codex, last runs' and favourite
// creatures), the users that fill the core snapshot before a save and read it after a load, and the run-start marks.
//
// The game keeps each snapshot in a JSON file of its own (plus backups); the port keeps them, with the console's
// settings, in one file (all values little-endian on every platform):
//   0  "CRBS" magic
//   4  u32 format version
//   8  u32 payload size
//   12 u32 CRC-32 of the payload
//   16 payload: entries { u32 tag (FourCC), u32 length, u8 data[length] }
// Unknown tags are skipped and missing tags keep their defaults.  A missing, truncated or corrupt file loads the
// defaults (the next save overwrites it).  Version 1 files (the port's earlier counters) are read into the snapshots.
#ifndef CRAB_SAVE_MANAGER_H
#define CRAB_SAVE_MANAGER_H

#include "save_data.h"
#include "../meta/progress_comparison.h"
#include "../core/csharp.h"
#include <set>
#include <string.h>

namespace crab {

// GameSettings subset available on console (volumes 0..1, empty language = platform default)
struct SettingsSaveData {
    float MasterVolume, SfxVolume, MusicVolume;
    std::string Language;
    std::map<std::string, int> Prefs;       // C#: BetterPrefs int/enum keys (the equipped cosmetics...)
    std::map<std::string, std::string> StringPrefs;   // BetterPrefs strings (the binding overrides)
    SettingsSaveData() : MasterVolume(1), SfxVolume(1), MusicVolume(1) {}
};

// SaveSystem.ISaveDataUser: fills the core snapshot before a save, reads it after a load
class ISaveDataUser {
public:
    virtual ~ISaveDataUser() {}
    virtual void PrepareSaveData(CoreSaveDataSnapshot& saveDataSnapshot) = 0;
    virtual void LoadFromSaveData(const CoreSaveDataSnapshot& saveData) = 0;
};

class SaveManager {
public:
    enum { FORMAT_VERSION = 2, HEADER_SIZE = 16 };
    static const char* FileName;       // in the platform save root
    static SaveManager& Instance();

    SaveManager();
    void ResetToDefaults();

    // C#: LoadCurrentSaveDataFile / DoLoadCurrentSaveDataFile: reads the file (defaults when missing or corrupt),
    // corrects it (EnsureSaveDataFileCorrect), hands the core snapshot to every save data user, marks it loaded
    void LoadCurrentSaveDataFile();
    // C#: Save: every user prepares the core snapshot, then the snapshots are written (no-op until a load enabled
    // storage, so tests that load scenes directly never write saves)
    void Save();
    void SaveIfNotInGameplay();
    // C#: SaveToDisk(LastKnownCoreSavedData, ...): the snapshots as last written, written again (no user prepares them)
    void SaveLastKnownToDisk() { WriteToDisk(); }
    void MarkRunStarted();
    void MarkReachedNewSplicingOpportunity() { DoSetHasReachedNewSplicingOpportunity(true, false); }
    void LockSplicingSeed();
    bool HasPreviousPressureRunSeed() const;
    // the users prepare the core snapshot, which is compared with the base (the save as last written)
    ProgressUnlockedSnapshotComparison GenerateProgressionSnapshot(const CoreSaveDataSnapshot& baseSnapshot);

    void RegisterSaveDataUser(ISaveDataUser* saveDataUser);
    void UnregisterSaveDataUser(ISaveDataUser* saveDataUser);
    TriggerWhenReadyEvent OnLoadedSaveData;     // C#: TriggerWhenReadyEvent<CoreSaveDataSnapshot> (read CurrentCoreSaveData)
    static Event0 OnSavedCoreData;

    bool StorageEnabled() const { return m_storageEnabled; }
    void SetStorageEnabled(bool on) { m_storageEnabled = on; }
    void Serialize(std::vector<u8>& out) const;
    bool Deserialize(const u8* data, u32 size);

    // the console's settings (the game keeps them in PlayerPrefs)
    void ApplySettings() const;
    void ApplyVolumes() const;
    void SaveSettings();
    // C#: BetterPrefs.GetInt / GetEnum, SetInt / SetEnum (saved with the settings)
    int GetPrefInt(const std::string& key, int defaultValue) const {
        std::map<std::string, int>::const_iterator it = Settings.Prefs.find(key);
        return it == Settings.Prefs.end() ? defaultValue : it->second;
    }
    void SetPrefInt(const std::string& key, int value) { Settings.Prefs[key] = value; }
    bool HasPref(const std::string& key) const { return Settings.Prefs.find(key) != Settings.Prefs.end(); }
    // C#: BetterPrefs.HasKey / GetString / SetString for string prefs
    bool HasStringPref(const std::string& key) const { return Settings.StringPrefs.find(key) != Settings.StringPrefs.end(); }
    std::string GetPrefString(const std::string& key, const std::string& defaultValue) const {
        std::map<std::string, std::string>::const_iterator it = Settings.StringPrefs.find(key);
        return it == Settings.StringPrefs.end() ? defaultValue : it->second;
    }
    void SetPrefString(const std::string& key, const std::string& value) { Settings.StringPrefs[key] = value; }
    // C#: BetterPrefs.GetBool / SetBool, GetFloat / SetFloat (a float pref keeps its bits in the int)
    bool GetPrefBool(const std::string& key, bool defaultValue) const { return GetPrefInt(key, defaultValue ? 1 : 0) != 0; }
    void SetPrefBool(const std::string& key, bool value) { SetPrefInt(key, value ? 1 : 0); }
    float GetPrefFloat(const std::string& key, float defaultValue) const {
        std::map<std::string, int>::const_iterator it = Settings.Prefs.find(key);
        if (it == Settings.Prefs.end()) return defaultValue;
        float f;
        int bits = it->second;
        memcpy(&f, &bits, 4);
        return f;
    }
    void SetPrefFloat(const std::string& key, float value) {
        int bits;
        memcpy(&bits, &value, 4);
        SetPrefInt(key, bits);
    }

    SettingsSaveData Settings;
    CoreSaveDataSnapshot CurrentCoreSaveData;
    ContextualDeathTipsSaveDataSnapshot CurrentContextualDeathTipsSaveData;
    CodexSaveDataSnapshot CurrentCodexSaveData;
    LastRuns_CreatureCreationsSaveDataSnapshot CurrentLastRunsCreatureCreationsSaveData;
    Favourites_CreatureCreationsSaveDataSnapshot CurrentFavouritesCreatureCaptureSaveData;
    // the snapshots as last written (the progress screen compares against them)
    CoreSaveDataSnapshot LastKnownCoreSavedData;
    CodexSaveDataSnapshot LastKnownCodexSaveData;

private:
    void DoSetHasReachedNewSplicingOpportunity(bool hasReachedNewSplicingOpportunity, bool markAsStartOfRun);
    bool EnsureSaveDataFileCorrect(CoreSaveDataSnapshot& coreSaveData);
    bool WriteToDisk();
    // the save error popup (one OK answer) when writing the save fails
    void ShowFailedToSaveNotification();
    ContextualDeathTipsSaveDataSnapshot m_lastKnownTips;
    LastRuns_CreatureCreationsSaveDataSnapshot m_lastKnownLastRuns;
    Favourites_CreatureCreationsSaveDataSnapshot m_lastKnownFavourites;
    std::set<ISaveDataUser*> _saveDataListeners;
    bool m_storageEnabled;
    bool m_loaded;
};

u32 save_crc32(const u8* data, u32 size);

} // namespace crab

#endif
