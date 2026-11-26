#include "tilemap.h"
#include "../scene/world.h"
#include "../core/noise.h"
#include <math.h>

namespace crab {

CRAB_DEFINE_COMPONENT(Grid, Component)
CRAB_DEFINE_COMPONENT(Tilemap, Component)
CRAB_DEFINE_COMPONENT(TilemapRenderer, Renderer)

// ------------------------------------------------------------------ TileXform
TileXform TileXform::rotation(int deg) {
    deg = ((deg % 360) + 360) % 360;
    switch (deg) {
    case 90: return TileXform(0, -1, 1, 0);
    case 180: return TileXform(-1, 0, 0, -1);
    case 270: return TileXform(0, 1, -1, 0);
    }
    return TileXform();
}

// ------------------------------------------------------------------ tiles
static HashMap<ObjRef, TileBase*>& tile_cache() {
    static HashMap<ObjRef, TileBase*> c;
    return c;
}

TileBase* load_tile(const ObjRef& r) {
    if (r.isNull()) return 0;
    TileBase** c = tile_cache().find(r);
    if (c) return *c;
    const CobObject* o = assets().object(r);
    if (!o) return 0;
    static const Key kRules("m_TilingRules");
    TileBase* t = o->root.has(kRules) ? (TileBase*)new RuleTile() : new TileBase();
    t->setSource(r, o);
    tile_cache().insert(r, t);   // before init: rules may reference other tiles
    t->init();
    return t;
}

bool TileBase::init() {
    static const Key kSprite("m_Sprite"), kDefSprite("m_DefaultSprite"), kColor("m_Color"), kGO("m_DefaultGameObject"),
        kInst("m_InstancedGameObject"), kCol("m_DefaultColliderType"), kColT("m_ColliderType"), kTT("_terrainType");
    Node d = data();
    m_sprite = assets().load<Sprite>(d.has(kDefSprite) ? d[kDefSprite] : d[kSprite]);
    m_color = d[kColor].asColor(Color(1, 1, 1, 1));
    m_gameObject = d.has(kGO) ? d[kGO].asRef() : d[kInst].asRef();
    m_colliderType = d.has(kCol) ? d[kCol].asInt() : d[kColT].asInt();
    m_terrainType = d[kTT].asInt(0);
    return true;
}

void TileBase::getTileData(const Vec3i& pos, const Tilemap& tm, TileData& out) const {
    (void)pos; (void)tm;
    out.sprite = m_sprite;
    out.color = m_color;
    out.xform = TileXform();
    out.gameObject = m_gameObject;
    out.colliderType = m_colliderType;
}

bool RuleTile::init() {
    TileBase::init();
    static const Key kRules("m_TilingRules"), kSprites("m_Sprites"), kGO("m_GameObject"), kOut("m_Output"), kRT("m_RuleTransform"),
        kRand("m_RandomTransform"), kNb("m_Neighbors"), kNbPos("m_NeighborPositions"), kPer("m_PerlinScale"), kCol("m_ColliderType"),
        kX("x"), kY("y"), kZ("z");
    const char* sc = scriptClass();
    // EICTrueRandomRuleTile and its subclasses replace Perlin randomness with a hash
    m_trueRandom = strstr(sc, "EICTrueRandomRuleTile") || strstr(sc, "TerrainTypeRuleTile") || strstr(sc, "TerrainOverlayTile") ||
                   strstr(sc, "DecorationTile");
    Node rules = data()[kRules];
    for (Node::Iter it = rules.iter(); it.valid(); it.next()) {
        Node r = it.value();
        Rule rule;
        for (Node::Iter s = r[kSprites].iter(); s.valid(); s.next()) rule.sprites.push_back(assets().load<Sprite>(s.value()));
        Node nb = r[kNb];
        for (u32 i = 0; i < nb.size(); ++i) rule.neighbors.push_back(nb.i32(i));
        for (Node::Iter p = r[kNbPos].iter(); p.valid(); p.next())
            rule.positions.push_back(Vec3i(p.value()[kX].asInt(), p.value()[kY].asInt(), p.value()[kZ].asInt()));
        rule.gameObject = r[kGO].asRef();
        rule.output = r[kOut].asInt();
        rule.ruleTransform = r[kRT].asInt();
        rule.randomTransform = r[kRand].asInt();
        rule.colliderType = r[kCol].asInt();
        rule.perlinScale = r[kPer].asFloat(0.5f);
        m_rules.push_back(rule);
    }
    return true;
}

// EICTrueRandomRuleTile.GetPerlinValue / ApplyRandomTransform: |Mathf.Sin(y * 78.233 + x * 12.9898) * 43758.547| % 1.
// The game's sinf (MSVC) computes in double and rounds once; the sine is taken the same way here so the console's
// single-precision sinf can't pick other tiles (the hash multiplies its last bit by 43758).
static float fract_hash(const Vec3i& p) {
    float a = (float)p.y * 78.233f + (float)p.x * 12.9898f;
    float v = (float)sin((double)a) * 43758.547f;
    v = fabsf(v);
    return v - floorf(v);
}

float RuleTile::perlinValue(const Vec3i& p, float scale, float offset, bool trueRandom) {
    if (trueRandom) return fract_hash(p);
    return unity_perlin_noise(((float)p.x + offset) * scale, ((float)p.y + offset) * scale);
}

static Vec3i rotated(const Vec3i& p, int angle) {
    switch (angle) {
    case 90: return Vec3i(p.y, -p.x, 0);
    case 180: return Vec3i(-p.x, -p.y, 0);
    case 270: return Vec3i(-p.y, p.x, 0);
    }
    return p;
}

bool RuleTile::ruleMatches(const Rule& r, const Vec3i& pos, const Tilemap& tm, const TileXform& x) const {
    u32 n = (u32)crab_min(r.positions.size(), r.neighbors.size());
    for (u32 i = 0; i < n; ++i) {
        const Vec3i& o = r.positions[i];
        Vec2 v = x.apply(Vec2((float)o.x, (float)o.y));
        const TileBase* other = tm.getTile(pos.x + (int)v.x, pos.y + (int)v.y);
        int nb = r.neighbors[i];
        if (nb == NB_THIS && other != this) return false;
        if (nb == NB_NOT_THIS && other == this) return false;
    }
    return true;
}

void RuleTile::getTileData(const Vec3i& pos, const Tilemap& tm, TileData& out) const {
    TileBase::getTileData(pos, tm, out);
    for (u32 i = 0; i < m_rules.size(); ++i) {
        const Rule& r = m_rules[i];
        TileXform x;
        bool ok = ruleMatches(r, pos, tm, x);
        if (!ok && r.ruleTransform == RT_ROTATED) {
            for (int a = 90; a < 360 && !ok; a += 90) {
                // RuleTile rotates neighbour offsets and outputs Quaternion.Euler(0,0,-angle)
                TileXform t = TileXform::rotation(-a);
                u32 n = (u32)crab_min(r.positions.size(), r.neighbors.size());
                bool m = true;
                for (u32 k = 0; k < n && m; ++k) {
                    Vec3i o = rotated(r.positions[k], a);
                    const TileBase* other = tm.getTile(pos.x + o.x, pos.y + o.y);
                    if (r.neighbors[k] == NB_THIS && other != this) m = false;
                    if (r.neighbors[k] == NB_NOT_THIS && other == this) m = false;
                }
                if (m) { ok = true; x = t; }
            }
        } else if (!ok && (r.ruleTransform == RT_MIRROR_X || r.ruleTransform == RT_MIRROR_XY)) {
            if (ruleMatches(r, pos, tm, TileXform::mirrorX())) { ok = true; x = TileXform::mirrorX(); }
        }
        if (!ok && (r.ruleTransform == RT_MIRROR_Y || r.ruleTransform == RT_MIRROR_XY)) {
            if (ruleMatches(r, pos, tm, TileXform::mirrorY())) { ok = true; x = TileXform::mirrorY(); }
        }
        if (!ok && r.ruleTransform == RT_MIRROR_XY) {
            TileXform xy = TileXform::mirrorX() * TileXform::mirrorY();
            if (ruleMatches(r, pos, tm, xy)) { ok = true; x = xy; }
        }
        if (!ok) continue;
        if (!r.sprites.empty()) {
            if (r.output == OUT_RANDOM) {
                int n = (int)r.sprites.size();
                int idx = (int)floorf(perlinValue(pos, r.perlinScale, 100000.0f, m_trueRandom) * n);
                idx = crab_clamp(idx, 0, n - 1);
                out.sprite = r.sprites[idx];
                if (r.randomTransform != RT_FIXED) {
                    float v = m_trueRandom ? fract_hash(pos) : perlinValue(pos, r.perlinScale, 200000.0f, false);
                    // RuleTile.ApplyRandomTransform (and EICTrueRandomRuleTile's): the mirrors apply on top of the matched
                    // rule's transform (original * TRS), the rotations replace it (TRS alone); m_RotationAngle 90,
                    // m_RotationCount 4
                    switch (r.randomTransform) {
                    case RT_ROTATED: x = TileXform::rotation(-90 * crab_clamp((int)floorf(v * 4), 0, 3)); break;
                    case RT_ROTATED_MIRROR:
                        x = TileXform::rotation(-90 * crab_clamp((int)floorf(v * 4), 0, 3));
                        if (v >= 0.5f) x = x * TileXform::mirrorX();
                        break;
                    case RT_MIRROR_X: if (v >= 0.5f) x = x * TileXform::mirrorX(); break;
                    case RT_MIRROR_Y: if (v >= 0.5f) x = x * TileXform::mirrorY(); break;
                    case RT_MIRROR_XY:
                        if (fabsf(v - 0.5f) <= 0.25f) x = x * TileXform::mirrorX();
                        if (v >= 0.5f) x = x * TileXform::mirrorY();
                        break;
                    }
                }
            } else {
                out.sprite = r.sprites[0];
            }
        }
        out.xform = x;
        out.gameObject = r.gameObject;
        out.colliderType = r.colliderType;
        return;
    }
}

// ------------------------------------------------------------------ Grid
void Grid::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kSize("m_CellSize"), kGap("m_CellGap");
    cellSize = d[kSize].asVec3(Vec3(1, 1, 1));
    cellGap = d[kGap].asVec3();
}

