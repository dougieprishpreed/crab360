// The evolution and specialisation descriptions: their [keywords] and {values}.
//
//   KeywordMappingData            -> keyword -> its replacement text, explanation (tooltip) and the keywords it names
//   KeywordInflator               -> replaces a text's [keywords] (General.KeywordInflator)
//   AbilityDescriptions           -> AAbilityIdInformationEntry.BuildFullDescription: the description with its keywords
//                                    inflated and its {values} read from the ability's data at the level and rarity
//                                    shown ("old -> new" on the evolution picker)
//
// The game reads the {values} by reflection over the data class's properties; the port reads the serialized field
// behind each property from the data asset, with the table tools/dev/gen_ability_vars.py generates
// (ability_vars_gen.cpp).
#ifndef CRAB_ABILITY_DESCRIPTIONS_H
#define CRAB_ABILITY_DESCRIPTIONS_H

#include "../../core/csharp.h"
#include "../../../engine/ui/localization.h"
#include <map>
#include <string>
#include <vector>

namespace crab {

class EvolutionHandler;
class IEvolutionHandler;
struct EvolutionAbilityIdInformationEntry;

// a data class's property the descriptions name.  kind: 'A' AttackDamageDataRarityMappings, 'F' FloatDataRarityMappings,
// 'P' PercentageDataRarityMappings, 'I' IntDataRarityMappings, 'V' Vector2RarityMappings, 'v' Vector2, 'w' Vector2Int,
// 'f' float, 'i' int, 'O' AStatRarityOverride, 'x' anything else
struct AbilityDataVar {
    const char* dataClass;
    const char* property;
    const char* field;
    char kind;
    bool isArray;           // one value per level
};
extern const AbilityDataVar k_abilityDataVars[];
extern const unsigned k_numAbilityDataVars;

struct EvolutionAbilityIdName { const char* name; int id; };
extern const EvolutionAbilityIdName k_evolutionAbilityIdNames[];
extern const unsigned k_numEvolutionAbilityIdNames;
// Enum.TryParse<EEvolutionAbilityId>(name, ignoreCase: true): 0 when the name isn't one
int evolution_ability_id_from_name(const char* name);

// General.KeywordMappingData
class KeywordMappingData : public ScriptableObject {
    CRAB_DECLARE_SO(KeywordMappingData)
public:
    static KeywordMappingData* Instance();
    void load(const Node& d);
    const LocalizedStringRef& MissingKeywordFormattedLocKey() const { return _missingKeywordFormattedLocKey; }
    const LocalizedStringRef& MissingKeywordUnformattedLocKey() const { return _missingKeywordUnformattedLocKey; }
    // the text a [keyword] becomes (an evolution's title for [EVOLUTION__<id>]) and the keywords its explanation names
    bool TryGetKeywordReplacementText(const std::string& keyword, const LocalizedStringRef*& replacementTextLocKey, bool allowInvisibleKeyword,
                                      const std::vector<std::string>*& additionalKeywords);
    bool TryGetKeywordExplanation(const std::string& keyword, std::string& explanation);
    std::string FetchBaseKeywordTerm(const std::string& keywordQuery) const;
private:
    // KeywordMappingData.KeywordMappingDataEntry
    struct Entry {
        bool _isInvisibleKeyword;
        LocalizedStringRef _keywordReplacementLocKey;
        std::string _baseKeywordTerm;
        LocalizedStringRef _keywordExplanationLocKey;
        std::string _processedKeywordExplanation;
        std::vector<std::string> _additionalKeywords;
        bool m_initialized;          // C#: _additionalKeywords != null
        u32 m_locVersion;            // C#: OnLocalizationChanged re-inits every entry
        Entry() : _isInvisibleKeyword(false), m_initialized(false), m_locVersion(0) {}
        void Init();
    };
    Entry* entry(const std::string& keyword);
    bool TryCheckIsEvolutionAbility(const std::string& keywordQuery, int& abilityId, const EvolutionAbilityIdInformationEntry*& evolutionAbilityInfo) const;
    LocalizedStringRef _missingKeywordFormattedLocKey, _missingKeywordUnformattedLocKey;
    std::map<std::string, Entry> _keywordMappingData;
    LocalizedStringRef m_evolutionTitle;     // the evolution title handed out for [EVOLUTION__<id>]
};

// Helpers.KeywordInflator
struct KeywordInflator {
    // CurrentEvolutionRarityToUse (Nullable<ERarity>; -1: none): the rarity an evolution keyword's explanation is shown at
    static int CurrentEvolutionRarityToUse;
    // the text with its [keywords] replaced; false (errorQuery: the keyword) when one has no replacement
    static bool TryExtractKeywordsFromString(const std::string& rawString, std::string& inflatedString, std::vector<std::string>* keywords,
                                             std::string& errorQuery);
};

// World.Evolutions.AAbilityIdInformationEntry (the description part)
struct AbilityDescriptions {
    // the description at the ability's level (+ levelOffset) and rarity; keywords (if given) collects the keywords
    static std::string BuildFullDescription(const LocalizedStringRef& descriptionLocKey, IEvolutionHandler* evolutionHandler,
                                            const Node& abilityData, const char* abilityDataClass, int evolutionAbilityId, int rarity,
                                            std::vector<std::string>* keywords, bool isHidingDeltas = true, int levelOffset = 0);
    // AEvolutionAbilityData.GenerateSpecialTooltipProvider: the charm chance multiplier the evolution's tooltip shows (the
    // only special tooltip); false for the data classes without one
    static bool GenerateSpecialTooltipProvider(const Node& abilityData, const char* abilityDataClass, int evolutionRarity, int level,
                                               int specializationAbilityId, float& charmChanceMultiplier);
};

} // namespace crab

#endif
