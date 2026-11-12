// World.Items.VisionBlockerFadeInOut: an object's sprites fade while the player (more) or enemies and food (less)
// are behind it
#include "../characters/stat_character.h"
#include "../../../engine/render/renderer2d.h"
#include "../../../engine/physics2d/physics2d.h"
#include <set>
#include <vector>

namespace crab {

class VisionBlockerFadeInOut : public Component {
    CRAB_DECLARE_COMPONENT(VisionBlockerFadeInOut)
public:
    enum EBehindObject { Behind_None = 0, Behind_Player = 1, Behind_EnemyOrFood = 2 };
    VisionBlockerFadeInOut() : _playerBehindOpacity(0.3f), _enemyOrFoodBehindOpacity(0.6f), _currentFlags(0) {}
    void load(LoadContext& ctx, const Node& d) {
        static const Key kList("_spriteRenderers"), kPlayer("_playerBehindOpacity"), kOther("_enemyOrFoodBehindOpacity");
        load_component_list(ctx, d[kList], _spriteRenderers);
        _playerBehindOpacity = d[kPlayer].asFloat(0.3f);
        _enemyOrFoodBehindOpacity = d[kOther].asFloat(0.6f);
    }
    void onDisable() {
        _currentFlags = 0;
        _hiddenEnemiesAndFood.clear();
    }
    void onTriggerEnter2D(Collider2D* behindObjectCollider) {
        if (!behindObjectCollider) return;
        if (behindObjectCollider->getComponentInParent<PlayerCharacter>()) {
            _currentFlags |= Behind_Player;
        } else {
            if (!_hiddenEnemiesAndFood.insert(behindObjectCollider).second) return;
            _currentFlags |= Behind_EnemyOrFood;
        }
        AdjustOpacity();
    }
    void onTriggerExit2D(Collider2D* behindObjectCollider) {
        if (!behindObjectCollider) return;
        if (behindObjectCollider->getComponentInParent<PlayerCharacter>()) {
            _currentFlags &= ~Behind_Player;
        } else {
            if (_hiddenEnemiesAndFood.erase(behindObjectCollider) == 0) return;
            if (!_hiddenEnemiesAndFood.empty()) return;
            _currentFlags &= ~Behind_EnemyOrFood;
        }
        AdjustOpacity();
    }
private:
    void AdjustOpacity() {
        float alpha = (_currentFlags & Behind_Player) ? _playerBehindOpacity : (_currentFlags & Behind_EnemyOrFood) ? _enemyOrFoodBehindOpacity : 1.0f;
        for (u32 i = 0; i < _spriteRenderers.size(); ++i) {
            SpriteRenderer* r = _spriteRenderers[i];
            if (!r) break;
            Color c = r->color();
            c.a = alpha;
            r->setColor(c);
        }
    }
    std::vector<SpriteRenderer*> _spriteRenderers;
    float _playerBehindOpacity, _enemyOrFoodBehindOpacity;
    int _currentFlags;
    std::set<Collider2D*> _hiddenEnemiesAndFood;
};
CRAB_DEFINE_COMPONENT(VisionBlockerFadeInOut, Component)
CRAB_REGISTER_SCRIPT(VisionBlockerFadeInOut, "World.Items.VisionBlockerFadeInOut")

} // namespace crab