// ------------------------------------------------------------------ Tilemap
Tilemap::Tilemap() : m_count(0), m_anchor(0.5f, 0.5f, 0), m_grid(0), m_version(1) {}

Tilemap::~Tilemap() {
    for (u32 i = 0; i < m_chunks.capacity(); ++i)
        if (m_chunks.usedAt(i)) delete m_chunks.valueAt(i);
}

void Tilemap::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kColor("m_Color"), kAnchor("m_TileAnchor"), kTiles("m_Tiles"), kAssets("m_TileAssetArray"),
        kData("m_Data"), kTileIndex("m_TileIndex"), kFirst("first"), kSecond("second"), kX("x"), kY("y");
    m_color = d[kColor].asColor(Color(1, 1, 1, 1));
    m_anchor = d[kAnchor].asVec3(Vec3(0.5f, 0.5f, 0));
    // pre-placed tiles (scene data) - m_Tiles: [[{x,y,z}, {m_TileIndex,...}], ...]
    Node tiles = d[kTiles];
    Node assetsArr = d[kAssets];
    if (tiles.size() > 0) {
        std::vector<TileBase*> table;
        for (Node::Iter it = assetsArr.iter(); it.valid(); it.next()) table.push_back(load_tile(it.value()[kData]));
        for (Node::Iter it = tiles.iter(); it.valid(); it.next()) {
            Node pair = it.value();
            Node p = pair.at(0), td = pair.at(1);
            if (!p.isObject()) { p = pair[kFirst]; td = pair[kSecond]; }
            int idx = td[kTileIndex].asInt(-1);
            if (idx >= 0 && idx < (int)table.size()) {
                Cell* c = cellMut(p[kX].asInt(), p[kY].asInt(), true);
                if (!c->tile) ++m_count;
                c->tile = table[idx];
            }
        }
    }
}

