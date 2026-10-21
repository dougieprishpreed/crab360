#include "spiderfrog_attacks.h"
#include "../characters/stat_character.h"
#include "../characters/enemies/enemies.h"
#include "../ai/ai_detection.h"
#include "../stats/world_stats.h"
#include "../../audio/audio_manager.h"
#include "../../../engine/render/renderer2d.h"
#include "../../../engine/render/line_renderer.h"
#include "../../../engine/physics2d/physics2d.h"

namespace crab {

CRAB_DEFINE_COMPONENT(SpiderfrogTongueLash, EICCharacterAttack)
CRAB_REGISTER_SCRIPT(SpiderfrogTongueLash, "World.Evolutions.Abilities.Attacks.SpiderfrogTongueLash")

static u32 is_extending_tongue_anim_hash() { static const u32 h = crc32_str("IsExtendingTongue"); return h; }

SpiderfrogTongueLash::SpiderfrogTongueLash()
    : ExistingDamageArea(0), _aiDetectionController(0), _damageAreaVisualTemplate(0), _mouthStartRoot(0), _tongueTip(0), _tongueLineRenderer(0),
      _introAnimationDuration(0), _tongueExtendingSpeedPerSecond(5), _tongueRetractionSpeedPerSecond(5), _attackAreaActiveDuration(1),
      _outroAnimationDuration(0), _stunDuration(0), _attackAudioDriver(0), _damageAreaCollider2D(0), _attackInProgress(false), _damageOnTouch(0),
      m_boundHit(false), m_boundPlayerArea(false) {}

void SpiderfrogTongueLash::load(LoadContext& ctx, const Node& d) {
    EICCharacterAttack::load(ctx, d);
    static const Key kDA("ExistingDamageArea"), kVis("_damageAreaVisualTemplate"), kMouth("_mouthStartRoot"), kTip("_tongueTip"),
        kLine("_tongueLineRenderer"), kIntro("_introAnimationDuration"), kExt("_tongueExtendingSpeedPerSecond"),
        kRet("_tongueRetractionSpeedPerSecond"), kActive("_attackAreaActiveDuration"), kOutro("_outroAnimationDuration"), kStun("_stunDuration"),
        kAudio("_attackAudioDriver"), kStarted("_onAttackStarted"), kFinished("_onAttackFinished");
    ExistingDamageArea = ctx.get<DamageOnTouch>(d[kDA]);
    _damageAreaVisualTemplate = ctx.get<SpriteRenderer>(d[kVis]);
    _mouthStartRoot = ctx.get<Transform>(d[kMouth]);
    _tongueTip = ctx.get<SpriteRenderer>(d[kTip]);
    _tongueLineRenderer = ctx.get<LineRenderer>(d[kLine]);
    _introAnimationDuration = d[kIntro].asFloat();
    _tongueExtendingSpeedPerSecond = d[kExt].asFloat(5);
    _tongueRetractionSpeedPerSecond = d[kRet].asFloat(5);
    _attackAreaActiveDuration = d[kActive].asFloat(1);
    _outroAnimationDuration = d[kOutro].asFloat();
    _stunDuration = d[kStun].asFloat();
    _attackAudioDriver = ctx.get<AttackAudioDriver>(d[kAudio]);
    _onAttackStarted.load(ctx, d[kStarted]);
    _onAttackFinished.load(ctx, d[kFinished]);
}

void SpiderfrogTongueLash::Initialization() {
    EICCharacterAttack::Initialization();
    StatCharacter* sc = StatCharacterOwner();
    if (sc && sc->typeInfo()->isA(&BasicEnemyCharacter::s_type)) _aiDetectionController = sc->getComponent<AIDetectionController>();
    if (!_damageArea.valid()) {
        CreateDamageArea();
        DisableDamageArea();
        EndAttackSignalling();
    }
    if (ExistingDamageArea) {
        if (m_boundHit) ExistingDamageArea->HitDamageableEvent.remove<SpiderfrogTongueLash, &SpiderfrogTongueLash::OnHitHealthDamageable>(this);
        ExistingDamageArea->HitDamageableEvent.add<SpiderfrogTongueLash, &SpiderfrogTongueLash::OnHitHealthDamageable>(this);
        m_boundHit = true;
    }
    if (_tongueTip) _tongueTip->setEnabled(false);
    if (_tongueLineRenderer) _tongueLineRenderer->setEnabled(false);
    if (Owner() && _damageOnTouch) _damageOnTouch->Owner = Owner()->gameObject();
    GameObject* area = _damageArea.get();
    if (!area) return;
    _initialDamageAreaSize = area->transform()->localScale();
    // on the player the tongue follows the attack area stat
    PlayerCharacter* p = getComponentInParent<PlayerCharacter>();
    if (!p) return;
    if (!m_boundPlayerArea) {
        p->EntityStats()->AttackAreaModifier.OnChanged.add<SpiderfrogTongueLash, &SpiderfrogTongueLash::OnPlayerAttackAreaModifierStatChanged>(this);
        m_boundPlayerArea = true;
    }
    OnPlayerAttackAreaModifierStatChanged();
}

void SpiderfrogTongueLash::onDestroy() {
    EICCharacterAttack::onDestroy();
    if (m_boundPlayerArea) {
        if (PlayerStats* st = PlayerStats::Instance())
            st->AttackAreaModifier.OnChanged.remove<SpiderfrogTongueLash, &SpiderfrogTongueLash::OnPlayerAttackAreaModifierStatChanged>(this);
        m_boundPlayerArea = false;
    }
    if (m_boundHit && ExistingDamageArea && !ExistingDamageArea->isDestroyed())
        ExistingDamageArea->HitDamageableEvent.remove<SpiderfrogTongueLash, &SpiderfrogTongueLash::OnHitHealthDamageable>(this);
    m_boundHit = false;
}

void SpiderfrogTongueLash::OnPlayerAttackAreaModifierStatChanged() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    GameObject* area = _damageArea.get();
    if (!p || !area) return;
    area->transform()->setLocalScale(_initialDamageAreaSize * p->EntityStats()->AttackAreaModifier.value());
}

