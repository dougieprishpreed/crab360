#include "save_manager.h"
#include "../settings/game_settings.h"
#include "../settings/fps_manager.h"
#include "../meta/runtime_data.h"
#include "../../engine/core/file.h"
#include "../../engine/audio/audio.h"
#include "../../engine/ui/localization.h"
#include "../ui/generic_popup.h"
#include <stdlib.h>
#include <string.h>

namespace crab {

const char* SaveManager::FileName = "crab360.sav";
Event0 SaveManager::OnSavedCoreData;

#define SAVE_TAG(a, b, c, d) ((u32)(a) | ((u32)(b) << 8) | ((u32)(c) << 16) | ((u32)(d) << 24))

enum SaveTag {
    // settings
    TAG_VOLUME_MASTER = SAVE_TAG('V', 'M', 'S', 'T'),
    TAG_VOLUME_SFX    = SAVE_TAG('V', 'S', 'F', 'X'),
    TAG_VOLUME_MUSIC  = SAVE_TAG('V', 'M', 'U', 'S'),
    TAG_LANGUAGE      = SAVE_TAG('L', 'A', 'N', 'G'),
    // version 2: one blob per snapshot (each starts with its own u32 version)
    TAG_CORE          = SAVE_TAG('C', 'O', 'R', 'E'),
    TAG_CODEX         = SAVE_TAG('C', 'O', 'D', 'X'),
    TAG_LAST_RUNS     = SAVE_TAG('C', 'R', 'L', 'R'),
    TAG_FAVOURITES    = SAVE_TAG('C', 'R', 'F', 'V'),
    // ContextualDeathTipsSaveDataSnapshot: { DeathTip, NumTimesShown, LastRunIdShown } per tip
    TAG_DEATH_TIPS    = SAVE_TAG('C', 'D', 'T', 'S'),
    TAG_PREFS         = SAVE_TAG('P', 'R', 'E', 'F'),
    TAG_STRING_PREFS  = SAVE_TAG('P', 'R', 'F', 'S'),
    // version 1 (the port's earlier counters): read into the core snapshot
    TAG_V1_PLAY_TIME    = SAVE_TAG('T', 'P', 'T', 'S'),
    TAG_V1_NUM_RUNS     = SAVE_TAG('N', 'T', 'R', ' '),
    TAG_V1_WINS_SURVIVE = SAVE_TAG('N', 'W', 'B', 'S'),
    TAG_V1_LOSSES_DEATH = SAVE_TAG('N', 'L', 'B', 'D'),
    TAG_V1_CONSEC_WINS  = SAVE_TAG('C', 'W', ' ', ' '),
    TAG_V1_MAX_CONSEC   = SAVE_TAG('M', 'C', 'W', ' '),
    TAG_V1_TOTAL_KILLS  = SAVE_TAG('T', 'K', 'I', 'L'),
    TAG_V1_PB_LEVEL     = SAVE_TAG('R', 'H', 'L', ' '),
    TAG_V1_PB_FASTEST   = SAVE_TAG('R', 'F', 'T', ' '),
    TAG_V1_PB_KILLS     = SAVE_TAG('R', 'M', 'K', ' ')
};

u32 save_crc32(const u8* data, u32 size) {
    static u32 table[256];
    static bool init = false;
    if (!init) {
        for (u32 i = 0; i < 256; ++i) {
            u32 c = i;
            for (int k = 0; k < 8; ++k) c = (c & 1) ? 0xEDB88320u ^ (c >> 1) : c >> 1;
            table[i] = c;
        }
        init = true;
    }
    u32 crc = 0xFFFFFFFFu;
    for (u32 i = 0; i < size; ++i) crc = table[(crc ^ data[i]) & 0xFF] ^ (crc >> 8);
    return crc ^ 0xFFFFFFFFu;
}

SaveManager& SaveManager::Instance() {
    static SaveManager s;
    return s;
}

SaveManager::SaveManager() : m_storageEnabled(false), m_loaded(false) {}

void SaveManager::ResetToDefaults() {
    Settings = SettingsSaveData();
    CurrentCoreSaveData = CoreSaveDataSnapshot();
    CurrentContextualDeathTipsSaveData = ContextualDeathTipsSaveDataSnapshot();
    CurrentCodexSaveData = CodexSaveDataSnapshot();
    CurrentLastRunsCreatureCreationsSaveData = LastRuns_CreatureCreationsSaveDataSnapshot();
    CurrentFavouritesCreatureCaptureSaveData = Favourites_CreatureCreationsSaveDataSnapshot();
    LastKnownCoreSavedData = CurrentCoreSaveData;
    LastKnownCodexSaveData = CurrentCodexSaveData;
}

// ------------------------------------------------------------------ serialization
static void put_raw(std::vector<u8>& out, u32 tag, const void* data, u32 len) {
    size_t p = out.size();
    out.resize(p + 8 + len);
    store_le32(&out[p], tag);
    store_le32(&out[p + 4], len);
    if (len) memcpy(&out[p + 8], data, len);
}
static void put_f32(std::vector<u8>& out, u32 tag, float v) { u8 b[4]; store_lef32(b, v); put_raw(out, tag, b, 4); }
static void put_blob(std::vector<u8>& out, u32 tag, const std::vector<u8>& blob) { put_raw(out, tag, blob.empty() ? 0 : &blob[0], (u32)blob.size()); }

// the file holds the snapshots as last saved (C#: the LastKnown* snapshots written by SaveToDisk)
void SaveManager::Serialize(std::vector<u8>& out) const {
    std::vector<u8> body;
    put_f32(body, TAG_VOLUME_MASTER, Settings.MasterVolume);
    put_f32(body, TAG_VOLUME_SFX, Settings.SfxVolume);
    put_f32(body, TAG_VOLUME_MUSIC, Settings.MusicVolume);
    put_raw(body, TAG_LANGUAGE, Settings.Language.data(), (u32)Settings.Language.size());
    {
        std::vector<u8> blob;
        BinWriter w(blob);
        LastKnownCoreSavedData.write(w);
        put_blob(body, TAG_CORE, blob);
    }
    {
        std::vector<u8> blob;
        BinWriter w(blob);
        LastKnownCodexSaveData.write(w);
        put_blob(body, TAG_CODEX, blob);
    }
    {
        std::vector<u8> blob;
        BinWriter w(blob);
        m_lastKnownLastRuns.write(w);
        put_blob(body, TAG_LAST_RUNS, blob);
    }
    {
        std::vector<u8> blob;
        BinWriter w(blob);
        m_lastKnownFavourites.write(w);
        put_blob(body, TAG_FAVOURITES, blob);
    }
    const std::vector<ContextualDeathTipSaveDataEntry>& tips = m_lastKnownTips.ContextualDeathTips;
    std::vector<u8> tipBytes(tips.size() * 12);
    for (u32 i = 0; i < tips.size(); ++i) {
        store_le32(&tipBytes[i * 12], (u32)tips[i].DeathTip);
        store_le32(&tipBytes[i * 12 + 4], (u32)tips[i].NumTimesShown);
        store_le32(&tipBytes[i * 12 + 8], (u32)tips[i].LastRunIdShown);
    }
    put_raw(body, TAG_DEATH_TIPS, tipBytes.empty() ? 0 : &tipBytes[0], (u32)tipBytes.size());
    // prefs: (key length, key, value) each
    std::vector<u8> prefBytes;
    for (std::map<std::string, int>::const_iterator it = Settings.Prefs.begin(); it != Settings.Prefs.end(); ++it) {
        size_t p = prefBytes.size();
        prefBytes.resize(p + 8 + it->first.size());
        store_le32(&prefBytes[p], (u32)it->first.size());
        if (!it->first.empty()) memcpy(&prefBytes[p + 4], it->first.data(), it->first.size());
        store_le32(&prefBytes[p + 4 + it->first.size()], (u32)it->second);
    }
    put_raw(body, TAG_PREFS, prefBytes.empty() ? 0 : &prefBytes[0], (u32)prefBytes.size());
    // string prefs: (key length, key, value length, value) each
    std::vector<u8> strBytes;
    for (std::map<std::string, std::string>::const_iterator it = Settings.StringPrefs.begin(); it != Settings.StringPrefs.end(); ++it) {
        size_t p = strBytes.size();
        strBytes.resize(p + 8 + it->first.size() + it->second.size());
        store_le32(&strBytes[p], (u32)it->first.size());
        if (!it->first.empty()) memcpy(&strBytes[p + 4], it->first.data(), it->first.size());
        store_le32(&strBytes[p + 4 + it->first.size()], (u32)it->second.size());
        if (!it->second.empty()) memcpy(&strBytes[p + 8 + it->first.size()], it->second.data(), it->second.size());
    }
    put_raw(body, TAG_STRING_PREFS, strBytes.empty() ? 0 : &strBytes[0], (u32)strBytes.size());

    out.resize(HEADER_SIZE + body.size());
    out[0] = 'C'; out[1] = 'R'; out[2] = 'B'; out[3] = 'S';
    store_le32(&out[4], FORMAT_VERSION);
    store_le32(&out[8], (u32)body.size());
    store_le32(&out[12], body.empty() ? save_crc32(0, 0) : save_crc32(&body[0], (u32)body.size()));
    if (!body.empty()) memcpy(&out[HEADER_SIZE], &body[0], body.size());
}

static float sane_volume(float v, float def) {
    if (v != v) return def;                  // NaN
    return crab_clamp(v, 0.0f, 1.0f);
}
static int non_negative(int v) { return v < 0 ? 0 : v; }

bool SaveManager::Deserialize(const u8* data, u32 size) {
    if (!data || size < HEADER_SIZE || memcmp(data, "CRBS", 4) != 0) return false;
    u32 version = load_le32(data + 4), len = load_le32(data + 8), crc = load_le32(data + 12);
    if (version == 0 || version > FORMAT_VERSION) return false;
    if (len != size - HEADER_SIZE) return false;
    const u8* body = data + HEADER_SIZE;
    if (save_crc32(body, len) != crc) return false;
    // validate the entry structure before touching any field
    for (u32 p = 0; p < len;) {
        if (len - p < 8) return false;
        u32 n = load_le32(body + p + 4);
        if (n > len - p - 8) return false;
        p += 8 + n;
    }
    ResetToDefaults();
    CoreSaveDataSnapshot& core = CurrentCoreSaveData;
    for (u32 p = 0; p < len;) {
        u32 tag = load_le32(body + p), n = load_le32(body + p + 4);
        const u8* v = body + p + 8;
        p += 8 + n;
        switch (tag) {
        case TAG_LANGUAGE:
            Settings.Language.assign((const char*)v, n);
            // locale codes only ("en", "zh-Hans"...): drop anything else
            for (u32 i = 0; i < n; ++i) {
                char c = Settings.Language[i];
                if (!((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9') || c == '-' || c == '_')) {
                    Settings.Language.clear();
                    break;
                }
            }
            continue;
        case TAG_STRING_PREFS:
            for (u32 i = 0; i + 8 <= n;) {
                u32 keyLen = load_le32(v + i);
                if (keyLen > 256 || keyLen > n - i - 8) break;
                u32 valLen = load_le32(v + i + 4 + keyLen);
                if (valLen > 256 || valLen > n - i - 8 - keyLen) break;
                Settings.StringPrefs[std::string((const char*)v + i + 4, keyLen)] = std::string((const char*)v + i + 8 + keyLen, valLen);
                i += 8 + keyLen + valLen;
            }
            continue;
        case TAG_PREFS:
            for (u32 i = 0; i + 8 <= n;) {
                u32 keyLen = load_le32(v + i);
                if (keyLen > 256 || keyLen > n - i - 8) break;
                std::string key((const char*)v + i + 4, keyLen);
                Settings.Prefs[key] = (int)load_le32(v + i + 4 + keyLen);
                i += 8 + keyLen;
            }
            continue;
        case TAG_DEATH_TIPS:
            for (u32 i = 0; i + 12 <= n; i += 12) {
                ContextualDeathTipSaveDataEntry e;
                e.DeathTip = (int)load_le32(v + i);
                e.NumTimesShown = non_negative((int)load_le32(v + i + 4));
                e.LastRunIdShown = (int)load_le32(v + i + 8);
                CurrentContextualDeathTipsSaveData.ContextualDeathTips.push_back(e);
            }
            continue;
        case TAG_CORE: {
            BinReader r(v, n);
            CoreSaveDataSnapshot loaded;
            loaded.read(r);
            if (r.failed()) CRAB_LOG("save: the core data is truncated, using defaults for it\n");
            else core = loaded;
            continue;
        }
        case TAG_CODEX: {
            BinReader r(v, n);
            CodexSaveDataSnapshot loaded;
            loaded.read(r);
            if (r.failed()) CRAB_LOG("save: the codex data is truncated, using defaults for it\n");
            else CurrentCodexSaveData = loaded;
            continue;
        }
        case TAG_LAST_RUNS:
        case TAG_FAVOURITES: {
            BinReader r(v, n);
            ACreatureCreationsSaveDataSnapshot& dst = tag == TAG_LAST_RUNS ? (ACreatureCreationsSaveDataSnapshot&)CurrentLastRunsCreatureCreationsSaveData
                                                                           : (ACreatureCreationsSaveDataSnapshot&)CurrentFavouritesCreatureCaptureSaveData;
            dst.read(r);
            if (r.failed()) dst._creatures.clear();
            continue;
        }
        default:
            break;
        }
        if (n != 4) continue;                // the remaining (settings and version 1) fields are 32-bit
        int s = (int)load_le32(v);
        switch (tag) {
        case TAG_VOLUME_MASTER: Settings.MasterVolume = sane_volume(load_lef32(v), 1); break;
        case TAG_VOLUME_SFX: Settings.SfxVolume = sane_volume(load_lef32(v), 1); break;
        case TAG_VOLUME_MUSIC: Settings.MusicVolume = sane_volume(load_lef32(v), 1); break;
        case TAG_V1_PLAY_TIME: core.TotalPlayTimeSeconds = load_le32(v) % 60; core.TotalPlayTimeMins = load_le32(v) / 60; break;
        case TAG_V1_NUM_RUNS: core.NumTotalRuns = non_negative(s); break;
        case TAG_V1_WINS_SURVIVE: core.NumWinsBySurviving = non_negative(s); break;
        case TAG_V1_LOSSES_DEATH: core.NumLossesByDeath = non_negative(s); break;
        case TAG_V1_CONSEC_WINS: core.ConsecutiveWins = non_negative(s); break;
        case TAG_V1_MAX_CONSEC: core.MaxConsecutiveWins = non_negative(s); break;
        case TAG_V1_TOTAL_KILLS: core.TotalKills = non_negative(s); break;
        case TAG_V1_PB_LEVEL: core.RegularRunPersonalRunRecords.HighestPlayerLevelAchieved = non_negative(s); break;
        case TAG_V1_PB_FASTEST: if (s > 0) core.RegularRunPersonalRunRecords.FastestTimeAchievedWin = s; break;
        case TAG_V1_PB_KILLS: core.RegularRunPersonalRunRecords.MostKills = non_negative(s); break;
        default: break;                      // unknown (newer) field
        }
    }
    return true;
}

// ------------------------------------------------------------------ the game's save flow
void SaveManager::RegisterSaveDataUser(ISaveDataUser* saveDataUser) {
    if (!saveDataUser) return;
    _saveDataListeners.insert(saveDataUser);
    // C#: registered in Awake, before DoLoadCurrentSaveDataFile hands out the data; a user registering after the
    // load (a scene loaded later) reads it at once
    if (m_loaded) saveDataUser->LoadFromSaveData(CurrentCoreSaveData);
}

void SaveManager::UnregisterSaveDataUser(ISaveDataUser* saveDataUser) { _saveDataListeners.erase(saveDataUser); }

// C#-ok: CanCollectTelemetry, BetterPrefs (analytics consent), backups and failed-to-load popups (one file on the console)
bool SaveManager::EnsureSaveDataFileCorrect(CoreSaveDataSnapshot&) { return false; }

void SaveManager::LoadCurrentSaveDataFile() {
    m_storageEnabled = true;
    u8* data = 0;
    u32 size = 0;
    if (!file_read_all_save(FileName, &data, &size)) {
        CRAB_LOG("save: no save file (%s), using defaults\n", file_save_path(FileName).c_str());
        ResetToDefaults();
    } else {
        bool ok = Deserialize(data, size);
        free(data);
        if (!ok) {
            CRAB_LOG("save: %s is corrupt or from a newer version, using defaults\n", file_save_path(FileName).c_str());
            ResetToDefaults();
        } else {
            CRAB_LOG("save: loaded %s (runs %d, wins %d, volumes %.2f/%.2f/%.2f, language '%s')\n", FileName, CurrentCoreSaveData.NumTotalRuns,
                     CurrentCoreSaveData.TotalNumWins(), Settings.MasterVolume, Settings.SfxVolume, Settings.MusicVolume, Settings.Language.c_str());
        }
    }
    EnsureSaveDataFileCorrect(CurrentCoreSaveData);
    // C#: EnsureSaveDataFileCorrect(ContextualDeathTipsSaveDataSnapshot) drops the entries without a tip
    std::vector<ContextualDeathTipSaveDataEntry>& tips = CurrentContextualDeathTipsSaveData.ContextualDeathTips;
    for (int i = (int)tips.size() - 1; i >= 0; --i)
        if (tips[i].DeathTip == 0) tips.erase(tips.begin() + i);
    LastKnownCoreSavedData = CurrentCoreSaveData;
    LastKnownCodexSaveData = CurrentCodexSaveData;
    m_lastKnownTips = CurrentContextualDeathTipsSaveData;
    m_lastKnownLastRuns = CurrentLastRunsCreatureCreationsSaveData;
    m_lastKnownFavourites = CurrentFavouritesCreatureCaptureSaveData;
    m_loaded = true;
    std::vector<ISaveDataUser*> users(_saveDataListeners.begin(), _saveDataListeners.end());
    for (u32 i = 0; i < users.size(); ++i) users[i]->LoadFromSaveData(CurrentCoreSaveData);
    OnLoadedSaveData.MarkReady();
}

void SaveManager::Save() {
    if (!m_storageEnabled) return;
    std::vector<ContextualDeathTipSaveDataEntry>& tips = CurrentContextualDeathTipsSaveData.ContextualDeathTips;
    for (int i = (int)tips.size() - 1; i >= 0; --i)
        if (tips[i].DeathTip == 0) tips.erase(tips.begin() + i);
    std::vector<ISaveDataUser*> users(_saveDataListeners.begin(), _saveDataListeners.end());
    for (u32 i = 0; i < users.size(); ++i) users[i]->PrepareSaveData(CurrentCoreSaveData);
    CurrentCoreSaveData.SaveDataVersion = 1;
    CurrentContextualDeathTipsSaveData.SaveDataVersion = 1;
    CurrentCodexSaveData.SaveDataVersion = 1;
    CurrentLastRunsCreatureCreationsSaveData.SaveDataVersion = 1;
    CurrentFavouritesCreatureCaptureSaveData.SaveDataVersion = 1;
    LastKnownCoreSavedData = CurrentCoreSaveData.Clone();
    LastKnownCodexSaveData = CurrentCodexSaveData.Clone();
    // C#: ContextualDeathTipsSaveDataSnapshot.Clone, LastRuns_CreatureCreationsSaveDataSnapshot.Clone
    // C#: Favourites_CreatureCreationsSaveDataSnapshot.Clone, SaveManager.set_LastKnownLastRunsCreatureCreationsSaveData
    m_lastKnownTips = CurrentContextualDeathTipsSaveData;
    m_lastKnownLastRuns = CurrentLastRunsCreatureCreationsSaveData;
    m_lastKnownFavourites = CurrentFavouritesCreatureCaptureSaveData;
    // C#: SaveManager.SaveToDisk (the game writes one file per snapshot, the port one file for all of them)
    if (WriteToDisk()) OnSavedCoreData.invoke();
    else {
        ShowFailedToSaveNotification();
        CRAB_LOG("[SaveManager] Not all save data saved correctly\n");
    }
}

void SaveManager::SaveIfNotInGameplay() {
    if (RuntimeDataManager::IsInRun()) return;
    Save();
}

// a run started: the run count goes up in the file at once (and the seed is kept for a splicing run)
void SaveManager::MarkRunStarted() {
    ++CurrentCoreSaveData.NumTotalRuns;
    LastKnownCoreSavedData.NumTotalRuns = CurrentCoreSaveData.NumTotalRuns;
    // a regular run keeps its seed: quitting and restarting replays the same run (the splicing lock)
    if (RuntimeDataManager::Run().Challenge == 0) {
        if (LastKnownCoreSavedData.PreviousPressureRunSeed.empty()) LastKnownCoreSavedData.PreviousPressureRunSeed = RunSeed::current().toString();
        LastKnownCoreSavedData.SaveScumActive = true;
        if (CurrentCoreSaveData.PreviousPressureRunSeed.empty()) CurrentCoreSaveData.PreviousPressureRunSeed = RunSeed::current().toString();
        CurrentCoreSaveData.SaveScumActive = true;
    }
    WriteToDisk();
}

void SaveManager::LockSplicingSeed() {
    if (RuntimeDataManager::Run().Challenge != 0) return;
    if (LastKnownCoreSavedData.PreviousPressureRunSeed.empty()) LastKnownCoreSavedData.PreviousPressureRunSeed = RunSeed::current().toString();
    if (CurrentCoreSaveData.PreviousPressureRunSeed.empty()) CurrentCoreSaveData.PreviousPressureRunSeed = RunSeed::current().toString();
    WriteToDisk();
}

void SaveManager::DoSetHasReachedNewSplicingOpportunity(bool hasReachedNewSplicingOpportunity, bool markAsStartOfRun) {
    if (RuntimeDataManager::Run().Challenge != 0) return;
    if (hasReachedNewSplicingOpportunity) {
        LastKnownCoreSavedData.ResetSplicingState();
        CurrentCoreSaveData.ResetSplicingState();
    } else {
        LastKnownCoreSavedData.LockSplicingState(markAsStartOfRun);
        CurrentCoreSaveData.LockSplicingState(markAsStartOfRun);
    }
    WriteToDisk();
}

bool SaveManager::HasPreviousPressureRunSeed() const { return !CurrentCoreSaveData.PreviousPressureRunSeed.empty(); }

// C#-ok: Config.IsConferenceModeEnabled (a PC show build)
ProgressUnlockedSnapshotComparison SaveManager::GenerateProgressionSnapshot(const CoreSaveDataSnapshot& baseSnapshot) {
    std::vector<ISaveDataUser*> users(_saveDataListeners.begin(), _saveDataListeners.end());
    for (u32 i = 0; i < users.size(); ++i) users[i]->PrepareSaveData(CurrentCoreSaveData);
    return ProgressUnlockedSnapshotComparison::Generate(baseSnapshot, CurrentCoreSaveData, 0);
}

// C#: SaveManager.SaveToDiskWithBackup, SaveManager.GetSaveDataFilePath, SaveManager.GetSaveFolderPath, IOHelpers.DeleteSafely
// C#: IOHelpers.CreateIfNotExist, IOHelpers.ClearReadOnly: file_write_all_save writes a temp file and renames it over the save
// (a cut-off write leaves the temp, which loading falls back to: the game's backup file); the folder is made when missing
bool SaveManager::WriteToDisk() {
    if (!m_storageEnabled) return false;
    std::vector<u8> buf;
    Serialize(buf);
    bool ok = file_write_all_save(FileName, &buf[0], (u32)buf.size());
    if (!ok) CRAB_LOG("save: writing %s failed\n", file_save_path(FileName).c_str());
    return ok;
}

// C#: SaveManager.ShowFailedToSaveNotification
void SaveManager::ShowFailedToSaveNotification() {
    CRAB_LOG("[SaveManager] Failed to save!\n");
    LocalizedStringRef questionLocKey, answerLocKey;
    questionLocKey.table = answerLocKey.table = "Generic";     // C#: Localization.GetLocKey(ETableName.Generic, ...)
    questionLocKey.key = "POPUP_SAVE_ERROR";
    answerLocKey.key = "TXT_OK";
    if (GenericPopupUI* popup = GenericPopupUI::instance()) popup->ShowGenericPopup1Answer(questionLocKey, answerLocKey, PopupAction(), false);
}

// ------------------------------------------------------------------ settings
void SaveManager::SaveSettings() { WriteToDisk(); }

void SaveManager::ApplyVolumes() const {
    // same RTPCs as AudioManager (values 0..1)
    audio::setRTPC(audio::id("GP_Volume_Master"), Settings.MasterVolume);
    audio::setRTPC(audio::id("GP_Volume_SFX"), Settings.SfxVolume);
    audio::setRTPC(audio::id("GP_Volume_Music"), Settings.MusicVolume);
}

void SaveManager::ApplySettings() const {
    ApplyVolumes();
    crab::Settings::LoadFromPrefs();
    FpsManager::LoadFromPrefs();
    Localization& l = loc();
    if (!Settings.Language.empty() && l.locale() != Settings.Language) {
        bool known = false;
        for (u32 i = 0; i < l.localeCount(); ++i) if (Settings.Language == l.localeCode(i)) known = true;
        if (known) l.setLocale(Settings.Language.c_str());
    }
}

} // namespace crab
