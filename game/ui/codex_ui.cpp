#include "codex_ui.h"
#include "tooltips.h"
#include "rewards.h"
#include "ui_common.h"
#include "world_gui.h"
#include "../meta/genetics.h"
#include "../meta/achievements.h"
#include "../meta/difficulties.h"
#include "../meta/meta_enums.h"
#include "../save/save_manager.h"
#include "../world/characters/stat_character.h"
#include "../world/characters/enemies/enemies.h"
#include "../world/evolutions/evolution.h"
#include "../world/world_events.h"
#include "../world/custom_abilities.h"
#include "../../engine/ui/ui.h"
#include "../../engine/ui/ui_text.h"
#include "../../engine/data/assets.h"
#include "../../engine/scene/world.h"
#include <algorithm>
#include <stdio.h>
#include <string.h>

namespace crab {

CRAB_DEFINE_COMPONENT(ProgressBarUI, Component)
CRAB_REGISTER_SCRIPT(ProgressBarUI, "World.UI.ProgressScreen.ProgressBarUI")
CRAB_DEFINE_COMPONENT(ACodexPageUI, Component)
CRAB_DEFINE_COMPONENT(ACodexSectionUI, Component)
CRAB_DEFINE_COMPONENT(CodexTabUI, Component)
CRAB_REGISTER_SCRIPT(CodexTabUI, "World.UI.Codex.CodexTabUI")
CRAB_DEFINE_COMPONENT(SectionBoxUI, Component)
CRAB_REGISTER_SCRIPT(SectionBoxUI, "World.UI.Codex.SectionBoxUI")
CRAB_DEFINE_COMPONENT(StartPageUI, ACodexPageUI)
CRAB_REGISTER_SCRIPT(StartPageUI, "World.UI.Codex.StartPageUI")
CRAB_DEFINE_COMPONENT(StartSectionUI, ACodexSectionUI)
CRAB_REGISTER_SCRIPT(StartSectionUI, "World.UI.Codex.StartSectionUI")
CRAB_DEFINE_COMPONENT(CodexManager, Component)
CRAB_REGISTER_SCRIPT(CodexManager, "World.UI.Codex.CodexManager")
CRAB_DEFINE_COMPONENT(GeneticSectionEntryUI, SelectableGeneticBoxUI)
CRAB_REGISTER_SCRIPT(GeneticSectionEntryUI, "World.UI.Codex.Genetics.GeneticSectionEntryUI")
CRAB_DEFINE_COMPONENT(GeneticsPageUI, ACodexPageUI)
CRAB_REGISTER_SCRIPT(GeneticsPageUI, "World.UI.Codex.Genetics.GeneticsPageUI")
CRAB_DEFINE_COMPONENT(GeneticsSectionUI, ACodexSectionUI)
CRAB_REGISTER_SCRIPT(GeneticsSectionUI, "World.UI.Codex.Genetics.GeneticsSectionUI")
CRAB_DEFINE_COMPONENT(AchievementEntryUI, Component)
CRAB_REGISTER_SCRIPT(AchievementEntryUI, "World.UI.Codex.Achievements.AchievementEntryUI")
CRAB_DEFINE_COMPONENT(AchievementsBoxUI, Component)
CRAB_REGISTER_SCRIPT(AchievementsBoxUI, "World.UI.Codex.Achievements.AchievementsBoxUI")
CRAB_DEFINE_COMPONENT(AchievementsPageUI, ACodexPageUI)
CRAB_REGISTER_SCRIPT(AchievementsPageUI, "World.UI.Codex.Achievements.AchievementsPageUI")
CRAB_DEFINE_COMPONENT(AchievementsSectionUI, ACodexSectionUI)
CRAB_REGISTER_SCRIPT(AchievementsSectionUI, "World.UI.Codex.Achievements.AchievementsSectionUI")

// ======================================================================= helpers
void codex_set_loc_variable(LocalizeStringEvent* e, const char* name, const std::string& value) {
    if (!e) return;
    for (u32 i = 0; i < e->argNames.size(); ++i)
        if (e->argNames[i] == name) {
            e->argValues[i] = value;
            e->refresh();
            return;
        }
    e->argNames.push_back(name);
    e->argValues.push_back(value);
    e->refresh();
}

void codex_set_loc_variable(LocalizeStringEvent* e, const char* name, int value) {
    char buf[16];
    sprintf(buf, "%d", value);
    codex_set_loc_variable(e, name, std::string(buf));
}

void codex_refresh_layout(GameObject* root) {
    Transform* t = root ? root->transform() : 0;
    if (t && t->isRectTransform()) ui_rebuild_layout(static_cast<RectTransform*>(t));
}

static std::map<int, CodexSectionInfo>& section_infos(const char* holderField, const char* mappingsField) {
    static std::map<std::string, std::map<int, CodexSectionInfo> > s_all;
    std::map<int, CodexSectionInfo>& out = s_all[holderField];
    if (out.empty()) {
        static const Key kTitle("_titleLocKey"), kDesc("_descriptionLocKey");
        SerializedDict d;
        d.load(GlobalGameData::field(holderField)[Key(mappingsField)]);
        for (u32 i = 0; i < d.size() && i < d.values.size(); ++i) {
            CodexSectionInfo& info = out[d.keys.i32(i)];
            info._titleLocKey.load(d.values.at(i)[kTitle]);
            info._descriptionLocKey.load(d.values.at(i)[kDesc]);
        }
    }
    return out;
}

const CodexSectionInfo* codex_section_info(int section) {
    // C#: CodexSectionsInfoHolder.get_Instance (GlobalGameDataHolder._codexSectionsInfoHolder)
    std::map<int, CodexSectionInfo>& m = section_infos("_codexSectionsInfoHolder", "_codexSectionsMappings");
    std::map<int, CodexSectionInfo>::const_iterator it = m.find(section);
    return it == m.end() ? 0 : &it->second;
}

const CodexSectionInfo* codex_achievements_section_info(int achievementCategory) {
    // C#: AchievementsSectionsInfoHolder.get_Instance (GlobalGameDataHolder._achievementsSectionsInfoHolder)
    std::map<int, CodexSectionInfo>& m = section_infos("_achievementsSectionsInfoHolder", "_achievementsSectionsMappings");
    std::map<int, CodexSectionInfo>::const_iterator it = m.find(achievementCategory);
    return it == m.end() ? 0 : &it->second;
}

static void select_object(Component* c) {
    if (c) EventSystem::get().setSelectedGameObject(c->gameObject());
}

// ======================================================================= ProgressBarUI
// C#-ok: OnPointerEnter, OnPointerExit (the mouse's hover)
void ProgressBarUI::load(LoadContext& ctx, const Node& d) {
    static const Key kBar("_progressBarWithText");
    _progressBarWithText = ctx.get<MMProgressBar>(d[kBar]);
}

void ProgressBarUI::SetProgress(int amount, int fullAmount) {
    if (!_progressBarWithText) return;
    char buf[32];
    sprintf(buf, "%d / %d", amount, fullAmount);
    if (_progressBarWithText->CurrentLevelText) _progressBarWithText->CurrentLevelText->setText(buf);
    _progressBarWithText->SetBar01(fullAmount > 0 ? (float)amount / (float)fullAmount : 0.0f);
}

// ======================================================================= ACodexSectionUI
void ACodexSectionUI::load(LoadContext& ctx, const Node& d) {
    static const Key kPage("linkedPageUI"), kTitle("_sectionTitle"), kTitleLoc("_titleLocHandler");
    linkedPageUI = ctx.get<ACodexPageUI>(d[kPage]);
    _sectionTitle = ctx.get<TextMeshProUGUI>(d[kTitle]);
    _titleLocHandler = ctx.get<LocalizeStringEvent>(d[kTitleLoc]);
}

void ACodexSectionUI::ToggleSectionVisibility(bool showing) {
    if (linkedPageUI) linkedPageUI->gameObject()->setActive(showing);
    gameObject()->setActive(showing);
}

// ======================================================================= CodexTabUI
void CodexTabUI::load(LoadContext& ctx, const Node& d) {
    static const Key kBook("_mainBookCanvas"), kToggle("_tabToggle"), kSection("_tabSection"), kCanvas("_canvas");
    _mainBookCanvas = ctx.get<Canvas>(d[kBook]);
    _tabToggle = ctx.get<Toggle>(d[kToggle]);
    _tabSection = d[kSection].asInt();
    _canvas = ctx.get<Canvas>(d[kCanvas]);
}

// C#: CodexTabUI.OnDestroy (it removes the toggle listener; the port's listener holds a weak reference, so a destroyed
// C#: tab's callback does nothing)
void CodexTabUI::Initialise() {
    if (_tabToggle) _tabToggle->onValueChanged.add(this, &CodexTabUI::TabValueChange);
}

// on: above the book, not clickable again, the manager hears it; off: under the book
void CodexTabUI::TabValueChange() {
    if (!_tabToggle || !_mainBookCanvas) return;
    bool on = _tabToggle->isOn;
    if (_canvas) _canvas->sortingOrder = _mainBookCanvas->sortingOrder + (on ? 1 : -1);
    _tabToggle->setInteractable(!on);
    if (on) OnTabValueChanged.invoke(this);
}

// ======================================================================= SectionBoxUI
void SectionBoxUI::load(LoadContext& ctx, const Node& d) {
    static const Key kSection("_section"), kButton("_sectionButton");
    _section = d[kSection].asInt();
    _sectionButton = ctx.get<Button>(d[kButton]);
}

// ======================================================================= StartPageUI
void StartPageUI::load(LoadContext& ctx, const Node& d) {
    static const Key kDesc("_sectionDescriptionLocHandler");
    _sectionDescriptionLocHandler = ctx.get<LocalizeStringEvent>(d[kDesc]);
}

void StartPageUI::SetDescription(const LocalizedStringRef& descriptionLocKey) {
    if (_sectionDescriptionLocHandler) _sectionDescriptionLocHandler->setReference(descriptionLocKey);
}

// ======================================================================= StartSectionUI
void StartSectionUI::load(LoadContext& ctx, const Node& d) {
    ACodexSectionUI::load(ctx, d);
    static const Key kSections("_sections"), kDoodles("_achievementDoodleMappings"), kHalf("_halfGeneticsSectionDoodle"),
        kBestiary("_bestiarySectionDoodle"), kEvolutions("_evolutionsSectionDoodle");
    load_component_list(ctx, d[kSections], _sections);
    SerializedDict doodles;
    doodles.load(d[kDoodles]);
    for (u32 i = 0; i < doodles.size() && i < doodles.values.size(); ++i)
        _achievementDoodleMappings.push_back(std::make_pair(doodles.keys.i32(i), ctx.gameObject(doodles.values.at(i))));
    _halfGeneticsSectionDoodle = ctx.gameObject(d[kHalf]);
    _bestiarySectionDoodle = ctx.gameObject(d[kBestiary]);
    _evolutionsSectionDoodle = ctx.gameObject(d[kEvolutions]);
}

void StartSectionUI::Init() {
    _codexManager = getComponentInParent<CodexManager>();
    if (m_bound) return;
    m_bound = true;
    for (u32 i = 0; i < _sections.size(); ++i) {
        _sections[i]->OnClicked.add<StartSectionUI, &StartSectionUI::SectionClicked>(this);
        _sections[i]->OnHoverStarted.add<StartSectionUI, &StartSectionUI::SectionHovered>(this);
    }
}

void StartSectionUI::onDestroy() {
    if (!m_bound) return;
    m_bound = false;
    for (u32 i = 0; i < _sections.size(); ++i) {
        _sections[i]->OnClicked.remove<StartSectionUI, &StartSectionUI::SectionClicked>(this);
        _sections[i]->OnHoverStarted.remove<StartSectionUI, &StartSectionUI::SectionHovered>(this);
    }
}

// the doodles; the first section hovered (selected, its description on the page)
void StartSectionUI::onEnable() {
    RefreshDoodles();
    if (!_sections.empty()) SectionHovered(_sections[0]);
}

void StartSectionUI::SectionHovered(SectionBoxUI* sectionBoxUI) {
    const CodexSectionInfo* info = sectionBoxUI ? codex_section_info(sectionBoxUI->Section()) : 0;
    if (!info) return;
    _currentHoveredSection = sectionBoxUI;
    if (sectionBoxUI->SectionButton()) select_object(sectionBoxUI->SectionButton());
    if (linkedPageUI && linkedPageUI->typeInfo()->isA(&StartPageUI::s_type)) static_cast<StartPageUI*>(linkedPageUI)->SetDescription(info->_descriptionLocKey);
}

void StartSectionUI::SectionClicked(SectionBoxUI* sectionBoxUI) {
    if (sectionBoxUI && _codexManager) _codexManager->ShowSection(sectionBoxUI->Section());
}

// an achievement category's doodle once all of it is unlocked (the genetics' half doodle at half); the bestiary's once
// every codex enemy is seen; the evolutions' once every codex evolution is revealed
void RefreshDoodlesImpl();
void StartSectionUI::RefreshDoodles() {
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    std::vector<int> list;
    for (u32 i = 0; i < _achievementDoodleMappings.size(); ++i) {
        int category = _achievementDoodleMappings[i].first;
        list.clear();
        if (arm) arm->GetAchievements(category, list);
        bool all = true;
        int locked = 0;
        for (u32 j = 0; j < list.size(); ++j) {
            if (arm->IsUnlocked(list[j])) continue;
            all = false;
            ++locked;
            if (category != 1) break;
        }
        if (_achievementDoodleMappings[i].second) _achievementDoodleMappings[i].second->setActive(all);
        if (category == 1 && _halfGeneticsSectionDoodle)
            _halfGeneticsSectionDoodle->setActive(all || (!list.empty() && (float)locked / (float)list.size() <= 0.5f));
    }
    const CodexSaveDataSnapshot& codex = SaveManager::Instance().CurrentCodexSaveData;
    bool allEnemies = true;
    u32 n = 0;
    const EnumValue* archetypes = EEnemyArchetype_values(n);
    EnemyMappings* em = EnemyMappings::Instance();
    for (u32 i = 0; i < n && allEnemies; ++i) {
        int archetype = archetypes[i].value;
        if (archetype == 0 || !em) continue;
        EnemyLoadout loadout;
        if (em->TryGetEnemyLoadout(archetype, loadout) && !loadout.IsHiddenInCodex() && !codex.HasSeenEnemy(archetype, NullableInt())) allEnemies = false;
    }
    if (_bestiarySectionDoodle) _bestiarySectionDoodle->setActive(allEnemies);
    bool allEvolutions = true;
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    if (data)
        for (std::map<int, EvolutionAbilityIdInformationEntry>::const_iterator it = data->m_entries.begin(); it != data->m_entries.end(); ++it)
            if (it->first != 0 && !it->second.hideInCodex && !codex.ShouldShowAsRevealedInCodex(it->first)) {
                allEvolutions = false;
                break;
            }
    if (_evolutionsSectionDoodle) _evolutionsSectionDoodle->setActive(allEvolutions);
}

// ======================================================================= CodexManager
bool CodexManager::s_isShowing = false;

CodexManager::CodexManager()
    : _isGameplayScene(false), _homeButton(0), _backButton(0), _gameplaySceneVignette(0), _uiCanvas(0), _tabsRoot(0), m_registered(false), m_enabledFrame(-1) {}

void CodexManager::load(LoadContext& ctx, const Node& d) {
    static const Key kGameplay("_isGameplayScene"), kHome("_homeButton"), kBack("_backButton"), kAutoHide("_contentToAutoHideIfInGameplayScene"),
        kVignette("_gameplaySceneVignette"), kSections("_codexSections"), kCanvas("_uiCanvas"), kTabsRoot("_tabsRoot"), kTabs("_tabsUI"),
        kTabSfx("_tabClickedSfx"), kClosing("_codexClosingSfxEvent");
    _isGameplayScene = d[kGameplay].asBool();
    _homeButton = ctx.get<Button>(d[kHome]);
    _backButton = ctx.get<Button>(d[kBack]);
    for (Node::Iter it = d[kAutoHide].iter(); it.valid(); it.next()) _contentToAutoHideIfInGameplayScene.push_back(ctx.gameObject(it.value()));
    _gameplaySceneVignette = ctx.get<Image>(d[kVignette]);
    SerializedDict sections;
    sections.load(d[kSections]);
    for (u32 i = 0; i < sections.size() && i < sections.values.size(); ++i)
        _codexSections.push_back(std::make_pair(sections.keys.i32(i), ctx.get<ACodexSectionUI>(sections.values.at(i))));
    _uiCanvas = ctx.get<Canvas>(d[kCanvas]);
    _tabsRoot = ctx.gameObject(d[kTabsRoot]);
    load_component_list(ctx, d[kTabs], _tabsUI);
    _tabClickedSfx.load(d[kTabSfx]);
    _codexClosingSfxEvent.load(d[kClosing]);
}

// the tabs bound, every section initialised; hidden until asked for
void CodexManager::awake() {
    for (u32 i = 0; i < _tabsUI.size(); ++i) {
        _tabsUI[i]->Initialise();
        _tabsUI[i]->OnTabValueChanged.add<CodexManager, &CodexManager::TabChanged>(this);
    }
    for (u32 i = 0; i < _codexSections.size(); ++i)
        if (_codexSections[i].second) _codexSections[i].second->Init();
    gameObject()->setActive(false);
}

void CodexManager::onDestroy() {
    for (u32 i = 0; i < _tabsUI.size(); ++i) _tabsUI[i]->OnTabValueChanged.remove<CodexManager, &CodexManager::TabChanged>(this);
}

void CodexManager::onEnable() {
    ScreenManagement::SetScreenUIActive(this, true);
    if (_isGameplayScene) ScreenManagement::SetPausableScreenShown(this, true);
    PanelShortcuts::Register(this);
    m_registered = true;
    m_enabledFrame = Time::frameCount;
    if (_gameplaySceneVignette) _gameplaySceneVignette->setEnabled(_isGameplayScene);
    if (_uiCanvas) _uiCanvas->setEnabled(true);
    s_isShowing = true;
}

void CodexManager::onDisable() {
    ScreenManagement::SetScreenUIActive(this, false);
    if (_isGameplayScene) ScreenManagement::SetPausableScreenShown(this, false);
    if (m_registered) PanelShortcuts::Unregister(this);
    m_registered = false;
    if (_uiCanvas) _uiCanvas->setEnabled(false);
    s_isShowing = false;
}

bool CodexManager::onMessage(const char* fn, const Node& param) {
    static const Key kArgs("m_Arguments"), kInt("m_IntArgument");
    if (!strcmp(fn, "BTN_HomePressed")) BTN_HomePressed();
    else if (!strcmp(fn, "ShowSection")) ShowSection(param[kArgs][kInt].asInt());
    else return false;
    return true;
}

// the shortcuts: Close (B) goes home, LB / RB the tabs
void CodexManager::update() {
    if (!m_registered || Time::frameCount == m_enabledFrame || !PanelShortcuts::IsActiveUser(this)) return;
    if (PanelShortcuts::ClosePressedFor(this)) OnClose();
    else if (PanelShortcuts::PressedFor(this, "PreviousPage")) OnPreviousPage();
    else if (PanelShortcuts::PressedFor(this, "NextPage")) OnNextPage();
}

bool CodexManager::IsCodexUnlocked() {
    // C#-ok: Config.IsConferenceModeEnabled (a PC show build)
    return SaveManager::Instance().CurrentCoreSaveData.HasUnlockedCodex;
}

ACodexSectionUI* CodexManager::SectionUI(int section) const {
    for (u32 i = 0; i < _codexSections.size(); ++i)
        if (_codexSections[i].first == section) return _codexSections[i].second;
    return 0;
}

void CodexManager::Hide() {
    _codexClosingSfxEvent.post(gameObject());
    OnCloseRequested.invoke();
    SetAllowOpeningPauseMenu(true);
    if (_isGameplayScene)
        if (WorldGuiManager* gui = WorldGuiManager::instance()) gui->SetCodexScreen(false);
}

// the contents first; its new-content badge seen (outside a run)
void CodexManager::PrepareToShow() {
    DoShowSection(CodexSection_Contents);
    gameObject()->setActive(true);
    if (_isGameplayScene) return;
    CoreSaveDataSnapshot& save = SaveManager::Instance().CurrentCoreSaveData;
    if (!save.NewContentNotifications_.CodexMainMenu) return;
    save.NewContentNotifications_.CodexMainMenu = false;
    SaveManager::Instance().SaveIfNotInGameplay();
}

void CodexManager::ShowInGameplayScene() {
    SetAllowOpeningPauseMenu(false);
    for (u32 i = 0; i < _contentToAutoHideIfInGameplayScene.size(); ++i)
        if (_contentToAutoHideIfInGameplayScene[i]) _contentToAutoHideIfInGameplayScene[i]->setActive(false);
    if (_gameplaySceneVignette) _gameplaySceneVignette->setEnabled(true);
    DoShowSection(CodexSection_Contents);
    gameObject()->setActive(true);
}

void CodexManager::HideInGameplayScene() { gameObject()->setActive(false); }

// C#: the player's PlayerPauseMenuOpener ability (AllowOpening): the pause button doesn't open the menu over the codex
void CodexManager::SetAllowOpeningPauseMenu(bool allow) {
    if (!_isGameplayScene || !PlayerCharacter::IsSpawned()) return;
    if (ToggleStatsScreen* t = PlayerCharacter::Instance()->FindAbility<ToggleStatsScreen>()) t->AbilityPermitted = allow;
}

// the section's page (the tabs only past the contents; home only off the contents or outside a run, back otherwise)
void CodexManager::DoShowSection(int requestedSection) {
    if (_currentSection.hasValue && _currentSection.value == requestedSection) return;
    if (_tabsRoot) _tabsRoot->setActive(requestedSection != CodexSection_Contents);
    for (u32 i = 0; i < _codexSections.size(); ++i) {
        ACodexSectionUI* s = _codexSections[i].second;
        if (!s) continue;
        bool on = _codexSections[i].first == requestedSection;
        if (s->LinkedPage()) s->LinkedPage()->gameObject()->setActive(on);
        s->gameObject()->setActive(on);
    }
    _currentSection = NullableInt(requestedSection);
    if (_homeButton) _homeButton->gameObject()->setActive(requestedSection != CodexSection_Contents || !_isGameplayScene);
    if (_backButton) _backButton->gameObject()->setActive(requestedSection != CodexSection_Contents || _isGameplayScene);
}

void CodexManager::ShowSection(int requestedSection) {
    for (u32 i = 0; i < _tabsUI.size(); ++i)
        if (_tabsUI[i]->TabToggle()) _tabsUI[i]->TabToggle()->setIsOn(_tabsUI[i]->TabSection() == requestedSection);
}

void CodexManager::TabChanged(CodexTabUI* codexTabUI) {
    if (codexTabUI) DoShowSection(codexTabUI->TabSection());
}

// home: from the contents the codex closes; from an achievements category, back to its categories; otherwise the
// contents
void CodexManager::BTN_HomePressed() {
    if (_currentSection.hasValue && _currentSection.value == CodexSection_Contents) {
        Hide();
        return;
    }
    if (_currentSection.hasValue && _currentSection.value == CodexSection_Achievements) {
        ACodexSectionUI* s = SectionUI(CodexSection_Achievements);
        if (s && s->typeInfo()->isA(&AchievementsSectionUI::s_type) && !static_cast<AchievementsSectionUI*>(s)->IsOnButtonPage()) {
            static_cast<AchievementsSectionUI*>(s)->ShowButtonPage();
            return;
        }
    }
    for (u32 i = 0; i < _tabsUI.size(); ++i)
        if (_tabsUI[i]->TabToggle()) _tabsUI[i]->TabToggle()->setIsOn(_tabsUI[i]->TabSection() == CodexSection_Contents);
}

void CodexManager::OnClose() {
    if (GenericPopupUI::IsShowing()) return;
    BTN_HomePressed();
}

// the tab before (the first tab past the contents is the first)
void CodexManager::OnPreviousPage() {
    if (!_tabsRoot || !_tabsRoot->activeInHierarchy() || GenericPopupUI::IsShowing() || _tabsUI.size() < 2) return;
    if (!_currentSection.hasValue || _currentSection.value == CodexSection_Contents || _currentSection.value == _tabsUI[1]->TabSection()) return;
    _tabClickedSfx.post(gameObject());
    ShowSection(_currentSection.value - 1);
}

void CodexManager::OnNextPage() {
    if (!_tabsRoot || !_tabsRoot->activeInHierarchy() || GenericPopupUI::IsShowing() || _tabsUI.empty()) return;
    if (!_currentSection.hasValue || _currentSection.value == _tabsUI.back()->TabSection()) return;
    _tabClickedSfx.post(gameObject());
    ShowSection(_currentSection.value + 1);
}

// ======================================================================= GeneticSectionEntryUI
void GeneticSectionEntryUI::load(LoadContext& ctx, const Node& d) {
    SelectableGeneticBoxUI::load(ctx, d);
    static const Key kLocked("_lockedSelectedSfx"), kNew("_newContentSelectedSfx"), kName("_nameLocHandler"), kNewContent("_newContent"),
        kOutline("_selectedOutline");
    _lockedSelectedSfx.load(d[kLocked]);
    _newContentSelectedSfx.load(d[kNew]);
    _nameLocHandler = ctx.get<LocalizeStringEvent>(d[kName]);
    _newContent = ctx.get<Image>(d[kNewContent]);
    _selectedOutline = ctx.gameObject(d[kOutline]);
}

// the box without the picker's extras (always clickable); its name; new until seen in the codex
void GeneticSectionEntryUI::SetGenetic(int genetic) {
    SelectableGeneticBoxUI::SetGenetic(genetic);
    if (_challengeBeatenWithGeneticRoot) _challengeBeatenWithGeneticRoot->setActive(false);
    if (_highestDifficultyBeatenRoot) _highestDifficultyBeatenRoot->setActive(false);
    if (_blockedImage) _blockedImage->setEnabled(false);
    if (_geneticButton) _geneticButton->setInteractable(true);
    GeneticsRuntimeManager* grm = GeneticsRuntimeManager::instance();
    GeneticUnlockableInfoEntry* data = grm ? grm->GetData(genetic) : 0;
    if (!data || !_nameLocHandler) return;
    _nameLocHandler->setReference(data->_titleLocKey);
    m_hasBeenSeenInCodex = _isUnlocked && SaveManager::Instance().CurrentCodexSaveData.HasSeenGeneticInCodex(genetic);
    if (_newContent) _newContent->setEnabled(_isUnlocked && !m_hasBeenSeenInCodex);
}

// seen in the codex now; the click's sound (locked, new, regular; invalid while hidden)
void GeneticSectionEntryUI::OnPointerClick() {
    bool wasNew = _newContent && _newContent->enabled();
    if (_isUnlocked) {
        CodexSaveDataSnapshot& codex = SaveManager::Instance().CurrentCodexSaveData;
        if (!codex.HasSeenGeneticInCodex(_genetic)) {
            codex.MarkHasSeenGeneticInCodex(_genetic);
            SaveManager::Instance().SaveIfNotInGameplay();
            if (_newContent) _newContent->setEnabled(false);
        }
    }
    AkEventRef& sfx = _isHiddenInCurrentBuild ? _selectedInvalidSfx : !_isUnlocked ? _lockedSelectedSfx : wasNew ? _newContentSelectedSfx : _selectedValidSfx;
    sfx.post(gameObject());
    OnClicked.invoke(this);
}

void GeneticSectionEntryUI::ChangeSelectedVisuals(bool isSelected) {
    if (_selectedOutline) _selectedOutline->setActive(isSelected);
}

// ======================================================================= GeneticsPageUI
GeneticsPageUI::GeneticsPageUI()
    : _unknownGeneticRoot(0), _knownGeneticRoot(0), _nameTextLocHandler(0), _unlockedGeneticRoot(0), _geneticIcon(0), _descriptionLocHandler(0),
      _timesPickedValueText(0), _winRateValueText(0), _highestDifficultyBeatenText(0), _mostSplicedText(0), _lockedGeneticRoot(0), _unlockRequirementsText(0),
      _progressBar(0) {}

void GeneticsPageUI::load(LoadContext& ctx, const Node& d) {
    static const Key kUnknown("_unknownGeneticRoot"), kKnown("_knownGeneticRoot"), kName("_nameTextLocHandler"), kUnlocked("_unlockedGeneticRoot"),
        kIcon("_geneticIcon"), kDesc("_descriptionLocHandler"), kPicked("_timesPickedValueText"), kWin("_winRateValueText"),
        kHighest("_highestDifficultyBeatenText"), kSpliced("_mostSplicedText"), kLocked("_lockedGeneticRoot"), kRequirements("_unlockRequirementsText"),
        kProgress("_progressBar"), kNoData("_noDataLocKey"), kWinRate("_winRateLocKey");
    _unknownGeneticRoot = ctx.gameObject(d[kUnknown]);
    _knownGeneticRoot = ctx.gameObject(d[kKnown]);
    _nameTextLocHandler = ctx.get<LocalizeStringEvent>(d[kName]);
    _unlockedGeneticRoot = ctx.gameObject(d[kUnlocked]);
    _geneticIcon = ctx.get<Image>(d[kIcon]);
    _descriptionLocHandler = ctx.get<LocalizeStringEvent>(d[kDesc]);
    _timesPickedValueText = ctx.get<TextMeshProUGUI>(d[kPicked]);
    _winRateValueText = ctx.get<LocalizeStringEvent>(d[kWin]);
    _highestDifficultyBeatenText = ctx.get<LocalizeStringEvent>(d[kHighest]);
    _mostSplicedText = ctx.get<LocalizeStringEvent>(d[kSpliced]);
    _lockedGeneticRoot = ctx.gameObject(d[kLocked]);
    _unlockRequirementsText = ctx.get<LocalizeStringEvent>(d[kRequirements]);
    _progressBar = ctx.get<ProgressBarUI>(d[kProgress]);
    _noDataLocKey.load(d[kNoData]);
    _winRateLocKey.load(d[kWinRate]);
}

// hidden in this build: unknown; locked: its requirement and progress; unlocked: its stats (picks, win rate, highest
// pressure beaten, most spliced with)
void GeneticsPageUI::ShowGenetic(int genetic) {
    GeneticsRuntimeManager* grm = GeneticsRuntimeManager::instance();
    if (!grm) return;
    GeneticUnlockableInfoEntry* data = grm->GetData(genetic);
    if (grm->IsHiddenInCurrentBuild(genetic)) {
        if (_unknownGeneticRoot) _unknownGeneticRoot->setActive(true);
        if (_knownGeneticRoot) _knownGeneticRoot->setActive(false);
        return;
    }
    if (!data || !_nameTextLocHandler) return;
    _nameTextLocHandler->setReference(data->_titleLocKey);
    bool unlocked = grm->IsUnlocked(genetic);
    if (!unlocked) {
        if (_unlockRequirementsText) _unlockRequirementsText->setReference(data->_unlockRequirementsDescriptionLocKey);
        if (_progressBar) _progressBar->SetProgress(grm->GetProgress(genetic), data->GetProgressNeeded());
    } else {
        if (_geneticIcon) _geneticIcon->setSprite(assets().load<Sprite>(data->_icon));
        if (_descriptionLocHandler) _descriptionLocHandler->setReference(data->_descriptionLocKey);
        const CodexSaveDataSnapshot& codex = SaveManager::Instance().CurrentCodexSaveData;
        u32 picked = codex.GetNumTimesChosenGenetic(genetic);
        char buf[16];
        sprintf(buf, "%u", picked);
        if (_timesPickedValueText) _timesPickedValueText->setText(buf);
        if (_winRateValueText) {
            if (picked == 0) {
                _winRateValueText->setReference(_noDataLocKey);
            } else {
                u32 byKilling = 0, bySurviving = 0;
                codex.GetNumTimesWonWithGenetic(genetic, byKilling, bySurviving);
                _winRateValueText->setReference(_winRateLocKey);
                codex_set_loc_variable(_winRateValueText, "Value", (int)floorf((float)(byKilling + bySurviving) / (float)picked * 100.0f + 0.5f));
            }
        }
        NullableInt highest = grm->GetHighestDifficultyBeatenWithGenetic(genetic);
        if (_highestDifficultyBeatenText) {
            DifficultiesRuntimeManager* drm = DifficultiesRuntimeManager::instance();
            DifficultyUnlockableInfoEntry* d = highest.hasValue && highest.value > 0 && drm ? drm->GetData(highest.value) : 0;
            _highestDifficultyBeatenText->setReference(d ? d->_titleLocKey : _noDataLocKey);
        }
        int mostSpliced = 0;
        if (_mostSplicedText) {
            GeneticUnlockableInfoEntry* other = codex.TryGetHighestSplicedWithForGenetic(genetic, mostSpliced) ? grm->GetData(mostSpliced) : 0;
            _mostSplicedText->setReference(other ? other->_titleLocKey : _noDataLocKey);
        }
    }
    if (_unknownGeneticRoot) _unknownGeneticRoot->setActive(false);
    if (_knownGeneticRoot) _knownGeneticRoot->setActive(true);
    if (_unlockedGeneticRoot) _unlockedGeneticRoot->setActive(unlocked);
    if (_lockedGeneticRoot) _lockedGeneticRoot->setActive(!unlocked);
    codex_refresh_layout(gameObject());
}

// ======================================================================= GeneticsSectionUI
void GeneticsSectionUI::load(LoadContext& ctx, const Node& d) {
    ACodexSectionUI::load(ctx, d);
    static const Key kPrefab("_genticsPrefab"), kHolder("_geneticsHolderParent");
    _genticsPrefab = d[kPrefab].asRef();
    _geneticsHolderParent = ctx.get<Transform>(d[kHolder]);
}

// every genetic in the picker's prioritised order
void GeneticsSectionUI::awake() {
    u32 n = 0;
    const EnumValue* all = EGenetic_values(n);
    _allSortedGenetics.clear();
    for (u32 i = 0; i < n; ++i) _allSortedGenetics.push_back(all[i].value);
    if (GeneticsRuntimeManager* grm = GeneticsRuntimeManager::instance()) {
        struct ByPrioritisedOrder {
            GeneticsRuntimeManager* grm;
            bool operator()(int a, int b) const { return grm->SortGeneticsByPrioritisedOrder(a, b) < 0; }
        } cmp = { grm };
        std::stable_sort(_allSortedGenetics.begin(), _allSortedGenetics.end(), cmp);
    }
}

GeneticsPageUI* GeneticsSectionUI::Page() const {
    return linkedPageUI && linkedPageUI->typeInfo()->isA(&GeneticsPageUI::s_type) ? static_cast<GeneticsPageUI*>(linkedPageUI) : 0;
}

// a box per genetic of this build (the holder's boxes first); the title's unlocked count; the first one on the page
void GeneticsSectionUI::onEnable() {
    GeneticsRuntimeManager* grm = GeneticsRuntimeManager::instance();
    if (!grm || !_geneticsHolderParent) return;
    int existing = (int)_geneticsHolderParent->childCount();
    int numUnlocked = 0, shown = -1;
    _availableGenetics.clear();
    for (u32 index = 0; index < _allSortedGenetics.size(); ++index) {
        int genetic = _allSortedGenetics[index];
        if (genetic == 0 || EGeneticExt::IsPlaceholder(genetic) || grm->IsHiddenInCurrentBuild(genetic)) continue;
        ++shown;
        GeneticSectionEntryUI* entry = 0;
        if (shown < existing) entry = _geneticsHolderParent->child(shown)->gameObject()->getComponent<GeneticSectionEntryUI>();
        else entry = world().instantiateComponent<GeneticSectionEntryUI>(_genticsPrefab, _geneticsHolderParent);
        if (!entry) continue;
        entry->SetGenetic(genetic);
        _availableGenetics.push_back(entry);
        entry->OnHoverStarted.add<GeneticsSectionUI, &GeneticsSectionUI::OnStatHoverStarted>(this);
        entry->OnClicked.add<GeneticsSectionUI, &GeneticsSectionUI::OnClicked>(this);
        if (entry->IsUnlocked()) ++numUnlocked;
    }
    codex_set_loc_variable(_titleLocHandler, "NumUnlocked", numUnlocked);
    codex_set_loc_variable(_titleLocHandler, "NumAvailable", shown + 1);
    if (_availableGenetics.empty()) return;
    _currentHoveredGenetic = _availableGenetics[0];
    if (!_selectedGenetic && Page()) Page()->ShowGenetic(_currentHoveredGenetic->Genetic());
    if (_currentHoveredGenetic->GeneticButton()) select_object(_currentHoveredGenetic->GeneticButton());
}

void GeneticsSectionUI::onDisable() {
    for (u32 i = 0; i < _availableGenetics.size(); ++i) {
        _availableGenetics[i]->OnHoverStarted.remove<GeneticsSectionUI, &GeneticsSectionUI::OnStatHoverStarted>(this);
        _availableGenetics[i]->OnClicked.remove<GeneticsSectionUI, &GeneticsSectionUI::OnClicked>(this);
    }
}

// the clicked genetic stays on the page (its outline) until another is clicked
void GeneticsSectionUI::OnClicked(SelectableGeneticBoxUI* selectableGeneticBoxUI) {
    if (_selectedGenetic) _selectedGenetic->ChangeSelectedVisuals(false);
    _selectedGenetic = selectableGeneticBoxUI && selectableGeneticBoxUI->typeInfo()->isA(&GeneticSectionEntryUI::s_type)
                           ? static_cast<GeneticSectionEntryUI*>(selectableGeneticBoxUI) : 0;
    if (!_selectedGenetic) return;
    _selectedGenetic->ChangeSelectedVisuals(true);
    if (Page()) Page()->ShowGenetic(_selectedGenetic->Genetic());
}

void GeneticsSectionUI::OnStatHoverStarted(SelectableGeneticBoxUI* selectableGeneticBoxUI) {
    if (_selectedGenetic) return;
    _currentHoveredGenetic = selectableGeneticBoxUI && selectableGeneticBoxUI->typeInfo()->isA(&GeneticSectionEntryUI::s_type)
                                 ? static_cast<GeneticSectionEntryUI*>(selectableGeneticBoxUI) : 0;
    if (_currentHoveredGenetic && Page()) Page()->ShowGenetic(_currentHoveredGenetic->Genetic());
}

// ======================================================================= AchievementEntryUI
void AchievementEntryUI::load(LoadContext& ctx, const Node& d) {
    static const Key kButton("_achievementButton"), kStatus("_statusImage"), kMapping("_rewardCategoryToSpriteMapping"), kName("_achievementNameLocHandler"),
        kProgress("_achievementProgress"), kProgressTxt("_achievementProgressTxt");
    _achievementButton = ctx.get<Button>(d[kButton]);
    _statusImage = ctx.get<Image>(d[kStatus]);
    SerializedDict m;
    m.load(d[kMapping]);
    for (u32 i = 0; i < m.size() && i < m.values.size(); ++i) _rewardCategoryToSpriteMapping[m.keys.i32(i)] = m.values.at(i).asRef();
    _achievementNameLocHandler = ctx.get<LocalizeStringEvent>(d[kName]);
    _achievementProgress.load(d[kProgress]);
    _achievementProgressTxt = ctx.get<TextMeshProUGUI>(d[kProgressTxt]);
}

// its name, "progress/needed", and (while locked) its first reward's kind (unlocked: the 0 icon)
void AchievementEntryUI::SetupAchievementEntry(int achievement) {
    m_achievement = achievement;
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    if (!arm) return;
    int needed = arm->GetProgressNeeded(achievement);
    int progress = crab_min(arm->GetProgress(achievement), needed);
    std::string format = loc().get(_achievementProgress);
    std::vector<std::string> args;
    char a[16], b[16];
    sprintf(a, "%d", progress);
    sprintf(b, "%d", needed);
    args.push_back(a);
    args.push_back(b);
    if (_achievementProgressTxt) _achievementProgressTxt->setText(loc_format(format, args));
    m_isUnlocked = arm->IsUnlocked(achievement);
    AchievementUnlockableInfoEntry* info = arm->GetData(achievement);
    if (!info || !_achievementNameLocHandler) return;
    _achievementNameLocHandler->setReference(info->_titleLocKey);
    const ManagedRef* reward = !m_isUnlocked && !info->_rewards.empty() ? &info->_rewards[0] : 0;
    int category = 0;
    if (reward) {
        if (!strcmp(reward->cls, "CosmeticReward")) category = 1;
        else if (!strcmp(reward->cls, "GeneticReward")) category = 3;
        else if (!strcmp(reward->cls, "EvolutionReward") || !strcmp(reward->cls, "SpecialisationReward")) category = 2;
        else if (!strcmp(reward->cls, "BigFeatureModeReward")) category = 4;
    }
    std::map<int, ObjRef>::const_iterator it = _rewardCategoryToSpriteMapping.find(category);
    if (_statusImage) {
        _statusImage->setSprite(it != _rewardCategoryToSpriteMapping.end() ? assets().load<Sprite>(it->second) : 0);
        _statusImage->gameObject()->setActive(reward != 0 || m_isUnlocked);
    }
}

// ======================================================================= AchievementsBoxUI
void AchievementsBoxUI::load(LoadContext& ctx, const Node& d) {
    static const Key kSubsection("_subsection"), kButton("_sectionButton"), kTitle("_titleLocHandler");
    _subsection = d[kSubsection].asInt();
    _sectionButton = ctx.get<Button>(d[kButton]);
    _titleLocHandler = ctx.get<LocalizeStringEvent>(d[kTitle]);
}

// the category's achievements
void AchievementsBoxUI::awake() {
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    if (!arm) return;
    _achievements.clear();
    u32 n = 0;
    const EnumValue* all = EAchievement_values(n);
    for (u32 i = 0; i < n; ++i) {
        int a = all[i].value;
        if (a == 0) continue;
        AchievementUnlockableInfoEntry* info = arm->GetData(a);
        if (!info) break;
        if (info->_category == _subsection) _achievements.push_back(a);
    }
}

void AchievementsBoxUI::onEnable() {
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    if (!arm) return;
    int unlocked = 0;
    for (u32 i = 0; i < _achievements.size(); ++i)
        if (arm->IsUnlocked(_achievements[i])) ++unlocked;
    codex_set_loc_variable(_titleLocHandler, "NumUnlocked", unlocked);
    codex_set_loc_variable(_titleLocHandler, "NumAvailable", (int)_achievements.size());
}

// ======================================================================= AchievementsPageUI
AchievementsPageUI::AchievementsPageUI()
    : _sectionDescriptionLocHandler(0), _achievementInfoRoot(0), _nameLocHandler(0), _unlockRequirementsLocHandler(0), _progressBar(0), _achievementIcon(0),
      _additionalInfoIcon(0), _rewardRoot(0), _tooltip(0), _lockIcon(0), _unlockModeLocHandler(0) {}

void AchievementsPageUI::load(LoadContext& ctx, const Node& d) {
    static const Key kDesc("_sectionDescriptionLocHandler"), kInfoRoot("_achievementInfoRoot"), kName("_nameLocHandler"),
        kReq("_unlockRequirementsLocHandler"), kProgress("_progressBar"), kIcon("_achievementIcon"), kWip("_wipIcon"), kInfoIcon("_additionalInfoIcon"),
        kRewardRoot("_rewardRoot"), kRewards("_rewards"), kTooltip("_tooltip"), kLock("_lockIcon"), kLocked("_lockedSprite"), kUnlocked("_unlockedSprite"),
        kMode("_unlockModeLocHandler"), kM1("_unlockMode1LocKey"), kM2("_unlockMode2LocKey"), kM3("_unlockMode3LocKey"), kM4("_unlockMode4LocKey"),
        kPressure("_pressureUnlockLocKey"), kChallenges("_challengesUnlockLocKey"), kEndless("_endlessUnlockLocKey"), kExploration("_explorationUnlockLocKey");
    _sectionDescriptionLocHandler = ctx.get<LocalizeStringEvent>(d[kDesc]);
    _achievementInfoRoot = ctx.gameObject(d[kInfoRoot]);
    _nameLocHandler = ctx.get<LocalizeStringEvent>(d[kName]);
    _unlockRequirementsLocHandler = ctx.get<LocalizeStringEvent>(d[kReq]);
    _progressBar = ctx.get<ProgressBarUI>(d[kProgress]);
    _achievementIcon = ctx.get<Image>(d[kIcon]);
    _wipIcon = d[kWip].asRef();
    _additionalInfoIcon = ctx.get<InfoIconUI>(d[kInfoIcon]);
    _rewardRoot = ctx.gameObject(d[kRewardRoot]);
    load_component_list(ctx, d[kRewards], _rewards);
    _tooltip = ctx.get<GenericTooltip>(d[kTooltip]);
    _lockIcon = ctx.get<Image>(d[kLock]);
    _lockedSprite = d[kLocked].asRef();
    _unlockedSprite = d[kUnlocked].asRef();
    _unlockModeLocHandler = ctx.get<LocalizeStringEvent>(d[kMode]);
    _unlockMode1LocKey.load(d[kM1]);
    _unlockMode2LocKey.load(d[kM2]);
    _unlockMode3LocKey.load(d[kM3]);
    _unlockMode4LocKey.load(d[kM4]);
    _pressureUnlockLocKey.load(d[kPressure]);
    _challengesUnlockLocKey.load(d[kChallenges]);
    _endlessUnlockLocKey.load(d[kEndless]);
    _explorationUnlockLocKey.load(d[kExploration]);
}

void AchievementsPageUI::SetDescription(const LocalizedStringRef& descriptionLocKey) {
    if (!_sectionDescriptionLocHandler) return;
    _sectionDescriptionLocHandler->setReference(descriptionLocKey);
    if (_achievementInfoRoot) _achievementInfoRoot->setActive(false);
    _sectionDescriptionLocHandler->gameObject()->setActive(true);
}

// the achievement: its progress, lock, icon (the locked icon until unlocked; the WIP icon without one), extra info,
// rewards (mysteries until unlocked) and unlock modes
void AchievementsPageUI::SetAchievementInfo(int achievement) {
    if (!_sectionDescriptionLocHandler) return;
    _sectionDescriptionLocHandler->gameObject()->setActive(false);
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    if (!arm) return;
    int needed = arm->GetProgressNeeded(achievement);
    int progress = crab_min(arm->GetProgress(achievement), needed);
    if (_progressBar) _progressBar->SetProgress(progress, needed);
    AchievementUnlockableInfoEntry* info = arm->GetData(achievement);
    bool unlocked = arm->IsUnlocked(achievement);
    if (_lockIcon) _lockIcon->setSprite(assets().load<Sprite>(unlocked ? _unlockedSprite : _lockedSprite));
    if (!info) return;
    if (_achievementIcon) {
        ObjRef icon = unlocked ? info->_icon : info->_lockedIcon;
        Sprite* sprite = icon.isNull() ? 0 : assets().load<Sprite>(icon);
        _achievementIcon->setSprite(sprite ? sprite : assets().load<Sprite>(_wipIcon));
    }
    if (info->_hasAdditionalInfo && _additionalInfoIcon) _additionalInfoIcon->SetInfoData(0, &info->_additionalInfoLocKey);
    if (_additionalInfoIcon) _additionalInfoIcon->gameObject()->setActive(info->_hasAdditionalInfo);
    if (_nameLocHandler) _nameLocHandler->setReference(info->_titleLocKey);
    if (_unlockRequirementsLocHandler) _unlockRequirementsLocHandler->setReference(info->_descriptionLocKey);
    for (u32 i = 0; i < _rewards.size(); ++i) {
        if (!_rewards[i]) break;
        if (i < info->_rewards.size()) _rewards[i]->Initialize(_tooltip, info->_rewards[i], !unlocked, false);
        else _rewards[i]->Hide();
    }
    if (_rewardRoot) _rewardRoot->setActive(!info->_rewards.empty());
    SetUnlockMode(*info);
    if (_achievementInfoRoot) _achievementInfoRoot->setActive(true);
    codex_refresh_layout(gameObject());
}

// "unlockable in X (and Y...)": the modes its flags allow (regular, challenges, endless, exploration)
void AchievementsPageUI::SetUnlockMode(const AchievementUnlockableInfoEntry& achievementData) {
    _unlockModes.clear();
    int mode = achievementData._unlockMode;
    if (mode & 1) _unlockModes.push_back(1);
    if (mode & 4) _unlockModes.push_back(4);
    if (mode & 8) _unlockModes.push_back(8);
    if (mode & 2) _unlockModes.push_back(2);
    const LocalizedStringRef* format = _unlockModes.size() == 1 ? &_unlockMode1LocKey : _unlockModes.size() == 2 ? &_unlockMode2LocKey
                                       : _unlockModes.size() == 3 ? &_unlockMode3LocKey : &_unlockMode4LocKey;
    if (!_unlockModeLocHandler) return;
    _unlockModeLocHandler->setReference(*format);
    static const char* names[] = { "Mode1", "Mode2", "Mode3", "Mode4" };
    for (u32 i = 0; i < _unlockModes.size() && i < 4; ++i)
        if (const LocalizedStringRef* key = GetModeLocKey(_unlockModes[i])) codex_set_loc_variable(_unlockModeLocHandler, names[i], loc().get(*key));
}

const LocalizedStringRef* AchievementsPageUI::GetModeLocKey(int unlockMode) const {
    switch (unlockMode) {
    case 1: return &_pressureUnlockLocKey;
    case 2: return &_explorationUnlockLocKey;
    case 4: return &_challengesUnlockLocKey;
    case 8: return &_endlessUnlockLocKey;
    default: return 0;
    }
}

// ======================================================================= AchievementsSectionUI
AchievementsSectionUI::AchievementsSectionUI()
    : _buttonsRoot(0), _achievemetsListRoot(0), _achievementsHolderParent(0), _allAchievementsUnlockedDoodles(0), m_isOnButtonPage(true),
      _currentHoveredSubsection(0), _currentSelectedSection(0), _selectedchievementEntryUI(0), _hoveredAchievementEntryUI(0), m_bound(false) {}

void AchievementsSectionUI::load(LoadContext& ctx, const Node& d) {
    ACodexSectionUI::load(ctx, d);
    static const Key kOrder("_achievementsOrderInCodexData"), kButtons("_buttonsRoot"), kSubsections("_subsections"), kList("_achievemetsListRoot"),
        kPrefab("_achievementEntryUIPrefab"), kHolder("_achievementsHolderParent"), kAll("_achievementsLocKey"), kGen("_geneticsLocKey"),
        kEvo("_evolutionsLocKey"), kPlay("_playstyleLocKey"), kFeats("_featsLocKey"), kDoodles("_allAchievementsUnlockedDoodles"), kPrioritised("_prioritisedOrder"),
        kList2("_achievements");
    Node order = assets().node(d[kOrder].asRef());
    SerializedDict po;
    po.load(order[kPrioritised]);
    for (u32 i = 0; i < po.size() && i < po.values.size(); ++i) {
        std::vector<int> list;
        Node l = po.values.at(i)[kList2];
        for (u32 j = 0; j < l.size(); ++j) list.push_back(l.i32(j));
        _prioritisedOrder.push_back(std::make_pair(po.keys.i32(i), list));
    }
    _buttonsRoot = ctx.gameObject(d[kButtons]);
    load_component_list(ctx, d[kSubsections], _subsections);
    _achievemetsListRoot = ctx.gameObject(d[kList]);
    _achievementEntryUIPrefab = d[kPrefab].asRef();
    _achievementsHolderParent = ctx.get<Transform>(d[kHolder]);
    _achievementsLocKey.load(d[kAll]);
    _geneticsLocKey.load(d[kGen]);
    _evolutionsLocKey.load(d[kEvo]);
    _playstyleLocKey.load(d[kPlay]);
    _featsLocKey.load(d[kFeats]);
    _allAchievementsUnlockedDoodles = ctx.gameObject(d[kDoodles]);
}

AchievementsPageUI* AchievementsSectionUI::Page() const {
    return linkedPageUI && linkedPageUI->typeInfo()->isA(&AchievementsPageUI::s_type) ? static_cast<AchievementsPageUI*>(linkedPageUI) : 0;
}

void AchievementsSectionUI::Init() {
    if (!m_bound) {
        m_bound = true;
        for (u32 i = 0; i < _subsections.size(); ++i) {
            _subsections[i]->OnHoverStarted.add<AchievementsSectionUI, &AchievementsSectionUI::SectionHovered>(this);
            _subsections[i]->OnClicked.add<AchievementsSectionUI, &AchievementsSectionUI::SectionClicked>(this);
        }
    }
    if (_buttonsRoot) _buttonsRoot->setActive(true);
    if (_allAchievementsUnlockedDoodles) _allAchievementsUnlockedDoodles->setActive(false);
    if (_achievemetsListRoot) _achievemetsListRoot->setActive(false);
}

void AchievementsSectionUI::onDestroy() {
    if (m_bound)
        for (u32 i = 0; i < _subsections.size(); ++i) {
            _subsections[i]->OnHoverStarted.remove<AchievementsSectionUI, &AchievementsSectionUI::SectionHovered>(this);
            _subsections[i]->OnClicked.remove<AchievementsSectionUI, &AchievementsSectionUI::SectionClicked>(this);
        }
    m_bound = false;
    UnBindEntries();
}

void AchievementsSectionUI::UnBindEntries() {
    for (u32 i = 0; i < _achievementEntries.size(); ++i) {
        _achievementEntries[i]->OnHoverStarted.remove<AchievementsSectionUI, &AchievementsSectionUI::OnAchievementHoverStarted>(this);
        _achievementEntries[i]->OnClicked.remove<AchievementsSectionUI, &AchievementsSectionUI::OnClicked>(this);
    }
}

// the categories (their doodles once all are finalised), the first one hovered
void AchievementsSectionUI::ShowButtonPage() {
    m_isOnButtonPage = true;
    if (_buttonsRoot) _buttonsRoot->setActive(true);
    if (_achievemetsListRoot) _achievemetsListRoot->setActive(false);
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    if (!arm) return;
    int numFinalised = 0, numAvailable = 0;
    if (arm->HasFinalisedAllAchievements(numFinalised, numAvailable) && _allAchievementsUnlockedDoodles) _allAchievementsUnlockedDoodles->setActive(true);
    SetSectionTitle(NullableInt(), 0, 0);
    _selectedchievementEntryUI = 0;
    if (_subsections.empty()) return;
    SectionHovered(_subsections[0]);
}

void AchievementsSectionUI::SetSectionTitle(const NullableInt& section, int numUnlocked, int numAvailable) {
    const LocalizedStringRef* key = &_achievementsLocKey;
    if (section.hasValue) {
        switch (section.value) {
        case 1: key = &_geneticsLocKey; break;
        case 2: key = &_evolutionsLocKey; break;
        case 3: key = &_playstyleLocKey; break;
        case 4: key = &_featsLocKey; break;
        default: break;
        }
    }
    if (!_titleLocHandler) return;
    _titleLocHandler->setReference(*key);
    if (section.hasValue) {
        codex_set_loc_variable(_titleLocHandler, "NumUnlocked", numUnlocked);
        codex_set_loc_variable(_titleLocHandler, "NumAvailable", numAvailable);
    }
}

void AchievementsSectionUI::SectionHovered(AchievementsBoxUI* achievementsBoxUI) {
    const CodexSectionInfo* info = achievementsBoxUI ? codex_achievements_section_info(achievementsBoxUI->Subsection()) : 0;
    if (!info) return;
    _currentHoveredSubsection = achievementsBoxUI;
    RefreshSelectedVisuals(0);
    if (Page()) Page()->SetDescription(info->_descriptionLocKey);
}

void AchievementsSectionUI::SectionClicked(AchievementsBoxUI* achievementsBoxUI) {
    if (!achievementsBoxUI) return;
    if (_buttonsRoot) _buttonsRoot->setActive(false);
    SetEntries(achievementsBoxUI->Subsection());
    if (_achievemetsListRoot) _achievemetsListRoot->setActive(true);
}

// the category's achievements in the codex's order (the prioritised ones first, the rest by their value); the
// holder's entries first, the rest hidden; the first one on the page
void AchievementsSectionUI::SetEntries(int category) {
    UnBindEntries();
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    if (!arm || !_achievementsHolderParent) return;
    int existing = (int)_achievementsHolderParent->childCount();
    int numAvailable = arm->GetAchievements(category, _achievements);
    _sortedListToUse.clear();
    for (u32 i = 0; i < _prioritisedOrder.size(); ++i)
        if (_prioritisedOrder[i].first == category) _sortedListToUse = _prioritisedOrder[i].second;
    struct ByPrioritisedOrder {
        const std::vector<int>* order;
        int indexOf(int a) const {
            for (u32 i = 0; i < order->size(); ++i) if ((*order)[i] == a) return (int)i;
            return -1;
        }
        bool operator()(int x, int y) const {
            int ix = indexOf(x), iy = indexOf(y);
            if (ix >= 0 && iy >= 0) return ix < iy;
            if (ix >= 0) return true;
            if (iy >= 0) return false;
            return x < y;
        }
    } cmp = { &_sortedListToUse };
    std::stable_sort(_achievements.begin(), _achievements.end(), cmp);
    _achievementEntries.clear();
    int numUnlocked = 0;
    for (int i = 0; i < numAvailable; ++i) {
        AchievementEntryUI* entry = i < existing ? _achievementsHolderParent->child(i)->gameObject()->getComponent<AchievementEntryUI>()
                                                 : world().instantiateComponent<AchievementEntryUI>(_achievementEntryUIPrefab, _achievementsHolderParent);
        if (!entry) continue;
        entry->SetupAchievementEntry(_achievements[i]);
        if (entry->IsUnlocked()) ++numUnlocked;
        _achievementEntries.push_back(entry);
        entry->OnHoverStarted.add<AchievementsSectionUI, &AchievementsSectionUI::OnAchievementHoverStarted>(this);
        entry->OnClicked.add<AchievementsSectionUI, &AchievementsSectionUI::OnClicked>(this);
        entry->gameObject()->setActive(true);
    }
    for (int i = numAvailable; i < (int)_achievementsHolderParent->childCount(); ++i) _achievementsHolderParent->child(i)->gameObject()->setActive(false);
    m_isOnButtonPage = false;
    SetSectionTitle(NullableInt(category), numUnlocked, numAvailable);
    if (_achievementEntries.empty()) return;
    _hoveredAchievementEntryUI = _achievementEntries[0];
    if (_selectedchievementEntryUI) return;
    if (Page()) Page()->SetAchievementInfo(_hoveredAchievementEntryUI->Achievement());
    RefreshSelectedVisuals(_hoveredAchievementEntryUI);
}

void AchievementsSectionUI::OnAchievementHoverStarted(AchievementEntryUI* achievementEntryUI) {
    if (_selectedchievementEntryUI || !achievementEntryUI) return;
    _hoveredAchievementEntryUI = achievementEntryUI;
    if (Page()) Page()->SetAchievementInfo(achievementEntryUI->Achievement());
    RefreshSelectedVisuals(achievementEntryUI);
}

void AchievementsSectionUI::OnClicked(AchievementEntryUI* achievementEntryUI) {
    _selectedchievementEntryUI = achievementEntryUI;
    if (!achievementEntryUI) return;
    if (Page()) Page()->SetAchievementInfo(achievementEntryUI->Achievement());
    select_object(achievementEntryUI->AchievementButton());
}

// the selection on the entry (none: the hovered category's box)
void AchievementsSectionUI::RefreshSelectedVisuals(AchievementEntryUI* achievementEntryUI) {
    if (!achievementEntryUI) {
        if (_currentHoveredSubsection && _currentHoveredSubsection->SectionButton()) select_object(_currentHoveredSubsection->SectionButton());
        return;
    }
    if (achievementEntryUI->AchievementButton()) select_object(achievementEntryUI->AchievementButton());
}

} // namespace crab
