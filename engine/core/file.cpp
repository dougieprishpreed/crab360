#include "file.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <vector>
#include <algorithm>
#if defined(_WIN32)
#include <direct.h>
#include <windows.h>
#else
#include <fcntl.h>
#include <sys/stat.h>
#include <unistd.h>
#endif

namespace crab {

static std::string g_root = "GameData";
static std::string g_saveRoot = "save";

#if defined(_WIN32)
static const char SEP = '\\';
#else
static const char SEP = '/';
#endif

void file_set_root(const char* root) { g_root = root; }
const char* file_get_root() { return g_root.c_str(); }
void file_set_save_root(const char* root) { g_saveRoot = root; }

static bool is_absolute(const char* p) {
    if (p[0] == '/' || p[0] == '\\') return true;
    for (const char* c = p; *c && *c != '/' && *c != '\\'; ++c)
        if (*c == ':') return true;   // "game:\..." or "C:\..."
    return false;
}

static std::string join(const std::string& root, const char* rel) {
    if (is_absolute(rel)) return rel;
    std::string s = root;
    if (!s.empty() && s[s.size() - 1] != '/' && s[s.size() - 1] != '\\') s += SEP;
    s += rel;
    for (size_t i = 0; i < s.size(); ++i)
        if (s[i] == '/' || s[i] == '\\') s[i] = SEP;
    return s;
}

std::string file_path(const char* rel) { return join(g_root, rel); }
std::string file_join(const char* dir, const char* rel) { return join(dir, rel); }
std::string file_save_path(const char* rel) { return join(g_saveRoot, rel); }

// ------------------------------------------------------------------------------------------------ packs
// The console's data comes in packs (tools/dev/stage_console.py): on its USB drive every file opened costs
// about 110 ms whatever its size, so the data root holds pack0.pak, pack1.pak ... instead, each opened once.
//   'CRPK' u32 version (1) u32 count u32 0
//   count entries sorted by key hash: u32 hash_hi hash_lo offset size
//   the entries' bytes
// All little-endian. The key is FNV-1a 64 of the path below the data root, '/'-separated. Reads go in pieces
// of at most 256 KB (one big read holds the drive), and nothing is read past 2 GB on any platform: xsdk's
// file offsets are 32-bit, so each pack stays under it.

namespace {

struct PackEntry {
    u64 hash;
    u32 offset, size;
    bool operator<(const PackEntry& o) const { return hash < o.hash; }
};

struct PackFile {
#if defined(_WIN32)
    HANDLE h;
#else
    int fd;
#endif
    std::vector<PackEntry> entries;
};

std::vector<PackFile> g_packs;
bool g_packsTried = false;

u64 fnv64(const char* s) {
    u64 h = 14695981039346656037ULL;
    for (; *s; ++s) {
        u8 c = (u8)(*s == '\\' ? '/' : *s);
        h ^= c;
        h *= 1099511628211ULL;
    }
    return h;
}

enum { PIECE = 256 * 1024 };
const u32 PACK_LIMIT = 0x7FFFFFFFu;

bool read_at(PackFile& p, u32 offset, void* dst, u32 n) {
    if ((u64)offset + n > PACK_LIMIT) {
        CRAB_LOG("file: a read past 2 GB in a pack (%u + %u)\n", offset, n);
        return false;
    }
    u8* out = (u8*)dst;
    while (n > 0) {
        u32 piece = n < (u32)PIECE ? n : (u32)PIECE;
#if defined(_WIN32)
        OVERLAPPED ov;
        memset(&ov, 0, sizeof(ov));
        ov.Offset = offset;
        DWORD got = 0;
        if (!ReadFile(p.h, out, piece, &got, &ov) || got != piece) return false;
#else
        ssize_t got = pread(p.fd, out, piece, (off_t)offset);
        if (got != (ssize_t)piece) return false;
#endif
        out += piece;
        offset += piece;
        n -= piece;
    }
    return true;
}

bool open_pack(const std::string& path, PackFile& p) {
#if defined(_WIN32)
    p.h = CreateFileA(path.c_str(), GENERIC_READ, FILE_SHARE_READ, 0, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, 0);
    if (p.h == INVALID_HANDLE_VALUE) return false;
#else
    p.fd = open(path.c_str(), O_RDONLY);
    if (p.fd < 0) return false;
#endif
    u8 head[16];
    if (!read_at(p, 0, head, 16) || memcmp(head, "CRPK", 4) != 0 || load_le32(head + 4) != 1) {
        CRAB_LOG("file: %s isn't a pack\n", path.c_str());
        return false;
    }
    u32 count = load_le32(head + 8);
    std::vector<u8> table((size_t)count * 16);
    if (count && !read_at(p, 16, &table[0], count * 16)) return false;
    p.entries.resize(count);
    for (u32 i = 0; i < count; ++i) {
        const u8* e = &table[i * 16];
        p.entries[i].hash = ((u64)load_le32(e) << 32) | load_le32(e + 4);
        p.entries[i].offset = load_le32(e + 8);
        p.entries[i].size = load_le32(e + 12);
    }
    return true;
}

void mount_packs() {
    g_packsTried = true;
    for (int i = 0; i < 16; ++i) {
        char name[16];
        sprintf(name, "pack%d.pak", i);
        PackFile p;
        if (!open_pack(file_path(name), p)) break;
        CRAB_LOG("file: %s, %u entries\n", name, (u32)p.entries.size());
        g_packs.push_back(p);
    }
}

// 1 found (read or not: ok says), 0 not in any pack
int read_packed(const char* rel, u8** data, u32* size, bool* ok) {
    if (!g_packsTried) mount_packs();
    if (g_packs.empty()) return 0;
    PackEntry key;
    key.hash = fnv64(rel);
    for (size_t i = 0; i < g_packs.size(); ++i) {
        PackFile& p = g_packs[i];
        std::vector<PackEntry>::iterator it = std::lower_bound(p.entries.begin(), p.entries.end(), key);
        if (it == p.entries.end() || it->hash != key.hash) continue;
        u8* buf = (u8*)malloc((size_t)it->size + 1);
        *ok = buf && read_at(p, it->offset, buf, it->size);
        if (!*ok) {
            free(buf);
            return 1;
        }
        buf[it->size] = 0;
        *data = buf;
        *size = it->size;
        return 1;
    }
    return 0;
}

} // namespace

static bool read_abs(const std::string& path, u8** data, u32* size) {
    FILE* f = fopen(path.c_str(), "rb");
    if (!f) return false;
    fseek(f, 0, SEEK_END);
    long n = ftell(f);
    fseek(f, 0, SEEK_SET);
    u8* buf = (u8*)malloc((size_t)n + 1);
    if (!buf) { fclose(f); return false; }
    size_t got = fread(buf, 1, (size_t)n, f);
    fclose(f);
    if ((long)got != n) { free(buf); return false; }
    buf[n] = 0;
    *data = buf;
    *size = (u32)n;
    return true;
}

bool file_read_all(const char* rel, u8** data, u32* size) {
    if (!is_absolute(rel)) {
        bool ok = false;
        if (read_packed(rel, data, size, &ok)) return ok;
    }
    return read_abs(file_path(rel), data, size);
}

bool file_exists(const char* rel) {
    if (!is_absolute(rel)) {
        if (!g_packsTried) mount_packs();
        u64 h = fnv64(rel);
        for (size_t i = 0; i < g_packs.size(); ++i) {
            PackEntry key;
            key.hash = h;
            std::vector<PackEntry>::iterator it = std::lower_bound(g_packs[i].entries.begin(), g_packs[i].entries.end(), key);
            if (it != g_packs[i].entries.end() && it->hash == h) return true;
        }
    }
    FILE* f = fopen(file_path(rel).c_str(), "rb");
    if (!f) return false;
    fclose(f);
    return true;
}

static bool (*g_saveCommit)() = 0;
void file_set_save_commit_hook(bool (*commit)()) { g_saveCommit = commit; }

static void make_save_root() {
#if defined(_WIN32)
    _mkdir(g_saveRoot.c_str());
#else
    mkdir(g_saveRoot.c_str(), 0755);
#endif
}

// Written beside the save, closed, then renamed over it: a save cut short leaves the old one. (An open file can't
// be renamed on the console, so it is closed first.)
bool file_write_all_save(const char* rel, const void* data, u32 size) {
    std::string path = file_save_path(rel);
    std::string tmp = path + ".tmp";
    FILE* f = fopen(tmp.c_str(), "wb");
    if (!f) {
        make_save_root();
        f = fopen(tmp.c_str(), "wb");
    }
    if (!f) return false;
    bool ok = fwrite(data, 1, size, f) == size;
    if (fclose(f) != 0) ok = false;
    if (ok) {
        remove(path.c_str());
        ok = rename(tmp.c_str(), path.c_str()) == 0;
    }
    if (ok && g_saveCommit) ok = g_saveCommit();
    return ok;
}

// a write cut off between removing the old file and renaming the new one leaves the save in the .tmp (the game's
// SaveManager keeps a backup for the same case)
bool file_read_all_save(const char* rel, u8** data, u32* size) {
    std::string path = file_save_path(rel);
    return read_abs(path, data, size) || read_abs(path + ".tmp", data, size);
}

} // namespace crab
