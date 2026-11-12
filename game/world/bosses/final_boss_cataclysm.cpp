#include "final_boss_cataclysm.h"
#include "../../../engine/ui/ui_text.h"
#include "../time/time_manager.h"
#include "../../audio/audio_manager.h"
#include "../../ui/world_gui.h"
#include "../../meta/achievements.h"
#include "../characters/stat_character.h"
#include "../characters/attackable.h"
#include "../characters/enemies/enemies.h"
#include "../combat/krabken_attacks.h"
#include "../evolutions/evolution.h"
#include "../mapgen/map_generator.h"
#include "../../core/spawning_pool.h"

namespace crab {

static void load_int_range(const Node& n, int& lo, int& hi) {
    static const Key kX("x"), kY("y");
    lo = n[kX].asInt(lo);
    hi = n[kY].asInt(hi);
}

// ChanceHelpers.PureRandom.GetRandomIsEven
static bool random_is_even() { return (Random::next() & 1) == 0; }

// ======================================================================= FinalBossCataclysmData
CRAB_DEFINE_SO(FinalBossCataclysmData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(FinalBossCataclysmData, "World.Characters.Bosses.FinalBoss_Krabken.FinalBossCataclysmData")

const float FinalBossCataclysmData::MIN_TIME_ALLOWED_BETWEEN_METEORS = 0.05f;

void FinalBossCataclysmData::load(const Node& d) {
    static const Key kTime("_timeBetweenMeteorsAnimCurve"), kTimeToMin("_timeToReachMinTimeBetweenMeteors"), kSize("_normalisedSizeOfMeteorsAnimCurve"),
        kDistance("_distanceForMeteorToTravel"), kX("_xRangeToSpawnMeteorAroundTarget"), kY("_yRangeToSpawnMeteorAroundTarget");
    _timeBetweenMeteorsAnimCurve.load(d[kTime]);
    _timeToReachMinTimeBetweenMeteors = d[kTimeToMin].asFloat(100);
    _normalisedSizeOfMeteorsAnimCurve.load(d[kSize]);
    _distanceForMeteorToTravel = d[kDistance].asFloat(20);
    load_int_range(d[kX], _xRangeToSpawnMeteorAroundTargetMin, _xRangeToSpawnMeteorAroundTargetMax);
    load_int_range(d[kY], _yRangeToSpawnMeteorAroundTargetMin, _yRangeToSpawnMeteorAroundTargetMax);
}

// ======================================================================= CataclysmManager
CRAB_DEFINE_COMPONENT(CataclysmManager, Component)
CRAB_REGISTER_SCRIPT(CataclysmManager, "World.Characters.Bosses.FinalBoss_Krabken.CataclysmManager")

CataclysmManager::CataclysmManager()
    : _bossCataclysmData(0), _meteorFallingDirection(-0.75f, -1.0f), _startEndlessCataclysmData(0), _isCataclysmActive(false),
      _timePassedSinceStartingCataclysm(0), _timeUntilNextMeteorFalls(0), _isEndlessStart(false), _extinctionTitle(0),
      _extinctionTitleLocHandler(0), _faderImage(0), _fadeInDuration(1), _exctinctionHeaderDelay(0.5f), _fadeOutDuration(1),
      _endlessCataclysmDuration(5), m_flowStep(-1), m_flowWait(0), m_fadeFrom(0), m_fadeTo(0), m_fadeDuration(0), m_fadeTime(0),
      m_fading(false) {}

void CataclysmManager::load(LoadContext& ctx, const Node& d) {
    static const Key kData("_bossCataclysmData"), kPrefab("_meteorProjectilePrefab"), kDirection("_meteorFallingDirection"),
        kKilledBy("_killedByLocKey"), kEndlessData("_startEndlessCataclysmData");
    _bossCataclysmData = load_so<FinalBossCataclysmData>(d[kData]);
    _meteorProjectilePrefab = d[kPrefab].asRef();
    _meteorFallingDirection = d[kDirection].asVec2(Vec2(-0.75f, -1.0f));
    _killedByLocKey.load(d[kKilledBy]);
    _startEndlessCataclysmData = load_so<FinalBossCataclysmData>(d[kEndlessData]);
    static const Key kDur("_endlessCataclysmDuration"), kTitle("_extinctionTitle"), kTitleLoc("_extinctionTitleLocHandler"),
        kFader("_faderImage"), kFaderCol("_faderColour"), kCurve("_fadeCurve"), kIn("_fadeInDuration"), kDelay("_exctinctionHeaderDelay"),
        kOut("_fadeOutDuration"), kSfx("_transitionToEndlessSfx");
    _endlessCataclysmDuration = d[kDur].asFloat(5);
    _extinctionTitle = ctx.get<Canvas>(d[kTitle]);
    _extinctionTitleLocHandler = ctx.get<LocalizeStringEvent>(d[kTitleLoc]);
    _faderImage = ctx.get<Image>(d[kFader]);
    _faderColour = d[kFaderCol].asColor(Color(0, 0, 0, 1));
    _fadeCurve.load(d[kCurve]);
    _fadeInDuration = d[kIn].asFloat(1);
    _exctinctionHeaderDelay = d[kDelay].asFloat(0.5f);
    _fadeOutDuration = d[kOut].asFloat(1);
    _transitionToEndlessSfx.load(d[kSfx]);
}

// the next extinction level starts with a short shower around the invulnerable, hidden player (C#-ok: MovementState
// Idle: the end screen already stopped the player)
void CataclysmManager::StartEndlessCataclysm() {
    if (!PlayerCharacter::IsPlayerAlive()) return;
    PlayerCharacter* player = PlayerCharacter::Instance();
    if (!player || !player->health()) return;
    player->health()->Invulnerable = true;
    player->RegisterVisibilityCloaker(this);
    if (_transitionToEndlessSfx.valid()) _transitionToEndlessSfx.post(gameObject());
    _isEndlessStart = true;
    _isCataclysmActive = false;
    StartCataclysm(player);
}

// the fader is an MMFader: MMFadeInEvent / MMFadeOutEvent tween its CanvasGroup's alpha to the active (1) or inactive
// (0) alpha
void CataclysmManager::StartFade(float toAlpha, float duration) {
    if (!_faderImage) return;
    _faderImage->gameObject()->setActive(true);
    CanvasGroup* group = _faderImage->getComponent<CanvasGroup>();
    m_fadeFrom = group ? group->alpha : _faderImage->color().a;
    m_fadeTo = toAlpha;
    m_fadeDuration = duration;
    m_fadeTime = 0;
    m_fading = true;
}

void CataclysmManager::UpdateFade(float dt) {
    if (!m_fading || !_faderImage) return;
    m_fadeTime += dt;
    float t = m_fadeDuration > 0 ? clamp01(m_fadeTime / m_fadeDuration) : 1.0f;
    float a = m_fadeFrom + (m_fadeTo - m_fadeFrom) * _fadeCurve.evaluate(t);
    if (CanvasGroup* group = _faderImage->getComponent<CanvasGroup>()) group->alpha = a;
    else {
        Color c = _faderImage->color();
        c.a = a;
        _faderImage->setColor(c);
    }
    if (t >= 1.0f) m_fading = false;
}

// CoEndlessFlow: fade to the fader colour while the next extinction level starts and the music stops; the HUD hides;
// the endless start ends and the world restarts around the player; the extinction level's title and the endless music
// come in as the fade lifts; the HUD returns; the player gets everything back
void CataclysmManager::UpdateEndlessFlow(float dt) {
    if (m_flowStep < 0) return;
    if (m_flowWait > 0) {
        m_flowWait -= dt;
        if (m_flowWait > 0) return;
    }
    WorldGuiManager* gui = WorldGuiManager::instance();
    switch (m_flowStep) {
    case 0: {
        if (!_faderImage) { m_flowStep = -1; return; }
        _faderOriginalColour = _faderImage->color();
        _faderImage->setColor(_faderColour);
        if (TimeManager* tm = TimeManager::instance()) tm->StartNextEndlessRun();
        StartFade(1.0f, _fadeInDuration);
        if (AudioManager* am = AudioManager::instance()) am->StopMusicEndless();
        m_flowWait = _fadeInDuration * 0.5f;
        m_flowStep = 1;
        return;
    }
    case 1:
        if (gui) gui->SetHUDActive(false);
        m_flowWait = _fadeInDuration * 0.5f;
        m_flowStep = 2;
        return;
    case 2:
        _isEndlessStart = false;
        _isCataclysmActive = false;
        _timePassedSinceStartingCataclysm = 0;
        if (gui) gui->StartEndless();
        if (PlayerCharacter* p = PlayerCharacter::Instance())
            if (WorldMapGridCellTrackable* t = p->GridCellTrackable()) t->RefreshPosition(true);
        m_flowWait = _exctinctionHeaderDelay;
        m_flowStep = 3;
        return;
    case 3: {
        // C#-ok: MMCameraEvent StartFollowing (the camera follows the player throughout here)
        TimeManager* tm = TimeManager::instance();
        if (_extinctionTitleLocHandler && tm) {
            _extinctionTitleLocHandler->argNames.assign(1, "ExtinctionLevel");
            char level[16];
            snprintf(level, sizeof(level), "%d", tm->ExtinctionLevel);
            _extinctionTitleLocHandler->argValues.assign(1, std::string(level));
            _extinctionTitleLocHandler->refresh();
        }
        if (_extinctionTitle) _extinctionTitle->setEnabled(true);
        StartFade(0, _fadeOutDuration);
        if (AudioManager* am = AudioManager::instance()) am->StartMusicEndless();
        m_flowWait = _fadeOutDuration * 0.5f;
        m_flowStep = 4;
        return;
    }
    case 4:
        if (gui) gui->SetHUDActive(true);
        m_flowWait = _fadeOutDuration * 0.5f;
        m_flowStep = 5;
        return;
    default: {
        if (PlayerCharacter* p = PlayerCharacter::Instance()) {
            if (p->health()) p->health()->Invulnerable = false;
            p->UnregisterVisibilityCloaker(this);
            p->ReenablePlayerOnEndless();
        }
        if (_extinctionTitle) _extinctionTitle->setEnabled(false);
        if (_faderImage) _faderImage->setColor(_faderOriginalColour);
        m_fading = false;
        m_flowStep = -1;
        return;
    }
    }
}

void CataclysmManager::StartCataclysm(StatCharacter* statCharacter) {
    if (_isCataclysmActive) return;
    _ownerStatCharacter = statCharacter;
    _isCataclysmActive = true;
    _timePassedSinceStartingCataclysm = 0;
    SpawnMeteor();
}

// the shower of an endless start runs its course
void CataclysmManager::StopCataclysm() {
    if (_isEndlessStart) return;
    _isCataclysmActive = false;
    _timePassedSinceStartingCataclysm = 0;
}

void CataclysmManager::update() {
    float dt = Time::deltaTime;
    UpdateFade(dt);
    UpdateEndlessFlow(dt);
    if (!_isCataclysmActive) return;
    _timePassedSinceStartingCataclysm += dt;
    _timeUntilNextMeteorFalls -= dt;
    if (_timeUntilNextMeteorFalls <= 0) SpawnMeteor();
    // an endless start's shower runs its course, then the flow to the next extinction level
    if (_isEndlessStart && _endlessCataclysmDuration <= _timePassedSinceStartingCataclysm && m_flowStep < 0) {
        m_flowStep = 0;
        m_flowWait = 0;
    }
}

// The data's curves give the wait until the next meteor (never under 0.05 s) and this meteor's size, both read at the
// time since the shower started over the time it takes to reach its fastest pace.
void CataclysmManager::SpawnMeteor() {
    FinalBossCataclysmData* data = CurrentData();
    if (!data) return;
    float t = 1.0f;
    if (_timePassedSinceStartingCataclysm < data->_timeToReachMinTimeBetweenMeteors)
        t = _timePassedSinceStartingCataclysm / data->_timeToReachMinTimeBetweenMeteors;
    _timeUntilNextMeteorFalls = crab_max(data->_timeBetweenMeteorsAnimCurve.evaluate(t), FinalBossCataclysmData::MIN_TIME_ALLOWED_BETWEEN_METEORS);
    float size = data->_normalisedSizeOfMeteorsAnimCurve.evaluate(t);
    Vec2 landingPosition;
    if (!GeneratePositionForMeteor(landingPosition)) return;
    StatCharacter* owner = _ownerStatCharacter.get();
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    if (!owner || !pool) return;
    Cataclysm_MeteorProjectile* meteor = pool->GetInstance<Cataclysm_MeteorProjectile>(_meteorProjectilePrefab, 0);
    if (!meteor) return;
    meteor->Initialize(get_attackable(owner->gameObject()), landingPosition, _meteorFallingDirection.normalized(), 0, size,
                       data->_distanceForMeteorToTravel);
}

bool CataclysmManager::GeneratePositionForMeteor(Vec2& position) const {
    WorldMapGridCellTrackable* target = 0;
    if (PlayerCharacter::IsPlayerAlive()) target = PlayerCharacter::Instance()->GridCellTrackable();
    else if (StatCharacter* owner = _ownerStatCharacter.get()) target = owner->GridCellTrackable();
    FinalBossCataclysmData* data = CurrentData();
    MapGenerator* map = MapGenerator::instance();
    if (!target || !data || !map) return false;
    int x = Random::range(data->_xRangeToSpawnMeteorAroundTargetMin, data->_xRangeToSpawnMeteorAroundTargetMax + 1);
    if (random_is_even()) x = -x;
    int y = Random::range(data->_yRangeToSpawnMeteorAroundTargetMin, data->_yRangeToSpawnMeteorAroundTargetMax + 1);
    if (random_is_even()) y = -y;
    const GridCellId& cell = target->CurrentGridCellId();
    position = map->GetWorldPosFromGridCellId(GridCellId(cell.X + x, cell.Y + y), false);
    return true;
}

// ======================================================================= FinalBossCataclysm
CRAB_DEFINE_COMPONENT(FinalBossCataclysm, CharacterAbility)
CRAB_REGISTER_SCRIPT(FinalBossCataclysm, "World.Characters.Bosses.FinalBoss_Krabken.FinalBossCataclysm")

void FinalBossCataclysm::Initialization() {
    CharacterAbility::Initialization();
    _ownerStatCharacter = gameObject()->getComponentInParent<StatCharacter>();
}

// a permitted cataclysm is what makes this the final boss fight
void FinalBossCataclysm::onEnable() {
    CharacterAbility::onEnable();
    if (!AbilityPermitted) return;
    if (EnemyDirector* dir = EnemyDirector::instance()) dir->IsInFinalBossFight = true;
}

void FinalBossCataclysm::onDisable() {
    CharacterAbility::onDisable();
    if (AbilityPermitted)
        if (EnemyDirector* dir = EnemyDirector::instance()) dir->IsInFinalBossFight = false;
    if (CataclysmManager* manager = CataclysmManager::instance()) manager->StopCataclysm();
}

void FinalBossCataclysm::StartCataclysm() {
    if (CataclysmManager* manager = CataclysmManager::instance()) manager->StartCataclysm(_ownerStatCharacter.get());
}

// Krabken died: the player can no longer be hurt or gain evolution points.  The EnemyDirector learns whether a meteor
// dealt the killing blow (the CataclysmManager is the meteors' damage owner): the run is then won by surviving.
void FinalBossCataclysm::OnDeath() {
    CharacterAbility::OnDeath();
    if (PlayerCharacter::IsPlayerAlive()) {
        PlayerCharacter* player = PlayerCharacter::Instance();
        if (player->health()) player->health()->Invulnerable = true;
        if (EvolutionHandler* h = player->evolutionHandler()) h->CanAddEvoPoints = false;
    }
    if (!_health) return;
    GameObject* instigator = _health->LastDamageInstigator.get();
    CataclysmManager* manager = CataclysmManager::instance();
    bool byMeteor = instigator && manager && instigator == manager->gameObject();
    // TryUnlockAchievement: a meteor kill while the player lives
    if (byMeteor && PlayerCharacter::IsPlayerAlive())
        if (AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance()) arm->AddProgress(703, 1, false);
    if (EnemyDirector* dir = EnemyDirector::instance()) dir->MarkFinalBossDeathWasCausedByMeteor(byMeteor);
}

} // namespace crab
