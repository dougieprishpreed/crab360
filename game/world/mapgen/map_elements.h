// World.MapGeneration.MapElements: things the map generator places in regions (decorations, shrubs...).
#ifndef CRAB_MAP_ELEMENTS_H
#define CRAB_MAP_ELEMENTS_H

#include "../../core/spawning_pool.h"

namespace crab {

class SpriteRenderer;
class Animator;
class Region;

// World.MapGeneration.AMapElement
class AMapElement : public Component, public ISpawningPoolBehaviour {
    CRAB_DECLARE_COMPONENT(AMapElement)
public:
    AMapElement() : AssociatedRegion(0), _isConsideredATree(false) {}
    void load(LoadContext& ctx, const Node& d);
    bool IsConsideredATree() const { return _isConsideredATree; }
    virtual float RadiusOfSpaceToNextObjectNeeded() const = 0;
    virtual bool CanBeRemovedByBramble() const = 0;
    // ISpawningPoolBehaviour
    virtual void OnPulledFromSpawningPool() {}
    virtual void OnReturnedBackToSpawningPool() {}
    // the map generator placed this object (from the prefab's component prefabRef): tell its map elements
    static void NotifyPulledFromSpawningPool(GameObject* go, const ObjRef& prefabRef);
    // only told when the prefab reference is this script's own (the pool tells the referenced component; a Mirage on
    // a placed food spawner stays idle)
    virtual const char* PooledOnlyAsScript() const { return 0; }
    // RadiusOfSpaceToNextObjectNeeded of a not yet spawned prefab (the getter of its class, from its serialized data)
    static float PrefabRadiusOfSpaceToNextObjectNeeded(const ObjRef& prefab);
    Region* AssociatedRegion;
protected:
    bool _isConsideredATree;
};

// World.MapGeneration.MapElements.EmptyMapElement: only keeps the space around it free
class EmptyMapElement : public AMapElement {
    CRAB_DECLARE_COMPONENT(EmptyMapElement)
public:
    EmptyMapElement() : _mapElementType(0) {}
    void load(LoadContext& ctx, const Node& d);
    float RadiusOfSpaceToNextObjectNeeded() const { return 3.0f; }
    bool CanBeRemovedByBramble() const { return false; }
private:
    int _mapElementType;
};

// World.MapGeneration.MapElements.DecorativeMapElementColourPalette
class DecorativeMapElementColourPalette : public ScriptableObject {
    CRAB_DECLARE_SO(DecorativeMapElementColourPalette)
public:
    struct ColourSpawnData { Color Colour; float WeightedChance; };
    void load(const Node& d);
    std::vector<ColourSpawnData> _tints;
};

// A random tint from its palette each time it is placed
class DecorativeMapElement : public AMapElement {
    CRAB_DECLARE_COMPONENT(DecorativeMapElement)
public:
    DecorativeMapElement() : _radiusOfObject(1), _canTutorialTextAppearOnTop(false), _canBeRemovedByBramble(false), _mapElementType(0),
                             _spriteRenderer(0), _colourPalette(0), _tintColourIndex(-1) {}
    void load(LoadContext& ctx, const Node& d);
    float RadiusOfSpaceToNextObjectNeeded() const { return _radiusOfObject; }
    bool CanBeRemovedByBramble() const { return _canBeRemovedByBramble; }
    bool CanAffectTutorialText() const { return !_canTutorialTextAppearOnTop; }
    void OnPulledFromSpawningPool();
    void OnReturnedBackToSpawningPool() { _tintColourIndex = -1; }
    int TintColourIndex() const { return _tintColourIndex; }
    void InitializeFromMapElementData(int tintColourIndex);
private:
    float _radiusOfObject;
    bool _canTutorialTextAppearOnTop, _canBeRemovedByBramble;
    int _mapElementType;
    SpriteRenderer* _spriteRenderer;
    DecorativeMapElementColourPalette* _colourPalette;
    int _tintColourIndex;
};

// Shrubs and grass rustle while characters walk through them
class AnimateWhenCharacterMovedThrough : public Component {
    CRAB_DECLARE_COMPONENT(AnimateWhenCharacterMovedThrough)
public:
    AnimateWhenCharacterMovedThrough() : _animator(0) {}
    void load(LoadContext& ctx, const Node& d);
    void onDisable();
    void onTriggerEnter2D(Collider2D* other);
    void onTriggerExit2D(Collider2D* other);
private:
    void PlayAnimation(bool isInShrub);
    Animator* _animator;
    std::vector<Collider2D*> _interactingCharacters;
};

// World.Biomes.ReactToWindAnimation: plants sway while the weather is windy
class ReactToWindAnimation : public Component {
    CRAB_DECLARE_COMPONENT(ReactToWindAnimation)
public:
    ReactToWindAnimation() : _animator(0) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    void ChangeWindAnimationState(bool isWinding);
private:
    Animator* _animator;
};

} // namespace crab

#endif