void Tilemap::awake() {
    // compute data for pre-placed tiles
    if (!m_count) return;
    for (u32 i = 0; i < m_chunks.capacity(); ++i) {
        if (!m_chunks.usedAt(i)) continue;
        u64 key = m_chunks.keyAt(i);
        int cx = (int)(s32)(u32)(key >> 32), cy = (int)(s32)(u32)key;
        Chunk* ch = m_chunks.valueAt(i);
        for (int k = 0; k < CHUNK * CHUNK; ++k)
            if (ch->cells[k].tile) computeCell(cx * CHUNK + (k % CHUNK), cy * CHUNK + k / CHUNK, ch->cells[k]);
    }
}

static inline int floordiv(int a, int b) { return a >= 0 ? a / b : -((-a + b - 1) / b); }

const Tilemap::Cell* Tilemap::cell(int x, int y) const {
    int cx = floordiv(x, CHUNK), cy = floordiv(y, CHUNK);
    Chunk* const* ch = m_chunks.find(chunkKey(cx, cy));
    if (!ch) return 0;
    const Cell& c = (*ch)->cells[(y - cy * CHUNK) * CHUNK + (x - cx * CHUNK)];
    return c.tile ? &c : 0;
}

Tilemap::Cell* Tilemap::cellMut(int x, int y, bool create) {
    int cx = floordiv(x, CHUNK), cy = floordiv(y, CHUNK);
    u64 k = chunkKey(cx, cy);
    Chunk** ch = m_chunks.find(k);
    if (!ch) {
        if (!create) return 0;
        Chunk* n = new Chunk();
        m_chunks.insert(k, n);
        ch = m_chunks.find(k);
    }
    return &(*ch)->cells[(y - cy * CHUNK) * CHUNK + (x - cx * CHUNK)];
}

