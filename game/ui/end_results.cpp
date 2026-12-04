#include "../meta/achievements.h"
#include "../world/bosses/final_boss_cataclysm.h"
#include "../meta/run_id_tracker.h"
#include "end_results.h"
#include "../meta/runtime_data.h"
#include "world_gui.h"
#include "tooltips.h"
#include "evolution_picker.h"
#include "../flow/game_flow.h"
#include "../save/save_manager.h"
#include "../audio/audio_manager.h"
#include "../meta/difficulties.h"
#include "../world/mapgen/seeds.h"
#include "../meta/challenges.h"
#include "generic_popup.h"
#include "../tde/tde.h"
#include "../world/world_events.h"
#include "../world/track_run_data.h"
#include "../world/time/time_manager.h"
#include "../world/characters/stat_character.h"
#include "../world/characters/attackable.h"
#include "../world/characters/enemies/enemies.h"
#include "../world/evolutions/evolution.h"
#include "../world/mapgen/map_generator.h"
#include "../world/contextual_death.h"
#include "../input/game_input.h"
#include "../input/input_actions.h"
#include "shortcut_hint.h"
#include "../../engine/ui/ui_text.h"
#include "../../engine/anim/animator.h"
#include <math.h>

namespace crab {

CRAB_DEFINE_COMPONENT(EndScreenStatInfo, Component)
CRAB_REGISTER_SCRIPT(EndScreenStatInfo, "World.UI.EndResultsScreen.EndScreenStatInfo")
CRAB_DEFINE_COMPONENT(RegularChallangeUISwapper, Component)
CRAB_REGISTER_SCRIPT(RegularChallangeUISwapper, "World.UI.EndResultsScreen.RegularChallangeUISwapper")

void RegularChallangeUISwapper::load(LoadContext& ctx, const Node& d) {
    static const Key kImg("_image"), kReg("_regularSprite"), kCh("_challengeSprite");
    _image = ctx.get<Image>(d[kImg]);
    _regularSprite = d[kReg].asRef();
    _challengeSprite = d[kCh].asRef();
}

void RegularChallangeUISwapper::onEnable() { SetRegularOrChallenge(RuntimeDataManager::Run().IsChallenge()); }

void RegularChallangeUISwapper::SetRegularOrChallenge(bool isChallenge) {
    if (_image) _image->setSprite(assets().load<Sprite>(isChallenge ? _challengeSprite : _regularSprite));
}
CRAB_DEFINE_COMPONENT(EndResultsScreenUI, Component)
CRAB_REGISTER_SCRIPT(EndResultsScreenUI, "World.UI.EndResultsScreen.EndResultsScreenUI")
CRAB_DEFINE_COMPONENT(ImportantDeathTipIcon, Component)
CRAB_REGISTER_SCRIPT(ImportantDeathTipIcon, "World.UI.EndResultsScreen.ImportantDeathTipIcon")

// ======================================================================= ImportantDeathTipIcon
void ImportantDeathTipIcon::load(LoadContext& ctx, const Node& d) {
    static const Key kAnimator("_animator");
    _animator = ctx.get<Animator>(d[kAnimator]);
}

void ImportantDeathTipIcon::onEnable() {
    if (_animator) _animator->play("DefaultState");
}

void ImportantDeathTipIcon::uiPointerEnter() {
    if (_animator) _animator->play("Lit");        // LIT_ANIM_HASH
}

void ImportantDeathTipIcon::uiPointerExit() {
    if (_animator) _animator->play("Unlit");      // UNLIT_ANIM_HASH
}

static std::string int_text(int v) {
    char buf[16];
    crab_snprintf(buf, sizeof(buf), "%d", v);
    return buf;
}

// ======================================================================= EndScreenStatInfo
void EndScreenStatInfo::load(LoadContext& ctx, const Node& d) {
    static const Key kInfo("_infoText"), kVal("_valueText"), kBest("_bestImageRoot");
    _infoText = ctx.get<TextMeshProUGUI>(d[kInfo]);
    _valueText = ctx.get<TextMeshProUGUI>(d[kVal]);
    _bestImageRoot = ctx.gameObject(d[kBest]);
}

void EndScreenStatInfo::SetValue(const std::string& value, bool isNewBestResult) {
    if (_valueText) _valueText->setText(value);
    if (_bestImageRoot) _bestImageRoot->setActive(isNewBestResult);
}

// ======================================================================= EndResultsScreenUI
EndResultsScreenUI::EndResultsScreenUI()
    : _showProgressRunShortcutHint(0), _mainMenuShortcutHint(0), _restartShortcutHint(0), m_continueHeld(0), m_mainMenuHeld(0), m_continuePerformed(false),
      m_mainMenuPerformed(false), _levelSelector(0), _isDeathScreen(false), _mainContentRoot(0), _consumedByLocHandler(0), _contextualDeathTipText(0), _importantCDTIcon(0), _winInfoLocHandler(0),
      _mostDamagedByPortrait(0), _mostDamagedEnemyPortrait(0), _playerVisualRenderer(0), _challengeNameStatInfo(0), _difficultyStatInfo(0),
      _levelStatInfo(0), _timeStatInfo(0), _mutagenPointsStatInfo(0), _killsStatInfo(0), _overallDamageTakenStatInfo(0), _overallDamageDealtStatInfo(0),
      _poisFoundStatInfo(0), _showProgressButton(0), _mainMenuButton(0), _restartButton(0), _captureGifButton(0), _captureGifSpecificRoot(0),
      _endlessButton(0), _highestDamageInstigator(0), _highestDamageReceived(0), m_winReason(0), m_shownFrame(0), m_shown(false) {}

void EndResultsScreenUI::load(LoadContext& ctx, const Node& d) {
    {
        static const Key kAllCh("_allChallengesFinalisedDescriptionLocKey"), kAllAch("_allAchievementsUnlockedDescriptionLocKey"),
            kAccept("_acceptLocKey");
        _allChallengesFinalisedDescriptionLocKey.load(d[kAllCh]);
        _allAchievementsUnlockedDescriptionLocKey.load(d[kAllAch]);
        _acceptLocKey.load(d[kAccept]);
    }
    {
        static const Key kPrevCaught("_previouslyCaughtImage"), kCurCaught("_currentlyCaughtImage");
        if (Image* im = ctx.get<Image>(d[kPrevCaught])) _previouslyCaughtImage = im->gameObject();
        if (Image* im = ctx.get<Image>(d[kCurCaught])) _currentlyCaughtImage = im->gameObject();
    }
    {
        static const Key kNUT("_endlessNotUnlockedTitleLocKey"), kNUD("_endlessNotUnlockedDescriptionLocKey"), kPLT("_endlessPressureLockedTitleLocKey"),
            kPLD("_endlessPressureLockedDescriptionLocKey"), kTip("_tooltip"), kTarget("_targetRect"), kPos("_tooltipPosition"), kPad("_padding");
        _shouldShowEndlessTooltip = false;
        _endlessNotUnlockedTitleLocKey.load(d[kNUT]);
        _endlessNotUnlockedDescriptionLocKey.load(d[kNUD]);
        _endlessPressureLockedTitleLocKey.load(d[kPLT]);
        _endlessPressureLockedDescriptionLocKey.load(d[kPLD]);
        _endlessTooltip = ctx.get<GenericTooltip>(d[kTip]);
        _targetRect = ctx.get<RectTransform>(d[kTarget]);
        _endlessTooltipPosition = d[kPos].asInt();
        _padding = d[kPad].asVec2();
    }
    static const Key kDeath("_isDeathScreen"), kMain("_mainContentRoot"), kConsumed("_consumedByLocHandler"), kTip("_contextualDeathTipText"),
        kImp("_importantCDTIcon"), kWin("_winInfoLocHandler"), kExpl("_explorationModeWinLocKey"), kNFD("_nonFinalDifficultyWinLocKey"),
        kFD("_finalDifficultyWinLocKey"), kNFC("_nonFinalChallengeWinLocKey"), kFC("_finalChallengeWinLocKey"), kReady("_readyForNextEndlessLocKey"),
        kPB("_endEndlessPersonalBestLocKey"), kNPB("_endEndlessNotPersonalBestLocKey"), kBy("_mostDamagedByPortrait"), kEn("_mostDamagedEnemyPortrait"),
        kPlayer("_playerVisualRenderer"), kCh("_challengeNameStatInfo"), kDiff("_difficultyStatInfo"), kLvl("_levelStatInfo"), kTime("_timeStatInfo"),
        kMut("_mutagenPointsStatInfo"), kKills("_killsStatInfo"), kTaken("_overallDamageTakenStatInfo"), kDealt("_overallDamageDealtStatInfo"),
        kPois("_poisFoundStatInfo"), kProg("_showProgressButton"), kMenu("_mainMenuButton"), kRestart("_restartButton"), kGif("_captureGifButton"),
        kGifRoot("_captureGifSpecificRoot"), kEndless("_endlessButton"), kAppear("_screenAppearSfx"), kSelf("_consumedBySelfLocKey"), kHeat("_consumedByHeatLocKey"),
        kCold("_consumedByColdLocKey"), kNamed("_namedEnemyLocKey"), kMystery("_mysteryLocKey");
    static const Key kLevel("_levelSelector");
    _levelSelector = ctx.get<Component>(d[kLevel]);
    _isDeathScreen = d[kDeath].asBool();
    _mainContentRoot = ctx.gameObject(d[kMain]);
    _consumedByLocHandler = ctx.get<LocalizeStringEvent>(d[kConsumed]);
    _contextualDeathTipText = ctx.get<TextMeshProUGUI>(d[kTip]);
    _importantCDTIcon = ctx.get<Component>(d[kImp]);
    _winInfoLocHandler = ctx.get<LocalizeStringEvent>(d[kWin]);
    _explorationModeWinLocKey.load(d[kExpl]);
    _nonFinalDifficultyWinLocKey.load(d[kNFD]);
    _finalDifficultyWinLocKey.load(d[kFD]);
    _nonFinalChallengeWinLocKey.load(d[kNFC]);
    _finalChallengeWinLocKey.load(d[kFC]);
    _readyForNextEndlessLocKey.load(d[kReady]);
    _endEndlessPersonalBestLocKey.load(d[kPB]);
    _endEndlessNotPersonalBestLocKey.load(d[kNPB]);
    _mostDamagedByPortrait = ctx.get<DamageElementPortraitUI>(d[kBy]);
    _mostDamagedEnemyPortrait = ctx.get<DamageElementPortraitUI>(d[kEn]);
    {
        static const Key kSelfP("_selfDamageAsOwnPredatorPortrait"), kMushP("_mushroomDamageAsOwnPredatorPortrait"), kCatP("_cataclysmDamageAsPredatorPortrait"),
            kSandP("_terrainDamageSandPredatorPortrait"), kSnowP("_terrainDamageSnowPredatorPortrait"), kSpine("_alphaSpineapplePortrait"),
            kSelfT("_mostDamagedBySelfTitleLocKey"), kSelfD("_mostDamagedBySelfDescriptionLocKey"), kMushT("_mostDamagedByMushroomsTitleLocKey"),
            kMushD("_mostDamagedByMushroomsDescriptionLocKey"), kCatT("_mostDamagedByCataclysmTitleLocKey"), kCatD("_mostDamagedByCataclysmDescriptionLocKey"),
            kHeatT("_mostDamagedByHeatTitleLocKey"), kHeatD("_mostDamagedByHeatDescriptionLocKey"), kColdT("_mostDamagedByColdTitleLocKey"),
            kColdD("_mostDamagedByColdDescriptionLocKey"), kEnemyD("_mostDamagedByEnemyDescriptionLocKey"), kDealtD("_mostDamageDealtToEnemyDescriptionLocKey");
        _selfDamageAsOwnPredatorPortrait = d[kSelfP].asRef();
        _mushroomDamageAsOwnPredatorPortrait = d[kMushP].asRef();
        _cataclysmDamageAsPredatorPortrait = d[kCatP].asRef();
        _terrainDamageSandPredatorPortrait = d[kSandP].asRef();
        _terrainDamageSnowPredatorPortrait = d[kSnowP].asRef();
        _alphaSpineapplePortrait = d[kSpine].asRef();
        _mostDamagedBySelfTitleLocKey.load(d[kSelfT]);
        _mostDamagedBySelfDescriptionLocKey.load(d[kSelfD]);
        _mostDamagedByMushroomsTitleLocKey.load(d[kMushT]);
        _mostDamagedByMushroomsDescriptionLocKey.load(d[kMushD]);
        _mostDamagedByCataclysmTitleLocKey.load(d[kCatT]);
        _mostDamagedByCataclysmDescriptionLocKey.load(d[kCatD]);
        _mostDamagedByHeatTitleLocKey.load(d[kHeatT]);
        _mostDamagedByHeatDescriptionLocKey.load(d[kHeatD]);
        _mostDamagedByColdTitleLocKey.load(d[kColdT]);
        _mostDamagedByColdDescriptionLocKey.load(d[kColdD]);
        _mostDamagedByEnemyDescriptionLocKey.load(d[kEnemyD]);
        _mostDamageDealtToEnemyDescriptionLocKey.load(d[kDealtD]);
    }
    _playerVisualRenderer = ctx.get<Component>(d[kPlayer]);
    _challengeNameStatInfo = ctx.get<EndScreenStatInfo>(d[kCh]);
    _difficultyStatInfo = ctx.get<EndScreenStatInfo>(d[kDiff]);
    _levelStatInfo = ctx.get<EndScreenStatInfo>(d[kLvl]);
    _timeStatInfo = ctx.get<EndScreenStatInfo>(d[kTime]);
    _mutagenPointsStatInfo = ctx.get<EndScreenStatInfo>(d[kMut]);
    _killsStatInfo = ctx.get<EndScreenStatInfo>(d[kKills]);
    _overallDamageTakenStatInfo = ctx.get<EndScreenStatInfo>(d[kTaken]);
    _overallDamageDealtStatInfo = ctx.get<EndScreenStatInfo>(d[kDealt]);
    _poisFoundStatInfo = ctx.get<EndScreenStatInfo>(d[kPois]);
    _showProgressButton = ctx.get<Button>(d[kProg]);
    _mainMenuButton = ctx.get<Button>(d[kMenu]);
    _restartButton = ctx.get<Button>(d[kRestart]);
    static const Key kProgHint("_showProgressRunShortcutHint"), kMenuHint("_mainMenuShortcutHint"), kRestartHint("_restartShortcutHint");
    _showProgressRunShortcutHint = ctx.get<ShortcutHint>(d[kProgHint]);
    _mainMenuShortcutHint = ctx.get<ShortcutHint>(d[kMenuHint]);
    _restartShortcutHint = ctx.get<ShortcutHint>(d[kRestartHint]);
    _captureGifButton = ctx.get<Button>(d[kGif]);
    _captureGifSpecificRoot = ctx.gameObject(d[kGifRoot]);
    _endlessButton = ctx.get<Button>(d[kEndless]);
    _screenAppearSfx.load(d[kAppear]);
    _consumedBySelfLocKey.load(d[kSelf]);
    _consumedByHeatLocKey.load(d[kHeat]);
    _consumedByColdLocKey.load(d[kCold]);
    _namedEnemyLocKey.load(d[kNamed]);
    _mysteryLocKey.load(d[kMystery]);
}

void EndResultsScreenUI::onDestroy() { ScreenManagement::SetScreenUIActive(this, false); }

void EndResultsScreenUI::Hide() {
    m_shown = false;
    ScreenManagement::SetScreenUIActive(this, false);
    gameObject()->setActive(false);
}

// the screen comes up over the run: what the run changed in the save (then saved), the stats, the death or win details,
// the buttons the run allows.  C#-ok: the final boss teaser (never shown: see OnContinue), the Steam GIF capture and QR codes (PENDING the progress
// screen; PC only), PlayerCharacter.DisablePlayerOnEndScreen
void EndResultsScreenUI::Show(int winReason) {
    m_winReason = winReason;
    _highestDamageInstigator = GetHighestDamageInstigator(_highestDamageReceived);
    SaveManager& save = SaveManager::Instance();
    // C#: RunIDTracker.CoreSaveDataSnapshotAtStartOfRun
    CoreSaveDataSnapshot baseSnapshot = RunIDTracker::HasCoreSaveDataSnapshotAtStartOfRun ? RunIDTracker::CoreSaveDataSnapshotAtStartOfRun
                                                                                           : save.LastKnownCoreSavedData;
    _progressionFromRun = save.GenerateProgressionSnapshot(baseSnapshot);
    if (!_progressionFromRun.CosmeticsUnlocked.empty()) save.CurrentCoreSaveData.NewContentNotifications_.NewCosmeticsAvailable = true;
    if (PlayerCharacter::IsSpawned()) PlayerCharacter::Instance()->DisablePlayerOnEndScreen();
    // a win in endless mode (but ending it) goes straight on to the next extinction level
    if (!_isDeathScreen && winReason != RunEndReason_ManuallyEndedEndless) {
        TimeManager* tm = TimeManager::instance();
        if (tm && tm->IsInEndlessMode()) {
            save.Save();
            if (CataclysmManager* cm = CataclysmManager::instance()) cm->StartEndlessCataclysm();
            return;
        }
    }
    // the run's creature kept for the codex's last runs
    if (PlayerCharacter::IsSpawned())
        if (EvolutionHandler* eh = PlayerCharacter::Instance()->evolutionHandler()) eh->RecordCurrentCreatureInSaveData();
    save.MarkReachedNewSplicingOpportunity();
    save.Save();
    ui_show(_captureGifSpecificRoot, false);
    ui_show(_importantCDTIcon, false);
    if (_endlessButton) _endlessButton->setInteractable(false);
    ui_show(_endlessButton, false);       // SetupWinSpecificInfo shows it on a win
    ui_show(_captureGifButton, false);
    gameObject()->setActive(true);
    if (!_isDeathScreen) SetupWinSpecificInfo(false);
    else SetupDeathSpecificInfo();
    // progress to show (outside exploration mode): continue to it; otherwise the main menu and retry
    bool exploration = DifficultiesRuntimeManager::IsInExplorationMode();
    bool showProgress = _progressionFromRun.HasAnyShowableProgression() && !exploration;
    ui_show(_showProgressButton, showProgress);
    ui_show(_mainMenuButton, !showProgress);
    ui_show(_restartButton, !showProgress);
    if (WorldGuiManager* gui = WorldGuiManager::instance()) {
        if (EvolutionPickerUI* picker = gui->evolutionPickerUI())
            if (picker->IsShowing()) picker->Hide();
        if (gui->IsShowingPauseScreen()) gui->ClosePauseScreen();
        gui->SetHUDActive(false);
    }
    SetupStats();
    SetupPredatorAndPrey();
    FinaliseScreenReady();
    SetupCaughtCheating();
}

// C#-ok: TamperChecker (PC mod loaders, modified game files, platform achievement checks) finds nothing on the console
// and the port's saves keep no TamperTypesDetectedInformation, so both marks stay hidden
void EndResultsScreenUI::SetupCaughtCheating() {
    if (_previouslyCaughtImage.valid()) _previouslyCaughtImage->setActive(false);
    if (_currentlyCaughtImage.valid()) _currentlyCaughtImage->setActive(false);
}

// the largest of the player's own damage (attacks or mushrooms), the terrain's, the cataclysm's and the enemy type that
// hurt it most.  A run where the player's own attacks hurt it most counts for an achievement; a win without any
// damage taken for another (and for a third without any damage dealt either)
int EndResultsScreenUI::GetHighestDamageInstigator(float& damage) const {
    TrackRunData* tr = TrackRunData::instance();
    damage = 0;
    if (!tr) return Instigator_None;
    int instigator = Instigator_None;
    float highest = 0, selfDamage = 0;
    std::string selfName;
    if (tr->TryGetBiggestSelfDamage(selfName, selfDamage)) {
        if (0 < selfDamage) {
            instigator = selfName == "Mushrooms" ? Instigator_Self_Mushrooms : Instigator_Self_Attacks;
            highest = selfDamage;
        }
    } else {
        selfDamage = 0;
    }
    if (highest < tr->TerrainDamageSand()) {
        instigator = Instigator_Terrain_Sand;
        highest = tr->TerrainDamageSand();
    }
    if (highest < tr->TerrainDamageSnow()) {
        instigator = Instigator_Terrain_Snow;
        highest = tr->TerrainDamageSnow();
    }
    if (highest < tr->CataclysmDamage()) {
        instigator = Instigator_Cataclysm;
        highest = tr->CataclysmDamage();
    }
    float total = tr->CataclysmDamage() + tr->TerrainDamageSnow() + tr->TerrainDamageSand() + selfDamage;
    int archetype = 0, rank = 0;
    float enemyDamage = 0;
    bool foundEnemy = tr->IdentifyEnemyTypeWhichDamagedPlayerTheMost(archetype, rank, enemyDamage);
    if (foundEnemy) total += enemyDamage;
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    if (foundEnemy && highest < enemyDamage) {
        instigator = Instigator_Enemy;
        highest = enemyDamage;
    } else if (instigator == Instigator_Self_Attacks && arm) {
        arm->AddProgress(316, 1, false);            // UnlockImperviousAchievement
    }
    if (total <= 0 && !_isDeathScreen && arm) {    // TryUnlockDamageAchievements
        arm->AddProgress(914, 1, false);
        if (!arm->IsUnlocked(944) && tr->GetTotalDamageDealtByPlayer() <= 0) arm->AddProgress(944, 1, false);
    }
    damage = highest;
    return instigator;
}

// the predator's portrait and tooltip texts (their DamageAmount / EnemyName variables: SetupPredatorAndPrey)
Sprite* EndResultsScreenUI::FetchAssociatedSpriteForBiggestDamageToPlayer(LocalizedStringRef& tooltipTitle, LocalizedStringRef& tooltipDescription) {
    tooltipTitle = LocalizedStringRef();
    tooltipDescription = LocalizedStringRef();
    ObjRef portrait;
    switch (_highestDamageInstigator) {
    case Instigator_Self_Attacks:
        portrait = _selfDamageAsOwnPredatorPortrait;
        tooltipTitle = _mostDamagedBySelfTitleLocKey;
        tooltipDescription = _mostDamagedBySelfDescriptionLocKey;
        break;
    case Instigator_Self_Mushrooms:
        portrait = _mushroomDamageAsOwnPredatorPortrait;
        tooltipTitle = _mostDamagedByMushroomsTitleLocKey;
        tooltipDescription = _mostDamagedByMushroomsDescriptionLocKey;
        break;
    case Instigator_Terrain_Sand:
        portrait = _terrainDamageSandPredatorPortrait;
        tooltipTitle = _mostDamagedByHeatTitleLocKey;
        tooltipDescription = _mostDamagedByHeatDescriptionLocKey;
        break;
    case Instigator_Terrain_Snow:
        portrait = _terrainDamageSnowPredatorPortrait;
        tooltipTitle = _mostDamagedByColdTitleLocKey;
        tooltipDescription = _mostDamagedByColdDescriptionLocKey;
        break;
    case Instigator_Cataclysm:
        portrait = _cataclysmDamageAsPredatorPortrait;
        tooltipTitle = _mostDamagedByCataclysmTitleLocKey;
        tooltipDescription = _mostDamagedByCataclysmDescriptionLocKey;
        break;
    case Instigator_Enemy: {
        TrackRunData* tr = TrackRunData::instance();
        int archetype = 0, rank = 0;
        float damage = 0;
        EnemyLoadout loadout;
        EnemyMappings* mappings = EnemyMappings::Instance();
        if (!tr || !tr->IdentifyEnemyTypeWhichDamagedPlayerTheMost(archetype, rank, damage) || !mappings ||
            !mappings->TryGetEnemyLoadout(archetype, loadout))
            return 0;
        portrait = loadout.PortraitIcon();
        // the alpha spineapples have a portrait of their own
        if (rank == 2 && (archetype - 0x3c < 2u || archetype == 0x3e)) portrait = _alphaSpineapplePortrait;
        tooltipTitle = loadout.PlayerFacingNameLocKey();
        tooltipDescription = _mostDamagedByEnemyDescriptionLocKey;
        if (portrait.isNull()) CRAB_LOG("[EndResultsScreenUI] Missing Portrait icon for %d\n", archetype);
        break;
    }
    default:
        return 0;
    }
    return assets().load<Sprite>(portrait);
}

// C#: EndResultsScreenUI.SetDamageAmountVar, EndResultsScreenUI.SetEnemyNameAmountVar (the smart strings' DamageAmount, as
// (int)Math.Round of the damage, and EnemyName variables)
static std::string damage_amount_text(float damage) {
    char b[24];
    snprintf(b, sizeof(b), "%d", round_half_even((double)damage));
    return b;
}

// the predator (what hurt the player most) and the prey (the enemy type the player hurt most)
void EndResultsScreenUI::SetupPredatorAndPrey() {
    LocalizedStringRef title, description;
    Sprite* predator = FetchAssociatedSpriteForBiggestDamageToPlayer(title, description);
    if (_mostDamagedByPortrait) {
        if (predator) {
            _mostDamagedByPortrait->ShowPortrait(predator, title, description);
            // every predator's description takes the damage received; an enemy's its name too (the title)
            _mostDamagedByPortrait->SetDescriptionVariable("DamageAmount", damage_amount_text(_highestDamageReceived));
            if (_highestDamageInstigator == Instigator_Enemy) _mostDamagedByPortrait->SetDescriptionVariable("EnemyName", loc().get(title));
        } else _mostDamagedByPortrait->HidePortrait();
    }
    TrackRunData* tr = TrackRunData::instance();
    int archetype = 0, rank = 0;
    float damage = 0;
    EnemyLoadout loadout;
    EnemyMappings* mappings = EnemyMappings::Instance();
    if (tr && tr->IdentifyEnemyTypeMostDamagedByPlayer(archetype, rank, damage) && mappings && mappings->TryGetEnemyLoadout(archetype, loadout)) {
        ObjRef portrait = loadout.PortraitIcon();
        if (rank == 2 && (archetype - 0x3c < 2u || archetype == 0x3e)) portrait = _alphaSpineapplePortrait;
        if (_mostDamagedEnemyPortrait) {
            _mostDamagedEnemyPortrait->ShowPortrait(assets().load<Sprite>(portrait), loadout.PlayerFacingNameLocKey(),
                                                   _mostDamageDealtToEnemyDescriptionLocKey);
            _mostDamagedEnemyPortrait->SetDescriptionVariable("DamageAmount", damage_amount_text(damage));
            _mostDamagedEnemyPortrait->SetDescriptionVariable("EnemyName", loc().get(loadout.PlayerFacingNameLocKey()));
        }
        return;
    }
    if (_mostDamagedEnemyPortrait) _mostDamagedEnemyPortrait->HidePortrait();
}

// ======================================================================= DamageElementPortraitUI
CRAB_DEFINE_COMPONENT(DamageElementPortraitUI, Component)
CRAB_REGISTER_SCRIPT(DamageElementPortraitUI, "World.UI.EndResultsScreen.DamageElementPortraitUI")

void DamageElementPortraitUI::load(LoadContext& ctx, const Node& d) {
    static const Key kImg("_portraitImage"), kTip("_tooltip"), kTitle("_tooltipTitleLocKey"), kDesc("_tooltipDescriptionLocKey"),
        kRect("_portraitRectTransform"), kPos("_tooltipPosition"), kPad("_tooltipPadding"), kSfx("_onHoverStartedSfx");
    _portraitImage = ctx.get<Image>(d[kImg]);
    _tooltip = ctx.get<GenericTooltip>(d[kTip]);
    _portraitRectTransform = ctx.get<RectTransform>(d[kRect]);
    _tooltipPosition = d[kPos].asInt();
    _tooltipPadding = d[kPad].asVec2();
    _onHoverStartedSfx.load(d[kSfx]);
    _tooltipTitleLocKey.load(d[kTitle]);
    _tooltipDescriptionLocKey.load(d[kDesc]);
}

void DamageElementPortraitUI::HideTooltip() {
    if (_tooltip) _tooltip->Hide();
}

// the predator's / prey's name and description by the portrait, with its sound
void DamageElementPortraitUI::EXTERN_TryShowTooltip() {
    if (_onHoverStartedSfx.valid()) _onHoverStartedSfx.post(gameObject());
    TooltipManager* tm = TooltipManager::instance();
    if (!tm || !_tooltip) return;
    tm->SetTooltipAtBestPosition(_tooltip, _portraitRectTransform, _tooltipPosition, _tooltipPadding);
    if (m_descriptionVariableNames.empty()) _tooltip->Show(&_tooltipTitleLocKey, &_tooltipDescriptionLocKey);
    else _tooltip->Show(&_tooltipTitleLocKey, loc_format_named(loc().get(_tooltipDescriptionLocKey), m_descriptionVariableNames, m_descriptionVariableValues));
}

void DamageElementPortraitUI::SetDescriptionVariable(const char* name, const std::string& value) {
    for (u32 i = 0; i < m_descriptionVariableNames.size(); ++i)
        if (m_descriptionVariableNames[i] == name) {
            m_descriptionVariableValues[i] = value;
            return;
        }
    m_descriptionVariableNames.push_back(name);
    m_descriptionVariableValues.push_back(value);
}

void DamageElementPortraitUI::ShowPortrait(Sprite* portrait, const LocalizedStringRef& tooltipTitle, const LocalizedStringRef& tooltipDescription) {
    if (!(tooltipDescription.table == _tooltipDescriptionLocKey.table && tooltipDescription.keyId == _tooltipDescriptionLocKey.keyId &&
          tooltipDescription.key == _tooltipDescriptionLocKey.key)) {
        m_descriptionVariableNames.clear();
        m_descriptionVariableValues.clear();
    }
    _tooltipTitleLocKey = tooltipTitle;
    _tooltipDescriptionLocKey = tooltipDescription;
    HideTooltip();
    if (_portraitImage) _portraitImage->setSprite(portrait);
    gameObject()->setActive(true);
}

void DamageElementPortraitUI::HidePortrait() {
    gameObject()->setActive(false);
    HideTooltip();
}

void EndResultsScreenUI::FinaliseScreenReady() {
    m_shown = true;
    m_shownFrame = Time::frameCount;
    ScreenManagement::SetScreenUIActive(this, true);
    EventSystem::get().setSelectedGameObject(_restartButton ? _restartButton->gameObject() : 0);
    if (AudioManager* am = AudioManager::instance()) am->MarkEnteredEndScreen();
    if (_screenAppearSfx.valid()) _screenAppearSfx.post(gameObject());
    CheckForAllChallengesFinalised();
    CheckForAllAchievemntsFinalised();
}

// C#: EndResultsScreenUI.CheckForAllChallengesFinalised: a challenge won when every challenge is finalised shows the popup
// once ever
void EndResultsScreenUI::CheckForAllChallengesFinalised() {
    if (_isDeathScreen || !RuntimeDataManager::Run().IsChallenge()) return;
    SaveManager& save = SaveManager::Instance();
    if (save.CurrentCoreSaveData.HasShownFinalisedAllChallengesPopup) return;
    ChallengeRuntimeManager* crm = ChallengeRuntimeManager::instance();
    int numFinalised = 0, numAvailable = 0;
    if (!crm || !crm->HasFinalisedAllChallenges(numFinalised, numAvailable)) return;
    CRAB_LOG("[EndResultsScreenUI] Achievement: Player finalised all challenges with %d\n", numFinalised);
    save.CurrentCoreSaveData.HasShownFinalisedAllChallengesPopup = true;
    save.Save();
    if (GenericPopupUI* popup = GenericPopupUI::instance())
        popup->ShowGenericPopup1Answer(_allChallengesFinalisedDescriptionLocKey, _acceptLocKey, PopupAction(), false);
}

// C#: EndResultsScreenUI.CheckForAllAchievemntsFinalised: every achievement unlocked shows its popup once ever
// (C#-ok: DebugGameOptions.ForceUnlockEverything (off), AllContentFinalisedEvent.Record (analytics))
void EndResultsScreenUI::CheckForAllAchievemntsFinalised() {
    SaveManager& save = SaveManager::Instance();
    if (save.CurrentCoreSaveData.HasShownUnlockedAllAchievementsPopup) return;
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    int numFinalised = 0, numAvailable = 0;
    if (!arm || !arm->HasFinalisedAllAchievements(numFinalised, numAvailable)) return;
    CRAB_LOG("[EndResultsScreenUI] Achievement: Player unlocked all achievements with %d\n", numFinalised);
    save.CurrentCoreSaveData.HasShownUnlockedAllAchievementsPopup = true;
    save.Save();
    if (GenericPopupUI* popup = GenericPopupUI::instance())
        popup->ShowGenericPopup1Answer(_allAchievementsUnlockedDescriptionLocKey, _acceptLocKey, PopupAction(), false);
}

// the run's numbers; a new personal record is marked (the records only show after the first run).  A challenge shows its
// name (marked when this win was its first), a regular run its pressure (marked when beaten for the first time).
// C#-ok: Config.IsConferenceModeEnabled (a PC show build)
void EndResultsScreenUI::SetupStats() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    TrackRunData* tr = TrackRunData::instance();
    TimeManager* tm = TimeManager::instance();
    RuntimeDataManager* rdm = RuntimeDataManager::instance();
    bool showRecords = rdm && 1 < rdm->TotalRunsAttempted();
    const ProgressUnlockedSnapshotComparison& rec = _progressionFromRun;
    const RunData& run = RuntimeDataManager::Run();
    bool isChallenge = run.IsChallenge();
    ui_show(_difficultyStatInfo, !isChallenge);
    ui_show(_challengeNameStatInfo, isChallenge);
    if (isChallenge) {
        ChallengeRuntimeManager* crm = ChallengeRuntimeManager::instance();
        ChallengeUnlockableInfoEntry* info = crm ? crm->GetData(run.Challenge) : 0;
        bool first = crm && crm->GetNumTimesBeatenChallenge(run.Challenge) == 1 && tr && tr->IsAWinningRun();
        if (_challengeNameStatInfo && info) _challengeNameStatInfo->SetValue(info->Title(), first);
    } else if (_difficultyStatInfo) {
        if (DifficultiesRuntimeManager* drm = DifficultiesRuntimeManager::instance())
            _difficultyStatInfo->SetValue(loc().get(drm->GetDifficultyShortNameLocKey(run.Difficulty)), showRecords && rec.HasBeatenThisDifficultyForFirstTime);
    }
    EvolutionHandler* eh = p ? p->evolutionHandler() : 0;
    if (_levelStatInfo) _levelStatInfo->SetValue(int_text(eh ? eh->EvolutionLevel : 0), showRecords && rec.HasRecordHighestPlayerLevelAchieved);
    if (_timeStatInfo && tm) {
        if (RuntimeDataManager::IsInEndlessMode()) {
            DifficultiesRuntimeManager* drm = DifficultiesRuntimeManager::instance();
            std::string text = drm ? drm->GenerateBestEndlessTimeText(tm->ExtinctionLevel, tm->SegmentRunTime_CurrentMinute()) : std::string();
            _timeStatInfo->SetValue(text, showRecords && rec.HasBeatenEndlessBestTime);
        } else {
            char buf[16];
            crab_snprintf(buf, sizeof(buf), "%02d:%02d", tm->SegmentRunTime_CurrentMinute(), tm->SegmentRunTime_CurrentSecondOfCurrentMinute());
            _timeStatInfo->SetValue(buf, showRecords && rec.HasRecordFastestTimeAchievedNonEndlessWin);
        }
    }
    if (_mutagenPointsStatInfo)
        _mutagenPointsStatInfo->SetValue(int_text(tr ? tr->GetTotalNumCollectedMutagenPoints() : 0), showRecords && rec.HasRecordMostMutagensAchieved);
    if (_killsStatInfo) _killsStatInfo->SetValue(int_text(tr ? tr->GetTotalNumberOfKills() : 0), showRecords && rec.HasRecordMostKills);
    if (_overallDamageTakenStatInfo)
        _overallDamageTakenStatInfo->SetValue(int_text(tr ? (int)floorf(tr->GetTotalDamageDealtToPlayer() + 0.5f) : 0), showRecords && rec.HasRecordLowestDamageTakenOnWin);
    if (_overallDamageDealtStatInfo)
        _overallDamageDealtStatInfo->SetValue(int_text(tr ? (int)floorf(tr->GetTotalDamageDealtByPlayer() + 0.5f) : 0),
                                              showRecords && rec.HasRecordHighestDamageDealtAcrossRun);
    if (_poisFoundStatInfo) _poisFoundStatInfo->SetValue(int_text(tr ? tr->GetNumPOIsFoundByPlayer() : 0), showRecords && rec.HasRecordMostPOIsFound);
}

