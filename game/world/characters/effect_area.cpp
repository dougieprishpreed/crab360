#include "effect_area.h"
#include "stat_character.h"
#include "../../../engine/render/renderer2d.h"
#include "../../../engine/physics2d/physics2d.h"
#include <algorithm>

namespace crab {

CRAB_DEFINE_COMPONENT(EffectArea, Component)
CRAB_REGISTER_SCRIPT(EffectArea, "World.Characters.EffectArea")

static u32 effect_area_anim_hash() {
    static const u32 h = crc32_str("EffectArea_TargetsDetected");
    return h;
}

void EffectArea::load(LoadContext& ctx, const Node& d) {
    static const Key kSprite("_spriteRenderer"), kAnim("_animator"), kCircle("_circleCollider");
    _spriteRenderer = ctx.get<SpriteRenderer>(d[kSprite]);
    _animator = ctx.get<Animator>(d[kAnim]);
    _circleCollider = ctx.get<CircleCollider2D>(d[kCircle]);
}

// the ring follows the player's effect area, attack area and size stats
// C#: EffectArea.Awake, EffectArea.PlayerSpawned (the game binds at the player's spawn when it awakes before it, as the spawn
// clones new stats; the port's PlayerStats object stays the same, so it binds at once)
void EffectArea::start() {
    BindPlayerStats();
    ChangeEffectAreaSize();
    RefreshVisuals();
}

void EffectArea::onDestroy() { UnbindPlayerStats(); }

void EffectArea::BindPlayerStats() {
    PlayerStats* st = PlayerStats::Instance();
    if (m_boundStats || !st) return;
    st->EffectAreaSize.OnChanged.add<EffectArea, &EffectArea::ChangeEffectAreaSize>(this);
    st->AttackAreaModifier.OnChanged.add<EffectArea, &EffectArea::ChangeEffectAreaSize>(this);
    st->Size.OnChanged.add<EffectArea, &EffectArea::ChangeEffectAreaSize>(this, 0x7fffffff);   // C#: priority int.MaxValue
    m_boundStats = true;
}

void EffectArea::UnbindPlayerStats() {
    if (!m_boundStats) return;
    m_boundStats = false;
    PlayerStats* st = PlayerStats::Instance();
    if (!st) return;
    st->EffectAreaSize.OnChanged.remove<EffectArea, &EffectArea::ChangeEffectAreaSize>(this);
    st->AttackAreaModifier.OnChanged.remove<EffectArea, &EffectArea::ChangeEffectAreaSize>(this);
    st->Size.OnChanged.remove<EffectArea, &EffectArea::ChangeEffectAreaSize>(this);
}

void EffectArea::RegisterUser(IAreaOfEffectUser* user) {
    if (!user) return;
    _activeAreaOfEffectUsers.insert(user);
    RefreshVisuals();
}

void EffectArea::UnregisterUser(IAreaOfEffectUser* user) {
    if (!user) return;
    _activeAreaOfEffectUsers.erase(user);
    RefreshVisuals();
}

void EffectArea::RefreshVisuals() {
    if (_spriteRenderer) _spriteRenderer->setEnabled(!_activeAreaOfEffectUsers.empty());
}

void EffectArea::ChangeEffectAreaSize() {
    PlayerStats* st = PlayerStats::Instance();
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (!st || !p) return;
    float k = st->EffectAreaSize.value() * st->AttackAreaModifier.value() * p->CalculateScaleCompensationFactor();
    transform()->setLocalScale(Vec3(k, k, k));
}

static IAttackableEntity* attackable_in_parent(GameObject* go) {
    for (Transform* t = go ? go->transform() : 0; t; t = t->parent())
        if (IAttackableEntity* e = t->gameObject()->getInterface<IAttackableEntity>()) return e;
    return 0;
}

// enemies (anything attackable but the player) and map elements entering the ring
void EffectArea::onTriggerEnter2D(Collider2D* otherCollider) {
    if (!otherCollider) return;
    GameObject* go = otherCollider->gameObject();
    if (IAttackableEntity* e = attackable_in_parent(go)) {
        if (!e->IsPlayer()) {
            bool known = false;
            for (u32 i = 0; i < _enemiesWithinArea.size() && !known; ++i) known = _enemiesWithinArea[i].get() == e;
            if (!known) {
                _enemiesWithinArea.push_back(EntityRef(e));
                if (_enemiesWithinArea.size() == 1 && _animator) _animator->setBool(effect_area_anim_hash(), true);
                OnEnemyEnteredArea.invoke(e);
            }
        }
    }
    if (AMapElement* el = go->getComponentInParent<AMapElement>()) {
        for (u32 i = 0; i < _treesWithinArea.size(); ++i) if (_treesWithinArea[i].get() == el) return;
        _treesWithinArea.push_back(el);
    }
}

void EffectArea::onTriggerExit2D(Collider2D* otherCollider) {
    if (!otherCollider) return;
    GameObject* go = otherCollider->gameObject();
    if (IAttackableEntity* e = attackable_in_parent(go)) {
        if (!e->IsPlayer()) {
            for (u32 i = 0; i < _enemiesWithinArea.size(); ++i)
                if (_enemiesWithinArea[i].p == e) { _enemiesWithinArea.erase(_enemiesWithinArea.begin() + i); break; }
            if (_enemiesWithinArea.empty() && _animator) _animator->setBool(effect_area_anim_hash(), false);
            OnEnemyExitedArea.invoke(e);
        }
    }
    if (AMapElement* el = go->getComponentInParent<AMapElement>()) {
        for (u32 i = 0; i < _treesWithinArea.size(); ++i)
            if (_treesWithinArea[i].get() == el) { _treesWithinArea.erase(_treesWithinArea.begin() + i); break; }
    }
}

float EffectArea::GetAreaRadius() const {
    if (!_circleCollider) return 0;
    return _circleCollider->radius * transform()->lossyScale().x;
}

void EffectArea::GetEnemiesWithinArea(std::vector<IAttackableEntity*>& out) const {
    out.clear();
    for (u32 i = 0; i < _enemiesWithinArea.size(); ++i) if (IAttackableEntity* e = _enemiesWithinArea[i].get()) out.push_back(e);
}

void EffectArea::GetTreesWithinArea(std::vector<AMapElement*>& out) const {
    out.clear();
    for (u32 i = 0; i < _treesWithinArea.size(); ++i) if (AMapElement* el = _treesWithinArea[i].get()) out.push_back(el);
}

struct ByDistanceFrom {
    Vec2 origin;
    float dist(IAttackableEntity* e) const {
        Transform* t = e->EntityTransform();
        if (!t) return 0;
        Vec3 p = t->position();
        return (Vec2(p.x, p.y) - origin).length();
    }
    bool operator()(IAttackableEntity* a, IAttackableEntity* b) const { return dist(a) < dist(b); }
};

void EffectArea::GetSortedEnemiesWithinArea(std::vector<IAttackableEntity*>& enemyList) const {
    GetEnemiesWithinArea(enemyList);
    if (enemyList.size() < 2) return;
    ByDistanceFrom cmp;
    Vec3 o = transform()->position();
    cmp.origin = Vec2(o.x, o.y);
    std::stable_sort(enemyList.begin(), enemyList.end(), cmp);
}

} // namespace crab
