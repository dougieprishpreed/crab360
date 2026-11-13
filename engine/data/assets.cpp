#include "assets.h"
#include "../core/perf.h"
#include "../core/file.h"

namespace crab {

static RHI* g_rhi = 0;
RHI* rhi() { return g_rhi; }
void rhi_set(RHI* r) { g_rhi = r; }

// --------------------------------------------------------------- Texture
Texture::~Texture() { unload(); }

bool Texture::init() {
    static const Key kFile("file"), kW("width"), kH("height"), kFilter("filter"), kWrap("wrap");
    Node d = data();
    m_file = d[kFile].asString();
    m_width = d[kW].asInt();
    m_height = d[kH].asInt();
    m_linear = d[kFilter].asInt(1) != 0;
    m_wrap = d[kWrap].asInt(1) == 0;
    return !m_file.empty();
}

TexHandle Texture::handle() {
    if (m_loaded) return m_handle;
    m_loaded = true;
    CRAB_PERF_ZONE("assets: texture loads");
    u8* buf = 0;
    u32 size = 0;
    if (!file_read_all(m_file.c_str(), &buf, &size) || size < 12 || memcmp(buf, "CTX1", 4) != 0) {
        CRAB_LOG("texture: failed to load %s\n", m_file.c_str());
        free(buf);
        return INVALID_TEX;
    }
    int w = load_le16(buf + 4), h = load_le16(buf + 6);
    int fmt = buf[8], mips = buf[9];
    const void* levels[16];
    u32 sizes[16];
    u32 p = 12;
    if (mips > 16) mips = 16;
    for (int i = 0; i < mips; ++i) {
        sizes[i] = load_le32(buf + p);
        levels[i] = buf + p + 4;
        p += 4 + sizes[i];
    }
    m_fmt = (TexFormat)fmt;
    m_width = w;
    m_height = h;
    if (rhi()) {
        m_handle = rhi()->createTexture(w, h, m_fmt, mips, levels, sizes);
        rhi()->setTextureFilter(m_handle, m_linear, m_wrap);
    }
    free(buf);
    return m_handle;
}

void Texture::unload() {
    if (m_handle != INVALID_TEX && rhi()) rhi()->destroyTexture(m_handle);
    m_handle = INVALID_TEX;
    m_loaded = false;
}

// --------------------------------------------------------------- Sprite
bool Sprite::init() {
    static const Key kTex("texture"), kRect("rect"), kTexRect("texRect"), kPivot("pivot"), kPpu("ppu"),
        kBorder("border"), kVerts("verts"), kIdx("idx");
    Node d = data();
    texture = assets().load<Texture>(d[kTex]);
    rect = d[kRect].asRect();
    texRect = d[kTexRect].asRect();
    pivot = d[kPivot].asVec2(Vec2(0.5f, 0.5f));
    ppu = d[kPpu].asFloat(100.0f);
    Vec4 b = d[kBorder].asVec4();
    border = b;
    Node v = d[kVerts];
    u32 nv = v.size();
    verts.resize(nv);
    boundsMin = Vec2(1e9f, 1e9f);
    boundsMax = Vec2(-1e9f, -1e9f);
    for (u32 i = 0; i < nv; ++i) verts[i] = v.f32(i);
    for (u32 i = 0; i + 3 < nv; i += 4) {
        boundsMin.x = crab_min(boundsMin.x, verts[i]);
        boundsMin.y = crab_min(boundsMin.y, verts[i + 1]);
        boundsMax.x = crab_max(boundsMax.x, verts[i]);
        boundsMax.y = crab_max(boundsMax.y, verts[i + 1]);
    }
    Node ix = d[kIdx];
    indices.resize(ix.size());
    for (u32 i = 0; i < ix.size(); ++i) indices[i] = (u16)ix.i32(i);
    if (nv == 0) {
        // fall back to a quad from rect/pivot
        float w = rect.w / ppu, h = rect.h / ppu;
        float x0 = -pivot.x * w, y0 = -pivot.y * h;
        float tw = texture ? (float)texture->width() : rect.w, th = texture ? (float)texture->height() : rect.h;
        float u0 = texRect.x / tw, v0 = texRect.y / th, u1 = (texRect.x + texRect.w) / tw, v1 = (texRect.y + texRect.h) / th;
        float q[16] = { x0, y0 + h, u0, v1, x0 + w, y0 + h, u1, v1, x0 + w, y0, u1, v0, x0, y0, u0, v0 };
        verts.assign(q, q + 16);
        u16 qi[6] = { 0, 1, 2, 2, 3, 0 };
        indices.assign(qi, qi + 6);
        boundsMin = Vec2(x0, y0);
        boundsMax = Vec2(x0 + w, y0 + h);
    }
    return true;
}

// --------------------------------------------------------------- Material
static Node findProp(const Node& list, const char* prop) {
    // Unity serializes as [[name, value], ...]
    for (Node::Iter it = list.iter(); it.valid(); it.next()) {
        Node pair = it.value();
        if (strcmp(pair.at(0).asString(), prop) == 0) return pair.at(1);
    }
    return Node();
}

bool Material::init() {
    static const Key kShader("shaderName"), kProps("m_SavedProperties"), kTex("m_TexEnvs"), kTexture("m_Texture");
    Node d = data();
    shaderName = d[kShader].asString();
    const char* s = shaderName.c_str();
    shader = SH_SPRITE;
    blend = BM_ALPHA;
    if (strstr(s, "water level")) shader = SH_WATER_LEVEL;
    else if (strstr(s, "SpriteFill")) shader = SH_SPRITE_FILL;
    else if (strstr(s, "Greyscale")) shader = SH_GREYSCALE;
    else if (strstr(s, "Distance Field")) shader = SH_SDF_TEXT;
    else if (strstr(s, "GUI/Text Shader")) shader = SH_ALPHA_TEXTURE;
    else if (strstr(s, "Premultiply")) blend = BM_PREMULTIPLIED;
    else if (strstr(s, "MirageFade")) shader = SH_MIRAGE_FADE;
    else if (strstr(s, "Holographic")) shader = SH_HOLOGRAM;
    Node mt = findProp(d[kProps][kTex], "_MainTex");
    if (mt.valid()) mainTex = assets().load<Texture>(mt[kTexture]);
    if (shader == SH_GREYSCALE) effectAmount = getFloat("_EffectAmount", 1.0f);
    if (shader == SH_SPRITE_FILL) fillAmount = getFloat("_FillAmount", 1.0f);
    if (shader == SH_MIRAGE_FADE) {
        fade = getFloat("_Fade", 0.0f);
        maskStrength = getFloat("_MaskStrength", 0.0f);
        Texture* noise = assets().load<Texture>(getTexture("_NoiseTex"));
        if (noise && rhi()) rhi()->setSpriteMask(noise->handle());
    }
    if (shader == SH_WATER_LEVEL) {
        waterLevel = getFloat("_waterLevel", 0.0f);
        spriteFactor = getFloat("_spriteFactor", 0.015625f);
        colourTint = getColor("_ColourTint", Color(1, 1, 1, 0));
    }
    return true;
}

float Material::getFloat(const char* prop, float def) const {
    static const Key kProps("m_SavedProperties"), kFloats("m_Floats");
    Node v = findProp(data()[kProps][kFloats], prop);
    return v.valid() ? v.asFloat(def) : def;
}

Color Material::getColor(const char* prop, const Color& def) const {
    static const Key kProps("m_SavedProperties"), kColors("m_Colors");
    Node v = findProp(data()[kProps][kColors], prop);
    return v.valid() ? v.asColor(def) : def;
}

ObjRef Material::getTexture(const char* prop) const {
    static const Key kProps("m_SavedProperties"), kTex("m_TexEnvs"), kTexture("m_Texture");
    Node v = findProp(data()[kProps][kTex], prop);
    return v.valid() ? v[kTexture].asRef() : ObjRef();
}

// --------------------------------------------------------------- AssetDB
AssetDB& AssetDB::get() {
    static AssetDB db;
    return db;
}

bool AssetDB::init() {
    u8* buf = 0;
    u32 size = 0;
    if (!file_read_all("files.txt", &buf, &size)) {
        CRAB_LOG("assets: files.txt not found in %s - run the converter first\n", file_get_root());
        return false;
    }
    std::string cur;
    for (u32 i = 0; i <= size; ++i) {
        char c = i < size ? (char)buf[i] : '\n';
        if (c == '\r') continue;
        if (c == '\n') {
            if (!cur.empty()) m_fileNames.push_back(cur);
            cur.clear();
        } else cur += c;
    }
    free(buf);
    m_files.assign(m_fileNames.size(), (CobFile*)0);
    m_tried.assign(m_fileNames.size(), false);
    // Resources.Load container (globalgamemanagers ResourceManager)
    int gi = fileIndex("globalgamemanagers");
    if (gi >= 0) {
        CobFile* f = file((u32)gi);
        static const Key kContainer("m_Container");
        for (u32 i = 0; f && i < f->objectCount(); ++i) {
            const CobObject& o = f->objectAt(i);
            if (o.classId != CID_ResourceManager) continue;
            for (Node::Iter it = o.root[kContainer].iter(); it.valid(); it.next()) {
                Node pair = it.value();
                m_resources[pair.at(0).asString()] = pair.at(1).asRef();
            }
        }
    }
    CRAB_LOG("assets: %u files, %u resources\n", (u32)m_fileNames.size(), (u32)m_resources.size());
    return true;
}

int AssetDB::fileIndex(const char* name) const {
    for (u32 i = 0; i < m_fileNames.size(); ++i)
        if (m_fileNames[i] == name) return (int)i;
    return -1;
}

CobFile* AssetDB::file(u32 idx) {
    if (idx >= m_files.size()) return 0;
    if (!m_files[idx] && !m_tried[idx]) {
        m_tried[idx] = true;
        CobFile* f = new CobFile();
        std::string path = std::string("objects/") + m_fileNames[idx] + ".cob";
        if (f->load(path.c_str())) m_files[idx] = f;
        else {
            CRAB_LOG("assets: cannot load %s\n", path.c_str());
            delete f;
        }
    }
    return m_files[idx];
}

const CobObject* AssetDB::object(const ObjRef& r) {
    if (r.isNull()) return 0;
    CobFile* f = file(r.file);
    return f ? f->find(r.pathId) : 0;
}

ObjRef AssetDB::findByName(const char* fname, int classId, const char* name) {
    int fi = fileIndex(fname);
    if (fi < 0) return ObjRef();
    CobFile* f = file((u32)fi);
    for (u32 i = 0; f && i < f->objectCount(); ++i) {
        const CobObject& o = f->objectAt(i);
        if ((classId < 0 || o.classId == classId) && strcmp(o.name, name) == 0) return ObjRef((u32)fi, o.pathId);
    }
    return ObjRef();
}

ObjRef AssetDB::findByScript(const char* fname, const char* scriptClass) {
    int fi = fileIndex(fname);
    if (fi < 0) return ObjRef();
    CobFile* f = file((u32)fi);
    for (u32 i = 0; f && i < f->objectCount(); ++i) {
        const CobObject& o = f->objectAt(i);
        if (strcmp(o.script, scriptClass) == 0) return ObjRef((u32)fi, o.pathId);
    }
    return ObjRef();
}

ObjRef AssetDB::resource(const char* path) {
    std::map<std::string, ObjRef>::iterator it = m_resources.find(path);
    return it != m_resources.end() ? it->second : ObjRef();
}

Asset* AssetDB::failedAsset() {
    static DataAsset failed;
    return &failed;
}

void AssetDB::unloadTextures() {
    for (u32 i = 0; i < m_assets.capacity(); ++i) {
        if (!m_assets.usedAt(i)) continue;
        Asset* a = m_assets.valueAt(i);
        if (a->assetType() == AT_TEXTURE) static_cast<Texture*>(a)->unload();
    }
}

void AssetDB::preloadAll() {
    for (u32 i = 0; i < m_fileNames.size(); ++i) file(i);
}

} // namespace crab