// what consumed the player: the heat or the cold of its terrain, an enemy (by name), itself, or a mystery; and the
// death tip (marked important when it was highly relevant). C#-ok: named enemies (Twitch EnemyNameAssigner: PC only)
void EndResultsScreenUI::SetupDeathSpecificInfo() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    Health* h = p ? p->health() : 0;
    GameObject* killer = h ? h->LastDamageInstigator.get() : 0;
    LocalizedStringRef key = _mysteryLocKey;
    if (!killer) {
        MapGenerator* mg = MapGenerator::instance();
        int terrain = mg && p ? mg->GetTerrainTypeAtWorldPos(p->transform()->position2()) : 0;
        key = terrain == TT_Sand ? _consumedByHeatLocKey : _consumedByColdLocKey;
    } else if (IAttackableEntity* entity = try_get_attackable(killer)) {
        key = _consumedBySelfLocKey;
        if (!entity->IsPlayer() && entity->EnemyArchetype() != 0) {
            EnemyLoadout loadout;
            EnemyMappings* mappings = EnemyMappings::Instance();
            if (mappings && mappings->TryGetEnemyLoadout(entity->EnemyArchetype(), loadout)) key = loadout.PlayerFacingNameLocKey();
        }
    }
    if (_consumedByLocHandler) _consumedByLocHandler->setReference(key);
    ContextualDeathManager* cdm = ContextualDeathManager::Instance();
    if (!cdm) return;
    const ContextualDeathTipEntry* tip = cdm->BestDeathTipInfo();
    if (tip && _contextualDeathTipText)
        _contextualDeathTipText->setText(CompleteTextWithButtonPromptSprite::ReadAndReplaceBinding(tip->GetDescriptionLocKeyForDevice(GameInput::ActiveDevice())));
    ui_show(_contextualDeathTipText, tip != 0);
    ui_show(_importantCDTIcon, tip != 0 && cdm->CurrentBestRelevance() > CDR_Medium);
}

