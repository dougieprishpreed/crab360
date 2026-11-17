// Asset database: lazily loaded COB files and typed asset caches.
#ifndef CRAB_ASSETS_H
#define CRAB_ASSETS_H

#include "cob.h"
#include "../core/hashmap.h"
#include "../render/rhi.h"
#include <vector>
#include <string>
#include <map>

namespace crab {

template <> struct Hasher<ObjRef> {
    static u32 hash(const ObjRef& r) { return Hasher<u64>::hash((u64)r.pathId * 31u + r.file); }
};

enum AssetType { AT_TEXTURE = 1, AT_SPRITE, AT_MATERIAL, AT_ANIMCLIP, AT_ANIMCONTROLLER, AT_FONT, AT_OTHER };

class Asset : NonCopyable {
public:
    Asset(int type) : m_type(type), m_obj(0) {}
    virtual ~Asset() {}
    int assetType() const { return m_type; }
    const CobObject* object() const { return m_obj; }
    Node data() const { return m_obj ? m_obj->root : Node(); }
    const char* name() const { return m_obj ? m_obj->name : ""; }
    ObjRef ref() const { return m_ref; }
    void setSource(const ObjRef& r, const CobObject* o) { m_ref = r; m_obj = o; }
private:
    int m_type;
    ObjRef m_ref;
    const CobObject* m_obj;
};

class Texture : public Asset {
public:
    enum { TYPE = AT_TEXTURE };
    Texture() : Asset(TYPE), m_handle(INVALID_TEX), m_width(0), m_height(0), m_fmt(TF_RGBA8), m_loaded(false) {}
    ~Texture();
    bool init();                       // reads header info from the object
    TexHandle handle();                // loads the CTX on first use
    int width() const { return m_width; }
    int height() const { return m_height; }
    TexFormat format() const { return m_fmt; }
    void unload();
    bool isLoaded() const { return m_loaded; }
    const std::string& file() const { return m_file; }
    // CPU-side pixel read (for map generation lookups etc.) - decodes RGBA8 only
private:
    TexHandle m_handle;
    int m_width, m_height;
    TexFormat m_fmt;
    bool m_loaded;
    std::string m_file;
    bool m_linear, m_wrap;
};

class Sprite : public Asset {
public:
    enum { TYPE = AT_SPRITE };
    Sprite() : Asset(TYPE), texture(0), ppu(100.0f) {}
    bool init();
    Texture* texture;
    Rect rect;            // sprite rect in pixels (original texture space)
    Vec2 pivot;           // normalized
    float ppu;
    Vec4 border;          // 9-slice border in pixels (left, bottom, right, top)
    std::vector<float> verts;   // x, y, u, v (local units relative to pivot)
    std::vector<u16> indices;
    Vec2 boundsMin, boundsMax;  // local bounds
    Vec2 sizeUnits() const { return Vec2(rect.w / ppu, rect.h / ppu); }
    Rect texRect;         // rect in the (atlas) texture, pixels
};

class Material : public Asset {
public:
    enum { TYPE = AT_MATERIAL };
    Material() : Asset(TYPE), shader(SH_SPRITE), blend(BM_ALPHA), mainTex(0), effectAmount(1), waterLevel(0), spriteFactor(0.015625f),
                 colourTint(1, 1, 1, 0), fillAmount(1), fade(0), maskStrength(0) {}
    bool init();
    ShaderId shader;
    BlendMode blend;
    Texture* mainTex;
    float effectAmount;          // greyscale UI shader: _EffectAmount (0 = full colour)
    float waterLevel;            // water level shader: _waterLevel (texture v of the water line)
    float spriteFactor;          //   _spriteFactor (sprite height in texture v; width of the wavy edge)
    Color colourTint;            //   _ColourTint (linear-light tint, a = amount)
    float fillAmount;            // sprite fill shader: _FillAmount (texture v below which the sprite shows)
    float fade, maskStrength;    // mirage fade shader: _Fade, _MaskStrength (its _NoiseTex is the RHI's sprite mask)
    std::string shaderName;
    float getFloat(const char* prop, float def) const;
    Color getColor(const char* prop, const Color& def) const;
    ObjRef getTexture(const char* prop) const;     // m_TexEnvs entry
};

// Generic data asset (ScriptableObject etc.) - just exposes data()
class DataAsset : public Asset {
public:
    enum { TYPE = AT_OTHER };
    DataAsset() : Asset(TYPE) {}
    bool init() { return true; }
};

class AssetDB : NonCopyable {
public:
    static AssetDB& get();
    bool init();                               // reads files.txt
    u32 fileCount() const { return (u32)m_fileNames.size(); }
    const char* fileName(u32 i) const { return i < m_fileNames.size() ? m_fileNames[i].c_str() : ""; }
    int fileIndex(const char* name) const;
    CobFile* file(u32 idx);                    // loads lazily
    const CobObject* object(const ObjRef& r);
    Node node(const ObjRef& r) { const CobObject* o = object(r); return o ? o->root : Node(); }

    // Typed asset access (cached)
    template <class T> T* load(const ObjRef& r) {
        if (r.isNull()) return 0;
        Asset** a = m_assets.find(r);
        if (a) return (*a)->assetType() == T::TYPE ? static_cast<T*>(*a) : 0;
        const CobObject* o = object(r);
        if (!o) return 0;
        T* t = new T();
        t->setSource(r, o);
        if (!t->init()) { delete t; m_assets.insert(r, failedAsset()); return 0; }
        m_assets.insert(r, t);
        return t;
    }
    template <class T> T* load(const Node& n) { return load<T>(n.asRef()); }

    // Find objects by name / class (slow; for boot-time lookups)
    ObjRef findByName(const char* file, int classId, const char* name);
    ObjRef findByScript(const char* file, const char* scriptClass);
    // Resources.Load style lookup via the ResourceManager container
    ObjRef resource(const char* path);
    void unloadTextures();
    void preloadAll();
private:
    AssetDB() {}
    Asset* failedAsset();
    std::vector<std::string> m_fileNames;
    std::vector<CobFile*> m_files;
    std::vector<bool> m_tried;
    HashMap<ObjRef, Asset*> m_assets;
    std::map<std::string, ObjRef> m_resources;
};

inline AssetDB& assets() { return AssetDB::get(); }

} // namespace crab

#endif
