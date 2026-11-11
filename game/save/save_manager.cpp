#include "save_manager.h"
#include "../../engine/core/file.h"
#include "../../engine/audio/audio.h"
#include "../../engine/ui/localization.h"
#include <stdlib.h>
#include <string.h>

namespace crab {

const char* SaveManager::FileName = "crab360.sav";

#define SAVE_TAG(a, b, c, d) ((u32)(a) | ((u32)(b) << 8) | ((u32)(c) << 16) | ((u32)(d) << 24))

enum SaveTag {
    // settings
    TAG_VOLUME_MASTER = SAVE_TAG('V', 'M', 'S', 'T'),
    TAG_VOLUME_SFX    = SAVE_TAG('V', 'S', 'F', 'X'),
    TAG_VOLUME_MUSIC  = SAVE_TAG('V', 'M', 'U', 'S'),
    TAG_LANGUAGE      = SAVE_TAG('L', 'A', 'N', 'G'),
    // CoreSaveDataSnapshot
    TAG_PLAY_TIME     = SAVE_TAG('T', 'P', 'T', 'S'),
    TAG_NUM_RUNS      = SAVE_TAG('N', 'T', 'R', ' '),
    TAG_WINS_SURVIVE  = SAVE_TAG('N', 'W', 'B', 'S'),
    TAG_LOSSES_DEATH  = SAVE_TAG('N', 'L', 'B', 'D'),
    TAG_CONSEC_WINS   = SAVE_TAG('C', 'W', ' ', ' '),
    TAG_MAX_CONSEC    = SAVE_TAG('M', 'C', 'W', ' '),
    TAG_TOTAL_KILLS   = SAVE_TAG('T', 'K', 'I', 'L'),
    // RegularRunPersonalRunRecords
    TAG_PB_LEVEL      = SAVE_TAG('R', 'H', 'L', ' '),
    TAG_PB_FASTEST    = SAVE_TAG('R', 'F', 'T', ' '),
    TAG_PB_KILLS      = SAVE_TAG('R', 'M', 'K', ' '),
    TAG_PB_LONGEST    = SAVE_TAG('R', 'L', 'R', ' '),
    // ContextualDeathTipsSaveDataSnapshot: { DeathTip, NumTimesShown, LastRunIdShown } per tip
    TAG_DEATH_TIPS    = SAVE_TAG('C', 'D', 'T', 'S')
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

void SaveManager::ResetToDefaults() {
    Settings = SettingsSaveData();
    Core = CoreSaveDataSnapshot();
    CurrentContextualDeathTipsSaveData = ContextualDeathTipsSaveDataSnapshot();
    m_lastRun = RunRecordFlags();
}

// ------------------------------------------------------------------ serialization
static void put_raw(std::vector<u8>& out, u32 tag, const void* data, u32 len) {
    size_t p = out.size();
    out.resize(p + 8 + len);
    store_le32(&out[p], tag);
    store_le32(&out[p + 4], len);
    if (len) memcpy(&out[p + 8], data, len);
}
static void put_u32(std::vector<u8>& out, u32 tag, u32 v) { u8 b[4]; store_le32(b, v); put_raw(out, tag, b, 4); }
static void put_s32(std::vector<u8>& out, u32 tag, int v) { put_u32(out, tag, (u32)v); }
static void put_f32(std::vector<u8>& out, u32 tag, float v) { u8 b[4]; store_lef32(b, v); put_raw(out, tag, b, 4); }

void SaveManager::Serialize(std::vector<u8>& out) const {
    std::vector<u8> body;
    put_f32(body, TAG_VOLUME_MASTER, Settings.MasterVolume);
    put_f32(body, TAG_VOLUME_SFX, Settings.SfxVolume);
    put_f32(body, TAG_VOLUME_MUSIC, Settings.MusicVolume);
    put_raw(body, TAG_LANGUAGE, Settings.Language.data(), (u32)Settings.Language.size());
    put_u32(body, TAG_PLAY_TIME, Core.TotalPlayTimeSeconds);
    put_s32(body, TAG_NUM_RUNS, Core.NumTotalRuns);
    put_s32(body, TAG_WINS_SURVIVE, Core.NumWinsBySurviving);
    put_s32(body, TAG_LOSSES_DEATH, Core.NumLossesByDeath);
    put_s32(body, TAG_CONSEC_WINS, Core.ConsecutiveWins);
    put_s32(body, TAG_MAX_CONSEC, Core.MaxConsecutiveWins);
    put_s32(body, TAG_TOTAL_KILLS, Core.TotalKills);
    const PersonalRunRecords& r = Core.RegularRunPersonalRunRecords;
    put_s32(body, TAG_PB_LEVEL, r.HighestPlayerLevelAchieved);
    put_s32(body, TAG_PB_FASTEST, r.FastestTimeAchievedWin);
    put_s32(body, TAG_PB_KILLS, r.MostKills);
    put_s32(body, TAG_PB_LONGEST, r.LongestRunSeconds);
    const std::vector<ContextualDeathTipSaveDataEntry>& tips = CurrentContextualDeathTipsSaveData.ContextualDeathTips;
    std::vector<u8> tipBytes(tips.size() * 12);
    for (u32 i = 0; i < tips.size(); ++i) {
        store_le32(&tipBytes[i * 12], (u32)tips[i].DeathTip);
        store_le32(&tipBytes[i * 12 + 4], (u32)tips[i].NumTimesShown);
        store_le32(&tipBytes[i * 12 + 8], (u32)tips[i].LastRunIdShown);
    }
    put_raw(body, TAG_DEATH_TIPS, tipBytes.empty() ? 0 : &tipBytes[0], (u32)tipBytes.size());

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
    // newer versions could change the meaning of existing tags; older ones are compatible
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
    for (u32 p = 0; p < len;) {
        u32 tag = load_le32(body + p), n = load_le32(body + p + 4);
        const u8* v = body + p + 8;
        p += 8 + n;
        if (tag == TAG_LANGUAGE) {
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
        }
        if (tag == TAG_DEATH_TIPS) {
            for (u32 i = 0; i + 12 <= n; i += 12) {
                ContextualDeathTipSaveDataEntry e;
                e.DeathTip = (int)load_le32(v + i);
                e.NumTimesShown = non_negative((int)load_le32(v + i + 4));
                e.LastRunIdShown = (int)load_le32(v + i + 8);
                CurrentContextualDeathTipsSaveData.ContextualDeathTips.push_back(e);
            }
            continue;
        }
        if (n != 4) continue;                // all other fields are 32-bit; ignore mismatches
        u32 u = load_le32(v);
        int s = (int)u;
        PersonalRunRecords& r = Core.RegularRunPersonalRunRecords;
        switch (tag) {
        case TAG_VOLUME_MASTER: Settings.MasterVolume = sane_volume(load_lef32(v), 1); break;
        case TAG_VOLUME_SFX: Settings.SfxVolume = sane_volume(load_lef32(v), 1); break;
        case TAG_VOLUME_MUSIC: Settings.MusicVolume = sane_volume(load_lef32(v), 1); break;
        case TAG_PLAY_TIME: Core.TotalPlayTimeSeconds = u; break;
        case TAG_NUM_RUNS: Core.NumTotalRuns = non_negative(s); break;
        case TAG_WINS_SURVIVE: Core.NumWinsBySurviving = non_negative(s); break;
        case TAG_LOSSES_DEATH: Core.NumLossesByDeath = non_negative(s); break;
        case TAG_CONSEC_WINS: Core.ConsecutiveWins = non_negative(s); break;
        case TAG_MAX_CONSEC: Core.MaxConsecutiveWins = non_negative(s); break;
        case TAG_TOTAL_KILLS: Core.TotalKills = non_negative(s); break;
        case TAG_PB_LEVEL: r.HighestPlayerLevelAchieved = non_negative(s); break;
        case TAG_PB_FASTEST: r.FastestTimeAchievedWin = non_negative(s); break;
        case TAG_PB_KILLS: r.MostKills = non_negative(s); break;
        case TAG_PB_LONGEST: r.LongestRunSeconds = non_negative(s); break;
        default: break;                      // unknown (newer) field
        }
    }
    return true;
}

// ------------------------------------------------------------------ storage
bool SaveManager::Load() {
    m_storageEnabled = true;
    u8* data = 0;
    u32 size = 0;
    if (!file_read_all_save(FileName, &data, &size)) {
        CRAB_LOG("save: no save file (%s), using defaults\n", file_save_path(FileName).c_str());
        ResetToDefaults();
        return false;
    }
    bool ok = Deserialize(data, size);
    free(data);
    if (!ok) {
        CRAB_LOG("save: %s is corrupt or from a newer version, using defaults\n", file_save_path(FileName).c_str());
        ResetToDefaults();
        return false;
    }
    CRAB_LOG("save: loaded %s (runs %d, best level %d, volumes %.2f/%.2f/%.2f, language '%s')\n", FileName, Core.NumTotalRuns,
             Core.RegularRunPersonalRunRecords.HighestPlayerLevelAchieved, Settings.MasterVolume, Settings.SfxVolume,
             Settings.MusicVolume, Settings.Language.c_str());
    return true;
}

bool SaveManager::Save() {
    if (!m_storageEnabled) return false;
    std::vector<u8> buf;
    Serialize(buf);
    bool ok = file_write_all_save(FileName, &buf[0], (u32)buf.size());
    if (!ok) CRAB_LOG("save: writing %s failed\n", file_save_path(FileName).c_str());
    return ok;
}

// ------------------------------------------------------------------ settings
void SaveManager::ApplyVolumes() const {
    // same RTPCs as AudioManager (values 0..1)
    audio::setRTPC(audio::id("GP_Volume_Master"), Settings.MasterVolume);
    audio::setRTPC(audio::id("GP_Volume_SFX"), Settings.SfxVolume);
    audio::setRTPC(audio::id("GP_Volume_Music"), Settings.MusicVolume);
}

void SaveManager::ApplySettings() const {
    ApplyVolumes();
    Localization& l = loc();
    if (!Settings.Language.empty() && l.locale() != Settings.Language) {
        bool known = false;
        for (u32 i = 0; i < l.localeCount(); ++i) if (Settings.Language == l.localeCode(i)) known = true;
        if (known) l.setLocale(Settings.Language.c_str());
    }
}

// ------------------------------------------------------------------ run end
RunRecordFlags SaveManager::RecordRunEnd(bool won, int playerLevel, int runSeconds, int kills) {
    RunRecordFlags f;
    playerLevel = non_negative(playerLevel);
    runSeconds = non_negative(runSeconds);
    kills = non_negative(kills);
    CoreSaveDataSnapshot& c = Core;
    PersonalRunRecords& r = c.RegularRunPersonalRunRecords;
    ++c.NumTotalRuns;
    c.TotalPlayTimeSeconds += (u32)runSeconds;
    c.TotalKills += kills;
    if (won) {
        ++c.NumWinsBySurviving;
        ++c.ConsecutiveWins;
        if (c.ConsecutiveWins > c.MaxConsecutiveWins) c.MaxConsecutiveWins = c.ConsecutiveWins;
        if (r.FastestTimeAchievedWin == 0 || runSeconds < r.FastestTimeAchievedWin) {
            r.FastestTimeAchievedWin = runSeconds;
            f.FastestTimeAchievedWin = true;
        }
    } else {
        ++c.NumLossesByDeath;
        c.ConsecutiveWins = 0;
    }
    if (playerLevel > r.HighestPlayerLevelAchieved) { r.HighestPlayerLevelAchieved = playerLevel; f.HighestPlayerLevelAchieved = true; }
    if (kills > r.MostKills) { r.MostKills = kills; f.MostKills = true; }
    if (runSeconds > r.LongestRunSeconds) { r.LongestRunSeconds = runSeconds; f.LongestRun = true; }
    m_lastRun = f;
    Save();
    return f;
}

} // namespace crab