void SpiderfrogTongueLash::CreateDamageArea() {
    if (!ExistingDamageArea) return;
    _damageArea = ExistingDamageArea->gameObject();
    _damageAreaCollider2D = ExistingDamageArea->getComponent<Collider2D>();
    _damageOnTouch = ExistingDamageArea;
    _damageOnTouch->ContextualDeathTip = _contextualDeathTip;
    if (!CanDamageOwner && Owner() && Owner()->CharacterHealth) _damageOnTouch->IgnoreGameObject(Owner()->CharacterHealth->gameObject());
}

// the tongue tip sits at the position, the line runs from the mouth to it
void SpiderfrogTongueLash::SetTonguePositionOffset(const Vec3& position) {
    if (!_tongueTip) return;
    _tongueTip->transform()->setPosition(position);
    if (!_mouthStartRoot || !_tongueLineRenderer) return;
    _tongueLineRenderer->setPosition(0, _mouthStartRoot->position());
    _tongueLineRenderer->setPosition(1, position);
}

void SpiderfrogTongueLash::StartAttackWarningSignalling() {
    if (_weaponAim) _weaponAim->AimControlActive = false;
}

void SpiderfrogTongueLash::StartAttackingDamageSignaling() {
    if (!_damageAreaVisualTemplate) return;
    _damageAreaVisualTemplate->setColor(GlobalGameData::field("deadlyDamageAreaColour").asColor());
    _damageAreaVisualTemplate->setEnabled(true);
}

