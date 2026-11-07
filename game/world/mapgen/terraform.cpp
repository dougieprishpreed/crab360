#include "terraform.h"
#include "seeds.h"
#include <string.h>

namespace crab {

static const Key kX("x"), kY("y");

ALandMassSegment* ALandMassSegment::Create(const ManagedRef& r) {
    if (!r.valid()) return 0;
    if (strcmp(r.cls, "DefinedLandMassSegment") == 0) {
        DefinedLandMassSegment* s = new DefinedLandMassSegment();
        s->load(r.data);
        return s;
    }
    if (strcmp(r.cls, "LandMassAreaSegment") == 0) {
        LandMassAreaSegment* s = new LandMassAreaSegment();
        s->load(r.data);
        return s;
    }
    CRAB_LOG("[TerraformPatternData] unknown land mass segment %s\n", r.cls);
    return 0;
}

// ======================================================================= DefinedLandMassSegment
void DefinedLandMassSegment::load(const Node& d) {
    static const Key kOff("_landMassCentralOffset"), kBlobs("_blobs"), kBOff("_offset"), kT("_terrainType");
    _landMassCentralOffsetX = d[kOff][kX].asInt();
    _landMassCentralOffsetY = d[kOff][kY].asInt();
    Node blobs = d[kBlobs];
    for (u32 i = 0; i < blobs.size(); ++i) {
        Node b = blobs.at(i);
        _blobs.push_back(LandMassTerrainBlob(b[kBOff][kX].asInt(), b[kBOff][kY].asInt(), b[kT].asInt()));
    }
}

// each blob, moved by the central offset
void DefinedLandMassSegment::GetLandMassTerrainBlobs(std::vector<LandMassTerrainBlob>& out) const {
    for (u32 i = 0; i < _blobs.size(); ++i)
        out.push_back(LandMassTerrainBlob(_blobs[i].OffsetX + _landMassCentralOffsetX, _blobs[i].OffsetY + _landMassCentralOffsetY, _blobs[i].TerrainType));
}

// ======================================================================= LandMassAreaSegment
void LandMassAreaSegment::load(const Node& d) {
    static const Key kT("_terrainType"), kB("_bounds"), kPos("Position"), kSize("Size");
    _terrainType = d[kT].asInt();
    _positionX = d[kB][kPos][kX].asInt();
    _positionY = d[kB][kPos][kY].asInt();
    _sizeX = d[kB][kSize][kX].asInt();
    _sizeY = d[kB][kSize][kY].asInt();
}

// every cell of [position - size / 2, position - size / 2 + size] on both axes (inclusive)
void LandMassAreaSegment::GetLandMassTerrainBlobs(std::vector<LandMassTerrainBlob>& out) const {
    int xStart = _positionX - _sizeX / 2, xEnd = xStart + _sizeX;
    int yStart = _positionY - _sizeY / 2, yEnd = yStart + _sizeY;
    for (int x = xStart; x <= xEnd; ++x)
        for (int y = yStart; y <= yEnd; ++y) out.push_back(LandMassTerrainBlob(x, y, _terrainType));
}

// ======================================================================= TerraformPatternData
CRAB_DEFINE_SO(TerraformPatternData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(TerraformPatternData, "World.MapGeneration.TerraformTerrain.TerraformPatternData")

TerraformPatternData::~TerraformPatternData() {
    for (u32 i = 0; i < _landMassSegments.size(); ++i) delete _landMassSegments[i];
}

void TerraformPatternData::load(const Node& d) {
    static const Key kDef("_defaultTerrainType"), kSeg("_landMassSegments");
    _defaultTerrainType = d[kDef].asInt();
    Node segments = d[kSeg];
    for (u32 i = 0; i < segments.size(); ++i)
        if (ALandMassSegment* s = ALandMassSegment::Create(resolve_managed_ref(d, segments.at(i)))) _landMassSegments.push_back(s);
}

// ======================================================================= TerraformPatternsDataContainer
CRAB_DEFINE_SO(TerraformPatternsDataContainer, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(TerraformPatternsDataContainer, "World.MapGeneration.TerraformTerrain.TerraformPatternsDataContainer")

void TerraformPatternsDataContainer::loadEntries(const Node& list, std::vector<TerraformDataEntry>& out) {
    static const Key kEn("_isEnabled"), kW("_weightedChance"), kP("_pattern");
    for (u32 i = 0; i < list.size(); ++i) {
        Node e = list.at(i);
        TerraformDataEntry entry;
        entry._isEnabled = e[kEn].asBool(true);
        entry._weightedChance = e[kW].asFloat(50);
        entry._pattern = load_so<TerraformPatternData>(e[kP]);
        out.push_back(entry);
    }
}

void TerraformPatternsDataContainer::load(const Node& d) {
    static const Key kA("_availablePatterns"), kD("_availablePatternsForDualBoss");
    loadEntries(d[kA], _availablePatterns);
    loadEntries(d[kD], _availablePatternsForDualBoss);
}

// ChanceHelpers.PickFromFloatWeightedChances over the patterns of a lone boss or of two real bosses
TerraformPatternData* TerraformPatternsDataContainer::GetRandomTerraformPattern(IRandomFloatProvider& randomProvider, bool isDualBoss) const {
    const std::vector<TerraformDataEntry>& entries = isDualBoss ? _availablePatternsForDualBoss : _availablePatterns;
    std::vector<float> weights(entries.size());
    for (u32 i = 0; i < entries.size(); ++i) weights[i] = entries[i].GetWeightedChance();
    int pick = weights.empty() ? -1 : pick_weighted(&weights[0], (int)weights.size(), randomProvider);
    return pick >= 0 ? entries[pick]._pattern : 0;
}

} // namespace crab