// the win's line: the exploration mode, a difficulty (its last one), a challenge (its last one) or endless mode
void EndResultsScreenUI::SetupWinSpecificInfo(bool hasBeatenEndlessBestTime) {
    LocalizedStringRef key;
    TimeManager* tm = TimeManager::instance();
    if (RuntimeDataManager::Run().IsChallenge()) {
        // the final challenge line once this run completed the all-challenges achievement (EAchievement 900)
        bool completedAll = false;
        const std::vector<AchievementProgressComparison>& ach = _progressionFromRun.AchievementsProgress;
        for (u32 i = 0; i < ach.size(); ++i)
            if (ach[i].Achievement == 900 && ach[i].RequiredValue <= ach[i].NewValue) completedAll = true;
        key = completedAll ? _finalChallengeWinLocKey : _nonFinalChallengeWinLocKey;
    } else if (RuntimeDataManager::Run().Difficulty == Difficulty_ExplorationMode) {
        key = _explorationModeWinLocKey;
    } else if (tm && tm->IsInEndlessMode()) {
        // a run that left endless by itself is ready for the next extinction level
        if (!tm->ManuallyExitedEndless) key = _readyForNextEndlessLocKey;
        else key = hasBeatenEndlessBestTime ? _endEndlessPersonalBestLocKey : _endEndlessNotPersonalBestLocKey;
    } else {
        key = RuntimeDataManager::Run().Difficulty == HighestDifficulty ? _finalDifficultyWinLocKey : _nonFinalDifficultyWinLocKey;
    }
    if (_winInfoLocHandler) _winInfoLocHandler->setReference(key);
    // Endless: unlocked by the save and at a pressure the endless achievement (924) allows (else the button's tooltip says
    // which); hidden after ending endless (C#-ok: the store review request)
    if (_endlessButton) {
        bool interactable = false;
        _endlessTooltipTitleLocKey = _endlessNotUnlockedTitleLocKey;
        _endlessDescriptionLocKey = _endlessNotUnlockedDescriptionLocKey;
        _shouldShowEndlessTooltip = true;
        if (SaveManager::Instance().CurrentCoreSaveData.HasUnlockedEndless) {
            AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
            if (arm && RuntimeDataManager::Run().Difficulty < arm->GetProgressNeeded(924)) {
                _endlessTooltipTitleLocKey = _endlessPressureLockedTitleLocKey;
                _endlessDescriptionLocKey = _endlessPressureLockedDescriptionLocKey;
            } else if (arm) {
                interactable = true;
                _shouldShowEndlessTooltip = false;
            }
        }
        _endlessButton->setInteractable(interactable);
        ui_show(_endlessButton, !(tm && tm->ManuallyExitedEndless));
    }
}