void Tilemap::computeCell(int x, int y, Cell& c) {
    if (!c.tile) return;
    TileData td;
    c.tile->getTileData(Vec3i(x, y), *this, td);
    c.sprite = td.sprite;
    c.color = td.color.toRGBA8();
    c.xform = td.xform;
    if (!td.gameObject.isNull() && !(c.flags & 1)) {
        c.flags |= 1;
        Vec3 p = cellCenterWorld(x, y);
        GameObject* go = world().instantiateAt(td.gameObject, p, Quat(), transform());
        if (go) m_spawnedObjects[chunkKey(x, y)] = Ref<GameObject>(go);
    }
}

void Tilemap::destroyCellObject(int x, int y) {
    std::map<u64, Ref<GameObject> >::iterator it = m_spawnedObjects.find(chunkKey(x, y));
    if (it == m_spawnedObjects.end()) return;
    if (it->second.valid()) world().destroy(it->second.get());
    m_spawnedObjects.erase(it);
}

void Tilemap::refreshTile(int x, int y) {
    Cell* c = cellMut(x, y, false);
    if (c && c->tile) computeCell(x, y, *c);
}

void Tilemap::refreshAround(int x, int y) {
    for (int dy = -1; dy <= 1; ++dy)
        for (int dx = -1; dx <= 1; ++dx) {
            Cell* c = cellMut(x + dx, y + dy, false);
            if (c && c->tile && (c->tile->dependsOnNeighbours() || (dx == 0 && dy == 0))) computeCell(x + dx, y + dy, *c);
        }
}

void Tilemap::setTile(const Vec3i& p, TileBase* t) {
    Cell* c = cellMut(p.x, p.y, t != 0);
    if (!c) return;
    if (c->tile == t) return;
    if (!c->tile && t) ++m_count;
    if (c->tile && !t) --m_count;
    if (c->flags & 1) destroyCellObject(p.x, p.y);
    c->tile = t;
    c->flags = 0;
    if (!t) { c->sprite = 0; c->color = 0xFFFFFFFFu; c->xform = TileXform(); }
    ++m_version;
    refreshAround(p.x, p.y);
}

