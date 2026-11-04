// Render hardware interface.  Implemented by:
//   engine/render/rhi_vk.cpp    (Vulkan: the Windows binary and the console through vulkan4xenon)
//   engine/render/rhi_null.cpp  (draws nothing: logic-only runs and tests)
#ifndef CRAB_RHI_H
#define CRAB_RHI_H

#include "../core/math.h"

namespace crab {

enum TexFormat { TF_RGBA8 = 0, TF_DXT1 = 1, TF_DXT5 = 2, TF_A8 = 3 };

enum ShaderId {
    SH_SPRITE = 0,      // texture * vertex color
    SH_SPRITE_FILL,     // aux: x = _FillAmount (shows texture v <= fill)
    SH_WATER_LEVEL,     // aux: x = _waterLevel (uv.y), y = _spriteFactor, z = time; tint = _ColourTint (linear light)
    SH_GREYSCALE,       // aux: x = grey amount
    SH_SDF_TEXT,        // aux: x = scale/sharpness, y = outline width, z = face dilate; color = face
    SH_ALPHA_TEXTURE,   // A8 texture * vertex color (bitmap fonts)
    SH_COLOR,           // untextured
    SH_COUNT
};

enum BlendMode { BM_ALPHA = 0, BM_ADDITIVE, BM_PREMULTIPLIED, BM_MULTIPLY, BM_OPAQUE, BM_COUNT };

struct Vertex {
    float x, y, z;
    float u, v;
    u32 color;          // R,G,B,A bytes in memory order (multiplied with the texture)
    u32 tint;           // R,G,B,A bytes: final.rgb = mix(final.rgb, tint.rgb, tint.a)  (hit flashes); 0 = none
    float aux[4];       // per-sprite shader parameters
    Vertex() : tint(0) {}
};

typedef u32 TexHandle;
static const TexHandle INVALID_TEX = 0;

class RHI {
public:
    virtual ~RHI() {}
    virtual int width() const = 0;
    virtual int height() const = 0;
    // levels[i] points at the data of mip i as stored in a CTX file
    virtual TexHandle createTexture(int w, int h, TexFormat fmt, int mips, const void* const* levels, const u32* sizes) = 0;
    virtual void destroyTexture(TexHandle t) = 0;
    virtual void setTextureFilter(TexHandle t, bool linear, bool wrap) = 0;
    virtual void beginFrame(const Color& clear) = 0;
    virtual void endFrame() = 0;
    virtual void setViewProj(const Mat4& vp) = 0;
    virtual void setScissor(bool enable, int x, int y, int w, int h) = 0;
    virtual void draw(const Vertex* v, int nv, const u16* idx, int ni, TexHandle tex, ShaderId sh, BlendMode bm) = 0;
    // Optional: read back the last frame as RGBA8 (top-down rows).  For tests.
    virtual bool readPixels(u8* rgba) { (void)rgba; return false; }
};

RHI* rhi();
void rhi_set(RHI* r);
RHI* create_rhi_null(int w, int h);     // draws nothing (rhi_null.cpp)

} // namespace crab

#endif