void EndResultsScreenUI::OnEndlessButtonHoverStarted() {
    if (!_shouldShowEndlessTooltip || !_endlessTooltip) return;
    _endlessTooltip->Show(&_endlessTooltipTitleLocKey, &_endlessDescriptionLocKey);
    if (TooltipManager* tm = TooltipManager::instance()) tm->SetTooltipAtBestPosition(_endlessTooltip, _targetRect, _endlessTooltipPosition, _padding);
}

void EndResultsScreenUI::OnEndlessButtonHoverEnded() {
    if (_endlessTooltip) _endlessTooltip->Hide();
}

bool EndResultsScreenUI::onMessage(const char* fn, const Node& param) {
    if (!strcmp(fn, "BTN_ReplayButtonClicked")) BTN_ReplayButtonClicked();
    else if (!strcmp(fn, "OnEndlessButtonHoverStarted")) OnEndlessButtonHoverStarted();
    else if (!strcmp(fn, "OnEndlessButtonHoverEnded")) OnEndlessButtonHoverEnded();
    else if (!strcmp(fn, "BTN_EndlessButtonClicked")) BTN_EndlessButtonClicked();
    else if (!strcmp(fn, "BTN_MainMenuButtonClicked")) OnMainMenu();
    // C#: EndResultsScreenUI.BTN_ShowProgressButtonClick (the results hide and the progress screen shows from its first state)
    else if (!strcmp(fn, "BTN_ShowProgressButtonClick")) {
        if (WorldGuiManager* gui = WorldGuiManager::instance()) gui->ShowProgressScreen(_progressionFromRun);
    }
    else return Component::onMessage(fn, param);
    return true;
}