void SpiderfrogTongueLash::EndAttackSignalling() {
    if (_damageAreaVisualTemplate) _damageAreaVisualTemplate->setEnabled(false);
    if (_tongueTip) _tongueTip->setEnabled(false);
    if (_tongueLineRenderer) _tongueLineRenderer->setEnabled(false);
    if (_weaponAim) _weaponAim->AimControlActive = true;
}

void SpiderfrogTongueLash::EnableDamageArea() {
    if (!_damageOnTouch) return;
    _damageOnTouch->onDisable();        // fresh per-hit bookkeeping
    if (_damageAreaCollider2D) _damageAreaCollider2D->setEnabled(true);
}

void SpiderfrogTongueLash::DisableDamageArea() {
    if (_damageAreaCollider2D) _damageAreaCollider2D->setEnabled(false);
}

void SpiderfrogTongueLash::SetExtendingTongue(bool extending) {
    if (_ownerAnimator) _ownerAnimator->setBool(is_extending_tongue_anim_hash(), extending);
}

void SpiderfrogTongueLash::onDisable() {
    EICCharacterAttack::onDisable();
    if (!_attackInProgress) return;
    _attackInProgress = false;
    DisableDamageArea();
    EndAttackSignalling();
}

void SpiderfrogTongueLash::TurnWeaponOff() {
    Weapon::TurnWeaponOff();
    SetExtendingTongue(false);
    DisableDamageArea();
    EndAttackSignalling();
    _attackInProgress = false;
}

// a damaged victim (not the owner, nor whoever charmed the spiderfrog) is stunned, longer with its stun duration stat
void SpiderfrogTongueLash::OnHitHealthDamageable(Health* health) {
    if (!health || (Owner() && health == Owner()->CharacterHealth)) return;
    if (health->LastDamageActuallyTaken <= 0) return;
    StatCharacter* victim = health->getComponentInParent<StatCharacter>();
    if (!victim) return;
    if (_aiDetectionController && _aiDetectionController->IsCharmed() && victim == _aiDetectionController->CharmedBy()) return;
    if (_stunDuration <= 0) return;
    AEntityStats* st = victim->EntityStats();
    if (!st) return;
    victim->Status().AddStatusForTime(Status_Stunned, this, _stunDuration * st->StunDurationMultiplier.value(), victim);
}

void SpiderfrogTongueLash::SetDamage(const Vec2& damageRange) {
    if (!_damageOnTouch) return;
    _damageOnTouch->MinDamageCaused = damageRange.x;
    _damageOnTouch->MaxDamageCaused = damageRange.y;
}

void SpiderfrogTongueLash::ListenForHitHealthDamageable(CharacterHandleWeapon* listener) {
    if (_damageOnTouch && listener) _damageOnTouch->HitDamageableEvent.add<CharacterHandleWeapon, &CharacterHandleWeapon::HitHealthDamageable>(listener);
}

void SpiderfrogTongueLash::UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener) {
    if (_damageOnTouch && listener) _damageOnTouch->HitDamageableEvent.remove<CharacterHandleWeapon, &CharacterHandleWeapon::HitHealthDamageable>(listener);
}

