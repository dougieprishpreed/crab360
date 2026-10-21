// Unity Tilemap subset: Grid, Tilemap, TilemapRenderer and tile assets
// (UnityEngine.Tilemaps.Tile, UnityEngine.RuleTile and the game's RuleTile subclasses).
#ifndef CRAB_TILEMAP_H
#define CRAB_TILEMAP_H

#include "../render/renderer2d.h"
#include "../core/hashmap.h"
#include <vector>
#include <map>

namespace crab {

class Tilemap;

struct Vec3i {
    int x, y, z;
    Vec3i() : x(0), y(0), z(0) {}
    Vec3i(int x_, int y_, int z_ = 0) : x(x_), y(y_), z(z_) {}
    bool operator==(const Vec3i& o) const { return x == o.x && y == o.y && z == o.z; }
    bool operator!=(const Vec3i& o) const { return !(*this == o); }
};

// 2D tile transform: integer 2x2 matrix (rotations by 90 deg and mirroring)
struct TileXform {
    s8 m00, m01, m10, m11;
    TileXform() : m00(1), m01(0), m10(0), m11(1) {}
    TileXform(int a, int b, int c, int d) : m00((s8)a), m01((s8)b), m10((s8)c), m11((s8)d) {}
    static TileXform rotation(int degCCW);
    static TileXform mirrorX() { return TileXform(-1, 0, 0, 1); }
    static TileXform mirrorY() { return TileXform(1, 0, 0, -1); }
    TileXform operator*(const TileXform& o) const {
        return TileXform(m00 * o.m00 + m01 * o.m10, m00 * o.m01 + m01 * o.m11, m10 * o.m00 + m11 * o.m10, m10 * o.m01 + m11 * o.m11);
    }
    bool isIdentity() const { return m00 == 1 && m01 == 0 && m10 == 0 && m11 == 1; }
    Vec2 apply(const Vec2& v) const { return Vec2(m00 * v.x + m01 * v.y, m10 * v.x + m11 * v.y); }
    // Unity Matrix4x4 equality (for rule matching on transformed neighbours)
    bool operator==(const TileXform& o) const { return m00 == o.m00 && m01 == o.m01 && m10 == o.m10 && m11 == o.m11; }
};

struct TileData {
    Sprite* sprite;
    Color color;
    TileXform xform;
    ObjRef gameObject;       // prefab to instantiate at the cell (RuleTile m_GameObject)
    int colliderType;        // 0 none, 1 sprite, 2 grid
    TileData() : sprite(0), colliderType(0) {}
};

// Base tile asset.  All Unity tile types are MonoBehaviour (ScriptableObject) assets.
class TileBase : public Asset {
public:
    enum { TYPE = AT_OTHER + 40 };
    TileBase() : Asset(TYPE) {}
    virtual ~TileBase() {}
    virtual bool init();
    virtual void getTileData(const Vec3i& pos, const Tilemap& tm, TileData& out) const;
    // cells whose tile data may depend on 'pos' (for refreshes after SetTile)
    virtual bool dependsOnNeighbours() const { return false; }
    // Game-specific extras (World.MapGeneration.TerrainTypeRuleTile etc.)
    int terrainType() const { return m_terrainType; }
    const char* scriptClass() const { return object() ? object()->script : ""; }
protected:
    Sprite* m_sprite;        // Tile.m_Sprite / RuleTile.m_DefaultSprite
    Color m_color;
    ObjRef m_gameObject;
    int m_colliderType;
    int m_terrainType;
};

// UnityEngine.RuleTile (+ EICTrueRandomRuleTile / TerrainTypeRuleTile / TerrainOverlayTile / DecorationTile)
class RuleTile : public TileBase {
public:
    enum Neighbor { NB_THIS = 1, NB_NOT_THIS = 2 };
    enum Output { OUT_SINGLE = 0, OUT_RANDOM = 1, OUT_ANIMATION = 2 };
    enum RTransform { RT_FIXED = 0, RT_ROTATED = 1, RT_MIRROR_X = 2, RT_MIRROR_Y = 3, RT_MIRROR_XY = 4, RT_ROTATED_MIRROR = 5 };
    struct Rule {
        std::vector<Sprite*> sprites;
        std::vector<Vec3i> positions;
        std::vector<int> neighbors;
        ObjRef gameObject;
        int output;
        int ruleTransform;
        int randomTransform;
        int colliderType;
        float perlinScale;
    };
    bool init();
    void getTileData(const Vec3i& pos, const Tilemap& tm, TileData& out) const;
    bool dependsOnNeighbours() const { return !m_rules.empty(); }
    bool trueRandom() const { return m_trueRandom; }
    static float perlinValue(const Vec3i& pos, float scale, float offset, bool trueRandom);
private:
    bool ruleMatches(const Rule& r, const Vec3i& pos, const Tilemap& tm, const TileXform& x) const;
    std::vector<Rule> m_rules;
    bool m_trueRandom;
};

TileBase* load_tile(const ObjRef& r);
inline TileBase* load_tile(const Node& n) { return load_tile(n.asRef()); }

class Grid : public Component {
    CRAB_DECLARE_COMPONENT(Grid)
public:
    Grid() : cellSize(1, 1, 1), cellGap(0, 0, 0) {}
    void load(LoadContext& ctx, const Node& d);
    Vec3 cellSize;
    Vec3 cellGap;
};

class Tilemap : public Component {
    CRAB_DECLARE_COMPONENT(Tilemap)
public:
    struct Cell {
        TileBase* tile;
        Sprite* sprite;
        u32 color;          // RGBA8
        TileXform xform;
        u8 flags;
        Cell() : tile(0), sprite(0), color(0xFFFFFFFFu), flags(0) {}
    };
    enum { CHUNK = 32 };
    struct Chunk {
        Cell cells[CHUNK * CHUNK];
        int count;
        Chunk() : count(0) {}
    };