// EndScreenShortcuts: Continue (hold X: the progress, else retry), Main Menu (hold B) and CharacterScreen (Back)
void EndResultsScreenUI::update() {
    if (!m_shown || Time::frameCount == m_shownFrame) return;
    if (InputAction* cs = input().action("EndScreenShortcuts", "CharacterScreen"))
        if (cs->wasPressedThisFrame()) OnCharacterScreen();
    InputCallbackContext cont = input_hold_context(input().action("EndScreenShortcuts", "Continue"), m_continueHeld, m_continuePerformed);
    InputCallbackContext menu = input_hold_context(input().action("EndScreenShortcuts", "Main Menu"), m_mainMenuHeld, m_mainMenuPerformed);
    if (cont.started || cont.performed || cont.canceled) OnContinue(cont);
    if (menu.started || menu.performed || menu.canceled) OnMainMenuShortcut(menu);
}

// C#: EndResultsScreenUI.OnCharacterScreen, EndResultsScreenUI.ToggleCharacterScreen, WorldGuiManager.ShowCharacterScreen: while
// C#: the results show, the character screen opens or closes (the teaser panel never shows: see below)
void EndResultsScreenUI::OnCharacterScreen() {
    if (!_mainContentRoot || !_mainContentRoot->activeInHierarchy()) return;
    WorldGuiManager* gui = WorldGuiManager::instance();
    if (!gui) return;
    if (gui->IsShowingCharacterScreen()) gui->CloseCharacterScreen();
    else gui->SetCharacterScreen(true);
}

