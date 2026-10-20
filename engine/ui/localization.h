// Localization: string tables converted from Unity Localization (tools/crabconv/loc.py)
#ifndef CRAB_LOCALIZATION_H
#define CRAB_LOCALIZATION_H

#include "../data/cob.h"
#include "../core/hashmap.h"
#include <string>
#include <vector>

namespace crab {

// A LocalizedString reference as serialized by Unity (m_TableReference / m_TableEntryReference)
struct LocalizedStringRef {
    std::string table;      // collection name or "GUID:xxxx"
    u64 keyId;
    std::string key;
    LocalizedStringRef() : keyId(0) {}
    bool isEmpty() const { return table.empty() || (keyId == 0 && key.empty()); }
    void load(const Node& n);        // node = LocalizedString object
};

class Localization {
public:
    static Localization& get();
    bool init();                                  // reads loc/locales.txt, loads default locale
    bool setLocale(const char* code);             // e.g. "en-GB", "fr", "ja"
    const std::string& locale() const { return m_locale; }
    u32 localeCount() const { return (u32)m_codes.size(); }
    const char* localeCode(u32 i) const { return m_codes[i].c_str(); }
    const char* localeName(u32 i) const { return m_names[i].c_str(); }
    // Returns 0 when not found
    const char* find(const char* table, u64 keyId, const char* key) const;
    const char* find(const LocalizedStringRef& r) const { return find(r.table.c_str(), r.keyId, r.key.c_str()); }
    std::string get(const LocalizedStringRef& r) const;          // falls back to the key name
    std::string get(const char* table, const char* key) const;
    // Increments whenever the locale changes; UI components poll it.
    u32 version() const { return m_version; }
private:
    Localization() : m_version(1) {}
    struct Table {
        std::string name, guid;
        HashMap<u64, u32> byId;       // key id -> string index
        HashMap<u32, u32> byKey;      // fnv(key) -> string index
    };
    const Table* table(const char* name) const;
    std::vector<std::string> m_codes, m_names;
    std::string m_locale;
    std::vector<Table*> m_tables;
    std::vector<std::string> m_strings;
    u32 m_version;
};

inline Localization& loc() { return Localization::get(); }

// Replace Smart-String style "{0}", "{1}" placeholders with args (others left untouched)
std::string loc_format(const std::string& fmt, const std::vector<std::string>& args);
// Replace named placeholders "{Name}" from parallel name/value arrays
std::string loc_format_named(const std::string& fmt, const std::vector<std::string>& names,
                             const std::vector<std::string>& values);

} // namespace crab

#endif