    Tilemap();
    ~Tilemap();
    void load(LoadContext& ctx, const Node& d);
    void awake();

    void setTile(const Vec3i& p, TileBase* t);
    void setTile(int x, int y, TileBase* t) { setTile(Vec3i(x, y), t); }
    // Set a block of tiles (row-major, x fastest) then refresh once.
    void setTilesBlock(int x0, int y0, int w, int h, TileBase* const* tiles);
    TileBase* getTile(int x, int y) const { const Cell* c = cell(x, y); return c ? c->tile : 0; }
    TileBase* getTile(const Vec3i& p) const { return getTile(p.x, p.y); }
    bool hasTile(int x, int y) const { return getTile(x, y) != 0; }
    Sprite* getSprite(int x, int y) const { const Cell* c = cell(x, y); return c ? c->sprite : 0; }
    void refreshTile(int x, int y);
    void clearAllTiles();
    void setColor(const Color& c) { m_color = c; }
    const Color& color() const { return m_color; }
    int tileCount() const { return m_count; }

    // coordinates (tilemap local / world)
    Vec3 cellToLocal(int x, int y) const;
    Vec3 cellCenterLocal(int x, int y) const;
    Vec3 cellToWorld(int x, int y) const;
    Vec3 cellCenterWorld(int x, int y) const;
    Vec3i worldToCell(const Vec2& world) const;
    Vec2 cellStep() const;        // cellSize + gap
    Vec2 cellSize() const;
    Grid* grid() const;

    // iteration over used cells (for renderers)
    void cellBoundsForWorldRect(const Vec2& mn, const Vec2& mx, int& x0, int& y0, int& x1, int& y1) const;
    const Cell* cell(int x, int y) const;
    u32 version() const { return m_version; }
    Vec3 tileAnchor() const { return m_anchor; }
private:
    Cell* cellMut(int x, int y, bool create);
    void computeCell(int x, int y, Cell& c);
    void refreshAround(int x, int y);
    static u64 chunkKey(int cx, int cy) { return ((u64)(u32)cx << 32) | (u32)cy; }
    HashMap<u64, Chunk*> m_chunks;
    int m_count;
    Color m_color;
    Vec3 m_anchor;
    mutable Grid* m_grid;
    u32 m_version;
    // RuleTile m_GameObject instances, by cell: destroyed with their tile (Unity's Tilemap does the same)
    std::map<u64, Ref<GameObject> > m_spawnedObjects;
    void destroyCellObject(int x, int y);
};

class TilemapRenderer : public Renderer {
    CRAB_DECLARE_COMPONENT(TilemapRenderer)
public:
    TilemapRenderer();
    void load(LoadContext& ctx, const Node& d);
    void draw(SpriteBatch& b);
    Vec2 sortPoint() const;
    bool getBounds(Vec2& mn, Vec2& mx) const { (void)mn; (void)mx; return false; }  // always considered
    // view rect (world) used for culling, set per camera by the render system hook
    static void setViewRect(const Vec2& mn, const Vec2& mx);
    // Optional tint multiplier (day/night) applied on top of the tilemap colour
    static void setGlobalTint(const Color& c);
    static const Color& globalTint();
private:
    int m_mode;
    int m_sortOrder;
};

void register_tilemap_components();

} // namespace crab

#endif