void Tilemap::setTilesBlock(int x0, int y0, int w, int h, TileBase* const* tiles) {
    for (int y = 0; y < h; ++y)
        for (int x = 0; x < w; ++x) {
            TileBase* t = tiles[y * w + x];
            Cell* c = cellMut(x0 + x, y0 + y, t != 0);
            if (!c || c->tile == t) continue;
            if (!c->tile && t) ++m_count;
            if (c->tile && !t) --m_count;
            if (c->flags & 1) destroyCellObject(x0 + x, y0 + y);
            c->tile = t;
            c->flags = 0;
            if (!t) c->sprite = 0;
        }
    for (int y = -1; y <= h; ++y)
        for (int x = -1; x <= w; ++x) refreshTile(x0 + x, y0 + y);
    ++m_version;
}

void Tilemap::clearAllTiles() {
    for (u32 i = 0; i < m_chunks.capacity(); ++i)
        if (m_chunks.usedAt(i)) delete m_chunks.valueAt(i);
    m_chunks.clear();
    m_count = 0;
    ++m_version;
    for (std::map<u64, Ref<GameObject> >::iterator it = m_spawnedObjects.begin(); it != m_spawnedObjects.end(); ++it)
        if (it->second.valid()) world().destroy(it->second.get());
    m_spawnedObjects.clear();
}

Grid* Tilemap::grid() const {
    if (!m_grid) {
        for (Transform* t = transform(); t; t = t->parent()) {
            Grid* g = t->gameObject()->getComponent<Grid>();
            if (g) { m_grid = g; break; }
        }
    }
    return m_grid;
}

Vec2 Tilemap::cellSize() const {
    Grid* g = grid();
    return g ? Vec2(g->cellSize.x, g->cellSize.y) : Vec2(1, 1);
}

Vec2 Tilemap::cellStep() const {
    Grid* g = grid();
    return g ? Vec2(g->cellSize.x + g->cellGap.x, g->cellSize.y + g->cellGap.y) : Vec2(1, 1);
}

Vec3 Tilemap::cellToLocal(int x, int y) const {
    Vec2 s = cellStep();
    return Vec3(x * s.x, y * s.y, 0);
}

Vec3 Tilemap::cellCenterLocal(int x, int y) const {
    Vec2 s = cellStep();
    Vec2 cs = cellSize();
    return Vec3(x * s.x + m_anchor.x * cs.x, y * s.y + m_anchor.y * cs.y, 0);
}

Vec3 Tilemap::cellToWorld(int x, int y) const { return transform()->transformPoint(cellToLocal(x, y)); }
Vec3 Tilemap::cellCenterWorld(int x, int y) const { return transform()->transformPoint(cellCenterLocal(x, y)); }

Vec3i Tilemap::worldToCell(const Vec2& w) const {
    Vec3 l = transform()->inverseTransformPoint(Vec3(w.x, w.y, 0));
    Vec2 s = cellStep();
    return Vec3i((int)floorf(l.x / s.x), (int)floorf(l.y / s.y));
}

void Tilemap::cellBoundsForWorldRect(const Vec2& mn, const Vec2& mx, int& x0, int& y0, int& x1, int& y1) const {
    Vec3i a = worldToCell(mn), b = worldToCell(mx);
    x0 = crab_min(a.x, b.x) - 1;
    y0 = crab_min(a.y, b.y) - 1;
    x1 = crab_max(a.x, b.x) + 1;
    y1 = crab_max(a.y, b.y) + 1;
}

// ------------------------------------------------------------------ TilemapRenderer
static Color g_tilemapTint(1, 1, 1, 1);
void TilemapRenderer::setGlobalTint(const Color& c) { g_tilemapTint = c; }
const Color& TilemapRenderer::globalTint() { return g_tilemapTint; }
void TilemapRenderer::setViewRect(const Vec2&, const Vec2&) {}

TilemapRenderer::TilemapRenderer() : m_mode(0), m_sortOrder(0) {}

