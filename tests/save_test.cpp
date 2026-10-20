// SaveManager test: round trip, record bookkeeping, missing / corrupt / truncated /
// newer-version files, unknown fields, and a golden byte image of a fixed save (the
// big-endian PPC build must produce exactly the same bytes).
//   save_test [GameData] [outDir]   (writes <outDir>/save_test_saves/ and save_test_golden.sav)
#include "../engine/core/file.h"
#include "../game/save/save_manager.h"
#include <string>
#include <vector>

using namespace crab;

static int g_fail = 0;
#define CHECK(cond, ...) do { if (!(cond)) { ++g_fail; CRAB_LOG("FAIL %s:%d: %s\n", __FILE__, __LINE__, #cond); } } while (0)

static void fill_fixed(SaveManager& s) {
    s.ResetToDefaults();
    s.Settings.MasterVolume = 0.25f;
    s.Settings.SfxVolume = 0.5f;
    s.Settings.MusicVolume = 0.75f;
    s.Settings.Language = "fr";
    s.Core.TotalPlayTimeSeconds = 4000000000u;      // > 2^31: unsigned on every platform
    s.Core.NumTotalRuns = 7;
    s.Core.NumWinsBySurviving = 2;
    s.Core.NumLossesByDeath = 5;
    s.Core.ConsecutiveWins = 1;
    s.Core.MaxConsecutiveWins = 2;
    s.Core.TotalKills = 123456;
    s.Core.RegularRunPersonalRunRecords.HighestPlayerLevelAchieved = 31;
    s.Core.RegularRunPersonalRunRecords.FastestTimeAchievedWin = 1500;
    s.Core.RegularRunPersonalRunRecords.MostKills = 999;
    s.Core.RegularRunPersonalRunRecords.LongestRunSeconds = 1800;
}

static bool same(const SaveManager& a, const SaveManager& b) {
    const PersonalRunRecords& ra = a.Core.RegularRunPersonalRunRecords;
    const PersonalRunRecords& rb = b.Core.RegularRunPersonalRunRecords;
    return a.Settings.MasterVolume == b.Settings.MasterVolume && a.Settings.SfxVolume == b.Settings.SfxVolume &&
           a.Settings.MusicVolume == b.Settings.MusicVolume && a.Settings.Language == b.Settings.Language &&
           a.Core.TotalPlayTimeSeconds == b.Core.TotalPlayTimeSeconds && a.Core.NumTotalRuns == b.Core.NumTotalRuns &&
           a.Core.NumWinsBySurviving == b.Core.NumWinsBySurviving && a.Core.NumLossesByDeath == b.Core.NumLossesByDeath &&
           a.Core.ConsecutiveWins == b.Core.ConsecutiveWins && a.Core.MaxConsecutiveWins == b.Core.MaxConsecutiveWins &&
           a.Core.TotalKills == b.Core.TotalKills && ra.HighestPlayerLevelAchieved == rb.HighestPlayerLevelAchieved &&
           ra.FastestTimeAchievedWin == rb.FastestTimeAchievedWin && ra.MostKills == rb.MostKills &&
           ra.LongestRunSeconds == rb.LongestRunSeconds;
}

static bool is_default(const SaveManager& s) {
    SaveManager d;
    d.ResetToDefaults();
    return same(s, d);
}

static void write_raw(const std::vector<u8>& b) {
    file_write_all_save(SaveManager::FileName, b.empty() ? (const void*)"" : &b[0], (u32)b.size());
}

// re-seal a modified payload with a correct header so only the content checks can reject it
static void reseal(std::vector<u8>& b) {
    store_le32(&b[8], (u32)(b.size() - SaveManager::HEADER_SIZE));
    store_le32(&b[12], save_crc32(&b[SaveManager::HEADER_SIZE], (u32)(b.size() - SaveManager::HEADER_SIZE)));
}

static void append_entry(std::vector<u8>& b, u32 tag, const void* data, u32 len) {
    size_t p = b.size();
    b.resize(p + 8 + len);
    store_le32(&b[p], tag);
    store_le32(&b[p + 4], len);
    if (len) memcpy(&b[p + 8], data, len);
}

