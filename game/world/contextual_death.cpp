#include "ai/ai_detection.h"
#include "../save/save_manager.h"
#include "contextual_death.h"
#include "world_events.h"
#include "characters/stat_character.h"
#include "characters/attackable.h"
#include "evolutions/evolution.h"
#include "combat/combat.h"
#include "combat/dashes.h"
#include "mapgen/map_generator.h"
#include "time/time_manager.h"
#include "../meta/challenges.h"
#include "../input/game_input.h"
#include "../tde/tde.h"
#include "../../engine/scene/world.h"
#include <algorithm>

namespace crab {

enum { TerrainType_Unknown = 0, TerrainType_Grass = 1, TerrainType_Sand = 2, TerrainType_Water = 3, TerrainType_Snow = 4 };
enum { EvolutionAbilityId_Passive_Wings = 704 };
enum { MovementModifierElement_Cobweb = 1 };
enum { MAX_RECENT_PLAYER_HITS_TO_TRACK = 5 };

// ======================================================================= ContextualDeathTipEntry
// C#-ok: the device is a gamepad or keyboard and mouse; any other value throws NotSupportedException
const LocalizedStringRef& ContextualDeathTipEntry::GetDescriptionLocKeyForDevice(int activeDevice) const {
    if (activeDevice == GameDevice_Gamepad && _overrideForGamepad) return _infoGamePadOverrideLocKey;
    return _infoLocKey;
}

// ======================================================================= ContextualDeathTipsMappings
CRAB_DEFINE_SO(ContextualDeathTipsMappings, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(ContextualDeathTipsMappings, "ContextualDeathTips.ContextualDeathTipsMappings")

void ContextualDeathTipsMappings::load(const Node& d) {
    static const Key kMap("_deathTipMappings"), kK("m_keys"), kV("m_values"), kInfo("_infoLocKey"), kOverride("_overrideForGamepad"),
        kPad("_infoGamePadOverrideLocKey");
    Node keys = d[kMap][kK], vals = d[kMap][kV];
    for (u32 i = 0; i < keys.size() && i < vals.size(); ++i) {
        ContextualDeathTipEntry& e = _deathTipMappings[keys.i32(i)];
        e._infoLocKey.load(vals.at(i)[kInfo]);
        e._overrideForGamepad = vals.at(i)[kOverride].asBool();
        e._infoGamePadOverrideLocKey.load(vals.at(i)[kPad]);
    }
}

bool ContextualDeathTipsMappings::TryGetEntry(int contextualDeathTip, const ContextualDeathTipEntry*& entry) const {
    std::map<int, ContextualDeathTipEntry>::const_iterator it = _deathTipMappings.find(contextualDeathTip);
    if (it != _deathTipMappings.end()) {
        entry = &it->second;
        return true;
    }
    int key = 0;
    entry = GetRandomTip(key);
    if (entry) {
        CRAB_LOG("ContextualDeathTipsMappings: unable to find tip for %d, using %d instead\n", contextualDeathTip, key);
        return false;
    }
    CRAB_LOG("ContextualDeathTipsMappings: unable to get context death tip for %d and unable to find a random one\n", contextualDeathTip);
    it = _deathTipMappings.find(CDT_Invalid);
    entry = it != _deathTipMappings.end() ? &it->second : 0;
    return false;
}

// five tries at a random tip with a mapping
const ContextualDeathTipEntry* ContextualDeathTipsMappings::GetRandomTip(int& contextualDeathTip) const {
    for (int i = 0; i < 5; ++i) {
        int key = EContextualDeathTipExt::GetRandomTip();
        std::map<int, ContextualDeathTipEntry>::const_iterator it = _deathTipMappings.find(key);
        if (it != _deathTipMappings.end()) {
            contextualDeathTip = key;
            return &it->second;
        }
        CRAB_LOG("ContextualDeathTipsMappings: unable to find DataMapping for %d\n", key);
    }
    contextualDeathTip = 0;
    return 0;
}

// ======================================================================= EContextualDeathTipExt
const std::vector<int>& EContextualDeathTipExt::AllTips() {
    static const int values[] = {
        0, 1, 2, 20, 21, 30, 40, 45, 46, 47, 48, 50, 100, 101, 110, 300, 301, 302, 320, 321, 324, 340, 341, 342, 343, 360, 361, 362, 363,
        365, 380, 381, 382, 383, 384, 385, 400, 401, 402, 405, 406, 420, 421, 422, 440, 441, 460, 461, 462, 463, 470, 471, 472, 480, 481,
        482, 483, 484, 485, 490, 491, 500, 501, 502, 503, 520, 521, 522, 523, 540, 541, 542, 543, 544, 545, 550, 2500, 3005, 3006, 3010,
        4000, 5000, 10000, 10001, 10002, 10003, 10004, 15000
    };
    static const std::vector<int> all(values, values + CRAB_ARRAY_COUNT(values));
    return all;
}

static int random_tip_between(int start, int end) {
    std::vector<int> reusableTips;
    const std::vector<int>& all = EContextualDeathTipExt::AllTips();
    for (u32 i = 0; i < all.size(); ++i)
        if (all[i] >= start && all[i] <= end) reusableTips.push_back(all[i]);
    if (reusableTips.empty()) return 0;
    return reusableTips[Random::range(0, (int)reusableTips.size())];
}

int EContextualDeathTipExt::GetRandomNonContextualTip() { return random_tip_between(NON_CONTEXTUAL_TIPS_START, NON_CONTEXTUAL_TIPS_END); }
int EContextualDeathTipExt::GetRandomTip() { return random_tip_between(RANDOM_TIPS_START, RANDOM_TIPS_END); }

// ======================================================================= AContextualDeathManager
AContextualDeathManager::AContextualDeathManager()
    : m_currentBestRelevance(CDR_Irrelevant), _mappings(0), m_bestDeathTipInfo(0), m_bestDeathTip(0), m_whoKilledThePlayer(0),
      m_hasLastDamageAttackTip(false), m_lastDamageAttackTip(0), m_coreBound(false) {}

void AContextualDeathManager::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kMappings("_mappings");
    _mappings = load_so<ContextualDeathTipsMappings>(d[kMappings]);
}

// C#: ContinueAwake
void AContextualDeathManager::continueAwakeBase() {
    m_bestDeathTipInfo = 0;
    m_bestDeathTip = 0;
    WorldEvents::PlayerLost.add<AContextualDeathManager, &AContextualDeathManager::OnPlayerDeath>(this);
    m_coreBound = true;
    WorldEvents::TriggerWhenGameReady.TriggerWhenReady<AContextualDeathManager, &AContextualDeathManager::OnGameReady>(this);
}

// C#: ContinueOnDestroy
void AContextualDeathManager::continueOnDestroyBase() {
    if (!m_coreBound) return;
    m_coreBound = false;
    WorldEvents::PlayerLost.remove<AContextualDeathManager, &AContextualDeathManager::OnPlayerDeath>(this);
    WorldEvents::TriggerWhenGameReady.Unsubscribe<AContextualDeathManager, &AContextualDeathManager::OnGameReady>(this);
}

void AContextualDeathManager::OnPlayerDeath(int) { m_bestDeathTip = GenerateContextualDeathTipEntry(m_bestDeathTipInfo); }

void AContextualDeathManager::OnGameReady() {
    Init_NonContextualAndRandom();
    Init_Misc();
    Init_BasicSurvival();
    Init_EnemySpecific();
    Init_Evolutions();
}

// The forced tip if there is one; else a random one of the most relevant tips (a random tip when none fits), which the
// save records as shown in this run
int AContextualDeathManager::GenerateContextualDeathTipEntry(const ContextualDeathTipEntry*& contextualDeathTip) {
    contextualDeathTip = 0;
    m_currentBestRelevance = CDR_Low;
    _currentPotentiallyRelevantTips.clear();
    RefreshKnownSavedCdtMappings();
    int forced = ForcedDeathTip();
    if (forced != 0) {
        if (_mappings) _mappings->TryGetEntry(forced, contextualDeathTip);
        if (!ContainsTip(forced)) _currentPotentiallyRelevantTips.push_back(forced);
        return forced;
    }
    // C#-ok: the calculation runs in a try/catch that logs exceptions (no exceptions in the port)
    DetermineCauseOfDeath();
    CalculateTips();
    if (_currentPotentiallyRelevantTips.empty()) {
        CRAB_LOG("ContextualDeathManager: no relevant tips, a random one is shown\n");
        int tip = 0;
        if (_mappings) contextualDeathTip = _mappings->GetRandomTip(tip);
        return tip;
    }
    int tip = _currentPotentiallyRelevantTips[Random::range(0, (int)_currentPotentiallyRelevantTips.size())];
    if (_mappings) _mappings->TryGetEntry(tip, contextualDeathTip);
    CRAB_LOG("ContextualDeathManager: %u relevant tips, chose %d\n", (u32)_currentPotentiallyRelevantTips.size(), tip);
    ContextualDeathTipSaveDataEntry* saved = 0;
    std::map<int, ContextualDeathTipSaveDataEntry*>::iterator it = _savedCdtMappings.find(tip);
    if (it != _savedCdtMappings.end()) {
        saved = it->second;
    } else {
        std::vector<ContextualDeathTipSaveDataEntry>& tips = SaveManager::Instance().CurrentContextualDeathTipsSaveData.ContextualDeathTips;
        tips.push_back(ContextualDeathTipSaveDataEntry());
        tips.back().DeathTip = tip;
        RefreshKnownSavedCdtMappings();
        saved = &tips.back();
    }
    ++saved->NumTimesShown;
    saved->LastRunIdShown = SaveManager::Instance().CurrentCoreSaveData.NumTotalRuns;     // C#: RuntimeDataManager.TotalRunsAttempted
    return tip;
}

// who dealt the last damage, and the tip of the attack that dealt it
void AContextualDeathManager::DetermineCauseOfDeath() {
    PlayerCharacter* player = PlayerCharacter::Instance();
    Health* health = player ? player->health() : 0;
    if (!health) return;
    GameObject* instigator = health->LastDamageInstigator.get();
    m_whoKilledThePlayer = 0;
    if (instigator) {
        if (IAttackableEntity* entity = try_get_attackable(instigator)) {
            m_whoKilledThePlayer = entity;
            // the codex: killed by this enemy (an AI's archetype and shiny state)
            AIDetectionController* ai = dynamic_cast<AIDetectionController*>(entity);
            if (ai && ai->EnemyArchetype() != 0)
                SaveManager::Instance().CurrentCodexSaveData.MarkKilledByEnemy(ai->EnemyArchetype(), ai->ShinyState());
        }
    }
    m_hasLastDamageAttackTip = health->LastDamageContextualTip >= 0;
    m_lastDamageAttackTip = m_hasLastDamageAttackTip ? health->LastDamageContextualTip : 0;
}

void AContextualDeathManager::CalculateTips() {
    CalculateTipRelevances_BasicSurvival();
    CalculateTipRelevances_EnemySpecific();
    CalculateTipRelevances_Misc();
    CalculateTipRelevances_Evolutions();
    CalculateTipRelevances_NonContextualAndRandom();
}

// A tip as relevant as the best so far joins the pool; a more relevant one restarts it.  A tip shown recently stays
// out: within 20 runs (low relevance), 10 (medium), 5 (high) or 3 (top priority).
void AContextualDeathManager::TryAddTipWithRelevance(int tip, int relevance) {
    if (relevance < m_currentBestRelevance || relevance == CDR_Irrelevant) return;
    // C#-ok: Config.IsConferenceModeEnabled skips the recently-shown check (never on the console)
    std::map<int, ContextualDeathTipSaveDataEntry*>::const_iterator it = _savedCdtMappings.find(tip);
    if (it != _savedCdtMappings.end()) {
        int runsSinceShown = SaveManager::Instance().CurrentCoreSaveData.NumTotalRuns - it->second->LastRunIdShown;
        int minRuns = relevance == CDR_Low ? 20 : relevance == CDR_Medium ? 10 : relevance == CDR_High ? 5 : 3;
        if (runsSinceShown <= minRuns) return;
    }
    if (relevance > m_currentBestRelevance) {
        m_currentBestRelevance = relevance;
        _currentPotentiallyRelevantTips.clear();
    }
    if (!ContainsTip(tip)) _currentPotentiallyRelevantTips.push_back(tip);
}

bool AContextualDeathManager::ContainsTip(int tip) const {
    return std::find(_currentPotentiallyRelevantTips.begin(), _currentPotentiallyRelevantTips.end(), tip) != _currentPotentiallyRelevantTips.end();
}

void AContextualDeathManager::RefreshKnownSavedCdtMappings() {
    _savedCdtMappings.clear();
    std::vector<ContextualDeathTipSaveDataEntry>& tips = SaveManager::Instance().CurrentContextualDeathTipsSaveData.ContextualDeathTips;
    for (u32 i = 0; i < tips.size(); ++i) _savedCdtMappings[tips[i].DeathTip] = &tips[i];
}

// ======================================================================= ContextualDeathManager
CRAB_DEFINE_COMPONENT(ContextualDeathManager, Component)
CRAB_REGISTER_SCRIPT(ContextualDeathManager, "ContextualDeathTips.ContextualDeathManager")

Ref<ContextualDeathManager> ContextualDeathManager::s_instance;

ContextualDeathManager::ContextualDeathManager()
    : m_hasForcedDeathTip(false), m_forcedDeathTip(0), _numPlayerDashesPerformed(0), _timeLastDashed(0), _numEvolutionRerollsPerformed(0),
      _numBossFruitsDropped(0), _numBossFruitsConsumed(0), _timeLastBossFruitDropped(0), _numAttacksChanged(0), m_recordsIndex(0),
      _numberOfNonContextualTipsToAddToPool(5), _numberOfRandomTipsToAddToPool(5), m_bound(false) {}

// AMonoBehaviourSingleton<ContextualDeathManager>
void ContextualDeathManager::awake() {
    s_instance = this;
    continueAwakeBase();
}

// C#: ContextualDeathManager.ContinueOnDestroy
void ContextualDeathManager::onDestroy() {
    Unbind();
    continueOnDestroyBase();
    if (s_instance.get() == this) s_instance.reset();
}

void ContextualDeathManager::Unbind() {
    if (!m_bound) return;
    m_bound = false;
    PlayerCharacter* player = PlayerCharacter::Instance();
    if (player && player->DashManager()) player->DashManager()->OnDashStarted.remove<ContextualDeathManager, &ContextualDeathManager::OnPlayerDashStarted>(this);
    WorldEvents::PlayerRerolledEvolution.remove<ContextualDeathManager, &ContextualDeathManager::OnPlayerRerolledEvolution>(this);
    WorldEvents::BossFruitDropped.remove<ContextualDeathManager, &ContextualDeathManager::OnBossFruitDropped>(this);
    WorldEvents::BossFruitCollected.remove<ContextualDeathManager, &ContextualDeathManager::OnBossFruitCollected>(this);
    WorldEvents::PlayerAttackAbilityChanged.remove<ContextualDeathManager, &ContextualDeathManager::OnPlayerAttackAbilityChanged>(this);
    if (Health* h = m_boundHealth.get()) h->OnTookHitInfo.remove<ContextualDeathManager, &ContextualDeathManager::OnPlayerTookHit>(this);
    m_boundHealth.reset();
}

void ContextualDeathManager::Init_BasicSurvival() {
    _numPlayerDashesPerformed = 0;
    _timeLastDashed = 0;
    _timeLastBossFruitDropped = 0;
    _numAttacksChanged = 0;
    _numEvolutionRerollsPerformed = 0;
    _numBossFruitsDropped = 0;
    _numBossFruitsConsumed = 0;
    PlayerCharacter* player = PlayerCharacter::Instance();
    if (!player || !player->DashManager()) return;
    Unbind();
    m_bound = true;
    player->DashManager()->OnDashStarted.add<ContextualDeathManager, &ContextualDeathManager::OnPlayerDashStarted>(this);
    WorldEvents::PlayerRerolledEvolution.add<ContextualDeathManager, &ContextualDeathManager::OnPlayerRerolledEvolution>(this);
    WorldEvents::BossFruitDropped.add<ContextualDeathManager, &ContextualDeathManager::OnBossFruitDropped>(this);
    WorldEvents::BossFruitCollected.add<ContextualDeathManager, &ContextualDeathManager::OnBossFruitCollected>(this);
    WorldEvents::PlayerAttackAbilityChanged.add<ContextualDeathManager, &ContextualDeathManager::OnPlayerAttackAbilityChanged>(this);
    _enemyLastDamagedPlayerRecords.assign(MAX_RECENT_PLAYER_HITS_TO_TRACK, std::pair<int, float>(0, 0.0f));
    m_recordsIndex = 0;
    if (Health* h = player->health()) {
        h->OnTookHitInfo.add<ContextualDeathManager, &ContextualDeathManager::OnPlayerTookHit>(this);
        m_boundHealth = h;
    }
}

void ContextualDeathManager::OnPlayerAttackAbilityChanged(int, int, EICCharacterAttack*) { ++_numAttacksChanged; }

void ContextualDeathManager::OnBossFruitDropped() {
    ++_numBossFruitsDropped;
    _timeLastBossFruitDropped = Time::time;
}

void ContextualDeathManager::OnBossFruitCollected() { ++_numBossFruitsConsumed; }

// a hit from someone else (not poison) goes in the ring of recent hits
void ContextualDeathManager::OnPlayerTookHit(const HitResponseInfo& hitResponseInfo) {
    if (hitResponseInfo.DidAvoidDamage || !hitResponseInfo.Instigator || hitResponseInfo.DamageMode == 1) return;
    PlayerCharacter* player = PlayerCharacter::Instance();
    if (!player || player->gameObject() == hitResponseInfo.Instigator || _enemyLastDamagedPlayerRecords.empty()) return;
    _enemyLastDamagedPlayerRecords[m_recordsIndex] = std::pair<int, float>((int)hitResponseInfo.Instigator->instanceId(), Time::time);
    m_recordsIndex = (m_recordsIndex + 1) % (int)_enemyLastDamagedPlayerRecords.size();      // MMCircularList.IncrementCurrentIndex
}

void ContextualDeathManager::OnPlayerDashStarted() {
    ++_numPlayerDashesPerformed;
    _timeLastDashed = Time::time;
}

void ContextualDeathManager::OnPlayerRerolledEvolution(const std::vector<EvolutionUpgradeData>*) { ++_numEvolutionRerollsPerformed; }

void ContextualDeathManager::CalculateTipRelevances_BasicSurvival() {
    Calculate_EatToEvolve();
    Calculate_EatBossFruit();
    if (PlayerCharacter::IsSpawned()) {
        CharacterDashManager* dash = PlayerCharacter::Instance()->DashManager();
        if (dash && dash->HasValidDashEquipped()) {
            Calculate_UseYourDash();
            Calculate_UseYourDashWisely();
        }
    }
    Calculate_UseYourMutagenPoints();
    Calculate_Terrain();
    Calculate_MovementModifierElements();
    Calculate_AvoidTradingBlowsWithEnemies();
    Calculate_SwapAbilities();
}

static int progress_minute() {
    TimeManager* tm = TimeManager::instance();
    return tm ? tm->ProgressTime_CurrentMinute(true) : 0;
}

// eating is how the player grows: the further the clock is ahead of the player's level, the more relevant
void ContextualDeathManager::Calculate_EatToEvolve() {
    PlayerCharacter* player = PlayerCharacter::Instance();
    if (!player) return;
    int level = player->EvolutionLevel();
    if (level >= 12) return;
    int relevance;
    if (level < 2) {
        relevance = CDR_TopPriority;
    } else {
        int minute = progress_minute();
        if (level < 5) {
            if (level / 2 > minute) return;
            relevance = CDR_High;
        } else if (level * 2 <= minute) {
            relevance = CDR_High;
        } else if (level <= minute) {
            relevance = CDR_Medium;
        } else {
            if (level / 2 > minute) return;
            relevance = CDR_Low;
        }
    }
    TryAddTipWithRelevance(CDT_EatToEvolve, relevance);
}

// a boss fruit dropped and wasn't eaten
void ContextualDeathManager::Calculate_EatBossFruit() {
    if (_numBossFruitsConsumed >= _numBossFruitsDropped) return;
    TryAddTipWithRelevance(CDT_EatBossFruit, Time::time - _timeLastBossFruitDropped >= 30.0f ? CDR_High : CDR_Medium);
}

void ContextualDeathManager::Calculate_UseYourDash() {
    if (_numPlayerDashesPerformed >= 15) return;
    int level = PlayerCharacter::Instance()->EvolutionLevel();
    int relevance;
    if (_numPlayerDashesPerformed <= 1) relevance = CDR_TopPriority;
    else if (Time::time - _timeLastDashed >= 20.0f || _numPlayerDashesPerformed <= level) relevance = CDR_High;
    else if (_numPlayerDashesPerformed * 2 > level) return;
    else relevance = CDR_Medium;
    TryAddTipWithRelevance(CDT_UseYourDash, relevance);
}

// the player dashed plenty but not lately, and something hit it
void ContextualDeathManager::Calculate_UseYourDashWisely() {
    if (ContainsTip(CDT_UseYourDash)) return;
    if (_numPlayerDashesPerformed >= 20 && progress_minute() >= 10) return;
    float sinceDash = Time::time - _timeLastDashed;
    Health* h = PlayerCharacter::Instance()->health();
    if (!h || !h->LastDamageInstigator.get()) return;
    int relevance;
    if (sinceDash >= 20.0f) relevance = CDR_High;
    else if (sinceDash >= 10.0f) relevance = CDR_Medium;
    else return;
    TryAddTipWithRelevance(CDT_UseYourDashWisely, relevance);
}

// a few levels in without (many) rerolls
void ContextualDeathManager::Calculate_UseYourMutagenPoints() {
    PlayerCharacter* player = PlayerCharacter::Instance();
    if (!player || player->EvolutionLevel() <= 3) return;
    int relevance;
    if (_numEvolutionRerollsPerformed == 0) relevance = CDR_Medium;
    else if (_numEvolutionRerollsPerformed > 2) return;
    else relevance = CDR_Low;
    TryAddTipWithRelevance(CDT_UseYourMutagenPoints, relevance);
}

// the terrain the player died on: sand and snow (unless a challenge changes them), water without wings
void ContextualDeathManager::Calculate_Terrain() {
    PlayerCharacter* player = PlayerCharacter::Instance();
    WorldMapGridCellTrackable* cell = player ? player->GridCellTrackable() : 0;
    if (!cell) return;
    int terrain = cell->CurrentTerrainType();
    if (terrain == TerrainType_Unknown || terrain == TerrainType_Grass) {
        TryAddTipWithRelevance(CDT_SandAndSnow_DifferentAtNight, CDR_Low);
        return;
    }
    TryAddTipWithRelevance(CDT_Terrain_General, CDR_Medium);
    if (terrain == TerrainType_Sand || terrain == TerrainType_Snow) {
        if (ChallengeRuntimeManager::IsInChallenge(1) || ChallengeRuntimeManager::IsInChallenge(2)) return;
        TryAddTipWithRelevance(CDT_SandAndSnow_General, CDR_Medium);
        TryAddTipWithRelevance(CDT_SandAndSnow_ResetCooldown, CDR_Medium);
        TryAddTipWithRelevance(CDT_SandAndSnow_EvolutionsToAvoidDamage, CDR_Medium);
        DayAndNightCycleManager* dn = DayAndNightCycleManager::instance();
        if (dn && !dn->IsDaytime()) TryAddTipWithRelevance(CDT_SandAndSnow_DifferentAtNight, CDR_Medium);
        return;
    }
    if (terrain != TerrainType_Water) return;
    EvolutionHandler* eh = player->evolutionHandler();
    if (eh && eh->HasEvolution(EvolutionAbilityId_Passive_Wings)) return;
    TryAddTipWithRelevance(CDT_Water_Submerged, CDR_Medium);
}

// caught in a cobweb
void ContextualDeathManager::Calculate_MovementModifierElements() {
    PlayerCharacter* player = PlayerCharacter::Instance();
    MovementSpeedModificationController* c = player ? player->getComponent<MovementSpeedModificationController>() : 0;
    if (!c) return;
    const std::vector<MovementSpeedModifier*>& affectors = c->Affectors();
    for (u32 i = 0; i < affectors.size(); ++i)
        if (affectors[i] && affectors[i]->Element() == MovementModifierElement_Cobweb)
            TryAddTipWithRelevance(CDT_Enemy_SpiderCrabette_General_Cobwebs, CDR_High);
}

// early in the run, the last four hits came from the same attacker within 3 s of each other
void ContextualDeathManager::Calculate_AvoidTradingBlowsWithEnemies() {
    if (progress_minute() > 5 || _enemyLastDamagedPlayerRecords.empty()) return;
    int n = (int)_enemyLastDamagedPlayerRecords.size();
    m_recordsIndex = (m_recordsIndex - 1 + n) % n;      // MMCircularList.DecrementCurrentIndex
    std::pair<int, float> previous = _enemyLastDamagedPlayerRecords[m_recordsIndex];
    for (int remaining = 3;;) {
        m_recordsIndex = (m_recordsIndex - 1 + n) % n;
        std::pair<int, float> current = _enemyLastDamagedPlayerRecords[m_recordsIndex];
        if (current.first != previous.first || current.first == 0) return;
        if (fabsf(current.second - previous.second) > 3.0f) return;
        previous = current;
        if (--remaining < 1) {
            TryAddTipWithRelevance(CDT_AvoidTradingBlowsWithEnemies, CDR_High);
            TryAddTipWithRelevance(CDT_AttackVisualTemplates, CDR_High);
            return;
        }
    }
}

// four attacks unlocked and hardly ever swapped
void ContextualDeathManager::Calculate_SwapAbilities() {
    if (_numAttacksChanged > 4) return;
    PlayerCharacter* player = PlayerCharacter::Instance();
    CharacterAttackManager* attacks = player ? player->AttackManager() : 0;
    if (!attacks) return;
    std::vector<std::pair<int, int> > unlocked;
    attacks->GetUnlockedAttacks(true, true, unlocked);
    if ((int)unlocked.size() >= 4) TryAddTipWithRelevance(CDT_SwapAbilities, CDR_Medium);
}

// the tips of the attack that dealt the last damage and of whoever dealt it
void ContextualDeathManager::CalculateTipRelevances_EnemySpecific() {
    if (HasLastDamageAttackTip() && LastDamageAttackTip() > 0) TryAddTipWithRelevance(LastDamageAttackTip(), CDR_Medium);
    IAttackableEntity* killer = WhoKilledThePlayer();
    const std::vector<int>* tips = killer ? killer->ContextualDeathTips() : 0;
    if (!tips) return;
    for (u32 i = 0; i < tips->size(); ++i) TryAddTipWithRelevance((*tips)[i], CDR_Medium);
}

void ContextualDeathManager::CalculateTipRelevances_Evolutions() { Calculate_PlayerOwnedEvolutions(); }

// the tips the player's evolutions unlock, at the best relevance so far (up to medium)
void ContextualDeathManager::Calculate_PlayerOwnedEvolutions() {
    if (m_currentBestRelevance > CDR_Medium) return;
    int relevance = m_currentBestRelevance;
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    PlayerCharacter* player = PlayerCharacter::Instance();
    EvolutionHandler* eh = player ? player->evolutionHandler() : 0;
    if (!eh || !data) return;
    static const Key kTips("_contextualDeathTips"), kTip("_contextualDeathTip"), kCD("_constraintData");
    const std::vector<AEvolutionAbility*>& abilities = eh->UnlockedAbilities();
    for (u32 i = 0; i < abilities.size(); ++i) {
        AEvolutionAbility* ability = abilities[i];
        if (!ability || ability->CurrentLevel() <= 0 || ability->EvolutionAbilityId() == 0) continue;
        const EvolutionAbilityIdInformationEntry* entry = data->TryGetEvolutionDataEntry(ability->EvolutionAbilityId());
        if (!entry) continue;
        Node unlocks = entry->raw[kTips];
        for (u32 k = 0; k < unlocks.size(); ++k) {
            // EvolutionContextualDeathTipUnlock: its tip, if its constraints (when it has any) pass
            int tip = unlocks.at(k)[kTip].asInt();
            if (tip == 0) continue;
            ConstraintData* constraints = load_so<ConstraintData>(unlocks.at(k)[kCD]);
            if (constraints && !constraints->PassesConstraints(player)) continue;
            TryAddTipWithRelevance(tip, relevance);
        }
    }
}

void ContextualDeathManager::CalculateTipRelevances_Misc() {
    if (m_currentBestRelevance > CDR_Low) return;
    Calculate_Misc_Input();
}

// the keyboard shortcuts (never on the console's gamepad)
void ContextualDeathManager::Calculate_Misc_Input() {
    if (GameInput::ActiveDevice() != GameDevice_Gamepad) return;
    TryAddTipWithRelevance(CDT_Misc_Input_Kbm_Shortcuts, CDR_Low);
}

// when nothing relevant beyond low: some non-contextual and random tips join the pool
void ContextualDeathManager::CalculateTipRelevances_NonContextualAndRandom() {
    if (m_currentBestRelevance >= CDR_Medium) return;
    GenerateTips(_numberOfNonContextualTipsToAddToPool, &EContextualDeathTipExt::GetRandomNonContextualTip);
    GenerateTips(_numberOfRandomTipsToAddToPool, &EContextualDeathTipExt::GetRandomTip);
}

// distinct random tips at low relevance, up to five repeats
void ContextualDeathManager::GenerateTips(int numTipsToAdd, int (*getRandomNonContextualTipCallback)()) {
    std::vector<int> added;
    int retries = 5;
    while ((int)added.size() < numTipsToAdd) {
        int tip = getRandomNonContextualTipCallback();
        if (tip == 0) return;
        if (std::find(added.begin(), added.end(), tip) == added.end()) {
            added.push_back(tip);
            TryAddTipWithRelevance(tip, CDR_Low);
        } else if (--retries < 1) {
            return;
        }
    }
}

} // namespace crab
