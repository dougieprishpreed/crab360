// ContextualDeathTips: the tip the death screen shows.  When the player dies, the manager scores the tips that fit the
// run (how the player died, the terrain, dashes, rerolls, evolutions, the enemy that killed it...) by relevance, keeps
// the most relevant ones that weren't shown too recently (the save remembers when each was last shown) and picks one.
//
//   ContextualDeathTipEntry         -> a tip's text (and a gamepad variant)
//   ContextualDeathTipsMappings     -> EContextualDeathTip -> entry (falls back to a random tip)
//   EContextualDeathTipExt          -> all tips; random non-contextual / random tips
//   AContextualDeathManager         -> the scoring and the pick (AContextualDeathManager<T>, one class: T is always
//                                      ContextualDeathManager)
//   ContextualDeathManager          -> the game's tips and their relevance rules
#ifndef CRAB_CONTEXTUAL_DEATH_H
#define CRAB_CONTEXTUAL_DEATH_H

#include "../core/csharp.h"
#include "../../engine/ui/localization.h"
#include "../save/save_manager.h"
#include <map>
#include <vector>

namespace crab {

class IAttackableEntity;
struct HitResponseInfo;
struct EvolutionUpgradeData;
class EICCharacterAttack;
class Health;

enum EContextualDeathRelevance { CDR_Irrelevant = 0, CDR_Low = 1, CDR_Medium = 2, CDR_High = 3, CDR_TopPriority = 4 };

// the tips the relevance rules name (EContextualDeathTip; the enemy and evolution tips come from their data)
enum EContextualDeathTip {
    CDT_Invalid = 0, CDT_EatToEvolve = 1, CDT_EatBossFruit = 2, CDT_UseYourDash = 20, CDT_UseYourDashWisely = 21,
    CDT_UseYourMutagenPoints = 30, CDT_Terrain_General = 40, CDT_SandAndSnow_General = 45, CDT_SandAndSnow_ResetCooldown = 46,
    CDT_SandAndSnow_EvolutionsToAvoidDamage = 47, CDT_SandAndSnow_DifferentAtNight = 48, CDT_Water_Submerged = 50,
    CDT_AvoidTradingBlowsWithEnemies = 100, CDT_AttackVisualTemplates = 101, CDT_SwapAbilities = 110,
    CDT_Enemy_SpiderCrabette_General_Cobwebs = 405, CDT_Misc_Input_Kbm_Shortcuts = 5000
};

// ContextualDeathTips.ContextualDeathTipEntry
struct ContextualDeathTipEntry {
    LocalizedStringRef _infoLocKey;
    bool _overrideForGamepad;
    LocalizedStringRef _infoGamePadOverrideLocKey;
    ContextualDeathTipEntry() : _overrideForGamepad(false) {}
    const LocalizedStringRef& GetDescriptionLocKeyForDevice(int activeDevice) const;
};

// ContextualDeathTips.ContextualDeathTipsMappings
class ContextualDeathTipsMappings : public ScriptableObject {
    CRAB_DECLARE_SO(ContextualDeathTipsMappings)
public:
    void load(const Node& d);
    // the tip's entry; without one, a random tip's (or the Invalid entry's) and false
    bool TryGetEntry(int contextualDeathTip, const ContextualDeathTipEntry*& entry) const;
    const ContextualDeathTipEntry* GetRandomTip(int& contextualDeathTip) const;
private:
    std::map<int, ContextualDeathTipEntry> _deathTipMappings;
};

// ContextualDeathTips.EContextualDeathTipExt
struct EContextualDeathTipExt {
    enum { NON_CONTEXTUAL_TIPS_START = 10000, NON_CONTEXTUAL_TIPS_END = 14999, RANDOM_TIPS_START = 15000, RANDOM_TIPS_END = 19999 };
    static const std::vector<int>& AllTips();       // Enum.GetValues: every tip, by value
    static int GetRandomNonContextualTip();
    static int GetRandomTip();
};

// ContextualDeathTips.AContextualDeathManager<T>
class AContextualDeathManager : public Component {
public:
    AContextualDeathManager();
    void load(LoadContext& ctx, const Node& d);
    int CurrentBestRelevance() const { return m_currentBestRelevance; }
    const ContextualDeathTipEntry* BestDeathTipInfo() const { return m_bestDeathTipInfo; }
    int BestDeathTip() const { return m_bestDeathTip; }
    int GenerateContextualDeathTipEntry(const ContextualDeathTipEntry*& contextualDeathTip);
protected:
    void continueAwakeBase();
    void continueOnDestroyBase();
    IAttackableEntity* WhoKilledThePlayer() const { return m_whoKilledThePlayer; }
    bool HasLastDamageAttackTip() const { return m_hasLastDamageAttackTip; }
    int LastDamageAttackTip() const { return m_lastDamageAttackTip; }
    virtual int ForcedDeathTip() const = 0;
    void TryAddTipWithRelevance(int tip, int relevance);
    bool ContainsTip(int tip) const;
    virtual void Init_BasicSurvival() = 0;
    virtual void CalculateTipRelevances_BasicSurvival() = 0;
    virtual void Init_Misc() = 0;
    virtual void CalculateTipRelevances_Misc() = 0;
    virtual void Init_NonContextualAndRandom() = 0;
    virtual void CalculateTipRelevances_NonContextualAndRandom() = 0;
    virtual void Init_EnemySpecific() = 0;
    virtual void CalculateTipRelevances_EnemySpecific() = 0;
    virtual void Init_Evolutions() = 0;
    virtual void CalculateTipRelevances_Evolutions() = 0;
    int m_currentBestRelevance;
private:
    void OnPlayerDeath(int reason);
    void OnGameReady();
    void DetermineCauseOfDeath();
    void CalculateTips();
    void RefreshKnownSavedCdtMappings();
    ContextualDeathTipsMappings* _mappings;
    std::vector<int> _currentPotentiallyRelevantTips;      // HashSet<EContextualDeathTip> (insertion order)
    const ContextualDeathTipEntry* m_bestDeathTipInfo;
    int m_bestDeathTip;
    IAttackableEntity* m_whoKilledThePlayer;
    bool m_hasLastDamageAttackTip;
    int m_lastDamageAttackTip;
    std::map<int, ContextualDeathTipSaveDataEntry*> _savedCdtMappings;
    bool m_coreBound;
};

// ContextualDeathTips.ContextualDeathManager
class ContextualDeathManager : public AContextualDeathManager {
    CRAB_DECLARE_COMPONENT(ContextualDeathManager)
public:
    ContextualDeathManager();
    static ContextualDeathManager* Instance() { return s_instance.get(); }
    void awake();
    void onDestroy();
protected:
    int ForcedDeathTip() const { return m_hasForcedDeathTip ? m_forcedDeathTip : 0; }
    void Init_BasicSurvival();
    void CalculateTipRelevances_BasicSurvival();
    void Init_EnemySpecific() {}
    void CalculateTipRelevances_EnemySpecific();
    void Init_Evolutions() {}
    void CalculateTipRelevances_Evolutions();
    void Init_Misc() {}
    void CalculateTipRelevances_Misc();
    void Init_NonContextualAndRandom() {}
    void CalculateTipRelevances_NonContextualAndRandom();
private:
    void OnPlayerAttackAbilityChanged(int slot, int attackAbilityId, EICCharacterAttack* attack);
    void OnBossFruitDropped();
    void OnBossFruitCollected();
    void OnPlayerTookHit(const HitResponseInfo& hitResponseInfo);
    void OnPlayerDashStarted();
    void OnPlayerRerolledEvolution(const std::vector<EvolutionUpgradeData>* upgrades);
    void Calculate_EatToEvolve();
    void Calculate_EatBossFruit();
    void Calculate_UseYourDash();
    void Calculate_UseYourDashWisely();
    void Calculate_UseYourMutagenPoints();
    void Calculate_Terrain();
    void Calculate_MovementModifierElements();
    void Calculate_AvoidTradingBlowsWithEnemies();
    void Calculate_SwapAbilities();
    void Calculate_PlayerOwnedEvolutions();
    void Calculate_Misc_Input();
    void GenerateTips(int numTipsToAdd, int (*getRandomNonContextualTipCallback)());
    void Unbind();
    static Ref<ContextualDeathManager> s_instance;
    bool m_hasForcedDeathTip;
    int m_forcedDeathTip;
    int _numPlayerDashesPerformed;
    float _timeLastDashed;
    int _numEvolutionRerollsPerformed;
    int _numBossFruitsDropped;
    int _numBossFruitsConsumed;
    float _timeLastBossFruitDropped;
    int _numAttacksChanged;
    // MMCircularList<KeyValuePair<int, float>> (MAX_RECENT_PLAYER_HITS_TO_TRACK): the instigator's instance id, the time
    std::vector<std::pair<int, float> > _enemyLastDamagedPlayerRecords;
    int m_recordsIndex;
    int _numberOfNonContextualTipsToAddToPool;
    int _numberOfRandomTipsToAddToPool;
    Ref<Health> m_boundHealth;
    bool m_bound;
};

} // namespace crab

#endif
