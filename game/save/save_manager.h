// SaveSystem.SaveManager (simplified for the console port): one save slot holding the
// settings shown on console and the core meta progression the port can use so far
// (SaveSystem.CoreSaveDataSnapshot / PersonalRunRecords subset).
//
// File format (all values little-endian on every platform, see docs/STATUS.md):
//   0  "CRBS" magic
//   4  u32 format version
//   8  u32 payload size
//   12 u32 CRC-32 of the payload
//   16 payload: entries { u32 tag (FourCC), u32 length, u8 data[length] }
// Unknown tags are skipped and missing tags keep their defaults, so fields can be
// added without bumping the version.  A missing, truncated or corrupt file loads
// the defaults (the next save overwrites it).
#ifndef CRAB_SAVE_MANAGER_H
#define CRAB_SAVE_MANAGER_H

#include "../../engine/core/base.h"
#include <string>
#include <vector>

namespace crab {

// SaveSystem.PersonalRunRecords (fields the port can fill; times in seconds)
struct PersonalRunRecords {
    int HighestPlayerLevelAchieved;
    int FastestTimeAchievedWin;        // 0 = no win yet
    int MostKills;
    int LongestRunSeconds;             // port addition: best survival time
    PersonalRunRecords() : HighestPlayerLevelAchieved(0), FastestTimeAchievedWin(0), MostKills(0), LongestRunSeconds(0) {}
};

// SaveSystem.CoreSaveDataSnapshot (subset)
struct CoreSaveDataSnapshot {
    u32 TotalPlayTimeSeconds;          // accumulated run time
    int NumTotalRuns;
    int NumWinsBySurviving;
    int NumLossesByDeath;
    int ConsecutiveWins;
    int MaxConsecutiveWins;
    int TotalKills;                    // port addition (the original tracks kills per enemy type)
    PersonalRunRecords RegularRunPersonalRunRecords;
    CoreSaveDataSnapshot() : TotalPlayTimeSeconds(0), NumTotalRuns(0), NumWinsBySurviving(0), NumLossesByDeath(0),
                             ConsecutiveWins(0), MaxConsecutiveWins(0), TotalKills(0) {}
};

// SaveSystem.ContextualDeathTipSaveDataEntry: how often a death tip was shown and the run it was last shown in
struct ContextualDeathTipSaveDataEntry {
    int DeathTip;
    int NumTimesShown;
    int LastRunIdShown;
    ContextualDeathTipSaveDataEntry() : DeathTip(0), NumTimesShown(0), LastRunIdShown(0) {}
};

// SaveSystem.ContextualDeathTipsSaveDataSnapshot (the game keeps it in a file of its own)
struct ContextualDeathTipsSaveDataSnapshot {
    std::vector<ContextualDeathTipSaveDataEntry> ContextualDeathTips;
};

// GameSettings subset available on console (volumes 0..1, empty language = platform default)
struct SettingsSaveData {
    float MasterVolume, SfxVolume, MusicVolume;
    std::string Language;
    SettingsSaveData() : MasterVolume(1), SfxVolume(1), MusicVolume(1) {}
};

// World.UI.ProgressScreen.ProgressUnlockedSnapshotComparison.HasRecord* for the last run
struct RunRecordFlags {
    bool HighestPlayerLevelAchieved, FastestTimeAchievedWin, MostKills, LongestRun;
    RunRecordFlags() : HighestPlayerLevelAchieved(false), FastestTimeAchievedWin(false), MostKills(false), LongestRun(false) {}
};

class SaveManager {
public:
    enum { FORMAT_VERSION = 1, HEADER_SIZE = 16 };
    static const char* FileName;       // in the platform save root
    static SaveManager& Instance();

    SaveManager() : m_storageEnabled(false) {}
    void ResetToDefaults();
    // Reads the save file.  Missing / corrupt -> defaults (returns false).  Enables storage.
    bool Load();
    // Writes the save file (no-op returning false until Load() enabled storage, so tests
    // that load scenes directly never write saves).
    bool Save();
    bool StorageEnabled() const { return m_storageEnabled; }
    void SetStorageEnabled(bool on) { m_storageEnabled = on; }

    void Serialize(std::vector<u8>& out) const;
    bool Deserialize(const u8* data, u32 size);

    // Applies the saved settings (audio RTPCs + language)
    void ApplySettings() const;
    void ApplyVolumes() const;

    // Run end (TrackRunData / ProgressManager): updates counters + records and saves.
    RunRecordFlags RecordRunEnd(bool won, int playerLevel, int runSeconds, int kills);
    const RunRecordFlags& LastRunRecords() const { return m_lastRun; }

    SettingsSaveData Settings;
    CoreSaveDataSnapshot Core;
    ContextualDeathTipsSaveDataSnapshot CurrentContextualDeathTipsSaveData;

private:
    RunRecordFlags m_lastRun;
    bool m_storageEnabled;
};

u32 save_crc32(const u8* data, u32 size);

} // namespace crab

#endif
