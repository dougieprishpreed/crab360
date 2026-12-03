#include "localization.h"
#include "../core/file.h"

namespace crab {

void LocalizedStringRef::load(const Node& n) {
    static const Key kTable("m_TableReference"), kName("m_TableCollectionName"), kEntry("m_TableEntryReference"),
        kKeyId("m_KeyId"), kKey("m_Key");
    table = n[kTable][kName].asString();
    keyId = (u64)n[kEntry][kKeyId].asInt64();
    key = n[kEntry][kKey].asString();
}

Localization& Localization::get() {
    static Localization l;
    return l;
}

// C#: Localization.DoInitializeLocalization, Localization.DoFinaliseWaitingForLocalisation, Localization.get_IsLocalizationLoaded
bool Localization::init() {
    u8* buf = 0;
    u32 size = 0;
    if (!file_read_all("loc/locales.txt", &buf, &size)) {
        CRAB_LOG("loc: loc/locales.txt missing\n");
        return false;
    }
    std::string line;
    for (u32 i = 0; i <= size; ++i) {
        char c = i < size ? (char)buf[i] : '\n';
        if (c == '\r') continue;
        if (c == '\n') {
            size_t t = line.find('\t');
            if (!line.empty()) {
                m_codes.push_back(t == std::string::npos ? line : line.substr(0, t));
                m_names.push_back(t == std::string::npos ? line : line.substr(t + 1));
            }
            line.clear();
        } else line += c;
    }
    free(buf);
    return setLocale(m_codes.empty() ? "en-GB" : m_codes[0].c_str());
}

static u32 rd_str(const u8* d, u32 size, u32& p, std::string& out) {
    if (p + 4 > size) return 0;
    u32 n = load_le32(d + p);
    p += 4;
    if (p + n > size) return 0;
    out.assign((const char*)d + p, n);
    p += n;
    return 1;
}

// C#: Localization.set_CurrentLocale (the locale's string tables; the settings keep the choice)
bool Localization::setLocale(const char* code) {
    std::string path = std::string("loc/") + code + ".str";
    u8* d = 0;
    u32 size = 0;
    if (!file_read_all(path.c_str(), &d, &size) || size < 8 || memcmp(d, "LOC1", 4) != 0) {
        CRAB_LOG("loc: cannot load %s\n", path.c_str());
        free(d);
        return false;
    }
    for (u32 i = 0; i < m_tables.size(); ++i) delete m_tables[i];
    m_tables.clear();
    m_strings.clear();
    u32 p = 4;
    u32 nt = load_le32(d + p);
    p += 4;
    std::string key, val;
    for (u32 t = 0; t < nt; ++t) {
        Table* tb = new Table();
        rd_str(d, size, p, tb->name);
        rd_str(d, size, p, tb->guid);
        u32 ne = load_le32(d + p);
        p += 4;
        for (u32 e = 0; e < ne && p + 8 <= size; ++e) {
            u64 id = load_le64(d + p);
            p += 8;
            rd_str(d, size, p, key);
            rd_str(d, size, p, val);
            u32 idx = (u32)m_strings.size();
            m_strings.push_back(val);
            tb->byId.insert(id, idx);
            if (!key.empty()) tb->byKey.insert(fnv1a(key.c_str()), idx);
        }
        m_tables.push_back(tb);
    }
    free(d);
    m_locale = code;
    ++m_version;
    CRAB_LOG("loc: locale %s (%u tables, %u strings)\n", code, nt, (u32)m_strings.size());
    return true;
}

const Localization::Table* Localization::table(const char* name) const {
    if (strncmp(name, "GUID:", 5) == 0) {
        const char* g = name + 5;
        for (u32 i = 0; i < m_tables.size(); ++i)
            if (m_tables[i]->guid == g) return m_tables[i];
        return 0;
    }
    for (u32 i = 0; i < m_tables.size(); ++i)
        if (m_tables[i]->name == name) return m_tables[i];
    return 0;
}

const char* Localization::find(const char* tname, u64 keyId, const char* key) const {
    const Table* t = table(tname);
    if (!t) return 0;
    const u32* idx = 0;
    if (keyId) idx = t->byId.find(keyId);
    if (!idx && key && key[0]) idx = t->byKey.find(fnv1a(key));
    return idx ? m_strings[*idx].c_str() : 0;
}

std::string Localization::get(const LocalizedStringRef& r) const {
    const char* s = find(r);
    if (s) return s;
    return r.key;
}

// C#: Localization.GetLocKey (a table and key; the string it names)
std::string Localization::get(const char* table, const char* key) const {
    const char* s = find(table, 0, key);
    return s ? std::string(s) : std::string(key);
}

std::string loc_format(const std::string& fmt, const std::vector<std::string>& args) {
    std::string out;
    out.reserve(fmt.size());
    for (size_t i = 0; i < fmt.size(); ++i) {
        if (fmt[i] == '{') {
            size_t j = i + 1;
            int n = 0;
            bool digits = false;
            while (j < fmt.size() && fmt[j] >= '0' && fmt[j] <= '9') { n = n * 10 + (fmt[j] - '0'); ++j; digits = true; }
            if (digits && j < fmt.size() && (fmt[j] == '}' || fmt[j] == ':')) {
                size_t end = fmt.find('}', j);
                if (end != std::string::npos && n < (int)args.size()) {
                    out += args[n];
                    i = end;
                    continue;
                }
            }
        }
        out += fmt[i];
    }
    return out;
}

std::string loc_format_named(const std::string& fmt, const std::vector<std::string>& names, const std::vector<std::string>& values) {
    std::string out;
    out.reserve(fmt.size());
    for (size_t i = 0; i < fmt.size(); ++i) {
        if (fmt[i] == '{') {
            size_t end = fmt.find('}', i);
            if (end != std::string::npos) {
                std::string name = fmt.substr(i + 1, end - i - 1);
                size_t colon = name.find(':');
                if (colon != std::string::npos) name = name.substr(0, colon);
                bool done = false;
                for (u32 k = 0; k < names.size() && k < values.size(); ++k)
                    if (names[k] == name) { out += values[k]; done = true; break; }
                if (done) { i = end; continue; }
            }
        }
        out += fmt[i];
    }
    return out;
}

} // namespace crab