int main(int argc, char** argv) {
    (void)argc;
    std::string out = argc > 2 ? argv[2] : ".";
    std::string dir = out + "/save_test_saves";
    file_set_save_root(dir.c_str());

    // --- golden image (identical on little- and big-endian hosts)
    SaveManager a;
    fill_fixed(a);
    std::vector<u8> img;
    a.Serialize(img);
    u32 crc = save_crc32(&img[0], (u32)img.size());
    CRAB_LOG("golden save: %u bytes, crc32 %08x\n", (u32)img.size(), crc);
    CHECK(img.size() == 16 + 14 * 12 + 8 + 2);
    CHECK(memcmp(&img[0], "CRBS\x01\x00\x00\x00", 8) == 0);
    CHECK(crc == 0x5da0ac0eu);
    {
        std::string g = out + "/save_test_golden.sav";
        FILE* f = fopen(g.c_str(), "wb");
        if (f) { fwrite(&img[0], 1, img.size(), f); fclose(f); }
    }

    // --- round trip in memory and through the save storage
    SaveManager b;
    CHECK(b.Deserialize(&img[0], (u32)img.size()));
    CHECK(same(a, b));
    a.SetStorageEnabled(true);
    CHECK(a.Save());
    SaveManager c;
    CHECK(c.Load());
    CHECK(same(a, c));
    CHECK(c.StorageEnabled());

    // --- storage disabled until Load(): tests that load scenes directly never write
    SaveManager off;
    CHECK(!off.Save());

    // --- run records (RecordRunEnd saves)
    SaveManager r;
    r.ResetToDefaults();
    r.SetStorageEnabled(true);
    RunRecordFlags f = r.RecordRunEnd(false, 5, 120, 10);
    CHECK(f.HighestPlayerLevelAchieved && f.MostKills && f.LongestRun && !f.FastestTimeAchievedWin);
    f = r.RecordRunEnd(false, 3, 60, 4);
    CHECK(!f.HighestPlayerLevelAchieved && !f.MostKills && !f.LongestRun && !f.FastestTimeAchievedWin);
    f = r.RecordRunEnd(true, 9, 900, 50);
    CHECK(f.HighestPlayerLevelAchieved && f.FastestTimeAchievedWin && f.MostKills && f.LongestRun);
    f = r.RecordRunEnd(true, 9, 800, 50);
    CHECK(f.FastestTimeAchievedWin && !f.HighestPlayerLevelAchieved && !f.MostKills);
    CHECK(r.Core.NumTotalRuns == 4 && r.Core.NumLossesByDeath == 2 && r.Core.NumWinsBySurviving == 2);
    CHECK(r.Core.ConsecutiveWins == 2 && r.Core.MaxConsecutiveWins == 2 && r.Core.TotalKills == 114);
    CHECK(r.Core.TotalPlayTimeSeconds == 1880 && r.Core.RegularRunPersonalRunRecords.FastestTimeAchievedWin == 800);
    r.RecordRunEnd(false, 1, 1, 0);
    CHECK(r.Core.ConsecutiveWins == 0 && r.Core.MaxConsecutiveWins == 2);
    SaveManager r2;
    CHECK(r2.Load());
    CHECK(same(r, r2));

    // --- missing file -> defaults
    {
        std::string missing = out + "/save_test_missing_dir";
        file_set_save_root(missing.c_str());
        SaveManager m;
        fill_fixed(m);
        CHECK(!m.Load());
        CHECK(is_default(m));
        file_set_save_root(dir.c_str());
    }

    // --- corrupt files -> defaults, never crash
    {
        std::vector<u8> bad = img;
        bad[bad.size() / 2] ^= 0x40;                      // payload bit flip -> CRC mismatch
        write_raw(bad);
        SaveManager m;
        fill_fixed(m);
        CHECK(!m.Load() && is_default(m));

        for (u32 n = 0; n < img.size(); n += 7) {         // every truncation length
            std::vector<u8> t(img.begin(), img.begin() + n);
            write_raw(t);
            SaveManager tm;
            CHECK(!tm.Load() && is_default(tm));
        }

        bad = img;
        bad[0] = 'X';                                     // bad magic
        write_raw(bad);
        CHECK(!m.Load());

        bad = img;
        store_le32(&bad[4], SaveManager::FORMAT_VERSION + 1);   // newer version
        write_raw(bad);
        CHECK(!m.Load());

        bad = img;
        store_le32(&bad[SaveManager::HEADER_SIZE + 4], 0x7FFFFFF0u);   // entry length past the end, valid CRC
        reseal(bad);
        write_raw(bad);
        CHECK(!m.Load() && is_default(m));

        std::vector<u8> garbage(300);
        for (u32 i = 0; i < garbage.size(); ++i) garbage[i] = (u8)(i * 37 + 11);
        write_raw(garbage);
        CHECK(!m.Load());
    }

    // --- forward compatibility: unknown fields are skipped, bad values sanitised
    {
        std::vector<u8> ext = img;
        u8 junk[6] = { 1, 2, 3, 4, 5, 6 };
        append_entry(ext, 0x4B4E554Au, junk, 6);          // unknown tag
        u8 nan[4] = { 0x00, 0x00, 0xC0, 0x7F };          // NaN master volume (later entry wins)
        append_entry(ext, 'V' | ('M' << 8) | ('S' << 16) | ((u32)'T' << 24), nan, 4);
        u8 big[4] = { 0x00, 0x00, 0x20, 0x41 };          // 10.0 music volume
        append_entry(ext, 'V' | ('M' << 8) | ('U' << 16) | ((u32)'S' << 24), big, 4);
        reseal(ext);
        write_raw(ext);
        SaveManager m;
        CHECK(m.Load());
        CHECK(m.Settings.MasterVolume == 1.0f && m.Settings.MusicVolume == 1.0f);
        CHECK(m.Core.TotalKills == a.Core.TotalKills && m.Settings.Language == "fr");
    }

    // leave a valid save behind for inspection
    a.Save();
    if (g_fail) CRAB_LOG("save_test: %d FAILED\n", g_fail);
    else CRAB_LOG("save_test: all passed\n");
    return g_fail ? 1 : 0;
}
