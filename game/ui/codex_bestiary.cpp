// World.UI.Codex.Bestiary: the codex's enemies (codex_ui.h)
#include "virtual_mouse.h"
#include "codex_ui.h"
#include "tooltips.h"
#include "../meta/meta_enums.h"
#include "../save/save_manager.h"
#include "../world/characters/enemies/enemies.h"
#include "../world/ai/nav_mesh_helper.h"
#include "../../engine/ui/ui.h"
#include "../../engine/ui/ui_text.h"
#include "../../engine/anim/animator.h"
#include "../../engine/data/assets.h"
#include "../../engine/scene/world.h"
#include <algorithm>
#include <stdio.h>
#include <string.h>

namespace crab {

CRAB_DEFINE_COMPONENT(EnemyVisualRendererForUICanvas, Component)
CRAB_REGISTER_SCRIPT(EnemyVisualRendererForUICanvas, "World.UI.Codex.Bestiary.EnemyVisualRendererForUICanvas")
CRAB_DEFINE_COMPONENT(EnemyEntryUI, Component)
CRAB_REGISTER_SCRIPT(EnemyEntryUI, "World.UI.Codex.Bestiary.EnemyEntryUI")
CRAB_DEFINE_COMPONENT(BestiaryPageUI, ACodexPageUI)
CRAB_REGISTER_SCRIPT(BestiaryPageUI, "World.UI.Codex.Bestiary.BestiaryPageUI")
CRAB_DEFINE_COMPONENT(BestiarySectionUI, ACodexSectionUI)
CRAB_REGISTER_SCRIPT(BestiarySectionUI, "World.UI.Codex.Bestiary.BestiarySectionUI")

static bool enemy_loadout(int archetype, EnemyLoadout& out) {
    EnemyMappings* em = EnemyMappings::Instance();
    return em && em->TryGetEnemyLoadout(archetype, out);
}

// the controller of the first active Animator under a prefab's GameObject (C#: GetComponentInChildren<Animator>()
// .runtimeAnimatorController), read without instantiating it
static ObjRef animator_controller_under(CobFile* f, const CobObject* go) {
    static const Key kComps("m_Component"), kComp("component"), kChildren("m_Children"), kGo("m_GameObject"), kActive("m_IsActive"), kCtrl("m_Controller"),
        kEnabled("m_Enabled");
    if (!go || !go->root[kActive].asBool(true)) return ObjRef();
    const CobObject* tr = 0;
    for (Node::Iter it = go->root[kComps].iter(); it.valid(); it.next()) {
        const CobObject* c = f->find(it.value()[kComp].asRef().pathId);
        if (!c) continue;
        if (c->classId == CID_Transform || c->classId == CID_RectTransform) tr = c;
        else if (c->classId == CID_Animator && c->root[kEnabled].asBool(true)) return c->root[kCtrl].asRef();
    }
    if (!tr) return ObjRef();
    for (Node::Iter it = tr->root[kChildren].iter(); it.valid(); it.next()) {
        const CobObject* child = f->find(it.value().asRef().pathId);
        ObjRef r = child ? animator_controller_under(f, f->find(child->root[kGo].asRef().pathId)) : ObjRef();
        if (!r.isNull()) return r;
    }
    return ObjRef();
}

static ObjRef prefab_animator_controller(const ObjRef& prefab) {
    static const Key kGo("m_GameObject");
    CobFile* f = prefab.isNull() ? 0 : assets().file(prefab.file);
    const CobObject* o = f ? f->find(prefab.pathId) : 0;
    if (!o) return ObjRef();
    return animator_controller_under(f, o->classId == CID_GameObject ? o : f->find(o->root[kGo].asRef().pathId));
}

// ======================================================================= EnemyAnimationToPlayAttackData
void EnemyAnimationToPlayAttackData::AnimationStatePlayInfo::load(const Node& n) {
    static const Key kCan("_canPlayAttackAnim"), kBools("_boolParams");
    _canPlayAttackAnim = n[kCan].asBool();
    _boolParams.clear();
    Node b = n[kBools];
    for (u32 i = 0; i < b.size(); ++i) _boolParams.push_back(b.at(i).asString());
}

void EnemyAnimationToPlayAttackData::load(const Node& n) {
    static const Key kDefault("_defaultAnimationStatePlayInfo"), kOverrides("_enemyArchetypeToAnimationStatePlayInfoOverrides");
    _defaultAnimationStatePlayInfo.load(n[kDefault]);
    SerializedDict d;
    d.load(n[kOverrides]);
    for (u32 i = 0; i < d.size() && i < d.values.size(); ++i) _enemyArchetypeToAnimationStatePlayInfoOverrides[d.keys.i32(i)].load(d.values.at(i));
}

// C#: GetValueOrDefault(_enemyArchetypeToAnimationStatePlayInfoOverrides, archetype, _defaultAnimationStatePlayInfo)
const EnemyAnimationToPlayAttackData::AnimationStatePlayInfo& EnemyAnimationToPlayAttackData::For(int archetype) const {
    std::map<int, AnimationStatePlayInfo>::const_iterator it = _enemyArchetypeToAnimationStatePlayInfoOverrides.find(archetype);
    return it != _enemyArchetypeToAnimationStatePlayInfoOverrides.end() ? it->second : _defaultAnimationStatePlayInfo;
}

// ======================================================================= EnemyVisualRendererForUICanvas
// C#-ok: _animationStateChangedEventReceiver (never read)
void EnemyVisualRendererForUICanvas::load(LoadContext& ctx, const Node& d) {
    static const Key kAnimator("_animator"), kData("_enemyAttackStateData"), kMin("_minTimeBetweenAttackAnimations");
    _animator = ctx.get<Animator>(d[kAnimator]);
    _enemyAttackStateData.load(assets().node(d[kData].asRef()));
    _minTimeBetweenAttackAnimations = d[kMin].asFloat();
}

// C#-ok: Animator.writeDefaultValuesOnDisable (the model is only disabled with the page)
void EnemyVisualRendererForUICanvas::awake() {}

bool EnemyVisualRendererForUICanvas::onMessage(const char* fn, const Node& param) {
    if (!strcmp(fn, "TryTriggerRandomAttack")) TryTriggerRandomAttack();
    else if (!strcmp(fn, "StartTrackingMouseMovement")) StartTrackingMouseMovement();
    else if (!strcmp(fn, "StopTrackingMouseMovement")) StopTrackingMouseMovement();
    else return Component::onMessage(fn, param);
    return true;
}

// while tracking, the model faces the mouse (on the console the gamepad cursor, Unity's virtual mouse device); a death or
// attack replays once it has played out.  C#: EnemyVisualRendererForUICanvas.TrackMouseMovement
void EnemyVisualRendererForUICanvas::update() {
    if (_trackMouseMovement) {
        const Vec2& mouse = VirtualMouseUI::LastSetVirtualMousePos();
        float facing = transform()->position().x <= mouse.x ? 1.0f : -1.0f;
        Vec3 scale = transform()->localScale();
        transform()->setLocalScale(Vec3(fabsf(scale.x) * facing, scale.y, scale.z));
    }
    if (_state == State_Idle || !_animator) return;
    if (_animator->currentState(0).normalizedTime < 1.0f) return;
    if (_state == State_Death) PlayDeathAnim();
    else if (_state == State_Attack) PlayAttackAnim();
}

// the archetype's prefab (its alpha for a boss) lends its animator controller; idle
void EnemyVisualRendererForUICanvas::SetEnemy(int enemyArchetype, int shinyState) {
    ResetCurrentAttackAnims();
    m_enemyArchetype = enemyArchetype;
    EnemyLoadout loadout;
    if (!enemy_loadout(enemyArchetype, loadout)) return;
    ObjRef prefab;
    if (!loadout.TryGetRank(IsBossArchetype(enemyArchetype) ? EnemyRank_Alpha : EnemyRank_Basic, shinyState, prefab)) return;
    // C#: prefab.GetComponentInChildren<Animator>().runtimeAnimatorController
    ObjRef controller = prefab_animator_controller(prefab);
    if (controller.isNull() || !_animator) return;
    _animator->writeDefaultValues();
    _animator->setController(controller);
    _animator->writeDefaultValues();
    PlayIdleAnim();
}

void EnemyVisualRendererForUICanvas::ResetCurrentAttackAnims() {
    if (m_enemyArchetype == 0 || !_animator) return;
    const EnemyAnimationToPlayAttackData::AnimationStatePlayInfo& info = _enemyAttackStateData.For(m_enemyArchetype);
    for (u32 i = 0; i < info._boolParams.size(); ++i) _animator->setBool(info._boolParams[i].c_str(), false);
}

void EnemyVisualRendererForUICanvas::PlayIdleAnim() {
    _state = State_Idle;
    ResetCurrentAttackAnims();
    if (!_animator) return;
    _animator->writeDefaultValues();
    _animator->setBool("Alive", true);
    _animator->play("Idle");
}

void EnemyVisualRendererForUICanvas::PlayDeathAnim() {
    if (!_animator) return;
    _state = State_Death;
    _animator->setBool("Alive", false);
    _animator->play("Death");
}

// the archetype's attack bools on (idle when it has no attack to show)
void EnemyVisualRendererForUICanvas::PlayAttackAnim() {
    if (m_enemyArchetype == 0 || !_enemyAttackStateData.For(m_enemyArchetype)._canPlayAttackAnim) {
        PlayIdleAnim();
        return;
    }
    const EnemyAnimationToPlayAttackData::AnimationStatePlayInfo& info = _enemyAttackStateData.For(m_enemyArchetype);
    _state = State_Attack;
    if (!_animator) return;
    _animator->setBool("Alive", true);
    _animator->play("Idle");
    for (u32 i = 0; i < info._boolParams.size(); ++i) _animator->setBool(info._boolParams[i].c_str(), true);
}

// C#-ok: the attack type it picks (EAttackAnimationTypeExt.ToAttackAnimationParam, the player's unlocked attacks) is
// never applied to the animator; only the cooldown bookkeeping remains, and it needs a spawned player
void EnemyVisualRendererForUICanvas::TryTriggerRandomAttack() {
    if (Time::unscaledTime < _minTimeBetweenAttackAnimations + _timeLastTriggeredAttackAnimation) return;
}

// ======================================================================= EnemyEntryUI
void EnemyEntryUI::load(LoadContext& ctx, const Node& d) {
    static const Key kNoData("_noDataFoundLocKey"), kButton("_enemyButton"), kIndex("_enemyIndex"), kName("_enemyNameLocHandler"), kShiny("_shinyStatus"),
        kNew("_newContent"), kSeen("_seenEnemyClickSfx"), kNewSfx("_newEnemyClickSfx");
    _noDataFoundLocKey.load(d[kNoData]);
    _enemyButton = ctx.get<Button>(d[kButton]);
    _enemyIndex = ctx.get<TextMeshProUGUI>(d[kIndex]);
    _enemyNameLocHandler = ctx.get<LocalizeStringEvent>(d[kName]);
    _shinyStatus = ctx.get<Image>(d[kShiny]);
    _newContent = ctx.get<Image>(d[kNew]);
    _seenEnemyClickSfx.load(d[kSeen]);
    _newEnemyClickSfx.load(d[kNewSfx]);
}

// "01", its name once seen (regular or shiny), the shiny mark, new until seen in the codex.  C#-ok:
// DebugGameOptions.ForceUnlockEverything (a debug option, off)
void EnemyEntryUI::SetupEnemyEntry(int index, int enemyType) {
    m_enemyArchetype = enemyType;
    char buf[16];
    sprintf(buf, "%02d", index + 1);
    if (_enemyIndex) _enemyIndex->setText(buf);
    const CodexSaveDataSnapshot& codex = SaveManager::Instance().CurrentCodexSaveData;
    m_hasSeenRegular = codex.HasSeenEnemy(enemyType, NullableInt(Shiny_Regular));
    m_hasSeenShiny = codex.HasSeenEnemy(enemyType, NullableInt(Shiny_Shiny));
    LocalizedStringRef name = _noDataFoundLocKey;
    EnemyLoadout loadout;
    if ((m_hasSeenRegular || m_hasSeenShiny) && enemy_loadout(enemyType, loadout)) name = loadout.PlayerFacingNameLocKey();
    if (!_enemyNameLocHandler) return;
    _enemyNameLocHandler->setReference(name);
    if (!_shinyStatus) return;
    _shinyStatus->setEnabled(m_hasSeenShiny);
    bool isNew = false;
    if (!m_hasSeenRegular && !m_hasSeenShiny) {
        m_hasBeenSeenInCodex = false;
    } else {
        m_hasBeenSeenInCodex = codex.HasSeenEnemyInCodex(enemyType);
        isNew = !m_hasBeenSeenInCodex;
    }
    if (_newContent) _newContent->setEnabled(isNew);
}

// the click's sound (new or seen); a seen enemy is seen in the codex now
void EnemyEntryUI::OnPointerClick() {
    bool isNew = _newContent && _newContent->enabled();
    AkEventRef& sfx = isNew ? _newEnemyClickSfx : _seenEnemyClickSfx;
    if (sfx.valid()) sfx.post(gameObject());
    if (m_hasSeenRegular || m_hasSeenShiny) {
        CodexSaveDataSnapshot& codex = SaveManager::Instance().CurrentCodexSaveData;
        if (!codex.HasSeenEnemyInCodex(m_enemyArchetype)) {
            codex.MarkHasSeenEnemyInCodex(m_enemyArchetype);
            SaveManager::Instance().SaveIfNotInGameplay();
            if (_newContent) _newContent->setEnabled(false);
        }
    }
    OnClicked.invoke(this);
}

// ======================================================================= BestiaryPageUI
BestiaryPageUI::BestiaryPageUI()
    : _arrowsRoot(0), _regularEnemyArrow(0), _shinyEnemyArrow(0), _shinyStatus(0), _enemyAnimator(0), _unknownEnemyRoot(0), _knownEnemyRoot(0), _enemyIcon(0),
      _enemyNameLocHandler(0), _huntedValue(0), _huntedByValue(0), _factsLocHandler(0), _shiny1stDiscoveredByRoot(0),
      _shiny1stDiscoveredByCreditLocHandler(0), _biomesRectTransform(0), _tooltip(0), _tooltipPosition(0), _isShowingShiny(false), _isKnownEnemy(false),
      _preferShowingShinyOnChangingEnemy(true), _enemyType(0) {}

void BestiaryPageUI::load(LoadContext& ctx, const Node& d) {
    static const Key kArrows("_arrowsRoot"), kRegular("_regularEnemyArrow"), kShinyArrow("_shinyEnemyArrow"), kShiny("_shinyStatus"),
        kAnimator("_enemyAnimator"), kSfx("_arrowClickedSfx"), kUnknown("_unknownEnemyRoot"), kKnown("_knownEnemyRoot"), kIcon("_enemyIcon"),
        kName("_enemyNameLocHandler"), kHunted("_huntedValue"), kHuntedBy("_huntedByValue"), kFacts("_factsLocHandler"),
        kCreditRoot("_shiny1stDiscoveredByRoot"), kCredit("_shiny1stDiscoveredByCreditLocHandler"), kBiomes("_biomeMappings"),
        kBiomesRect("_biomesRectTransform"), kKeyword("_biomeIconsKeyword"), kTooltip("_tooltip"), kPos("_tooltipPosition"), kPad("_tooltipPadding");
    _arrowsRoot = ctx.gameObject(d[kArrows]);
    _regularEnemyArrow = ctx.get<Button>(d[kRegular]);
    _shinyEnemyArrow = ctx.get<Button>(d[kShinyArrow]);
    _shinyStatus = ctx.get<Image>(d[kShiny]);
    _enemyAnimator = ctx.get<EnemyVisualRendererForUICanvas>(d[kAnimator]);
    _arrowClickedSfx.load(d[kSfx]);
    _unknownEnemyRoot = ctx.gameObject(d[kUnknown]);
    _knownEnemyRoot = ctx.gameObject(d[kKnown]);
    _enemyIcon = ctx.get<Image>(d[kIcon]);
    _enemyNameLocHandler = ctx.get<LocalizeStringEvent>(d[kName]);
    _huntedValue = ctx.get<TextMeshProUGUI>(d[kHunted]);
    _huntedByValue = ctx.get<TextMeshProUGUI>(d[kHuntedBy]);
    _factsLocHandler = ctx.get<LocalizeStringEvent>(d[kFacts]);
    _shiny1stDiscoveredByRoot = ctx.gameObject(d[kCreditRoot]);
    _shiny1stDiscoveredByCreditLocHandler = ctx.get<LocalizeStringEvent>(d[kCredit]);
    SerializedDict biomes;
    biomes.load(d[kBiomes]);
    for (u32 i = 0; i < biomes.size() && i < biomes.values.size(); ++i) _biomeMappings.push_back(std::make_pair(biomes.keys.i32(i), ctx.get<Image>(biomes.values.at(i))));
    _biomesRectTransform = ctx.get<RectTransform>(d[kBiomesRect]);
    _biomeIconsKeyword = d[kKeyword].asString();
    _tooltip = ctx.get<GenericTooltip>(d[kTooltip]);
    _tooltipPosition = d[kPos].asInt();
    _tooltipPadding = d[kPad].asVec2();
}

bool BestiaryPageUI::onMessage(const char* fn, const Node& param) {
    if (!strcmp(fn, "BTN_ShowRegularEnemy")) BTN_ShowRegularEnemy();
    else if (!strcmp(fn, "BTN_ShowShinyEnemy")) BTN_ShowShinyEnemy();
    else if (!strcmp(fn, "OnBiomeHoverStarted")) OnBiomeHoverStarted();
    else if (!strcmp(fn, "OnBiomeHoverEnded")) OnBiomeHoverEnded();
    else if (!strcmp(fn, "PlayIdleAnimation")) PlayIdleAnimation();
    else if (!strcmp(fn, "PlayDeathAnimation")) PlayDeathAnimation();
    else if (!strcmp(fn, "PlayAttackAnimation")) PlayAttackAnimation();
    else return Component::onMessage(fn, param);
    return true;
}

// ExtendedMenuShortcuts while shown: LT the regular enemy, RT the shiny one (while their arrow can be pressed).
// C#-ok: OnButtonNorth, OnLeftShoulder, OnRightShoulder (empty), the actions' Enable / Disable / SetCallbacks
// C#: BestiaryPageUI.OnEnable, BestiaryPageUI.OnDisable, BestiaryPageUI.OnDestroy (the shortcuts' Enable / Disable:
// C#: the port reads them in update, which runs only while the page is enabled)
void BestiaryPageUI::update() {
    bool left = ui_trigger_pressed(0), right = ui_trigger_pressed(1);
    if ((!left && !right) || GenericPopupUI::IsShowing() || !_arrowsRoot || !_arrowsRoot->activeInHierarchy()) return;
    Button* arrow = left ? _regularEnemyArrow : _shinyEnemyArrow;
    if (!arrow || !arrow->interactable()) return;
    if (_arrowClickedSfx.valid()) _arrowClickedSfx.post(gameObject());
    SetShinyState(!_isShowingShiny);
}

// a known enemy (seen, not hidden): its name, facts, hunts, biomes and model (shiny first when it was last shown and
// has been seen); an unknown one's page otherwise
void BestiaryPageUI::ShowEnemyPage(EnemyEntryUI* enemyEntryUI, bool hasSeenRegular, bool hasSeenShiny) {
    if (!enemyEntryUI) return;
    _enemyType = enemyEntryUI->EnemyArchetype();
    EnemyLoadout loadout;
    bool shown = enemy_loadout(_enemyType, loadout) && !loadout.IsHiddenInCodex();
    _isKnownEnemy = shown && (hasSeenRegular || hasSeenShiny);
    if (_unknownEnemyRoot) _unknownEnemyRoot->setActive(!shown || (!hasSeenRegular && !hasSeenShiny));
    if (_knownEnemyRoot) _knownEnemyRoot->setActive(_isKnownEnemy);
    if (!_isKnownEnemy) {
        RefreshShinyCrediting();
        return;
    }
    if (_enemyNameLocHandler) _enemyNameLocHandler->setReference(loadout.PlayerFacingNameLocKey());
    if (_factsLocHandler) _factsLocHandler->setReference(loadout.EnemyDetailsLocKey());
    if (_arrowsRoot) _arrowsRoot->setActive(hasSeenShiny);
    if (_shinyStatus) _shinyStatus->setEnabled(hasSeenShiny);
    _isShowingShiny = hasSeenShiny && _preferShowingShinyOnChangingEnemy;
    if (_regularEnemyArrow) _regularEnemyArrow->setInteractable(_isShowingShiny);
    if (_shinyEnemyArrow) _shinyEnemyArrow->setInteractable(!_isShowingShiny);
    if (_shinyStatus) _shinyStatus->gameObject()->setActive(_isShowingShiny);
    RefreshShinyCrediting();
    SetStatValues(_isShowingShiny);
    SetBiomes(loadout);
    ReturnTooltip();
    RefreshAnimatorVisuals();
    codex_refresh_layout(gameObject());
}

// its portrait; how many were hunted and how many times it hunted the player (of the version shown)
void BestiaryPageUI::SetStatValues(bool isShowingShiny) {
    EnemyLoadout loadout;
    if (!enemy_loadout(_enemyType, loadout)) return;
    if (_enemyIcon) _enemyIcon->setSprite(assets().load<Sprite>(loadout.PortraitIcon()));
    CodexSaveDataSnapshot& codex = SaveManager::Instance().CurrentCodexSaveData;
    NullableInt shiny(isShowingShiny ? Shiny_Shiny : Shiny_Regular);
    char buf[16];
    sprintf(buf, "%u", codex.GetKilledEnemyCount(_enemyType, shiny));
    if (_huntedValue) _huntedValue->setText(buf);
    sprintf(buf, "%u", codex.GetKilledByEnemyCount(_enemyType, shiny));
    if (_huntedByValue) _huntedByValue->setText(buf);
}

// the walkable mask of an enemy prefab's NavMeshAgent (BasicEnemyCharacter._navMeshController._navMeshAgent), read
// without instantiating it
static bool prefab_walkable_mask(const ObjRef& enemy, u32& mask) {
    static const Key kController("_navMeshController"), kAgent("_navMeshAgent"), kMask("m_WalkableMask");
    CobFile* f = enemy.isNull() ? 0 : assets().file(enemy.file);
    const CobObject* character = f ? f->find(enemy.pathId) : 0;
    const CobObject* controller = character ? f->find(character->root[kController].asRef().pathId) : 0;
    const CobObject* agent = controller ? f->find(controller->root[kAgent].asRef().pathId) : 0;
    if (!agent) return false;
    mask = (u32)agent->root[kMask].asInt64(-1);
    return true;
}

// a biome's icon shows where the enemy can walk: full where it spawns, faded where it only walks
void BestiaryPageUI::SetBiomes(const EnemyLoadout& enemyLoadout) {
    ObjRef prefab;
    if (!enemyLoadout.TryGetRank(IsBossArchetype(_enemyType) ? EnemyRank_Alpha : EnemyRank_Basic, Shiny_Regular, prefab)) return;
    u32 mask = 0;
    if (!prefab_walkable_mask(prefab, mask)) return;
    Node supported = enemyLoadout.SupportedTerrainsToSpawnIn();
    for (u32 i = 0; i < _biomeMappings.size(); ++i) {
        int terrain = _biomeMappings[i].first;
        Image* image = _biomeMappings[i].second;
        bool canStep = (NavMeshHelper::GetTerrainTypeAsNavMeshAreaBit(terrain) & mask) != 0;
        bool spawns = supported.size() == 0;
        for (u32 j = 0; j < supported.size() && !spawns; ++j)
            if (supported.i32(j) == terrain) spawns = true;
        if (!image) continue;
        if (canStep || spawns) image->setAlpha(spawns ? 1.0f : 0.5f);
        image->gameObject()->setActive(canStep || spawns);
    }
}

// the biome icons' keyword explained
void BestiaryPageUI::OnBiomeHoverStarted() {
    TooltipManager* manager = TooltipManager::instance();
    if (!manager) return;
    if (!_tooltip) _tooltip = manager->RentGenericTooltip(transform());
    manager->SetTooltipAtBestPosition(_tooltip, _biomesRectTransform, _tooltipPosition, _tooltipPadding);
    TooltipHelpers::ShowKeyword(_tooltip, _biomeIconsKeyword);
}

void BestiaryPageUI::OnBiomeHoverEnded() { ReturnTooltip(); }

// C#: TooltipManager.ReturnTooltip(ref _tooltip)
void BestiaryPageUI::ReturnTooltip() {
    if (!_tooltip || !TooltipManager::exists()) return;
    TooltipManager::instance()->ReturnTooltip(_tooltip);
    _tooltip = 0;
}

void BestiaryPageUI::BTN_ShowRegularEnemy() {
    _preferShowingShinyOnChangingEnemy = false;
    SetShinyState(false);
}

void BestiaryPageUI::BTN_ShowShinyEnemy() {
    _preferShowingShinyOnChangingEnemy = true;
    SetShinyState(true);
}

void BestiaryPageUI::SetShinyState(bool isShowingShiny) {
    _isShowingShiny = isShowingShiny;
    if (_regularEnemyArrow) _regularEnemyArrow->setInteractable(isShowingShiny);
    if (_shinyEnemyArrow) _shinyEnemyArrow->setInteractable(!_isShowingShiny);
    if (_shinyStatus) _shinyStatus->gameObject()->setActive(_isShowingShiny);
    RefreshShinyCrediting();
    SetStatValues(_isShowingShiny);
    RefreshAnimatorVisuals();
}

// C#-ok: RemoteConfigManager.TryGetCreditFor1stDiscoveredShiny (an online service: never credited offline)
void BestiaryPageUI::RefreshShinyCrediting() {
    if (_shiny1stDiscoveredByRoot) _shiny1stDiscoveredByRoot->setActive(false);
    ReturnTooltip();
}

void BestiaryPageUI::PlayIdleAnimation() {
    if (_enemyAnimator) _enemyAnimator->PlayIdleAnim();
}

void BestiaryPageUI::PlayDeathAnimation() {
    if (_enemyAnimator) _enemyAnimator->PlayDeathAnim();
}

void BestiaryPageUI::PlayAttackAnimation() {
    if (_enemyAnimator) _enemyAnimator->PlayAttackAnim();
}

void BestiaryPageUI::RefreshAnimatorVisuals() {
    if (_enemyAnimator) _enemyAnimator->SetEnemy(_enemyType, _isShowingShiny ? Shiny_Shiny : Shiny_Regular);
}

// ======================================================================= BestiarySectionUI
void BestiarySectionUI::load(LoadContext& ctx, const Node& d) {
    ACodexSectionUI::load(ctx, d);
    static const Key kPrefab("_enemyEntryUIPrefab"), kDivider("_bossDividerPrefab"), kHolder("_enemyHolderParent");
    _enemyEntryUIPrefab = d[kPrefab].asRef();
    _bossDividerPrefab = d[kDivider].asRef();
    _enemyHolderParent = ctx.get<Transform>(d[kHolder]);
}

BestiaryPageUI* BestiarySectionUI::Page() const {
    return linkedPageUI && linkedPageUI->typeInfo()->isA(&BestiaryPageUI::s_type) ? static_cast<BestiaryPageUI*>(linkedPageUI) : 0;
}

void BestiarySectionUI::Init() { SetEntries(); }

void BestiarySectionUI::onDestroy() {
    for (u32 i = 0; i < _allEnemiesEntries.size(); ++i) {
        _allEnemiesEntries[i]->OnHoverStarted.remove<BestiarySectionUI, &BestiarySectionUI::OnStatHoverStarted>(this);
        _allEnemiesEntries[i]->OnClicked.remove<BestiarySectionUI, &BestiarySectionUI::OnClicked>(this);
    }
}

// a line per codex enemy in the archetypes' order (the holder's lines first), a divider before the first boss
void BestiarySectionUI::SetEntries() {
    if (!_enemyHolderParent) return;
    int existing = (int)_enemyHolderParent->childCount();
    _allEnemiesEntries.clear();
    u32 n = 0;
    const EnumValue* values = EEnemyArchetype_values(n);
    std::vector<int> all;
    for (u32 i = 0; i < n; ++i) all.push_back(values[i].value);
    std::sort(all.begin(), all.end());       // C#: EEnemyArchetypeExt.AllEnemyArchetypes (Enum.GetValues)
    bool dividerPending = true;
    int index = -1;
    for (u32 i = 0; i < all.size(); ++i) {
        int archetype = all[i];
        EnemyLoadout loadout;
        if (archetype == 0 || !enemy_loadout(archetype, loadout) || loadout.IsHiddenInCodex()) continue;
        if (dividerPending && IsBossArchetype(archetype)) {
            world().instantiate(_bossDividerPrefab, _enemyHolderParent);
            dividerPending = false;
        }
        ++index;
        EnemyEntryUI* entry = index < existing ? _enemyHolderParent->child(index)->gameObject()->getComponent<EnemyEntryUI>()
                                               : world().instantiateComponent<EnemyEntryUI>(_enemyEntryUIPrefab, _enemyHolderParent);
        if (!entry) continue;
        entry->SetupEnemyEntry(index, archetype);
        _allEnemiesEntries.push_back(entry);
        entry->OnHoverStarted.add<BestiarySectionUI, &BestiarySectionUI::OnStatHoverStarted>(this);
        entry->OnClicked.add<BestiarySectionUI, &BestiarySectionUI::OnClicked>(this);
    }
    RefreshStartingState();
}

void BestiarySectionUI::UpdateEntries() {
    int seen = 0;
    for (u32 i = 0; i < _allEnemiesEntries.size(); ++i) {
        EnemyEntryUI* e = _allEnemiesEntries[i];
        e->SetupEnemyEntry((int)i, e->EnemyArchetype());
        if (e->HasSeenRegular() || e->HasSeenShiny()) ++seen;
    }
    SetSectionTitle(seen);
}

void BestiarySectionUI::SetSectionTitle(int numUnlocked) {
    codex_set_loc_variable(_titleLocHandler, "NumUnlocked", numUnlocked);
    codex_set_loc_variable(_titleLocHandler, "NumAvailable", (int)_allEnemiesEntries.size());
}

// the lines refreshed; the first one on the page (unless one was clicked)
void BestiarySectionUI::RefreshStartingState() {
    UpdateEntries();
    if (_allEnemiesEntries.empty()) return;
    _hoveredEnemyEntryUI = _allEnemiesEntries[0];
    if (_selectedEnemyEntryUI) return;
    RefreshSelectedVisuals(_hoveredEnemyEntryUI);
    if (Page()) Page()->ShowEnemyPage(_hoveredEnemyEntryUI, _hoveredEnemyEntryUI->HasSeenRegular(), _hoveredEnemyEntryUI->HasSeenShiny());
}

void BestiarySectionUI::OnClicked(EnemyEntryUI* enemyEntryUI) {
    _selectedEnemyEntryUI = enemyEntryUI;
    RefreshSelectedVisuals(enemyEntryUI);
    if (enemyEntryUI && Page()) Page()->ShowEnemyPage(enemyEntryUI, enemyEntryUI->HasSeenRegular(), enemyEntryUI->HasSeenShiny());
}

void BestiarySectionUI::OnStatHoverStarted(EnemyEntryUI* enemyEntryUI) {
    if (_selectedEnemyEntryUI) return;
    _hoveredEnemyEntryUI = enemyEntryUI;
    RefreshSelectedVisuals(enemyEntryUI);
    if (enemyEntryUI && Page()) Page()->ShowEnemyPage(enemyEntryUI, enemyEntryUI->HasSeenRegular(), enemyEntryUI->HasSeenShiny());
}

void BestiarySectionUI::RefreshSelectedVisuals(EnemyEntryUI* enemyEntryUI) {
    if (enemyEntryUI && enemyEntryUI->EnemyButton()) EventSystem::get().setSelectedGameObject(enemyEntryUI->EnemyButton()->gameObject());
}

} // namespace crab
