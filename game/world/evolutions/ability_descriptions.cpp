#include "ability_descriptions.h"
#include "evolution.h"
#include "affinities.h"
#include "../stats/stats.h"
#include "../stats/world_stats.h"
#include "../characters/stat_character.h"
#include "../../ui/world_gui.h"
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <algorithm>

namespace crab {

static bool starts_with_ignore_case(const std::string& s, const char* prefix) {
    size_t n = strlen(prefix);
    if (s.size() < n) return false;
    for (size_t i = 0; i < n; ++i) {
        char a = s[i], b = prefix[i];
        if (a >= 'A' && a <= 'Z') a = (char)(a + 32);
        if (b >= 'A' && b <= 'Z') b = (char)(b + 32);
        if (a != b) return false;
    }
    return true;
}

static bool equals_ignore_case(const std::string& s, const char* t) { return s.size() == strlen(t) && starts_with_ignore_case(s, t); }

int evolution_ability_id_from_name(const char* name) {
    std::string n(name ? name : "");
    for (unsigned i = 0; i < k_numEvolutionAbilityIdNames; ++i)
        if (equals_ignore_case(n, k_evolutionAbilityIdNames[i].name)) return k_evolutionAbilityIdNames[i].id;
    return 0;
}

// ======================================================================= KeywordMappingData
CRAB_DEFINE_SO(KeywordMappingData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(KeywordMappingData, "General.KeywordMappingData")

KeywordMappingData* KeywordMappingData::Instance() {
    static KeywordMappingData* s = 0;
    if (!s) s = load_so<KeywordMappingData>(GlobalGameData::ref("_keywordMappingData"));
    return s;
}

// C#: KeywordMappingData.Setup (the keyword map)
void KeywordMappingData::load(const Node& d) {
    static const Key kFmt("_missingKeywordFormattedLocKey"), kUnfmt("_missingKeywordUnformattedLocKey"), kMap("_keywordMappingData"),
        kK("m_keys"), kV("m_values"), kInv("_isInvisibleKeyword"), kRepl("_keywordReplacementLocKey"), kBase("_baseKeywordTerm"),
        kExpl("_keywordExplanationLocKey");
    _missingKeywordFormattedLocKey.load(d[kFmt]);
    _missingKeywordUnformattedLocKey.load(d[kUnfmt]);
    Node keys = d[kMap][kK], vals = d[kMap][kV];
    for (u32 i = 0; i < keys.size() && i < vals.size(); ++i) {
        Entry& e = _keywordMappingData[keys.at(i).asString()];
        Node v = vals.at(i);
        e._isInvisibleKeyword = v[kInv].asBool();
        e._keywordReplacementLocKey.load(v[kRepl]);
        e._baseKeywordTerm = v[kBase].asString();     // C#: KeywordMappingDataEntry.get_BaseKeywordTerm
        e._keywordExplanationLocKey.load(v[kExpl]);
    }
}

// the explanation with its own keywords inflated (C#: Init, again for each locale: OnLocalizationChanged)
void KeywordMappingData::Entry::Init() {
    m_initialized = true;
    m_locVersion = loc().version();
    _additionalKeywords.clear();
    if (_isInvisibleKeyword) {
        _processedKeywordExplanation.clear();
        return;
    }
    std::string error;
    if (!KeywordInflator::TryExtractKeywordsFromString(loc().get(_keywordExplanationLocKey), _processedKeywordExplanation, &_additionalKeywords, error))
        CRAB_LOG("KeywordMappingData: unable to properly Init keyword %s due to %s\n", loc().get(_keywordReplacementLocKey).c_str(), error.c_str());
}

KeywordMappingData::Entry* KeywordMappingData::entry(const std::string& keyword) {
    std::map<std::string, Entry>::iterator it = _keywordMappingData.find(keyword);
    if (it == _keywordMappingData.end()) return 0;
    // C#: KeywordMappingData.OnLocalizationChanged, KeywordMappingDataEntry.Init (again once the locale changed)
    if (!it->second.m_initialized || it->second.m_locVersion != loc().version()) it->second.Init();
    return &it->second;
}

bool KeywordMappingData::TryGetKeywordReplacementText(const std::string& keyword, const LocalizedStringRef*& replacementTextLocKey,
                                                      bool allowInvisibleKeyword, const std::vector<std::string>*& additionalKeywords) {
    int abilityId = 0;
    const EvolutionAbilityIdInformationEntry* info = 0;
    if (TryCheckIsEvolutionAbility(keyword, abilityId, info)) {
        static const Key kTitle("_titleLocKey");
        m_evolutionTitle.load(info->raw[kTitle]);
        replacementTextLocKey = &m_evolutionTitle;
        additionalKeywords = 0;
        return true;
    }
    Entry* e = entry(keyword);
    if (!e) {
        replacementTextLocKey = 0;
        additionalKeywords = 0;
        return false;
    }
    additionalKeywords = &e->_additionalKeywords;
    if (allowInvisibleKeyword && e->_isInvisibleKeyword) {
        replacementTextLocKey = 0;
        return true;
    }
    replacementTextLocKey = &e->_keywordReplacementLocKey;
    return !replacementTextLocKey->isEmpty();
}

// an evolution's explanation is its description (at the rarity the player has it, or the one being shown); a keyword's
// is its explanation
bool KeywordMappingData::TryGetKeywordExplanation(const std::string& keyword, std::string& explanation) {
    int abilityId = 0;
    const EvolutionAbilityIdInformationEntry* info = 0;
    explanation.clear();
    if (TryCheckIsEvolutionAbility(keyword, abilityId, info)) {
        PlayerCharacter* player = PlayerCharacter::Instance();
        EvolutionHandler* eh = player ? player->evolutionHandler() : 0;
        AEvolutionAbility* ability = eh ? eh->TryGetEvolutionAbility(abilityId) : 0;
        if (!ability) return false;
        int rarity = info->MinRarity();
        if (KeywordInflator::CurrentEvolutionRarityToUse >= 0) {
            rarity = KeywordInflator::CurrentEvolutionRarityToUse;
        } else {
            int owned = 0;
            if (eh->TryGetRarityForAbility(abilityId, owned)) rarity = owned;
        }
        static const Key kDesc("_descriptionLocKey");
        LocalizedStringRef description;
        description.load(info->raw[kDesc]);
        explanation = AbilityDescriptions::BuildFullDescription(description, eh, ability->EvolutionAbilityData(), ability->EvolutionAbilityDataClass(),
                                                                abilityId, rarity, 0, true, 0);
        return !explanation.empty();
    }
    Entry* e = entry(keyword);
    if (!e) return false;
    explanation = e->_processedKeywordExplanation;
    return !explanation.empty();
}

std::string KeywordMappingData::FetchBaseKeywordTerm(const std::string& keywordQuery) const {
    std::map<std::string, Entry>::const_iterator it = _keywordMappingData.find(keywordQuery);
    if (it != _keywordMappingData.end()) {
        const std::string& base = it->second._baseKeywordTerm;
        for (u32 i = 0; i < base.size(); ++i)
            if (base[i] != ' ' && base[i] != '\t' && base[i] != '\n' && base[i] != '\r') return base;     // !IsNullOrWhitespace
    }
    return keywordQuery;
}

// [EVOLUTION__<EEvolutionAbilityId name>]
bool KeywordMappingData::TryCheckIsEvolutionAbility(const std::string& keywordQuery, int& abilityId,
                                                    const EvolutionAbilityIdInformationEntry*& evolutionAbilityInfo) const {
    static const char PREFIX[] = "EVOLUTION__";
    abilityId = 0;
    evolutionAbilityInfo = 0;
    if (keywordQuery.compare(0, sizeof(PREFIX) - 1, PREFIX) != 0) return false;
    int id = evolution_ability_id_from_name(keywordQuery.c_str() + sizeof(PREFIX) - 1);
    if (id == 0) return false;
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    evolutionAbilityInfo = data ? data->TryGetEvolutionDataEntry(id) : 0;
    if (!evolutionAbilityInfo) return false;
    abilityId = id;
    return true;
}

// ======================================================================= KeywordInflator
int KeywordInflator::CurrentEvolutionRarityToUse = -1;

// [keyword] -> its replacement text (KEYWORD_QUERY_EXTRACTION_KEY: \[([^]]*)\]); the keywords found (their base terms) and
// the ones their explanations name go in keywords
bool KeywordInflator::TryExtractKeywordsFromString(const std::string& rawString, std::string& inflatedString, std::vector<std::string>* keywords,
                                                   std::string& errorQuery) {
    errorQuery.clear();
    inflatedString.clear();
    KeywordMappingData* mapping = KeywordMappingData::Instance();
    if (!mapping) return false;
    std::string out;
    size_t startIndex = 0;
    for (;;) {
        size_t open = rawString.find('[', startIndex);
        if (open == std::string::npos) break;
        size_t close = rawString.find(']', open + 1);
        if (close == std::string::npos) break;
        out += rawString.substr(startIndex, open - startIndex);
        std::string keyword = rawString.substr(open + 1, close - open - 1);
        startIndex = close + 1;
        std::string base = mapping->FetchBaseKeywordTerm(keyword);
        if (keywords && std::find(keywords->begin(), keywords->end(), base) == keywords->end()) keywords->push_back(base);
        const LocalizedStringRef* replacement = 0;
        const std::vector<std::string>* additional = 0;
        if (!mapping->TryGetKeywordReplacementText(keyword, replacement, true, additional)) {
            errorQuery = keyword;
            out += keyword;
            continue;
        }
        // C#-ok: an invisible keyword (no replacement) throws in the game; none is in a text this inflates
        if (replacement) out += loc().get(*replacement);
        if (additional && keywords)
            for (u32 i = 0; i < additional->size(); ++i)
                if (std::find(keywords->begin(), keywords->end(), (*additional)[i]) == keywords->end()) keywords->push_back((*additional)[i]);
    }
    if (startIndex < rawString.size()) out += rawString.substr(startIndex);
    inflatedString = out;
    return errorQuery.empty();
}

// ======================================================================= AbilityDescriptions
static const AbilityDataVar* find_var(const char* dataClass, const std::string& property) {
    if (!dataClass) return 0;
    for (unsigned i = 0; i < k_numAbilityDataVars; ++i)
        if (property == k_abilityDataVars[i].property && strcmp(dataClass, k_abilityDataVars[i].dataClass) == 0) return &k_abilityDataVars[i];
    return 0;
}

// the evolution picker shows what the next level brings (unless deltas are hidden, or the specialisation picker or the
// character screen is up)
static bool picker_shows_next_level(bool isHidingDeltas) {
    WorldGuiManager* gui = WorldGuiManager::instance();
    return gui && gui->IsShowingEvolutionPickerScreen() && !gui->IsShowingSpecializationPickerUI() && !gui->IsShowingCharacterScreen() &&
           !isHidingDeltas;
}

static int ability_level(IEvolutionHandler* evolutionHandler, int evolutionAbilityId) {
    return evolutionHandler ? evolutionHandler->GetCurrentEvolutionAbilityLevel(evolutionAbilityId) : 0;
}

// C#: TryGetIndexedArrayValue<T>: a level array's value at the level shown (clamped to the array), or the value itself
static bool indexed_value(const AbilityDataVar& var, const Node& raw, IEvolutionHandler* evolutionHandler, int evolutionAbilityId, int levelOffset,
                          bool isHidingDeltas, Node& value, int& index) {
    index = -1;
    if (!var.isArray) {
        value = raw;
        return raw.valid();
    }
    int level = ability_level(evolutionHandler, evolutionAbilityId);
    if (picker_shows_next_level(isHidingDeltas)) ++level;
    int n = (int)raw.size();
    if (n == 0) return false;
    index = crab_clamp(levelOffset - 1 + level, 0, n - 1);
    if (raw.isArray() && raw.type() != VT_ARR) {     // a packed int / float list: read with i32 / f32
        value = raw;
        return true;
    }
    value = raw.at((u32)index);
    return true;
}

static Node rarity_entry(const Node& mapping, int rarity) {
    static const Key kC("_common"), kR("_rare"), kE("_epic"), kL("_legendary"), kB("_boss");
    switch (rarity) {
    case ERarity_Common: return mapping[kC];
    case ERarity_Rare: return mapping[kR];
    case ERarity_Epic: return mapping[kE];
    case ERarity_Legendary: return mapping[kL];
    default: return mapping[kB];
    }
}

// C#: AAbilityIdInformationEntry.TryGetSpecialMethod: the data classes' Generate...ValueText(evolutionHandler, level, rarity) methods
static bool try_special_method(IEvolutionHandler* evolutionHandler, const Node& data, const char* dataClass, const std::string& query,
                               int evolutionAbilityId, int levelOffset, bool isHidingDeltas, std::string& textToAdd) {
    enum { None, Extremophile, StrengthPlayer, StrengthAlly } which = None;
    if (dataClass && strstr(dataClass, "Extremophile_EvoAbilityData") && query == "GenerateLevelInfoValueText") which = Extremophile;
    else if (dataClass && strstr(dataClass, "StrengthInNumbers_EvoAbilityData") && query == "GeneratePlayerLevelInfoValueText") which = StrengthPlayer;
    else if (dataClass && strstr(dataClass, "StrengthInNumbers_EvoAbilityData") && query == "GenerateAllyLevelInfoValueText") which = StrengthAlly;
    if (which == None) return false;
    if (!evolutionHandler) return false;
    int level = ability_level(evolutionHandler, evolutionAbilityId) + levelOffset;
    if (picker_shows_next_level(isHidingDeltas)) ++level;
    float value = 0;
    if (which == Extremophile) {
        // the cataclysm resistance the levels so far added up (the last entry repeats)
        static const Key kEach("_cataclysmResistancePercentageToIncreaseEachLevel");
        Node each = data[kEach];
        int n = (int)each.size();
        for (int i = 0; n > 0 && i < level; ++i) value += each.f32((u32)crab_min(i, n - 1));
    } else {
        static const Key kPlayer("_playerCataclysmResistancePercentageToIncreasePerAllyPerLevel"),
            kAlly("_allyCataclysmResistancePercentageToIncreasePerAllyPerLevel");
        value = (float)level * data[which == StrengthPlayer ? kPlayer : kAlly].asFloat();
    }
    textToAdd = csharp_format_number(value / 100.0f * 100.0f, 1) + "%";      // "{0:0.#}%"
    return true;
}

// C#: AAbilityIdInformationEntry.ExtractVariableFromQuery: a special method's text, else the property's value at the level and rarity shown
static void extract_variable(IEvolutionHandler* evolutionHandler, const Node& data, const char* dataClass, int evolutionAbilityId, int rarity,
                             const std::string& query, std::string& out, int levelOffset, bool isHidingDeltas) {
    std::string special;
    if (try_special_method(evolutionHandler, data, dataClass, query, evolutionAbilityId, levelOffset, isHidingDeltas, special)) {
        out += special;
        return;
    }
    const AbilityDataVar* var = find_var(dataClass, query);
    if (!var) {
        CRAB_LOG("AbilityDescriptions: no %s on %s (ability %d)\n", query.c_str(), dataClass ? dataClass : "?", evolutionAbilityId);
        return;
    }
    Node value;
    int index = -1;
    if (!indexed_value(*var, data[var->field], evolutionHandler, evolutionAbilityId, levelOffset, isHidingDeltas, value, index)) return;
    static const Key kValue("Value"), kDamage("Damage"), kX("x"), kY("y");
    switch (var->kind) {
    case 'A': {
        Node d = rarity_entry(value, rarity)[kDamage];
        out += csharp_format_number(d[kX].asFloat(), 2) + "-" + csharp_format_number(d[kY].asFloat(), 2);
        break;
    }
    case 'F': out += csharp_format_number(rarity_entry(value, rarity)[kValue].asFloat(), 2); break;
    case 'P': out += csharp_format_number(rarity_entry(value, rarity)[kValue].asFloat() * 100.0f, 1) + "%"; break;
    case 'I': {
        char buf[16];
        snprintf(buf, sizeof(buf), "%d", rarity_entry(value, rarity)[kValue].asInt());
        out += buf;
        break;
    }
    case 'V': {
        Node v = rarity_entry(value, rarity);
        out += csharp_format_number(v[kX].asFloat(), 2) + "-" + csharp_format_number(v[kY].asFloat(), 2);
        break;
    }
    case 'v': out += csharp_format_number(value[kX].asFloat(), 2) + "-" + csharp_format_number(value[kY].asFloat(), 2); break;
    case 'w': {
        static const Key kMX("m_X"), kMY("m_Y");
        char buf[32];
        snprintf(buf, sizeof(buf), "%d-%d", value[kMX].asInt(), value[kMY].asInt());
        out += buf;
        break;
    }
    case 'f': out += csharp_format_number(index >= 0 && value.type() != VT_ARR ? value.f32((u32)index) : value.asFloat(), 2); break;
    case 'i': {
        char buf[16];
        snprintf(buf, sizeof(buf), "%d", index >= 0 && value.type() != VT_ARR ? (int)value.i32((u32)index) : value.asInt());
        out += buf;
        break;
    }
    default:
        // C#-ok: AStatRarityOverride (no data class has one) and other types throw NotSupportedException
        CRAB_LOG("AbilityDescriptions: invalid type to inflate for %s on %s\n", query.c_str(), dataClass ? dataClass : "?");
        break;
    }
}

static const char* const k_affinityNames[] = { "None", "Predator", "Prey", "Trickster", "Imposing", "Gregarious" };

// C#: AAbilityIdInformationEntry.InflateVariablesFromString: {Affinity.<name>}, {<property>_DELTA} ("old -> new" on the evolution picker),
// {POISONOUS_MUSHROOMS_BONUS_DAMAGE} and {<property>}
static std::string inflate_variables(IEvolutionHandler* evolutionHandler, const std::string& rawString, const Node& data, const char* dataClass,
                                     int evolutionAbilityId, int rarity, bool isHidingDeltas, int levelOffset) {
    std::string out;
    if (!data.valid()) return out;
    size_t startIndex = 0;
    for (;;) {
        size_t open = rawString.find('{', startIndex);
        if (open == std::string::npos) break;
        size_t close = rawString.find('}', open + 1);
        if (close == std::string::npos) break;
        out += rawString.substr(startIndex, open - startIndex);
        std::string query = rawString.substr(open + 1, close - open - 1);
        startIndex = close + 1;
        static const char AFFINITY[] = "Affinity.", DELTA[] = "_DELTA";
        if (starts_with_ignore_case(query, AFFINITY)) {
            std::string name = query.substr(sizeof(AFFINITY) - 1);
            int affinity = -1;
            for (int i = 0; i < (int)CRAB_ARRAY_COUNT(k_affinityNames); ++i)
                if (equals_ignore_case(name, k_affinityNames[i])) affinity = i;
            if (affinity < 0) {
                out += "{UNKNOWN AFFINITY: " + name + "}";
                continue;
            }
            static const Key kGrowths("_additionalAffinityGrowths"), kK("m_keys"), kV("m_values"), kGrowth("_growth");
            Node keys = data[kGrowths][kK], vals = data[kGrowths][kV];
            bool found = false;
            for (u32 i = 0; i < keys.size() && i < vals.size(); ++i) {
                if (keys.i32(i) != affinity) continue;
                int growth = (int)floorf((float)vals.at(i)[kGrowth].asInt() + 0.5f);       // Mathf.RoundToInt
                char buf[16];
                snprintf(buf, sizeof(buf), "%s%d", growth < 0 ? "-" : "+", growth < 0 ? -growth : growth);
                out += buf;
                found = true;
                break;
            }
            if (!found) {
                char buf[96];
                snprintf(buf, sizeof(buf), "{INVALID AFFINITY (not in Affinity Growth stats for %d): ", evolutionAbilityId);
                out += buf + name + "}";
            }
        } else if (query.size() >= sizeof(DELTA) - 1 && query.compare(query.size() - (sizeof(DELTA) - 1), sizeof(DELTA) - 1, DELTA) == 0) {
            query.resize(query.size() - (sizeof(DELTA) - 1));
            int level = ability_level(evolutionHandler, evolutionAbilityId);
            WorldGuiManager* gui = WorldGuiManager::instance();
            bool hide = !gui || level + levelOffset < 1 || !gui->IsShowingEvolutionPickerScreen() || gui->IsShowingSpecializationPickerUI() ||
                        gui->IsShowingCharacterScreen();
            if (isHidingDeltas || hide) {
                extract_variable(evolutionHandler, data, dataClass, evolutionAbilityId, rarity, query, out, levelOffset, isHidingDeltas);
            } else {
                extract_variable(evolutionHandler, data, dataClass, evolutionAbilityId, rarity, query, out, levelOffset - 1, isHidingDeltas);
                out += " <sprite name=\"inputs_arrow_long\"> ";
                if (open > 0 && rawString[open - 1] == '-') out += "-";
                extract_variable(evolutionHandler, data, dataClass, evolutionAbilityId, rarity, query, out, levelOffset, isHidingDeltas);
            }
        } else if (starts_with_ignore_case(query, "POISONOUS_MUSHROOMS_BONUS_DAMAGE")) {
            PlayerStats* stats = PlayerCharacter::IsSpawned() ? PlayerStats::Instance() : 0;
            float bonus = stats ? stats->PoisonDamageMultiplier.value() - 1.0f : 0.0f;
            out += csharp_format_number(bonus * 100.0f, 0);
        } else {
            extract_variable(evolutionHandler, data, dataClass, evolutionAbilityId, rarity, query, out, levelOffset, isHidingDeltas);
        }
    }
    if (startIndex < rawString.size()) out += rawString.substr(startIndex);
    return out;
}

// CheekPouch (the Provider specialisation) and Fungoid (with its poison specialisation): their charm multipliers; TailWag,
// Whining and ToeBeans: their charm chance increase
// C#: AEvolutionAbilityData.GenerateSpecialTooltipProvider, Empty_SpecialTooltipProvider..ctor, CheekPouch_EvoAbilityData.GenerateSpecialTooltipProvider
// C#: Fungoid_EvoAbilityData.GenerateSpecialTooltipProvider, TailWag_EvoAbilityData.GenerateSpecialTooltipProvider
// C#: Whining_EvoAbilityData.GenerateSpecialTooltipProvider, ToeBeans_EvoAbilityData.GenerateSpecialTooltipProvider
bool AbilityDescriptions::GenerateSpecialTooltipProvider(const Node& abilityData, const char* abilityDataClass, int evolutionRarity, int level,
                                                         int specializationAbilityId, float& charmChanceMultiplier) {
    const char* field = 0;
    if (!abilityDataClass) return false;
    if (strstr(abilityDataClass, ".CheekPouch_EvoAbilityData")) field = specializationAbilityId == 30 ? "_charmChanceMultiplierPerLevel" : 0;
    else if (strstr(abilityDataClass, ".Fungoid_EvoAbilityData")) field = specializationAbilityId == 110 ? "_charmChanceMultiplierPerPoisonTickPerLevel" : 0;
    else if (strstr(abilityDataClass, ".TailWag_EvoAbilityData") || strstr(abilityDataClass, ".Whining_EvoAbilityData") ||
             strstr(abilityDataClass, ".ToeBeans_EvoAbilityData"))
        field = "_charmChanceIncreasePerLevel";
    if (!field) return false;
    charmChanceMultiplier = level_rarity_value(abilityData[field], level, evolutionRarity);     // AbilityDataHelper.GetValueForCurrentLevel
    return true;
}

std::string AbilityDescriptions::BuildFullDescription(const LocalizedStringRef& descriptionLocKey, IEvolutionHandler* evolutionHandler,
                                                      const Node& abilityData, const char* abilityDataClass, int evolutionAbilityId, int rarity,
                                                      std::vector<std::string>* keywords, bool isHidingDeltas, int levelOffset) {
    std::string inflated, error;
    if (!KeywordInflator::TryExtractKeywordsFromString(loc().get(descriptionLocKey), inflated, keywords, error))
        CRAB_LOG("AbilityDescriptions: unable to find keyword %s for %d\n", error.c_str(), evolutionAbilityId);
    return inflate_variables(evolutionHandler, inflated, abilityData, abilityDataClass, evolutionAbilityId, rarity, isHidingDeltas, levelOffset);
}

} // namespace crab
