#include "map_elements.h"
#include "../../../engine/data/assets.h"
#include "../biomes/weather.h"
#include "../../../engine/render/renderer2d.h"
#include "../../../engine/anim/animator.h"
#include "map_generator.h"
#include <algorithm>
#include <string.h>

namespace crab {

CRAB_DEFINE_COMPONENT(AMapElement, Component)
CRAB_DEFINE_SO(DecorativeMapElementColourPalette, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(DecorativeMapElementColourPalette, "World.MapGeneration.MapElements.DecorativeMapElementColourPalette")
CRAB_DEFINE_COMPONENT(EmptyMapElement, AMapElement)
CRAB_REGISTER_SCRIPT(EmptyMapElement, "World.MapGeneration.MapElements.EmptyMapElement")
CRAB_DEFINE_COMPONENT(DecorativeMapElement, AMapElement)
CRAB_REGISTER_SCRIPT(DecorativeMapElement, "World.MapGeneration.MapElements.DecorativeMapElement")
CRAB_DEFINE_COMPONENT(AnimateWhenCharacterMovedThrough, Component)
CRAB_REGISTER_SCRIPT(AnimateWhenCharacterMovedThrough, "World.MapGeneration.MapElements.AnimateWhenCharacterMovedThrough")
CRAB_DEFINE_COMPONENT(ReactToWindAnimation, Component)
CRAB_REGISTER_SCRIPT(ReactToWindAnimation, "World.Biomes.ReactToWindAnimation")

// ---------------------------------------------------------------- AMapElement
void AMapElement::load(LoadContext&, const Node& d) {
    static const Key kTree("_isConsideredATree");
    _isConsideredATree = d[kTree].asBool();
}

// ---------------------------------------------------------------- APersistentMapElementData
APersistentMapElementData::APersistentMapElementData(Transform* transform)
    : m_parentTransform(transform ? transform->parent() : 0), m_position(transform ? transform->position2() : Vec2()) {}

ObjRef APersistentMapElementData::GetAssociatedPrefab() const {
    MapGenerator* map = MapGenerator::instance();
    return map ? map->GetMapElementPrefab(MapElement()) : ObjRef();
}

AMapElement* APersistentMapElementData::RegenerateMapElement() {
    ObjRef prefab = GetAssociatedPrefab();
    if (prefab.isNull()) {
        CRAB_LOG("[%s] Unable to find a valid prefab to regenerate the map element\n", TypeName());
        return 0;
    }
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    Vec3 position(m_position.x, m_position.y, 0);
    AMapElement* instance = pool ? pool->GetInstance<AMapElement>(prefab, m_parentTransform.get(), &position) : 0;
    DoRegenerateMapElement(instance);
    return instance;
}

float AMapElement::PrefabRadiusOfSpaceToNextObjectNeeded(const ObjRef& prefab) {
    const CobObject* o = assets().object(prefab);
    if (!o) return 0;
    static const Key kDrop("_dropRadius"), kRadius("_radiusOfObject"), kY("y");
    const char* s = o->script;
    if (!strcmp(s, "World.Items.FoodSpawner")) return o->root[kDrop][kY].asFloat(1) * 1.2f;
    if (!strcmp(s, "World.MapGeneration.MapElements.DecorativeMapElement") || !strcmp(s, "World.MapGeneration.MapElements.ThrowableStone"))
        return o->root[kRadius].asFloat(1);
    if (!strcmp(s, "World.MapGeneration.MapElements.EmptyMapElement") || !strcmp(s, "World.Burrows.Burrow")) return 3.0f;
    static const Key kReal("_realMapElement");
    if (!strcmp(s, "World.Biomes.Mirage")) return PrefabRadiusOfSpaceToNextObjectNeeded(o->root[kReal].asRef());
    // C#: APointOfInterest.get_RadiusOfSpaceToNextObjectNeeded (_minRadiusToNextObject),
    //     EdibleMushroom.get_RadiusOfSpaceToNextObjectNeeded (its circle collider's radius)
    static const Key kMinRadius("_minRadiusToNextObject"), kCol("_circleCollider2D"), kColRadius("m_Radius");
    if (!strncmp(s, "World.POIs.", 11) && o->root.has(kMinRadius)) return o->root[kMinRadius].asFloat();
    if (!strcmp(s, "World.Mushrooms.EdibleMushroom")) {
        const CobObject* c = assets().object(o->root[kCol].asRef());
        return c ? c->root[kColRadius].asFloat(0.5f) : 0.0f;
    }
    CRAB_LOG("AMapElement: no spawning clear radius known for %s\n", s);
    return 0;
}

// ---------------------------------------------------------------- EmptyMapElement
void EmptyMapElement::load(LoadContext& ctx, const Node& d) {
    AMapElement::load(ctx, d);
    static const Key kType("_mapElementType");
    _mapElementType = d[kType].asInt();
}

APersistentMapElementData* EmptyMapElement::GenerateMapElementData() {
    return new EmptyMapElement_PersistentData(transform(), _mapElementType);
}

// ---------------------------------------------------------------- DecorativeMapElement
void DecorativeMapElementColourPalette::load(const Node& d) {
    static const Key kT("_tints"), kC("Colour"), kW("WeightedChance");
    for (Node::Iter it = d[kT].iter(); it.valid(); it.next()) {
        ColourSpawnData c;
        c.Colour = it.value()[kC].asColor();
        c.WeightedChance = it.value()[kW].asFloat();
        _tints.push_back(c);
    }
}

void DecorativeMapElement::load(LoadContext& ctx, const Node& d) {
    AMapElement::load(ctx, d);
    static const Key kR("_radiusOfObject"), kTut("_canTutorialTextAppearOnTop"), kBr("_canBeRemovedByBramble"), kType("_mapElementType"),
        kSr("_spriteRenderer"), kPal("_colourPalette");
    _radiusOfObject = d[kR].asFloat(1);
    _canTutorialTextAppearOnTop = d[kTut].asBool();
    _canBeRemovedByBramble = d[kBr].asBool();
    _mapElementType = d[kType].asInt();
    _spriteRenderer = ctx.get<SpriteRenderer>(d[kSr]);
    _colourPalette = load_so<DecorativeMapElementColourPalette>(d[kPal]);
}

// ChanceHelpers.PickFromFloatWeightedChances with the pure random provider
void DecorativeMapElement::OnPulledFromSpawningPool() {
    if (!_colourPalette || _colourPalette->_tints.empty() || !_spriteRenderer) return;
    const std::vector<DecorativeMapElementColourPalette::ColourSpawnData>& t = _colourPalette->_tints;
    float total = 0;
    for (u32 i = 0; i < t.size(); ++i) total += t[i].WeightedChance;
    float r = Random::value() * total;
    int pick = (int)t.size() - 1;
    for (u32 i = 0; i < t.size(); ++i) {
        if (r < t[i].WeightedChance) { pick = (int)i; break; }
        r -= t[i].WeightedChance;
    }
    _tintColourIndex = pick;
    _spriteRenderer->setColor(t[pick].Colour);
}

APersistentMapElementData* DecorativeMapElement::GenerateMapElementData() {
    return new DecorativeMapElement_PersistentData(transform(), _mapElementType, _tintColourIndex);
}

void DecorativeMapElement_PersistentData::DoRegenerateMapElement(AMapElement* mapElement) {
    if (mapElement && mapElement->typeInfo()->isA(&DecorativeMapElement::s_type))
        static_cast<DecorativeMapElement*>(mapElement)->InitializeFromMapElementData(DecorativeMapElementColourIndex);
}

void DecorativeMapElement::InitializeFromMapElementData(int index) {
    _tintColourIndex = index;
    if (index < 0 || !_colourPalette || !_spriteRenderer || index >= (int)_colourPalette->_tints.size()) return;
    _spriteRenderer->setColor(_colourPalette->_tints[index].Colour);
}

// ---------------------------------------------------------------- AnimateWhenCharacterMovedThrough
void AnimateWhenCharacterMovedThrough::load(LoadContext& ctx, const Node& d) {
    static const Key kA("_animator");
    _animator = ctx.get<Animator>(d[kA]);
}

void AnimateWhenCharacterMovedThrough::onDisable() {
    _interactingCharacters.clear();
    if (_animator) _animator->setBool("IsInShrub", false);
}

void AnimateWhenCharacterMovedThrough::onTriggerEnter2D(Collider2D* c) {
    if (std::find(_interactingCharacters.begin(), _interactingCharacters.end(), c) == _interactingCharacters.end())
        _interactingCharacters.push_back(c);
    if (_interactingCharacters.size() == 1) PlayAnimation(true);
}

void AnimateWhenCharacterMovedThrough::onTriggerExit2D(Collider2D* c) {
    std::vector<Collider2D*>::iterator it = std::find(_interactingCharacters.begin(), _interactingCharacters.end(), c);
    if (it == _interactingCharacters.end()) return;
    _interactingCharacters.erase(it);
    if (_interactingCharacters.empty()) PlayAnimation(false);
}

void AnimateWhenCharacterMovedThrough::PlayAnimation(bool isInShrub) {
    if (_animator) _animator->setBool("IsInShrub", isInShrub);
}

// ---------------------------------------------------------------- ReactToWindAnimation
void ReactToWindAnimation::load(LoadContext& ctx, const Node& d) {
    static const Key kA("_animator");
    _animator = ctx.get<Animator>(d[kA]);
}

void ReactToWindAnimation::onEnable() {
    if (WeatherController* w = WeatherController::instance()) w->RegisterReactToWindAnimation(this);
}

void ReactToWindAnimation::onDisable() {
    if (WeatherController* w = WeatherController::instance()) w->UnregisterReactToWindAnimation(this);
}

void ReactToWindAnimation::ChangeWindAnimationState(bool isWinding) {
    if (_animator) _animator->setBool("IsWinding", isWinding);
}

} // namespace crab