void TilemapRenderer::load(LoadContext& ctx, const Node& d) {
    Renderer::load(ctx, d);
    static const Key kMode("m_Mode"), kSort("m_SortOrder");
    m_mode = d[kMode].asInt();
    m_sortOrder = d[kSort].asInt();
}

Vec2 TilemapRenderer::sortPoint() const { return transform()->position2(); }

void TilemapRenderer::draw(SpriteBatch& b) {
    Tilemap* tm = gameObject()->getComponent<Tilemap>();
    if (!tm || tm->tileCount() == 0) return;
    Camera* cam = RenderSystem::get().currentCamera();
    if (!cam) cam = Camera::main();
    if (!cam || !rhi()) return;
    float aspect = (float)rhi()->width() / (float)crab_max(1, rhi()->height());
    Vec3 cp = cam->transform()->position();
    float hh = cam->orthographicSize, hw = hh * aspect;
    int x0, y0, x1, y1;
    tm->cellBoundsForWorldRect(Vec2(cp.x - hw, cp.y - hh), Vec2(cp.x + hw, cp.y + hh), x0, y0, x1, y1);
    const Mat4& m = transform()->localToWorld();
    Color tc = tm->color();
    if (m_material && strcmp(m_material->name(), "Tilemap") == 0) tc = tc * g_tilemapTint;
    float z = m.m[14];
    // Unity draws bottom-left first by default (sort order)
    for (int y = y1; y >= y0; --y) {
        for (int x = x0; x <= x1; ++x) {
            const Tilemap::Cell* c = tm->cell(x, y);
            if (!c || !c->sprite || !c->sprite->texture) continue;
            const Sprite& s = *c->sprite;
            TexHandle tex = s.texture->handle();
            Vec3 cc = tm->cellCenterLocal(x, y);
            int nv = (int)s.verts.size() / 4, ni = (int)s.indices.size();
            u32 base = b.reserve(nv, ni, tex, s.texture->format() == TF_A8 ? SH_ALPHA_TEXTURE : SH_SPRITE, BM_ALPHA);
            Color cellCol = tc;
            if (c->color != 0xFFFFFFFFu) {
                const u8* cb = (const u8*)&c->color;
                cellCol = cellCol * Color(cb[0] / 255.0f, cb[1] / 255.0f, cb[2] / 255.0f, cb[3] / 255.0f);
            }
            u32 col = cellCol.toRGBA8();
            // corners on the sprite's pixel grid: a transition tile's mesh corner a hair inside its cell (the pixel to
            // unit rounding) left a one-pixel crack between tile rows on the console, the layer below showing through
            float ppu = s.ppu > 0 ? s.ppu : 100.0f;
            for (int i = 0; i < nv; ++i) {
                Vertex* v = b.vtx(base + i);
                Vec2 lp = c->xform.apply(Vec2(s.verts[i * 4], s.verts[i * 4 + 1]));
                float lx = floorf((cc.x + lp.x) * ppu + 0.5f) / ppu, ly = floorf((cc.y + lp.y) * ppu + 0.5f) / ppu;
                Vec2 w = m.transformPoint2(lx, ly);
                v->x = w.x; v->y = w.y; v->z = z;
                v->u = s.verts[i * 4 + 2];
                v->v = s.verts[i * 4 + 3];
                v->color = col;
                v->tint = 0;
                v->aux[0] = v->aux[1] = v->aux[2] = v->aux[3] = 0;
            }
            bool flip = (c->xform.m00 * c->xform.m11 - c->xform.m01 * c->xform.m10) < 0;
            (void)flip;   // no culling in the RHI, winding doesn't matter
            for (int i = 0; i < ni; ++i) b.index((u16)(base + s.indices[i]));
        }
    }
}

void register_tilemap_components() {
    ComponentRegistry::addBuiltin(CID_Grid, &component_factory<Grid>);
    ComponentRegistry::addBuiltin(CID_Tilemap, &component_factory<Tilemap>);
    ComponentRegistry::addBuiltin(CID_TilemapRenderer, &component_factory<TilemapRenderer>);
}

} // namespace crab
