// World.MapGeneration.MapElements: things the map generator places in regions (decorations, shrubs...).
#ifndef CRAB_MAP_ELEMENTS_H
#define CRAB_MAP_ELEMENTS_H

#include "../../core/spawning_pool.h"

namespace crab {

class SpriteRenderer;
class Animator;
class Region;
class AMapElement;

// World.MapGeneration.APersistentMapElementData and AMapElementPersistentData<TMapElement>: what a region keeps of an
// element it sends back to its pool when it stops being simulated, to bring the element back as it was
class APersistentMapElementData {
public:
    explicit APersistentMapElementData(Transform* transform);
    virtual ~APersistentMapElementData() {}
    virtual int MapElement() const = 0;
    // C#-ok: GetType().Name (the mirage keeps its real element's data type)
    virtual const char* TypeName() const = 0;
    Transform* ParentTransform() const { return m_parentTransform.get(); }
    const Vec2& Position() const { return m_position; }
    // an instance of the prefab from its pool, at the saved place, given the data back (0 without a prefab)
    AMapElement* RegenerateMapElement();
protected:
    // MapElementsMappings.GetMapElement(MapElement)
    virtual ObjRef GetAssociatedPrefab() const;
    virtual void DoRegenerateMapElement(AMapElement* mapElement) = 0;
private:
    Ref<Transform> m_parentTransform;
    Vec2 m_position;
};

// World.MapGeneration.AMapElement (and IMapElement)
class AMapElement : public Component, public ISpawningPoolBehaviour {
    CRAB_DECLARE_COMPONENT(AMapElement)
public:
    AMapElement() : AssociatedRegion(0), _isConsideredATree(false) {}
    void load(LoadContext& ctx, const Node& d);
    bool IsConsideredATree() const { return _isConsideredATree; }
    virtual float RadiusOfSpaceToNextObjectNeeded() const = 0;
    virtual bool CanBeRemovedByBramble() const = 0;
    // C#: ISpawningClearRadius.CanAffectTutorialText
    virtual bool CanAffectTutorialText() const { return true; }
    // ISpawningPoolBehaviour
    virtual void OnPulledFromSpawningPool() {}
    virtual void OnReturnedBackToSpawningPool() {}
    // IMapElement.GenerateMapElementData (the caller owns it; 0 if there is nothing to keep)
    virtual APersistentMapElementData* GenerateMapElementData() = 0;
    // IMapElement.AssociateToRegion
    void AssociateToRegion(Region* region) { AssociatedRegion = region; }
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
    APersistentMapElementData* GenerateMapElementData();
private:
    int _mapElementType;
};

// World.MapGeneration.MapElements.EmptyMapElement_PersistentData
class EmptyMapElement_PersistentData : public APersistentMapElementData {
public:
    EmptyMapElement_PersistentData(Transform* transform, int terrainType) : APersistentMapElementData(transform), EmptyMapElementType(terrainType) {}
    int MapElement() const { return EmptyMapElementType; }
    const char* TypeName() const { return "EmptyMapElement_PersistentData"; }
    int EmptyMapElementType;
protected:
    void DoRegenerateMapElement(AMapElement*) {}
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
    APersistentMapElementData* GenerateMapElementData();
    void InitializeFromMapElementData(int tintColourIndex);
private:
    float _radiusOfObject;
    bool _canTutorialTextAppearOnTop, _canBeRemovedByBramble;
    int _mapElementType;
    SpriteRenderer* _spriteRenderer;
    DecorativeMapElementColourPalette* _colourPalette;
    int _tintColourIndex;
};

// World.MapGeneration.MapElements.DecorativeMapElement_PersistentData: its kind and tint
class DecorativeMapElement_PersistentData : public APersistentMapElementData {
public:
    DecorativeMapElement_PersistentData(Transform* transform, int decorativeMapElementType, int decorativeMapElementColourIndex)
        : APersistentMapElementData(transform), DecorativeMapElementType(decorativeMapElementType),
          DecorativeMapElementColourIndex(decorativeMapElementColourIndex) {}
    int MapElement() const { return DecorativeMapElementType; }
    const char* TypeName() const { return "DecorativeMapElement_PersistentData"; }
    int DecorativeMapElementType, DecorativeMapElementColourIndex;
protected:
    void DoRegenerateMapElement(AMapElement* mapElement);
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