// SpiderfrogTongueLash.CoLaunchAttack: open the mouth, shoot the tongue at where the target is (damage area on),
// hold it there, reel it back in, then an optional outro
class TongueLaunchAttackCo : public AttackCoroutine<SpiderfrogTongueLash> {
public:
    explicit TongueLaunchAttackCo(SpiderfrogTongueLash* a)
        : AttackCoroutine<SpiderfrogTongueLash>(a), m_moving(false), m_startTime(0), m_endTime(0) {}
    bool run(SpiderfrogTongueLash* a) {
        switch (state) {
        case 0: {
            if (a->_attackInProgress) return false;
            Character* owner = a->Owner();
            AIDetectionController* ai = owner ? owner->getComponent<AIDetectionController>() : 0;
            IAttackableEntity* target = ai ? ai->CurrentAttackTarget() : 0;
            Transform* tt = target ? target->EntityTransform() : 0;
            if (!tt) return false;
            m_targetPosition = tt->position2();
            a->_attackInProgress = true;
            a->_onAttackStarted.invoke();
            if (a->_attackAudioDriver) a->_attackAudioDriver->StartAttackAnimationSfx();
            a->StartAttackWarningSignalling();
            a->SetExtendingTongue(true);
            state = 1;
            waitForSeconds(a->_introAnimationDuration);
            return true;
        }
        case 1:
            if (a->_tongueTip) a->_tongueTip->setEnabled(true);
            if (a->_tongueLineRenderer) a->_tongueLineRenderer->setEnabled(true);
            if (!a->_attackInProgress) return retract(a);
            a->StartAttackingDamageSignaling();
            a->EnableDamageArea();
            startMove(a->_tongueExtendingSpeedPerSecond, mouthPosition(a), m_targetPosition);
            return extendLoop(a);
        case 2:
            return extendLoop(a);
        case 3:
            if (a->_attackAudioDriver) a->_attackAudioDriver->StartAttackDamageAreaEnabledSfx();
            state = 4;
            waitForSeconds(a->_attackAreaActiveDuration);
            return true;
        case 4:
            return retract(a);
        case 5:
            return retractLoop(a);
        case 6:
            return finish(a);
        }
        return false;
    }
private:
    static Vec2 mouthPosition(SpiderfrogTongueLash* a) { return a->_mouthStartRoot ? a->_mouthStartRoot->position2() : Vec2(); }
    // CoExtendOrRetractTongue: from origin to destination at speed (by Time.time)
    void startMove(float speed, const Vec2& origin, const Vec2& destination) {
        m_origin = origin;
        m_destination = destination;
        m_startTime = Time::time;
        m_endTime = m_startTime + (destination - origin).length() / speed;
        m_moving = true;
    }
    bool stepMove(SpiderfrogTongueLash* a) {
        float t = 0;
        if (m_startTime != m_endTime) t = clamp01((Time::time - m_startTime) / (m_endTime - m_startTime));
        Vec2 p = m_origin + (m_destination - m_origin) * t;
        a->SetTonguePositionOffset(Vec3(p.x, p.y, 0));
        if (t < 1) return true;
        a->SetTonguePositionOffset(Vec3(m_destination.x, m_destination.y, 0));
        m_moving = false;
        return false;
    }
    bool extendLoop(SpiderfrogTongueLash* a) {
        state = stepMove(a) ? 2 : 3;
        waitFrame();
        return true;
    }
    bool retract(SpiderfrogTongueLash* a) {
        m_moving = false;
        if (a->_damageAreaVisualTemplate) a->_damageAreaVisualTemplate->setEnabled(false);
        if (a->_attackInProgress) startMove(a->_tongueRetractionSpeedPerSecond, m_targetPosition, mouthPosition(a));
        return retractLoop(a);
    }
    bool retractLoop(SpiderfrogTongueLash* a) {
        if (m_moving && stepMove(a)) {
            state = 5;
            waitFrame();
            return true;
        }
        a->DisableDamageArea();
        if (a->_attackAudioDriver) a->_attackAudioDriver->FinishAttackSfx();
        a->SetExtendingTongue(false);
        a->EndAttackSignalling();
        if (a->_attackInProgress && a->_outroAnimationDuration > 0) {
            state = 6;
            waitForSeconds(a->_outroAnimationDuration);
            return true;
        }
        return finish(a);
    }
    bool finish(SpiderfrogTongueLash* a) {
        a->_attackInProgress = false;
        a->_onAttackFinished.invoke();
        a->MarkAttackFinished();
        return false;
    }
    Vec2 m_targetPosition, m_origin, m_destination;
    bool m_moving;
    float m_startTime, m_endTime;
};

Task* SpiderfrogTongueLash::CoLaunchAttack() { return new TongueLaunchAttackCo(this); }

} // namespace crab
