#include "crabbybara.h"
#include "enemies.h"
#include "../charm.h"
#include "../../combat/combat.h"
#include "../../../tde/tde.h"
#include "../../../../engine/physics2d/physics2d.h"

namespace crab {

// ======================================================================= CrabbybaraMoodData
CRAB_DEFINE_SO(CrabbybaraMoodData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(CrabbybaraMoodData, "World.Characters.Enemies.Crabbybara.CrabbybaraMoodData")

CrabbybaraMoodData::CrabbybaraMoodData()
    : _enragementForNeutral(5), _enragementForAnnoyed(10), _enragementForAngry(15), _enragementForEnraged(20), _cappedEnragement(30),
      _decayTimeInterval(5), _decayAmount(1), _moveToWhenAnnoyedReevaluateFrequency(0.5f), _stoppingDistanceToAggroTargetWhenAnnoyed(10),
      _stoppingDistanceToAggroTargetWhenAngry(5), _maxDistanceToAccountForViolence(20), _aiAggroMultiplier(2.5f) {}

void CrabbybaraMoodData::load(const Node& d) {
    static const Key kN("_enragementForNeutral"), kAn("_enragementForAnnoyed"), kAg("_enragementForAngry"), kE("_enragementForEnraged"),
        kCap("_cappedEnragement"), kDT("_decayTimeInterval"), kDA("_decayAmount"), kRe("_moveToWhenAnnoyedReevaluateFrequency"),
        kSAn("_stoppingDistanceToAggroTargetWhenAnnoyed"), kSAg("_stoppingDistanceToAggroTargetWhenAngry"),
        kMax("_maxDistanceToAccountForViolence"), kCS("_attackStartedIncreaseAnimCurve"), kCH("_attackHitAnimCurve"),
        kCO("_damageOnOwnerAnimCurve"), kMul("_aiAggroMultiplier");
    _enragementForNeutral = d[kN].asFloat(5);
    _enragementForAnnoyed = d[kAn].asFloat(10);
    _enragementForAngry = d[kAg].asFloat(15);
    _enragementForEnraged = d[kE].asFloat(20);
    _cappedEnragement = d[kCap].asFloat(30);
    _decayTimeInterval = d[kDT].asFloat(5);
    _decayAmount = d[kDA].asFloat(1);
    _moveToWhenAnnoyedReevaluateFrequency = d[kRe].asFloat(0.5f);
    _stoppingDistanceToAggroTargetWhenAnnoyed = d[kSAn].asFloat(10);
    _stoppingDistanceToAggroTargetWhenAngry = d[kSAg].asFloat(5);
    _maxDistanceToAccountForViolence = d[kMax].asFloat(20);
    _attackStartedIncreaseAnimCurve.load(d[kCS]);
    _attackHitAnimCurve.load(d[kCH]);
    _damageOnOwnerAnimCurve.load(d[kCO]);
    _aiAggroMultiplier = d[kMul].asFloat(2.5f);
}

int CrabbybaraMoodData::CalculateMood(float enragementMeter) const {
    if (_enragementForEnraged <= enragementMeter) return CrabbybaraMood_Enraged;
    if (_enragementForAngry <= enragementMeter) return CrabbybaraMood_Angry;
    if (_enragementForAnnoyed <= enragementMeter) return CrabbybaraMood_Annoyed;
    return _enragementForNeutral <= enragementMeter ? CrabbybaraMood_Neutral : CrabbybaraMood_Smiley;
}

// ======================================================================= CrabbybaraMood
CRAB_DEFINE_COMPONENT(CrabbybaraMood, Component)
CRAB_REGISTER_SCRIPT(CrabbybaraMood, "World.Characters.Enemies.Crabbybara.CrabbybaraMood")

CrabbybaraMood::CrabbybaraMood()
    : _data(0), _aiController(0), _attackManager(0), _health(0), _navMeshController(0), _smileyFace(0), _neutralFace(0), _annoyedFace(0),
      _angryFace(0), _enragedFace(0), __enragementLevel(0), __mood(CrabbybaraMood_Smiley), _timeUntilNextTimeDecay(0),
      _timeBeforeNextMoveToAggroEnemiesCheck(0), m_listening(false) {}

void CrabbybaraMood::load(LoadContext& ctx, const Node& d) {
    static const Key kD("_data"), kAi("_aiController"), kAm("_attackManager"), kH("_health"), kNav("_navMeshController"), kS("_smileyFace"),
        kN("_neutralFace"), kAn("_annoyedFace"), kAg("_angryFace"), kE("_enragedFace");
    _data = load_so<CrabbybaraMoodData>(d[kD]);
    _aiController = ctx.get<AIDetectionController>(d[kAi]);
    _attackManager = ctx.get<EnemyAttackManager>(d[kAm]);
    _health = ctx.get<Health>(d[kH]);
    _navMeshController = ctx.get<NavMeshController>(d[kNav]);
    _smileyFace = ctx.gameObject(d[kS]);
    _neutralFace = ctx.gameObject(d[kN]);
    _annoyedFace = ctx.gameObject(d[kAn]);
    _angryFace = ctx.gameObject(d[kAg]);
    _enragedFace = ctx.gameObject(d[kE]);
}

// the rage is capped; a calmer mood does not take over while it is attacking angrily
void CrabbybaraMood::SetEnragementLevel(float value) {
    if (!_data) return;
    __enragementLevel = crab_clamp(value, 0.0f, _data->_cappedEnragement);
    int mood = CrabbybaraMood_Smiley;
    if (__enragementLevel > 0) {
        mood = _data->CalculateMood(__enragementLevel);
        if (mood == __mood) return;
        if (mood <= __mood && _aiController && _aiController->AllowAiToStartAttacking() && mood > CrabbybaraMood_Annoyed) return;
    }
    SetMood(mood);
}

// the face of the mood; calm (below angry) it walks and only attacks when charmed, and once smiley it forgets every
// grudge; angry and enraged it sprints, and enraged it attacks
void CrabbybaraMood::SetMood(int value) {
    __mood = value;
    if (_smileyFace) _smileyFace->setActive(value == CrabbybaraMood_Smiley);
    if (_neutralFace) _neutralFace->setActive(value == CrabbybaraMood_Neutral);
    if (_annoyedFace) _annoyedFace->setActive(value == CrabbybaraMood_Annoyed);
    if (_angryFace) _angryFace->setActive(value == CrabbybaraMood_Angry);
    if (_enragedFace) _enragedFace->setActive(value == CrabbybaraMood_Enraged);
    if (!_aiController) return;
    EnemyCharmController* charm = _aiController->enemyCharmController();
    bool isCharmed = charm && charm->IsCharmed();
    BasicEnemyCharacter* enemy = _aiController->EnemyCharacter();
    if (__mood < CrabbybaraMood_Angry) {
        if (enemy) enemy->SetSprintMode(Sprint_None);
        SetIsReadyForAttacking(isCharmed);
        if (!isCharmed && __mood == CrabbybaraMood_Smiley) {
            for (u32 i = 0; i < _aiController->_knownCharacterAggros.size(); ++i) {
                const EntityRef& known = _aiController->_knownCharacterAggros[i];
                _aiController->_aggroRateMappings.set(known.p, 0.0f, known.go.get());
            }
            _aiController->ReleaseAttackTarget();
        }
    } else {
        if (enemy) enemy->SetSprintMode(Sprint_Sprinting);
        if (!_aiController->AllowAiToStartAttacking()) SetIsReadyForAttacking(isCharmed || __mood == CrabbybaraMood_Enraged);
    }
    RefreshShouldHaveAiDisabled();
}

bool CrabbybaraMood::IsReadyForAttacking() const { return _aiController && _aiController->AllowAiToStartAttacking(); }

void CrabbybaraMood::SetIsReadyForAttacking(bool value) {
    if (_aiController && _aiController->AllowAiToStartAttacking() != value) _aiController->SetAllowAiToStartAttacking(value);
}

void CrabbybaraMood::start() {
    if (_health) {
        _health->OnTookHitInfo.add<CrabbybaraMood, &CrabbybaraMood::OnTookHit>(this);
        m_boundHealth = _health;
    }
    // C#-ok: _eventBinder (Bind priority 1000)
    if (EnemyCharmController* charm = _aiController ? _aiController->enemyCharmController() : 0) {
        charm->OnCharmedByChanged.add<CrabbybaraMood, &CrabbybaraMood::OnCharmedByChanged>(this);
        m_boundCharm = charm;
    }
}

void CrabbybaraMood::onDestroy() {
    if (Health* h = m_boundHealth.get()) h->OnTookHitInfo.remove<CrabbybaraMood, &CrabbybaraMood::OnTookHit>(this);
    m_boundHealth.reset();
    if (EnemyCharmController* charm = m_boundCharm.get()) charm->OnCharmedByChanged.remove<CrabbybaraMood, &CrabbybaraMood::OnCharmedByChanged>(this);
    m_boundCharm.reset();
    onDisable();
}

// it starts calm
void CrabbybaraMood::onEnable() {
    if (_aiController && _aiController->AllowAiToStartAttacking()) _aiController->SetAllowAiToStartAttacking(false);
    SetMood(CrabbybaraMood_Smiley);
    SetEnragementLevel(0);
    if (!m_listening) {
        MMDamageTakenEvent::Listeners.add<CrabbybaraMood, &CrabbybaraMood::OnMMEvent>(this);
        AttackTriggeredEvent::Listeners.add<CrabbybaraMood, &CrabbybaraMood::OnAttackTriggered>(this);
        m_listening = true;
    }
}

void CrabbybaraMood::onDisable() {
    _currentAnnoyedTarget = EntityRef();
    if (m_listening) {
        MMDamageTakenEvent::Listeners.remove<CrabbybaraMood, &CrabbybaraMood::OnMMEvent>(this);
        AttackTriggeredEvent::Listeners.remove<CrabbybaraMood, &CrabbybaraMood::OnAttackTriggered>(this);
        m_listening = false;
    }
}

// the rage decays by _decayAmount every _decayTimeInterval
void CrabbybaraMood::update() {
    if (__enragementLevel <= 0 || !_data) return;
    _timeUntilNextTimeDecay -= Time::deltaTime;
    if (_timeUntilNextTimeDecay <= 0) {
        _timeUntilNextTimeDecay += _data->_decayTimeInterval;
        SetEnragementLevel(__enragementLevel - _data->_decayAmount);
    }
    TryRefreshAnnoyedFocusTarget();
}

// charmed, it may attack for its charmer
void CrabbybaraMood::OnCharmedByChanged(StatCharacter* charmer) {
    if (!isActiveAndEnabled() || !charmer || !_aiController) return;
    if (!_aiController->AllowAiToStartAttacking()) _aiController->SetAllowAiToStartAttacking(true);
}

// annoyed or angry (and not attacking), every _moveToWhenAnnoyedReevaluateFrequency it walks up to whoever it holds the
// most aggro against, stopping closer when angry
void CrabbybaraMood::TryRefreshAnnoyedFocusTarget() {
    if (__mood < CrabbybaraMood_Annoyed || !_aiController || !_data) return;
    if (_aiController->AllowAiToStartAttacking()) return;
    if (_attackManager && _attackManager->IsCurrentlyAttacking()) return;
    _timeBeforeNextMoveToAggroEnemiesCheck -= Time::deltaTime;
    if (_timeBeforeNextMoveToAggroEnemiesCheck > 0) return;
    _timeBeforeNextMoveToAggroEnemiesCheck += _data->_moveToWhenAnnoyedReevaluateFrequency;
    _currentAnnoyedTarget = EntityRef();
    float highest = -3.4028235e+38f;
    WeakEntityMap<IAttackableEntity, float>& aggros = _aiController->_aggroRateMappings;
    for (u32 i = 0; i < aggros.size(); ++i) {
        const WeakEntityMap<IAttackableEntity, float>::Entry& e = aggros.at(i);
        if (highest < e.v) {
            _currentAnnoyedTarget.p = e.p;
            _currentAnnoyedTarget.go = e.go;
            highest = e.v;
        }
    }
    RefreshShouldHaveAiDisabled();
    IAttackableEntity* target = _currentAnnoyedTarget.get();
    if (!target || !_navMeshController) return;
    float stoppingDistance = __mood == CrabbybaraMood_Annoyed ? _data->_stoppingDistanceToAggroTargetWhenAnnoyed
                                                              : _data->_stoppingDistanceToAggroTargetWhenAngry;
    GameObject* go = target->EntityGameObject();
    _navMeshController->SetTargetDestination(this, go ? go->transform() : 0, stoppingDistance);
}

// the behaviour tree is off while it walks up to someone annoyed or angry
void CrabbybaraMood::RefreshShouldHaveAiDisabled() {
    if (!_aiController) return;
    if (!_currentAnnoyedTarget.get() || _aiController->AllowAiToStartAttacking() || __mood < CrabbybaraMood_Annoyed) {
        _aiController->TryEnableAI(this);
    } else if (__mood < CrabbybaraMood_Enraged) {
        _aiController->DisableAi(this);
    } else {
        _aiController->TryEnableAI(this);
    }
}

// C#-ok: the game rates the hit's share of the current health on _attackHitAnimCurve, not _damageOnOwnerAnimCurve
void CrabbybaraMood::OnTookHit(const HitResponseInfo& hitResponseInfo) {
    if (!_health || !_data) return;
    float normalized = crab_clamp(hitResponseInfo.FinalDamage / _health->CurrentHealth, 0.0f, 1.0f);
    AddAggro(hitResponseInfo.Instigator, _data->_attackHitAnimCurve.evaluate(normalized), false);
}

float CrabbybaraMood::DistanceFromAi(GameObject* other) const {
    Vec2 a = other->transform()->position2();
    Vec2 b = _aiController->transform()->position2();
    return (a - b).length();
}

// someone else got hurt within its attack range (and _maxDistanceToAccountForViolence)
void CrabbybaraMood::OnMMEvent(const MMDamageTakenEvent& eventData) {
    if (!gameObject()->activeInHierarchy()) return;
    GameObject* instigator = eventData.HitResponseInfo.Instigator;
    if (!instigator || eventData.AffectedHealth == _health || !_aiController || !_data) return;
    float distance = DistanceFromAi(instigator);
    if (_aiController->_attackCollider && _aiController->_attackCollider->radius < distance) return;
    if (_data->_maxDistanceToAccountForViolence < distance) return;
    if (eventData.HitResponseInfo.DamageActuallyTaken <= 0) return;
    AddAggro(instigator, _data->_attackHitAnimCurve.evaluate(distance), true);
}

// someone else started an attack within its attack range
void CrabbybaraMood::OnAttackTriggered(EICCharacterAttack* associatedAttack, StatCharacter* owner) {
    (void)associatedAttack;
    if (!gameObject()->activeInHierarchy() || !owner || !_aiController || !_data) return;
    if (owner->health() == _health) return;
    float distance = DistanceFromAi(owner->gameObject());
    if (_aiController->_attackCollider && _aiController->_attackCollider->radius < distance) return;
    if (_data->_maxDistanceToAccountForViolence < distance) return;
    float increase = _data->_attackStartedIncreaseAnimCurve.evaluate(distance);
    if (!CanAddAggro(owner->AttackableEntity())) return;
    _aiController->AddAggro(owner->AttackableEntity(), _data->_aiAggroMultiplier * increase);
    SetEnragementLevel(increase + __enragementLevel);
    _aiController->ForceRefreshAttackTarget();
}

// only in the active region, not against itself, its charmer or its charmer's allies
bool CrabbybaraMood::CanAddAggro(IAttackableEntity* instigator) {
    if (!_aiController || _aiController->GetCurrentRegionState() != RS_Active) return false;
    if (!instigator || instigator == _aiController || !instigator->EntityStatCharacter()) return false;
    EnemyCharmController* charm = _aiController->enemyCharmController();
    StatCharacter* charmedBy = charm ? charm->CharmedBy() : 0;
    if (!charmedBy) return true;
    return instigator->EntityStatCharacter() != charmedBy && instigator->CharmedBy() != charmedBy;
}

void CrabbybaraMood::OnEnemyStartedAttackAttempt(GameObject* instigator, float distance) {
    if (_data) AddAggro(instigator, _data->_attackStartedIncreaseAnimCurve.evaluate(distance), true);
}

void CrabbybaraMood::OnEnemyMadeSuccessfulAttackAttempt(GameObject* instigator, float distance) {
    if (_data) AddAggro(instigator, _data->_attackHitAnimCurve.evaluate(distance), true);
}

void CrabbybaraMood::AddAggro(GameObject* instigator, float aggroToAdd, bool addToAiAsWell) {
    IAttackableEntity* attackable = try_get_attackable(instigator);
    if (!attackable || !CanAddAggro(attackable)) return;
    if (addToAiAsWell) _aiController->AddAggro(attackable, aggroToAdd * _data->_aiAggroMultiplier);
    SetEnragementLevel(aggroToAdd + __enragementLevel);
    _aiController->ForceRefreshAttackTarget();
}

void CrabbybaraMood::AddAggro(StatCharacter* instigator, float aggroToAdd, bool addToAiAsWell) {
    if (!instigator || !CanAddAggro(instigator->AttackableEntity())) return;
    if (addToAiAsWell) _aiController->AddAggro(instigator->AttackableEntity(), _data->_aiAggroMultiplier * aggroToAdd);
    SetEnragementLevel(aggroToAdd + __enragementLevel);
    _aiController->ForceRefreshAttackTarget();
}

} // namespace crab
