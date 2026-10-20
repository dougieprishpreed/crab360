#include "file.h"
#if defined(CRAB_X360)
// the platform layer creates the save root (game:\save or the XContent "save:" drive)
#elif defined(_WIN32)
#include <direct.h>
#else
#include <sys/stat.h>
#endif

namespace crab {

static std::string g_root = "GameData";
static std::string g_saveRoot = "save";

#if defined(CRAB_X360) || defined(_WIN32)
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

bool file_read_all(const char* rel, u8** data, u32* size) { return read_abs(file_path(rel), data, size); }

bool file_exists(const char* rel) {
    FILE* f = fopen(file_path(rel).c_str(), "rb");
    if (!f) return false;
    fclose(f);
    return true;
}

static bool (*g_saveCommit)() = 0;
void file_set_save_commit_hook(bool (*commit)()) { g_saveCommit = commit; }

static FILE* open_save_for_write(const std::string& path) {
    FILE* f = fopen(path.c_str(), "wb");
    if (f) return f;
#if !defined(CRAB_X360)
    // first save: create the save root (one level, e.g. "save" next to the executable)
#  if defined(_WIN32)
    _mkdir(g_saveRoot.c_str());
#  else
    mkdir(g_saveRoot.c_str(), 0755);
#  endif
    f = fopen(path.c_str(), "wb");
#endif
    return f;
}

bool file_write_all_save(const char* rel, const void* data, u32 size) {
    FILE* f = open_save_for_write(file_save_path(rel));
    if (!f) return false;
    bool ok = fwrite(data, 1, size, f) == size;
    if (fclose(f) != 0) ok = false;
    if (ok && g_saveCommit) ok = g_saveCommit();
    return ok;
}

bool file_read_all_save(const char* rel, u8** data, u32* size) { return read_abs(file_save_path(rel), data, size); }

} // namespace crab
