#include "krabaroo_attacks.h"
#include "../../meta/runtime_data.h"
#include "../characters/stat_character.h"
#include "../characters/enemies/enemies.h"
#include "../ai/ai_detection.h"
#include "../stats/world_stats.h"
#include "../mapgen/seeds.h"
#include "../mapgen/map_generator.h"
#include "../characters/charm.h"
#include "../characters/player_charm.h"
#include "../../meta/challenges.h"
#include <float.h>
#include "../../audio/audio_manager.h"
#include "../../../engine/render/renderer2d.h"
#include "../../../engine/physics2d/physics2d.h"
#include "../../../engine/anim/animator.h"

namespace crab {

namespace {
// ChanceHelpers.PureRandom
struct PureRandomFloats : public IRandomFloatProvider {
    float nextFloat() { return Random::value(); }
};
}

static const char* const s_krabarooAttackNames[] = { "Jab_Left", "Jab_Right", "Cross_Left", "Cross_Right", "Hook_Left", "Hook_Right" };

std::string krabaroo_attack_animation_state_name(int attack) {
    char buf[32];
    if (attack >= 0 && attack < 6) crab_snprintf(buf, sizeof(buf), "%s_Intro", s_krabarooAttackNames[attack]);
    else crab_snprintf(buf, sizeof(buf), "%d_Intro", attack);
    return buf;
}

// ======================================================================= MultiAttackData
CRAB_DEFINE_SO(MultiAttackData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(MultiAttackData, "World.Evolutions.Abilities.Attacks.Unique.Krabaroo.MultiAttackData")

void MultiAttackData::load(const Node& d) {
    static const Key kW("_weightedChanceToUse"), kT("_telegraphingDuration"), kD("_durationToWaitBeforeEnablingDamageArea");
    _weightedChanceToUse = d[kW].asFloat(10);
    _telegraphingDuration = d[kT].asVec2(Vec2(0.5f, 1));
    _durationToWaitBeforeEnablingDamageArea = d[kD].asFloat();
}

// ======================================================================= MultiAttack_Krabaroo.DataUsage
static u32 is_telegraphing_anim_hash() { static const u32 h = crc32_str("IsTelegraphingAttack"); return h; }

void MultiAttack_Krabaroo::DataUsage::StartAttackWarningSignalling() {
    if (_damageCollider) _damageCollider->setEnabled(false);
    if (_damageSpriteRenderer) _damageSpriteRenderer->setColor(GlobalGameData::field("warningDamageAreaColour").asColor());
    if (_damageOnTouch) _damageOnTouch->gameObject()->setActive(true);
}

// the punch can't hit its owner; the area turns deadly
void MultiAttack_Krabaroo::DataUsage::EnableDamageArea(IAttackableEntity* owner) {
    if (!_damageOnTouch) return;
    _damageOnTouch->onDisable();
    Health* h = owner ? owner->EntityHealth() : 0;
    if (h) _damageOnTouch->IgnoreGameObject(h->gameObject());
    if (_damageSpriteRenderer) _damageSpriteRenderer->setColor(GlobalGameData::field("deadlyDamageAreaColour").asColor());
    if (_damageCollider) _damageCollider->setEnabled(true);
    _damageOnTouch->gameObject()->setActive(true);
}

void MultiAttack_Krabaroo::DataUsage::DisableDamageArea() {
    if (_damageCollider) _damageCollider->setEnabled(false);
    if (!_damageOnTouch) return;
    _damageOnTouch->onDisable();
    _damageOnTouch->gameObject()->setActive(false);
}

// ======================================================================= MultiAttack_Krabaroo
CRAB_DEFINE_COMPONENT(MultiAttack_Krabaroo, EICCharacterAttack)
CRAB_REGISTER_SCRIPT(MultiAttack_Krabaroo, "World.Evolutions.Abilities.Attacks.Unique.Krabaroo.MultiAttack_Krabaroo")

MultiAttack_Krabaroo::MultiAttack_Krabaroo()
    : _attackAudioDriver(0), _durationToLeaveDamageAreaActiveFor(0.1f), _numAttacksToExecuteMin(3), _numAttacksToExecuteMax(3),
      _allowEndingAttackEarlierIfTargetTooFarAway(false), _distanceNeededBeforeEndingPrematurely(3), _minAttacksNeededToHappenBeforeEndingEarly(1),
      _autoRefreshAttackSlotIfEndingEarly(AttackSlot_Invalid), _shouldRefreshOtherAttackSlot(false), _attackInProgress(false),
      _isWaitingForCurrentAttackToEnd(false) {}

void MultiAttack_Krabaroo::load(LoadContext& ctx, const Node& d) {
    EICCharacterAttack::load(ctx, d);
    static const Key kAudio("_attackAudioDriver"), kStarted("_onAttackStarted"), kFinished("_onAttackFinished"),
        kActive("_durationToLeaveDamageAreaActiveFor"), kNum("_numAttacksToExecute"), kMap("_attackToDataMappings"),
        kEarly("_allowEndingAttackEarlierIfTargetTooFarAway"), kDist("_distanceNeededBeforeEndingPrematurely"),
        kMinA("_minAttacksNeededToHappenBeforeEndingEarly"), kSlot("_autoRefreshAttackSlotIfEndingEarly"), kX("x"), kY("y"), kData("_data"),
        kDot("_damageOnTouch"), kCol("_damageCollider"), kRend("_damageSpriteRenderer"), kSwitch("_attackTypeSwitch");
    _attackAudioDriver = ctx.get<AttackAudioDriver>(d[kAudio]);
    _onAttackStarted.load(ctx, d[kStarted]);
    _onAttackFinished.load(ctx, d[kFinished]);
    _durationToLeaveDamageAreaActiveFor = d[kActive].asFloat(0.1f);
    Node num = d[kNum];
    _numAttacksToExecuteMin = num[kX].asInt(3);
    _numAttacksToExecuteMax = num[kY].asInt(3);
    SerializedDict dict;
    dict.load(d[kMap]);
    _attackKeys.clear();
    _attackToDataMappings.clear();
    for (u32 i = 0; i < dict.size() && i < dict.values.size(); ++i) {
        Node v = dict.values.at(i);
        DataUsage u;
        u._data = load_so<MultiAttackData>(v[kData]);
        u._damageOnTouch = ctx.get<DamageOnTouch>(v[kDot]);
        u._damageCollider = ctx.get<Collider2D>(v[kCol]);
        u._damageSpriteRenderer = ctx.get<SpriteRenderer>(v[kRend]);
        u._attackTypeSwitch.load(v[kSwitch]);
        _attackKeys.push_back(dict.keys.i32(i));
        _attackToDataMappings.push_back(u);
    }
    _allowEndingAttackEarlierIfTargetTooFarAway = d[kEarly].asBool();
    _distanceNeededBeforeEndingPrematurely = d[kDist].asFloat(3);
    _minAttacksNeededToHappenBeforeEndingEarly = d[kMinA].asInt(1);
    _autoRefreshAttackSlotIfEndingEarly = d[kSlot].asInt();
}

void MultiAttack_Krabaroo::ContinueStart() {
    EICCharacterAttack::ContinueStart();
    _animationStateChangedEventReceiver = _ownerAnimator ? _ownerAnimator->getComponent<AnimationStateChangedEventReceiver>() : 0;
    if (AnimationStateChangedEventReceiver* r = _animationStateChangedEventReceiver.get())
        r->OnStateEnterEvent.add<MultiAttack_Krabaroo, &MultiAttack_Krabaroo::OnAnimationStateEntered>(this);
    DisableDamageArea();
}

void MultiAttack_Krabaroo::onDestroy() {
    EICCharacterAttack::onDestroy();
    if (AnimationStateChangedEventReceiver* r = _animationStateChangedEventReceiver.get())
        r->OnStateEnterEvent.remove<MultiAttack_Krabaroo, &MultiAttack_Krabaroo::OnAnimationStateEntered>(this);
    _animationStateChangedEventReceiver.reset();
}

void MultiAttack_Krabaroo::onDisable() {
    EICCharacterAttack::onDisable();
    if (!_attackInProgress) return;
    _attackInProgress = false;
    DisableDamageArea();
}

void MultiAttack_Krabaroo::TurnWeaponOff() {
    Weapon::TurnWeaponOff();
    DisableDamageArea();
    _attackInProgress = false;
    if (_ownerAnimator) _ownerAnimator->setBool(is_telegraphing_anim_hash(), false);
}

// an attack that ended early hands its slot's turn to the other attack slot straight away
void MultiAttack_Krabaroo::MarkAttackFinished() {
    EICCharacterAttack::MarkAttackFinished();
    if (_shouldRefreshOtherAttackSlot && _autoRefreshAttackSlotIfEndingEarly != AttackSlot_Invalid) {
        AIDetectionController* ai = Owner() ? Owner()->getComponentInParent<AIDetectionController>() : 0;
        StatCharacter* enemy = ai ? ai->EnemyCharacter() : 0;
        CharacterAttackManager* m = enemy ? enemy->AttackManager() : 0;
        if (m) {
            m->ResetCooldown(_autoRefreshAttackSlotIfEndingEarly, 0.01f, 0, false);
            m->SetGlobalCooldown(_autoRefreshAttackSlotIfEndingEarly, Time::time);
        }
    }
    _shouldRefreshOtherAttackSlot = false;
}

void MultiAttack_Krabaroo::DisableDamageArea() {
    for (u32 i = 0; i < _attackToDataMappings.size(); ++i) _attackToDataMappings[i].DisableDamageArea();
}

// a weighted pick among the punches not thrown yet in this combo
int MultiAttack_Krabaroo::PickNextAttack() {
    std::vector<int> attacks;
    std::vector<float> weights;
    for (u32 i = 0; i < _attackKeys.size(); ++i) {
        if (_alreadyUsedAttacks.count(_attackKeys[i])) continue;
        MultiAttackData* data = _attackToDataMappings[i]._data;
        attacks.push_back(_attackKeys[i]);
        weights.push_back(data ? data->WeightedChanceToUse() : 0.0f);
    }
    if (attacks.empty()) return 0;
    PureRandomFloats rnd;
    int k = pick_weighted(&weights[0], (int)weights.size(), rnd);
    return k >= 0 ? attacks[k] : 0;
}

MultiAttack_Krabaroo::DataUsage* MultiAttack_Krabaroo::FindData(int attack) {
    for (u32 i = 0; i < _attackKeys.size(); ++i)
        if (_attackKeys[i] == attack) return &_attackToDataMappings[i];
    return 0;
}

void MultiAttack_Krabaroo::OnAnimationStateEntered(const AnimatorStateEventInfo& data) {
    if (_isWaitingForCurrentAttackToEnd && data.DataKeyword && data.is("AttackEnded")) _isWaitingForCurrentAttackToEnd = false;
}

void MultiAttack_Krabaroo::SetDamage(const Vec2& damageRange) {
    for (u32 i = 0; i < _attackToDataMappings.size(); ++i) {
        DamageOnTouch* dot = _attackToDataMappings[i]._damageOnTouch;
        if (!dot) continue;
        dot->MinDamageCaused = damageRange.x;
        dot->MaxDamageCaused = damageRange.y;
    }
}

void MultiAttack_Krabaroo::ListenForHitHealthDamageable(CharacterHandleWeapon* listener) {
    for (u32 i = 0; i < _attackToDataMappings.size(); ++i)
        if (DamageOnTouch* dot = _attackToDataMappings[i]._damageOnTouch)
            dot->HitDamageableEvent.add<CharacterHandleWeapon, &CharacterHandleWeapon::HitHealthDamageable>(listener);
}

void MultiAttack_Krabaroo::UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener) {
    for (u32 i = 0; i < _attackToDataMappings.size(); ++i)
        if (DamageOnTouch* dot = _attackToDataMappings[i]._damageOnTouch)
            dot->HitDamageableEvent.remove<CharacterHandleWeapon, &CharacterHandleWeapon::HitHealthDamageable>(listener);
}

// numAttacks punches in a row at the attack target.  Each: face the target and telegraph, wait, punch (damage area
// after the data's delay, on for _durationToLeaveDamageAreaActiveFor), then wait for the animator's AttackEnded.
// Stops when the target is gone, or (if allowed) when it got too far away after enough punches.
class MultiLaunchAttackCo : public AttackCoroutine<MultiAttack_Krabaroo> {
public:
    explicit MultiLaunchAttackCo(MultiAttack_Krabaroo* a)
        : AttackCoroutine<MultiAttack_Krabaroo>(a), m_numAttacks(0), m_radiusOfTargetAndSelf(0), m_i(0), m_associatedData(0) {}
    bool run(MultiAttack_Krabaroo* a) {
        switch (state) {
        case 0: {
            if (a->_attackInProgress) return false;
            a->_shouldRefreshOtherAttackSlot = false;
            a->_attackInProgress = true;
            a->_onAttackStarted.invoke();
            a->_alreadyUsedAttacks.clear();
            m_numAttacks = Random::range(a->_numAttacksToExecuteMin, a->_numAttacksToExecuteMax + 1);
            AIDetectionController* ai = a->Owner() ? a->Owner()->getComponentInParent<AIDetectionController>() : 0;
            m_ai = ai;
            if (!ai) return false;
            m_radiusOfTargetAndSelf = ai->EntityRadius();
            if (IAttackableEntity* t = ai->CurrentAttackTarget()) m_radiusOfTargetAndSelf += t->EntityRadius();
            m_i = 0;
            return nextAttack(a);
        }
        case 1:
            a->_isWaitingForCurrentAttackToEnd = true;
            if (a->_ownerAnimator) a->_ownerAnimator->setBool(is_telegraphing_anim_hash(), false);
            if (a->_attackAudioDriver) a->_attackAudioDriver->StartAttackDamageAreaEnabledSfx();
            state = 2;
            waitForSeconds(m_associatedData && m_associatedData->_data ? m_associatedData->_data->DurationToWaitBeforeEnablingDamageArea() : 0.0f);
            return true;
        case 2:
            if (m_associatedData) m_associatedData->EnableDamageArea(a->AttackableEntityOwner());
            state = 3;
            waitForSeconds(a->_durationToLeaveDamageAreaActiveFor);
            return true;
        case 3:
            if (m_associatedData) m_associatedData->DisableDamageArea();
            return waitForAttackEnd(a);
        case 4:
            return waitForAttackEnd(a);
        }
        return false;
    }
private:
    bool waitForAttackEnd(MultiAttack_Krabaroo* a) {
        if (a->_isWaitingForCurrentAttackToEnd) {
            state = 4;
            waitFrame();
            return true;
        }
        if (a->_attackAudioDriver) a->_attackAudioDriver->FinishAttackSfx();
        m_associatedData = 0;
        ++m_i;
        return nextAttack(a);
    }
    bool nextAttack(MultiAttack_Krabaroo* a) {
        AIDetectionController* ai = m_ai.get();
        if (m_i < m_numAttacks && ai) {
            int attack = a->PickNextAttack();
            a->_alreadyUsedAttacks.insert(attack);
            IAttackableEntity* target = ai->CurrentAttackTarget();
            Transform* tt = target ? target->EntityTransform() : 0;
            if (tt) {
                Vec3 tp3 = tt->position(), sp3 = a->transform()->position();
                Vec2 tp(tp3.x, tp3.y), sp(sp3.x, sp3.y);
                bool tooFar = a->_allowEndingAttackEarlierIfTargetTooFarAway && m_i >= a->_minAttacksNeededToHappenBeforeEndingEarly &&
                              (tp - sp).length() - m_radiusOfTargetAndSelf >= a->_distanceNeededBeforeEndingPrematurely;
                if (!tooFar) return telegraph(a, attack, tp, sp);
                if (a->_autoRefreshAttackSlotIfEndingEarly != AttackSlot_Invalid) {
                    StatCharacter* enemy = ai->EnemyCharacter();
                    if (CharacterAttackManager* m = enemy ? enemy->AttackManager() : 0)
                        m->ResetCooldown(a->_autoRefreshAttackSlotIfEndingEarly, 0.01f, 0, false);
                    a->_shouldRefreshOtherAttackSlot = true;
                }
            }
        }
        a->DisableDamageArea();
        a->_attackInProgress = false;
        a->_onAttackFinished.invoke();
        a->MarkAttackFinished();
        return false;
    }
    bool telegraph(MultiAttack_Krabaroo* a, int attack, const Vec2& targetPos, const Vec2& selfPos) {
        if (NavMeshController* nav = a->navMeshController()) nav->StopCurrentMovement();
        Vec2 d = targetPos - selfPos;
        float len = d.length();
        Vec3 dir = len > 1e-5f ? Vec3(d.x / len, d.y / len, 0) : Vec3();
        if (a->_weaponAim) a->_weaponAim->SetCurrentAim(dir, false);
        a->RefreshAttackDirection();
        a->FaceAITowardsPosition(targetPos);
        if (a->_ownerAnimator) a->_ownerAnimator->setBool(is_telegraphing_anim_hash(), true);
        m_associatedData = a->FindData(attack);
        if (!m_associatedData) return false;
        m_associatedData->StartAttackWarningSignalling();
        float telegraphing = m_associatedData->_data ? m_associatedData->_data->TelegraphingDuration() : 0.0f;
        if (a->Owner()) m_associatedData->_attackTypeSwitch.setSwitch(a->Owner()->gameObject());
        if (a->_attackAudioDriver) a->_attackAudioDriver->StartAttackAnimationSfx();
        if (a->_ownerAnimator) a->_ownerAnimator->play(krabaroo_attack_animation_state_name(attack).c_str());
        state = 1;
        waitForSeconds(telegraphing);
        return true;
    }
    Ref<AIDetectionController> m_ai;
    int m_numAttacks;
    float m_radiusOfTargetAndSelf;
    int m_i;
    MultiAttack_Krabaroo::DataUsage* m_associatedData;
};

Task* MultiAttack_Krabaroo::CoLaunchAttack() { return new MultiLaunchAttackCo(this); }

// ======================================================================= CheerleadingAttack_Shared
CRAB_DEFINE_COMPONENT(CheerleadingAttack_Shared, EICCharacterAttack)
CRAB_REGISTER_SCRIPT(CheerleadingAttack_Shared, "World.Evolutions.Abilities.Attacks.Unique.Krabaroo.CheerleadingAttack_Shared")

static u32 cheerleading_dance_anim_hash() { static const u32 h = crc32_str("IsCheerleading"); return h; }

CheerleadingAttack_Shared::CheerleadingAttack_Shared()
    : DelayAfterAttackDuration(0), _durationBeforeCharming(1), _durationAfterCharming(0.3f), _chaseTargetTimeout(4), _minDistanceNeededToTarget(4),
      _enemyTriggerCollider(0), _maxDistanceToFindCharmableTargets(15), _charmPlayerAllyScoreMultiplier(1.5f), _frequencyToReEvaluateCanUse(1),
      _attackAudioDriver(0), _attackInProgress(false), _timeToNextReevaluate(0) {}

void CheerleadingAttack_Shared::load(LoadContext& ctx, const Node& d) {
    EICCharacterAttack::load(ctx, d);
    static const Key kBefore("_durationBeforeCharming"), kAfter("_durationAfterCharming"), kChase("_chaseTargetTimeout"),
        kMinD("_minDistanceNeededToTarget"), kDelay("DelayAfterAttackDuration"), kTrig("_enemyTriggerCollider"),
        kMaxD("_maxDistanceToFindCharmableTargets"), kAlly("_charmPlayerAllyScoreMultiplier"), kFreq("_frequencyToReEvaluateCanUse"),
        kAudio("_attackAudioDriver"), kStarted("_onAttackStarted"), kFinished("_onAttackFinished");
    _durationBeforeCharming = d[kBefore].asFloat(1);
    _durationAfterCharming = d[kAfter].asFloat(0.3f);
    _chaseTargetTimeout = d[kChase].asFloat(4);
    _minDistanceNeededToTarget = d[kMinD].asFloat(4);
    DelayAfterAttackDuration = d[kDelay].asFloat();
    _enemyTriggerCollider = ctx.get<CircleCollider2D>(d[kTrig]);
    _maxDistanceToFindCharmableTargets = d[kMaxD].asFloat(15);
    _charmPlayerAllyScoreMultiplier = d[kAlly].asFloat(1.5f);
    _frequencyToReEvaluateCanUse = d[kFreq].asFloat(1);
    _attackAudioDriver = ctx.get<AttackAudioDriver>(d[kAudio]);
    _onAttackStarted.load(ctx, d[kStarted]);
    _onAttackFinished.load(ctx, d[kFinished]);
}

void CheerleadingAttack_Shared::SetOwner(Character* newOwner, CharacterHandleWeapon* handleWeapon) {
    EICCharacterAttack::SetOwner(newOwner, handleWeapon);
    StatCharacter* o = StatCharacterOwner();
    _ownAiDetectionController = o ? o->gameObject()->getComponent<AIDetectionController>() : 0;
}

// the trigger finds the enemies around; the attack is only usable while one of them is worth charming
void CheerleadingAttack_Shared::onEnable() {
    EICCharacterAttack::onEnable();
    if (_enemyTriggerCollider) {
        _enemyTriggerCollider->radius = _maxDistanceToFindCharmableTargets;
        _enemyTriggerCollider->markShapeDirty();
    }
    ReevaluateCanUse();
}

// C#: CheerleadingAttack_Shared.OnDestroy (the bindings go when it is disabled, before it is destroyed)
void CheerleadingAttack_Shared::onDisable() {
    EICCharacterAttack::onDisable();
    if (_attackInProgress) {
        _attackInProgress = false;
        EndAttackSignalling();
    }
    if (_ownerAnimator) _ownerAnimator->setBool(cheerleading_dance_anim_hash(), false);
    _nearbyEnemies.clear();
    ReevaluateCanUse();
}

void CheerleadingAttack_Shared::TurnWeaponOff() {
    Weapon::TurnWeaponOff();
    EndAttackSignalling();
    StatCharacter* o = StatCharacterOwner();
    if (!o) return;
    o->SetSprintMode(Sprint_None);
    _attackInProgress = false;
    AIDetectionController* ai = _ownAiDetectionController.get();
    BasicEnemyCharacter* self = ai ? ai->EnemyCharacter() : 0;
    if (self && self->navigation()) self->navigation()->TryEnableMovement(this);
}

void CheerleadingAttack_Shared::lateUpdate() {
    EICCharacterAttack::lateUpdate();
    if (_attackInProgress || Time::time < _timeToNextReevaluate) return;
    ReevaluateCanUse();
}

void CheerleadingAttack_Shared::StartAttackWarningSignalling() { if (_weaponAim) _weaponAim->AimControlActive = false; }

void CheerleadingAttack_Shared::EndAttackSignalling() { if (_weaponAim) _weaponAim->AimControlActive = true; }

static BasicEnemyCharacter* enemy_in(Collider2D* other) {
    return other ? other->gameObject()->getComponentInChildren<BasicEnemyCharacter>() : 0;
}

void CheerleadingAttack_Shared::onTriggerEnter2D(Collider2D* other) {
    BasicEnemyCharacter* e = enemy_in(other);
    if (!e) return;
    for (u32 i = 0; i < _nearbyEnemies.size(); ++i)
        if (_nearbyEnemies[i].get() == e) return;
    _nearbyEnemies.push_back(e);
    ReevaluateCanUse();
}

void CheerleadingAttack_Shared::onTriggerExit2D(Collider2D* other) {
    BasicEnemyCharacter* e = enemy_in(other);
    if (!e) return;
    for (u32 i = 0; i < _nearbyEnemies.size(); ++i)
        if (_nearbyEnemies[i].get() == e) {
            _nearbyEnemies.erase(_nearbyEnemies.begin() + i);
            ReevaluateCanUse();
            return;
        }
}

// usable while this Krabaroo can charm more and a target is around
void CheerleadingAttack_Shared::ReevaluateCanUse() {
    bool canUse = false;
    AIDetectionController* ai = _ownAiDetectionController.get();
    EnemyCharmController* charm = ai ? ai->enemyCharmController() : 0;
    if (StatCharacterOwner() && charm && charm->CurrentNumCharmedEnemies() < charm->GetMaxNumCharmableEnemies()) {
        BasicEnemyCharacter* target = 0;
        canUse = TryFindBestCharmTarget(target);
    }
    WeaponCurrentlyActive = canUse;
    _timeToNextReevaluate = Time::time + _frequencyToReEvaluateCanUse;
}

// The nearby enemy worth the most: apex rank x remaining health, more for the player's allies.  It must be able to
// attack, be seen, be in range and on the same side of the blocking brambles, and not already be charmed by us.
bool CheerleadingAttack_Shared::TryFindBestCharmTarget(BasicEnemyCharacter*& bestCharmTarget) {
    bestCharmTarget = 0;
    MapGenerator* map = MapGenerator::instance();
    StatCharacter* owner = StatCharacterOwner();
    if (!map || !owner || !owner->GridCellTrackable()) return false;
    Vec3 op3 = owner->transform()->position();
    Vec2 ownerPos(op3.x, op3.y);
    bool ownerInBramble = map->IsGridCellInBlockingBrambleArea(owner->GridCellTrackable()->CurrentGridCellId());
    float bestScore = -FLT_MAX;
    for (u32 i = 0; i < _nearbyEnemies.size(); ++i) {
        BasicEnemyCharacter* e = _nearbyEnemies[i].get();
        if (!e || e->IsPlayerCharacter() || !e->IsVisibleToEnemies() || e == owner) continue;
        AIDetectionController* ai = e->detection();
        if (!ai || !ai->CanAttack() || !ai->EnemyCharacter() || !ai->EnemyCharacter()->GetStatusController()) continue;
        // bosses only qualify in a Wild Wild World run (that challenge alone), as wild bosses
        if (ai->IsBossOrBabyBoss() &&
            (RuntimeDataManager::Run().Challenge != (int)Challenge_WildWildWorld || !ai->bossEntityIsWild())) continue;
        if (!e->GridCellTrackable() || map->IsGridCellInBlockingBrambleArea(e->GridCellTrackable()->CurrentGridCellId()) != ownerInBramble) continue;
        Vec3 ep3 = e->transform()->position();
        if ((Vec2(ep3.x, ep3.y) - ownerPos).length() > _maxDistanceToFindCharmableTargets) continue;
        EnemyCharmController* charm = ai->enemyCharmController();
        if (!charm) continue;
        bool isPlayerAlly = false;
        if (charm->IsCharmed()) {
            if (charm->IsCharmedByPlayer()) {
                // the ally the player is courting right now is skipped
                if (PlayerCharacter::IsSpawned()) {
                    PlayerCharmController* pc = player_charm_controller();
                    if (pc && pc->CourtedAlly() == ai) continue;
                }
                isPlayerAlly = true;
            } else if (charm->RootCharmedBy() == owner) {
                continue;
            }
        }
        Health* h = e->health();
        if (!h) continue;
        float score = (float)ai->ApexRank() * h->CurrentRemainingNormalizedHealth();
        if (isPlayerAlly) score *= _charmPlayerAllyScoreMultiplier;
        if (score > bestScore && score > 0) {
            bestCharmTarget = e;
            bestScore = score;
        }
    }
    return bestCharmTarget != 0;
}

// Walks up to the best charm target (re-picking one if it dies, giving up after _chaseTargetTimeout), dances for
// _durationBeforeCharming, charms it and sets it on our attack target, then holds for _durationAfterCharming.
class CheerleadingLaunchAttackCo : public AttackCoroutine<CheerleadingAttack_Shared> {
public:
    explicit CheerleadingLaunchAttackCo(CheerleadingAttack_Shared* a)
        : AttackCoroutine<CheerleadingAttack_Shared>(a), m_stoppingDistance(0), m_maxTimeout(0) {}
    bool run(CheerleadingAttack_Shared* a) {
        switch (state) {
        case 0: {
            if (a->_attackInProgress) return false;
            AIDetectionController* ai = a->_ownAiDetectionController.get();
            EnemyCharmController* charm = ai ? ai->enemyCharmController() : 0;
            BasicEnemyCharacter* target = 0;
            if (!charm || charm->IsAtCharmLimit() || !a->TryFindBestCharmTarget(target)) {
                a->MarkAttackFinished();
                return false;
            }
            m_charmTarget = target;
            if (StatCharacter* o = a->StatCharacterOwner()) o->SetSprintMode(Sprint_None);
            AIDetectionController* targetAi = target->detection();
            m_stoppingDistance = ai->EntityRadius() + a->_minDistanceNeededToTarget + (targetAi ? targetAi->EntityRadius() : 0.0f);
            NavMeshController* nav = a->navMeshController();
            if (!nav || !nav->SetTargetDestination(a, target->transform(), m_stoppingDistance)) {
                a->MarkAttackFinished();
                return false;
            }
            a->_attackInProgress = true;
            a->_onAttackStarted.invoke();
            if (a->_attackAudioDriver) a->_attackAudioDriver->StartAttackAnimationSfx();
            m_maxTimeout = Time::time + a->_chaseTargetTimeout;
            return chase(a);
        }
        case 1:
            return chase(a);
        case 2: {
            BasicEnemyCharacter* target = m_charmTarget.get();
            if (target && target->health() && target->health()->IsAlive()) {
                AIDetectionController* targetAi = target->detection();
                AIDetectionController* ai = a->_ownAiDetectionController.get();
                BasicEnemyCharacter* self = ai ? ai->EnemyCharacter() : 0;
                EnemyCharmController* charm = self && self->detection() ? self->detection()->enemyCharmController() : 0;
                if (targetAi && charm) {
                    charm->TryCharmIgnoringChances(targetAi, true, true);
                    if (IAttackableEntity* t = ai->CurrentAttackTarget()) targetAi->FocusAggroOnCharacter(t);
                }
            }
            state = 3;
            waitForSeconds(a->_durationAfterCharming);
            return true;
        }
        case 3:
            return finishDance(a);
        case 4:
            return finish(a);
        }
        return false;
    }
private:
    bool chase(CheerleadingAttack_Shared* a) {
        NavMeshController* nav = a->navMeshController();
        if (Time::time < m_maxTimeout) {
            bool arrived = nav && !nav->PathPending() && nav->RemainingDistance() <= m_stoppingDistance;
            if (!arrived) {
                BasicEnemyCharacter* target = m_charmTarget.get();
                if (target && target->health() && target->health()->IsAlive()) {
                    state = 1;
                    waitFrame();
                    return true;
                }
                BasicEnemyCharacter* next = 0;
                bool found = a->TryFindBestCharmTarget(next);
                m_charmTarget = next;
                if (found && nav && nav->SetTargetDestination(a, next->transform())) {
                    state = 1;
                    waitFrame();
                    return true;
                }
                a->_attackInProgress = false;
            }
        }
        return dance(a);
    }
    bool dance(CheerleadingAttack_Shared* a) {
        AIDetectionController* ai = a->_ownAiDetectionController.get();
        BasicEnemyCharacter* self = ai ? ai->EnemyCharacter() : 0;
        m_navMeshController = self ? self->navigation() : 0;
        if (!a->_attackInProgress || !m_charmTarget.valid()) return finishDance(a);
        a->StartAttackWarningSignalling();
        if (a->_attackAudioDriver) a->_attackAudioDriver->StartAttackDamageAreaEnabledSfx();
        if (NavMeshController* nav = m_navMeshController.get()) {
            nav->StopCurrentMovement();
            nav->DisableMovement(a);
        }
        if (a->_ownerAnimator) a->_ownerAnimator->setBool(cheerleading_dance_anim_hash(), true);
        state = 2;
        waitForSeconds(a->_durationBeforeCharming);
        return true;
    }
    bool finishDance(CheerleadingAttack_Shared* a) {
        if (NavMeshController* nav = m_navMeshController.get()) nav->TryEnableMovement(a);
        if (a->_ownerAnimator) a->_ownerAnimator->setBool(cheerleading_dance_anim_hash(), false);
        a->_attackInProgress = false;
        if (a->_attackAudioDriver) a->_attackAudioDriver->FinishAttackSfx();
        a->EndAttackSignalling();
        if (a->DelayAfterAttackDuration > 0) {
            state = 4;
            waitForSeconds(a->DelayAfterAttackDuration);
            return true;
        }
        return finish(a);
    }
    bool finish(CheerleadingAttack_Shared* a) {
        if (StatCharacter* o = a->StatCharacterOwner()) o->SetSprintMode(Sprint_None);
        a->_onAttackFinished.invoke();
        a->MarkAttackFinished();
        return false;
    }
    Ref<BasicEnemyCharacter> m_charmTarget;
    float m_stoppingDistance;
    float m_maxTimeout;
    Ref<NavMeshController> m_navMeshController;
};

Task* CheerleadingAttack_Shared::CoLaunchAttack() { return new CheerleadingLaunchAttackCo(this); }

} // namespace crab
