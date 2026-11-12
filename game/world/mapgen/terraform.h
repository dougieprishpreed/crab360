// World.MapGeneration.TerraformTerrain: the land shapes a boss arena takes before the fight.
//
//   TerraformPatternsDataContainer -> weighted patterns of a boss (and for fights with two real bosses)
//   TerraformPatternData           -> a default terrain plus land mass segments laid over the arena
//   DefinedLandMassSegment         -> hand placed blobs around a central offset
//   LandMassAreaSegment            -> a rectangle of one terrain (centred on its position)
#ifndef CRAB_TERRAFORM_H
#define CRAB_TERRAFORM_H

#include "../../core/csharp.h"
#include <vector>

namespace crab {

class IRandomFloatProvider;

// LandMassTerrainBlob: a terrain at an offset from the arena centre
struct LandMassTerrainBlob {
    int OffsetX, OffsetY;
    int TerrainType;
    LandMassTerrainBlob() : OffsetX(0), OffsetY(0), TerrainType(0) {}
    LandMassTerrainBlob(int x, int y, int t) : OffsetX(x), OffsetY(y), TerrainType(t) {}
};

class ALandMassSegment {
public:
    virtual ~ALandMassSegment() {}
    virtual void GetLandMassTerrainBlobs(std::vector<LandMassTerrainBlob>& out) const = 0;
    // [SerializeReference]: the segment of the class the managed reference names (0 for an unknown class)
    static ALandMassSegment* Create(const ManagedRef& r);
};

class DefinedLandMassSegment : public ALandMassSegment {
public:
    DefinedLandMassSegment() : _landMassCentralOffsetX(0), _landMassCentralOffsetY(0) {}
    void load(const Node& d);
    void GetLandMassTerrainBlobs(std::vector<LandMassTerrainBlob>& out) const;
private:
    int _landMassCentralOffsetX, _landMassCentralOffsetY;
    std::vector<LandMassTerrainBlob> _blobs;
};

class LandMassAreaSegment : public ALandMassSegment {
public:
    LandMassAreaSegment() : _terrainType(0), _positionX(0), _positionY(0), _sizeX(0), _sizeY(0) {}
    LandMassAreaSegment(int terrainType, int positionX, int positionY, int sizeX, int sizeY)
        : _terrainType(terrainType), _positionX(positionX), _positionY(positionY), _sizeX(sizeX), _sizeY(sizeY) {}
    void load(const Node& d);
    void GetLandMassTerrainBlobs(std::vector<LandMassTerrainBlob>& out) const;
private:
    int _terrainType;
    int _positionX, _positionY, _sizeX, _sizeY;     // _bounds
};

class TerraformPatternData : public ScriptableObject {
    CRAB_DECLARE_SO(TerraformPatternData)
public:
    TerraformPatternData() : _defaultTerrainType(0) {}
    ~TerraformPatternData();
    void load(const Node& d);
    int DefaultTerrainType() const { return _defaultTerrainType; }
    const std::vector<ALandMassSegment*>& LandMassSegments() const { return _landMassSegments; }
private:
    int _defaultTerrainType;
    std::vector<ALandMassSegment*> _landMassSegments;
};

class TerraformPatternsDataContainer : public ScriptableObject {
    CRAB_DECLARE_SO(TerraformPatternsDataContainer)
public:
    void load(const Node& d);
    TerraformPatternData* GetRandomTerraformPattern(IRandomFloatProvider& randomProvider, bool isDualBoss) const;
private:
    struct TerraformDataEntry {
        bool _isEnabled;
        float _weightedChance;
        TerraformPatternData* _pattern;
        float GetWeightedChance() const { return _isEnabled ? _weightedChance : 0.0f; }
    };
    static void loadEntries(const Node& list, std::vector<TerraformDataEntry>& out);
    std::vector<TerraformDataEntry> _availablePatterns, _availablePatternsForDualBoss;
};

} // namespace crab

#endif
