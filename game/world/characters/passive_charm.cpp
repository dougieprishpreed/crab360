#include "passive_charm.h"
#include "player_charm.h"
#include "charm.h"
#include "stat_character.h"
#include "enemies/enemies.h"
#include "../ai/ai_detection.h"
#include "../stats/stats.h"
#include "../bosses/boss_entity.h"
#include "../../helpers/material_helpers.h"
#include "../../meta/challenges.h"
#include "../../ui/world_gui.h"
#include "../time/time_manager.h"
#include "../../../engine/physics2d/physics2d.h"

namespace crab {

// ======================================================================= EnemyPassiveCharmController
CRAB_DEFINE_COMPONENT(EnemyPassiveCharmController, Component)
CRAB_REGISTER_SCRIPT(EnemyPassiveCharmController, "World.Characters.EnemyPassiveCharmController")

void EnemyPassiveCharmController::load(LoadContext& ctx, const Node& d) {
    static const Key kAI("_aiDetectionController"), kC("_collider"), kRb("_rigidbody2D"), kS("_statusVisuals"),
        kF("_passiveCharmingStatusIconFiller"), kI("_interactableRoot");
    _aiDetectionController = ctx.get<AIDetectionController>(d[kAI]);
    _collider = ctx.get<Collider2D>(d[kC]);
    _rigidbody2D = ctx.get<Rigidbody2D>(d[kRb]);
    _statusVisuals = ctx.gameObject(d[kS]);
    _passiveCharmingStatusIconFiller = ctx.get<SpriteFillShaderHelper>(d[kF]);
    _interactableRoot = ctx.gameObject(d[kI]);
}

void EnemyPassiveCharmController::start() {
    Health* h = _aiDetectionController ? _aiDetectionController->EntityHealth() : 0;
    if (!h) return;
    h->OnDeath.remove<EnemyPassiveCharmController, &EnemyPassiveCharmController::OnDeath>(this);
    h->OnDeath.add<EnemyPassiveCharmController, &EnemyPassiveCharmController::OnDeath>(this);
    m_deathHealth = h;
    m_deathBound = true;
}

void EnemyPassiveCharmController::onDestroy() {
    if (m_deathBound && m_deathHealth.valid()) m_deathHealth->OnDeath.remove<EnemyPassiveCharmController, &EnemyPassiveCharmController::OnDeath>(this);
    m_deathBound = false;
}

// a dead enemy stops being charmable
void EnemyPassiveCharmController::OnDeath(Health*) {
    BasicEnemyCharacter* e = _aiDetectionController ? _aiDetectionController->EnemyCharacter() : 0;
    if (!e) return;
    if (e->Status().HasStatus(Status_PassiveCharmChance)) e->Status().ClearStatus(Status_PassiveCharmChance);
    if (!_collider || !_collider->enabled()) return;
    _collider->setEnabled(false);
    if (_rigidbody2D) _rigidbody2D->simulated = false;
    if (_statusVisuals.valid()) _statusVisuals->setActive(false);
    if (_passiveCharmingStatusIconFiller) _passiveCharmingStatusIconFiller->SetFill(1.0f);
    m_onInteractStateChanged.invoke(this);
}

void EnemyPassiveCharmController::onEnable() {
    if (_collider) _collider->setEnabled(false);
    if (_rigidbody2D) _rigidbody2D->simulated = false;
    if (_statusVisuals.valid()) _statusVisuals->setActive(false);
    if (_passiveCharmingStatusIconFiller) _passiveCharmingStatusIconFiller->SetFill(1.0f);
    if (_interactableRoot.valid()) _interactableRoot->setActive(false);
}

void EnemyPassiveCharmController::onDisable() {
    _activePassiveCharmingCloakers.clear();
}

void EnemyPassiveCharmController::SetIsPassiveCharmable(bool isPassiveCharmable) {
    if (!_collider) return;
    if (isPassiveCharmable != _collider->enabled()) DoSetIsPassiveCharmable(isPassiveCharmable, true);
}

void EnemyPassiveCharmController::DoSetIsPassiveCharmable(bool isPassiveCharmable, bool raiseEvent) {
    if (_collider) _collider->setEnabled(isPassiveCharmable);
    if (_rigidbody2D) _rigidbody2D->simulated = isPassiveCharmable;
    if (_statusVisuals.valid()) _statusVisuals->setActive(isPassiveCharmable);
    if (!isPassiveCharmable && _passiveCharmingStatusIconFiller) _passiveCharmingStatusIconFiller->SetFill(1.0f);
    if (raiseEvent) m_onInteractStateChanged.invoke(this);
}

void EnemyPassiveCharmController::SetPassiveCharmingStatusIconFiller(float fill) {
    if (_passiveCharmingStatusIconFiller) _passiveCharmingStatusIconFiller->SetFill(fill);
}

void EnemyPassiveCharmController::ResetPassiveCharmingStatusIconFiller() {
    if (_passiveCharmingStatusIconFiller) _passiveCharmingStatusIconFiller->SetFill(1.0f);
}

// the first cloaker withdraws any offer and hides the enemy from passive charming
void EnemyPassiveCharmController::RegisterPassiveCharmingCloaker(IPreventPassiveCharming* cloaker) {
    if (!_activePassiveCharmingCloakers.insert(cloaker).second || _activePassiveCharmingCloakers.size() != 1) return;
    BasicEnemyCharacter* e = _aiDetectionController ? _aiDetectionController->EnemyCharacter() : 0;
    if (!e) return;
    e->Status().ClearStatus(Status_PassiveCharmChance);
    OnPassiveCharmingVisibilityChanged.invoke(this, true);
}

void EnemyPassiveCharmController::UnregisterPassiveCharmingCloaker(IPreventPassiveCharming* cloaker) {
    if (!_activePassiveCharmingCloakers.erase(cloaker)) return;
    if (_activePassiveCharmingCloakers.empty()) OnPassiveCharmingVisibilityChanged.invoke(this, false);
}

bool EnemyPassiveCharmController::CanInteract() const {
    return _collider && _collider->isActiveAndEnabled();
}

void EnemyPassiveCharmController::SetIsFocusedInteractable(bool isFocused) {
    if (_interactableRoot.valid()) _interactableRoot->setActive(isFocused);
}

// the player charms it, whatever its cap
void EnemyPassiveCharmController::InteractWithPlayer() {
    // C#-ok: IsEnemyCharmable, DoCharmEnemy (ACharmController.TryCharmIgnoringChances inlined)
    if (PlayerCharmController* charm = player_charm_controller()) charm->TryCharmIgnoringChances(_aiDetectionController, true, false);
}

// ======================================================================= PassiveCharmData
CRAB_DEFINE_SO(PassiveCharmData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(PassiveCharmData, "World.Characters.PassiveCharmData")

PassiveCharmData::PassiveCharmData()
    : _alphaChanceMultiplier(1), _enemyCharmResistanceAffectOfferDurationMultiplier(0), _absoluteMinimumChanceToOfferPassiveCharming(0),
      _maxNumPassiveCharmsOfferedInASingleEvaluation(1), _minTimeBetweenReofferingToSameEnemy(0) {}

void PassiveCharmData::load(const Node& d) {
    static const Key kRe("_timeRangeBetweenReevaluations"), kSoc("_socialStatChanceMultiplierCurve"), kAlpha("_alphaChanceMultiplier"),
        kDist("_distanceScalingChanceMultiplierCurve"), kPac("_pacifistPlaystyleChanceMultiplierCurve"),
        kNum("_currentNumCharmedAlliesMultiplierCurve"), kPity("_pityTimerChanceMultiplierCurve"),
        kOffer("_timeToOfferPassiveCharmingChanceRange"), kRes("_enemyCharmResistanceAffectOfferDurationMultiplier"),
        kMin("_absoluteMinimumChanceToOfferPassiveCharming"), kMax("_maxNumPassiveCharmsOfferedInASingleEvaluation"),
        kReoffer("_minTimeBetweenReofferingToSameEnemy");
    _timeRangeBetweenReevaluations.load(d[kRe]);
    _socialStatChanceMultiplierCurve.load(d[kSoc]);
    _alphaChanceMultiplier = d[kAlpha].asFloat();
    _distanceScalingChanceMultiplierCurve.load(d[kDist]);
    _pacifistPlaystyleChanceMultiplierCurve.load(d[kPac]);
    _currentNumCharmedAlliesMultiplierCurve.load(d[kNum]);
    _pityTimerChanceMultiplierCurve.load(d[kPity]);
    _timeToOfferPassiveCharmingChanceRange.load(d[kOffer]);
    _enemyCharmResistanceAffectOfferDurationMultiplier = d[kRes].asFloat();
    _absoluteMinimumChanceToOfferPassiveCharming = d[kMin].asFloat();
    _maxNumPassiveCharmsOfferedInASingleEvaluation = d[kMax].asInt();
    _minTimeBetweenReofferingToSameEnemy = d[kReoffer].asFloat();
}

// ======================================================================= PassiveCharmingManager
CRAB_DEFINE_COMPONENT(PassiveCharmingManager, Component)
CRAB_REGISTER_SCRIPT(PassiveCharmingManager, "World.Characters.PassiveCharmingManager")

void PassiveCharmingManager::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kData("_passiveCharmData");
    _passiveCharmData = load_so<PassiveCharmData>(d[kData]);
}

void PassiveCharmingManager::start() {
    if (!_passiveCharmData) return;
    _timeUntilNextReevaluation = Time::time + _passiveCharmData->_timeRangeBetweenReevaluations.random();
    if (!m_listening) MMDamageTakenEvent::Listeners.add<PassiveCharmingManager, &PassiveCharmingManager::OnMMEvent>(this);
    m_listening = true;
}

void PassiveCharmingManager::continueOnDestroy() {
    if (m_listening) MMDamageTakenEvent::Listeners.remove<PassiveCharmingManager, &PassiveCharmingManager::OnMMEvent>(this);
    m_listening = false;
}

void PassiveCharmingManager::update() {
    UpdateExistingPassiveCharmedEnemiesTimers();
    if (Time::time < _timeUntilNextReevaluation) return;
    WorldGuiManager* gui = WorldGuiManager::instance();
    if (!gui || !gui->IsOnCombatScreen()) return;
    TimeManager* tm = TimeManager::instance();
    if (!tm || !tm->GameIsRunning) return;
    TryRunPassiveCharmChances();
    ChooseNextReevaluationTime();
}

// every enemy on screen gets a chance to be offered, up to the free ally slots and the per-evaluation limit
void PassiveCharmingManager::TryRunPassiveCharmChances() {
    if (!PlayerCharacter::IsPlayerAlive()) return;
    EnemyDirector* dir = EnemyDirector::instance();
    if (!dir) return;
    // C#-ok: _enemiesOnScreen (the active enemies EnemyDirector::IsEnemyOnScreen accepts)
    std::vector<BasicEnemyCharacter*> onScreen;
    const std::vector<Ref<BasicEnemyCharacter> >& active = dir->ActiveEnemies();
    for (u32 i = 0; i < active.size(); ++i)
        if (BasicEnemyCharacter* e = active[i].get())
            if (dir->IsEnemyOnScreen(e)) onScreen.push_back(e);
    if (onScreen.empty()) return;
    PlayerCharmController* charm = player_charm_controller();
    if (!charm) return;
    int freeSlots = charm->GetMaxNumCharmableEnemies() - charm->CurrentNumCharmedEnemies();
    if (freeSlots <= 0) return;
    Vec2 playerPosition;
    float playerSize = 0;
    float baseChanceMultiplier = CalculateBaseCharmChance(playerPosition, playerSize);
    int offered = 0;
    for (u32 i = 0; i < onScreen.size(); ++i) {
        float chance = 0;
        if (!TryCalculateCharmChanceForEnemy(onScreen[i], playerPosition, playerSize, baseChanceMultiplier, chance)) continue;
        if (!(0.0f < chance) || !(Random::range(0.0f, 1.0f) < chance) || !TryOfferCharmChance(onScreen[i])) continue;
        ++offered;
        if (_passiveCharmData->_maxNumPassiveCharmsOfferedInASingleEvaluation <= offered || --freeSlots < 1) break;
    }
    if (offered < 1) ++_numTimesEvaluatedWithoutOffering;
    else _numTimesEvaluatedWithoutOffering = 0;
}

// the player's social stat, how long since the player last attacked and how many evaluations offered nothing
float PassiveCharmingManager::CalculateBaseCharmChance(Vec2& playerPosition, float& playerSize) {
    PlayerStats* ps = PlayerStats::Instance();
    PlayerCharacter* player = PlayerCharacter::Instance();
    if (!ps || !player || !_passiveCharmData) return 0;
    playerSize = ps->Size.value();
    float social = ps->Social.value();
    playerPosition = player->transform()->position2();
    float socialMultiplier = _passiveCharmData->_socialStatChanceMultiplierCurve.evaluate(social);
    float pacifist = _passiveCharmData->_pacifistPlaystyleChanceMultiplierCurve.evaluate(Time::time - _timePlayerLastAttacked);
    float pity = _passiveCharmData->_pityTimerChanceMultiplierCurve.evaluate((float)_numTimesEvaluatedWithoutOffering);
    return pity * socialMultiplier * pacifist;
}

bool PassiveCharmingManager::TryCalculateCharmChanceForEnemy(BasicEnemyCharacter* enemyCharacter, const Vec2& playerPosition,
                                                             float playerSize, float baseChanceMultiplier, float& actualChance) {
    actualChance = 0;
    Health* h = enemyCharacter ? enemyCharacter->health() : 0;
    if (!h || !h->IsAlive()) return false;
    AIDetectionController* ai = enemyCharacter->detection();
    EnemyCharmController* cc = ai ? ai->enemyCharmController() : 0;
    EnemyPassiveCharmController* passive = cc ? cc->PassiveCharmController() : 0;
    if (!passive || !passive->CanBePassivelyCharmed()) return false;
    if (enemyCharacter->Status().HasStatus(Status_PassiveCharmChance)) return false;
    if (cc->IsCharmed()) return false;
    PlayerCharacter* player = PlayerCharacter::Instance();
    IAttackableEntity* target = ai->CurrentAttackTarget();
    if (target && player && target == static_cast<IAttackableEntity*>(player)) return false;
    std::map<int, float>::const_iterator last = _timeLastOfferedEnemyAsPassiveCharm.find((int)enemyCharacter->gameObject()->instanceId());
    if (last != _timeLastOfferedEnemyAsPassiveCharm.end() && Time::time < last->second + _passiveCharmData->_minTimeBetweenReofferingToSameEnemy)
        return false;
    bool isBoss = ai->IsBossOrBabyBoss();
    if (isBoss) {
        // bosses only in the Wild Wild World challenge, and never the one being fought
        if (!ChallengeRuntimeManager::IsInChallenge(Challenge_WildWildWorld)) return false;
        BossEntity* boss = enemyCharacter->gameObject()->getComponent<BossEntity>();
        if (!boss) return false;
        EnemyDirector* dir = EnemyDirector::instance();
        if (!dir || dir->IsCurrentActiveBoss(boss)) return false;
    }
    float chance = enemyCharacter->Stats().PassiveCharmChanceMultiplier.value();
    if (!isBoss && ai->IsAlpha()) chance *= _passiveCharmData->_alphaChanceMultiplier;
    float distance = (enemyCharacter->transform()->position2() - playerPosition).length() - ai->EntityRadius() - playerSize;
    actualChance = _passiveCharmData->_distanceScalingChanceMultiplierCurve.evaluate(distance >= 0.0f ? distance : 0.0f) * chance * baseChanceMultiplier;
    return true;
}

// the enemy gets the PassiveCharmChance status for a while: shorter the more it resists charming
bool PassiveCharmingManager::TryOfferCharmChance(BasicEnemyCharacter* enemyCharacter) {
    if (!_passiveCharmData || !enemyCharacter) return false;
    float duration = _passiveCharmData->_timeToOfferPassiveCharmingChanceRange.random();
    float resist = clamp01(enemyCharacter->Stats().CharmResistance.value() * _passiveCharmData->_enemyCharmResistanceAffectOfferDurationMultiplier);
    duration = (1.0f - resist) * duration;
    if (duration <= _passiveCharmData->_absoluteMinimumChanceToOfferPassiveCharming) duration = _passiveCharmData->_absoluteMinimumChanceToOfferPassiveCharming;
    if (!enemyCharacter->Status().AddStatusForTime(Status_PassiveCharmChance, this, duration, enemyCharacter)) return false;
    PassiveCharmEntryData entry;
    entry.EnemyCharacter = enemyCharacter;
    entry.TimeStarted = Time::time;
    entry.TimeToEnd = Time::time + duration;
    entry.Duration = duration;
    _activePassiveCharmEntries.push_back(entry);
    _timeLastOfferedEnemyAsPassiveCharm[(int)enemyCharacter->gameObject()->instanceId()] = Time::time;
    return true;
}

void PassiveCharmingManager::ChooseNextReevaluationTime() {
    if (_passiveCharmData) _timeUntilNextReevaluation = Time::time + _passiveCharmData->_timeRangeBetweenReevaluations.random();
}

// the player's allies are full: every open offer is withdrawn
void PassiveCharmingManager::ClearPassiveCharmChancesForAllEnemies() {
    EnemyDirector* dir = EnemyDirector::instance();
    if (!dir) return;
    const std::vector<Ref<BasicEnemyCharacter> >& active = dir->ActiveEnemies();
    for (u32 i = 0; i < active.size(); ++i) {
        BasicEnemyCharacter* e = active[i].get();
        Health* h = e ? e->health() : 0;
        if (!h || !h->IsAlive()) continue;
        if (e->Status().HasStatus(Status_PassiveCharmChance)) e->Status().RemoveStatus(Status_PassiveCharmChance, this);
    }
}

// the icons empty as the offers run out; finished offers are dropped
void PassiveCharmingManager::UpdateExistingPassiveCharmedEnemiesTimers() {
    float now = Time::time;
    for (int i = (int)_activePassiveCharmEntries.size() - 1; i >= 0; --i) {
        PassiveCharmEntryData& entry = _activePassiveCharmEntries[i];
        BasicEnemyCharacter* e = entry.EnemyCharacter.get();
        if (e && e->Status().HasStatus(Status_PassiveCharmChance)) {
            float t = clamp01((now - entry.TimeStarted) / entry.Duration);
            AIDetectionController* ai = e->detection();
            EnemyCharmController* cc = ai ? ai->enemyCharmController() : 0;
            if (EnemyPassiveCharmController* passive = cc ? cc->PassiveCharmController() : 0) passive->SetPassiveCharmingStatusIconFiller(1.0f - t);
            continue;
        }
        _activePassiveCharmEntries.erase(_activePassiveCharmEntries.begin() + i);
    }
}

// the player's own regular hits reset the pacifist playstyle bonus
void PassiveCharmingManager::OnMMEvent(const MMDamageTakenEvent& eventType) {
    if (!(0.0f < eventType.HitResponseInfo.DamageActuallyTaken) || eventType.HitResponseInfo.DamageMode != 0) return;
    if (!PlayerCharacter::IsPlayerAlive()) return;
    IAttackableEntity* attacker = try_get_attackable(eventType.HitResponseInfo.Instigator);
    PlayerCharacter* player = PlayerCharacter::Instance();
    if (attacker && player && attacker == static_cast<IAttackableEntity*>(player)) _timePlayerLastAttacked = Time::time;
}

} // namespace crab