// C#-ok: _finalBossTeaserPanel (shown only while CoreSaveData.ShowEndingTeaser is set, and nothing in the game sets it)
void EndResultsScreenUI::OnContinue(const InputCallbackContext& context) {
    bool progress = _showProgressButton && _showProgressButton->gameObject()->activeInHierarchy();
    bool restart = _restartButton && _restartButton->gameObject()->activeInHierarchy();
    if (!progress && !restart) return;
    ShortcutHint* hint = progress ? _showProgressRunShortcutHint : _restartShortcutHint;
    if (!hint || !hint->isActiveAndEnabled()) return;
    if (context.started) hint->ShortcutStarted();
    if (context.performed) {
        hint->ShortcutCompleted();
        if (progress) {
            if (WorldGuiManager* gui = WorldGuiManager::instance()) gui->ShowProgressScreen(_progressionFromRun);
        } else {
            BTN_ReplayButtonClicked();
        }
    }
    if (context.canceled) hint->ShortcutCancelled();
}

void EndResultsScreenUI::OnMainMenuShortcut(const InputCallbackContext& context) {
    if (!_mainMenuButton || !_mainMenuButton->isActiveAndEnabled() || !_mainMenuShortcutHint || !_mainMenuShortcutHint->isActiveAndEnabled()) return;
    if (context.started) _mainMenuShortcutHint->ShortcutStarted();
    if (context.performed) {
        _mainMenuShortcutHint->ShortcutCompleted();
        OnMainMenu();
    }
    if (context.canceled) _mainMenuShortcutHint->ShortcutCancelled();
}

// a death restarts the run; a win goes back for another (the pressure selector, or the challenges)
void EndResultsScreenUI::BTN_ReplayButtonClicked() {
    if (_isDeathScreen) {
        if (WorldGuiManager* gui = WorldGuiManager::instance()) gui->RestartWorld();
        return;
    }
    WorldEvents::GameplayEnded.invoke();
    GameFlowController::TriggerPlayAgainFlow();
}

// the shower around the player, then the next extinction level (CataclysmManager's endless flow)
void EndResultsScreenUI::BTN_EndlessButtonClicked() {
    if (CataclysmManager* cm = CataclysmManager::instance()) cm->StartEndlessCataclysm();
    Hide();
}

// C#: BTN_MainMenuButtonClicked / OnMainMenu: EICLevelSelector.LoadMainMenu
void EndResultsScreenUI::OnMainMenu() {
    if (_levelSelector) _levelSelector->onMessage("LoadMainMenu", Node());
}

} // namespace crab
