// Direct3D 9 (Xenos) implementation of crab::RHI for the Xbox 360.
//
// Design notes (see docs/BUILDING.md "Xbox 360 renderer notes"):
// * Shaders: HLSL compiled once at startup with D3DXCompileShader (vs_3_0/ps_3_0).
//   The pixel shaders mirror the GLSL ones in engine/platform/sdl/rhi_gl.cpp -
//   KEEP THEM IN SYNC (same ShaderId order and aux semantics).
// * Textures: CTX data is uploaded exactly like the GL backend (rows bottom-up, as
//   Unity stores them, sampled with the Unity UVs - the result is identical because
//   both APIs map v=0 to the first row in memory).
//     RGBA8 bytes R,G,B,A  -> D3DFMT_(LIN_)A8R8G8B8, bytes reordered to A,R,G,B
//                            (the format is GPUENDIAN_8IN32: the GPU sees the
//                            big-endian word 0xAARRGGBB the CPU stored)
//     DXT1/DXT5 (little-endian blocks) -> D3DFMT_(LIN_)DXT1/DXT5, every 16-bit word
//                            swapped because those formats are GPUENDIAN_8IN16
//     A8                   -> D3DFMT_(LIN_)A8 (no swap)
//   Default: linear (D3DFMT_LIN_*) textures, filled row by row through LockRect.
//   That is the simplest correct path.  Define CRAB_X360_TILED_TEXTURES to use
//   tiled textures (faster sampling) uploaded with XGTileTextureLevel - needs
//   verification on hardware.  Textures only get mip levels >= 32 texels so no
//   level ever lives in the packed mip tail.
// * Geometry: DrawIndexedPrimitiveUP (data is copied into the command buffer by D3D).
//   Large batches are split into chunks so a single UP call stays small.
// * Vertex colour (and tint, same encoding): crab::Vertex::color is the u32 from Color::toRGBA8, which on the
//   big-endian 360 is 0xRRGGBBAA.  It is declared D3DDECLTYPE_D3DCOLOR (which decodes
//   0xAARRGGBB), so the VS input arrives as (G,B,A,R) and is swizzled back with .argb.
// * D3DRS_HALFPIXELOFFSET = TRUE gives GL/D3D10-style pixel centres, like the PC build.
// * Colour space: the game is a linear colour space Unity project (PlayerSettings.m_ActiveColorSpace = 1).
//   Colour textures are sRGB (A8 font/alpha textures linear), vertex/material colours are converted to linear,
//   blending happens in linear and the frame is written back as sRGB.  Here: colour textures use gamma formats
//   (MAKESRGBFMT: the sampler linearises), the vertex shader converts colours, and the back buffer is a gamma
//   EDRAM target (blends in linear, stores gamma) resolved into a gamma front buffer.  Without this every
//   translucent sprite / UI panel / fade blends too dark.
// * readPixels (test screenshots): the finished frame is still in EDRAM until present(), so it is
//   resolved into a linear A8R8G8B8 texture and read on the CPU (Xenia: --readback_resolve=full).
#include "../../render/rhi.h"
#include "../../core/hashmap.h"
#include <xtl.h>
#include <xgraphics.h>
#include <d3dx9.h>
#include <vector>

namespace crab {

static const char* HLSL_SRC =
    "float4 u_col0 : register(c0);\n"
    "float4 u_col1 : register(c1);\n"
    "float4 u_col2 : register(c2);\n"
    "float4 u_col3 : register(c3);\n"
    "struct VSIn { float3 pos : POSITION; float2 uv : TEXCOORD0; float4 col : COLOR0; float4 tint : COLOR1; float4 aux : TEXCOORD1; };\n"
    "struct VSOut { float4 pos : POSITION; float2 uv : TEXCOORD0; float4 col : TEXCOORD1; float4 aux : TEXCOORD2; float4 tint : TEXCOORD3; };\n"
    "float3 srgb_to_linear(float3 c) { return c <= 0.04045 ? c / 12.92 : pow((c + 0.055) / 1.055, 2.4); }\n"
    "VSOut vs_main(VSIn i) {\n"
    "  VSOut o;\n"
    "  o.pos = u_col0 * i.pos.x + u_col1 * i.pos.y + u_col3;\n"   // column-major view-proj, z = 0, w = 1
    "  o.uv = i.uv;\n"
    "  o.col = i.col.argb;\n"
    "  o.col.rgb = srgb_to_linear(o.col.rgb);\n"
    "  o.tint = i.tint.argb;\n"
    "  o.tint.rgb = srgb_to_linear(o.tint.rgb);\n"
    "  o.aux = i.aux;\n"
    "  return o;\n"
    "}\n"
    "sampler2D s_tex : register(s0);\n"
    "struct PSIn { float2 uv : TEXCOORD0; float4 col : TEXCOORD1; float4 aux : TEXCOORD2; float4 tint : TEXCOORD3; };\n"
    // --- keep in sync with FS_HEADER/FS_SRC in engine/platform/sdl/rhi_gl.cpp ---
    "float4 tinted(float4 c, float4 t) { return float4(lerp(c.rgb, t.rgb, t.a), c.a); }\n"
    "float4 ps_sprite(PSIn i) : COLOR0 { return tinted(tex2D(s_tex, i.uv) * i.col, i.tint); }\n"
    // sprite fill: only texture v <= aux.x (_FillAmount) shows; the shader graph applies the colour twice
    "float4 ps_fill(PSIn i) : COLOR0 {\n"
    "  float4 t = tex2D(s_tex, i.uv);\n"
    "  float a = i.aux.x >= i.uv.y ? t.a : 0;\n"
    "  clip(a > 0 ? 1 : -1);\n"
    "  return float4(t.rgb * i.col.rgb * i.col.rgb, a * i.col.a);\n"
    "}\n"
    // water level: hide the sprite below a wavy line around texture v = aux.x (edge width aux.y = _spriteFactor,
    // aux.z = time); the tint is _ColourTint, applied as linear light
    "float4 ps_water(PSIn i) : COLOR0 {\n"
    "  float4 t = tex2D(s_tex, i.uv);\n"
    "  float wave = (cos((i.aux.z * 0.005 + i.uv.x) * 1622.0) + 6.32) * 0.087108;\n"
    "  float h = smoothstep(i.aux.x - i.aux.y * 0.2, i.aux.x + i.aux.y * 0.2, i.uv.y);\n"
    "  float a = h >= wave ? t.a * i.col.a : 0;\n"
    "  clip(a > 0 ? 1 : -1);\n"
    "  float3 c = t.rgb * i.col.rgb;\n"
    "  float3 ll = i.tint.rgb < 0.5 ? max(2 * i.tint.rgb + c - 1, 0) : min(2 * (i.tint.rgb - 0.5) + c, 1);\n"
    "  return float4(lerp(c, ll, i.tint.a), a);\n"
    "}\n"
    "float4 ps_grey(PSIn i) : COLOR0 {\n"
    "  float4 c = tex2D(s_tex, i.uv) * i.col;\n"
    "  float g = dot(c.rgb, float3(0.299, 0.587, 0.114));\n"
    "  return float4(lerp(c.rgb, float3(g, g, g), i.aux.x), c.a);\n"
    "}\n"
    "float4 ps_sdf(PSIn i) : COLOR0 {\n"
    "  float d = tex2D(s_tex, i.uv).a;\n"
    "  float w = max(i.aux.x, 0.001);\n"
    "  float a = smoothstep(i.aux.y - w, i.aux.y + w, d);\n"
    "  return float4(i.col.rgb, i.col.a * a);\n"
    "}\n"
    "float4 ps_alpha(PSIn i) : COLOR0 { return float4(i.col.rgb, i.col.a * tex2D(s_tex, i.uv).a); }\n"
    "float4 ps_color(PSIn i) : COLOR0 { return i.col; }\n";

// indexed by ShaderId
static const char* PS_ENTRY[SH_COUNT] = { "ps_sprite", "ps_fill", "ps_water", "ps_grey", "ps_sdf", "ps_alpha", "ps_color" };

struct D3DTex {
    IDirect3DTexture9* tex;
    int w, h, mips;
    bool linear, wrap;
};

class RHI_D3D9 : public RHI {
public:
    RHI_D3D9(int w, int h) : m_w(w), m_h(h), m_d3d(0), m_dev(0), m_decl(0), m_vs(0), m_white(0), m_readback(0), m_nextTex(1) {
        for (int i = 0; i < SH_COUNT; ++i) m_ps[i] = 0;
    }
    bool init();
    void shutdown();
    void present() {
        StageScope st("rhi: Present");
        m_dev->Present(NULL, NULL, NULL, NULL);
    }
    int width() const { return m_w; }
    int height() const { return m_h; }
    TexHandle createTexture(int w, int h, TexFormat fmt, int mips, const void* const* levels, const u32* sizes);
    void destroyTexture(TexHandle t);
    void setTextureFilter(TexHandle t, bool linear, bool wrap);
    void beginFrame(const Color& clear);
    void endFrame();
    void setViewProj(const Mat4& vp) { m_vp = vp; }
    void setScissor(bool enable, int x, int y, int w, int h);
    void draw(const Vertex* v, int nv, const u16* idx, int ni, TexHandle tex, ShaderId sh, BlendMode bm);
    bool readPixels(u8* rgba);
private:
    void bindTexture(TexHandle t);
    void drawChunk(const Vertex* v, int nv, const u16* idx, int ni);
    int m_w, m_h;
    IDirect3D9* m_d3d;
    IDirect3DDevice9* m_dev;
    IDirect3DVertexDeclaration9* m_decl;
    IDirect3DVertexShader9* m_vs;
    IDirect3DPixelShader9* m_ps[SH_COUNT];
    IDirect3DTexture9* m_white;
    IDirect3DTexture9* m_readback;   // readPixels resolve target, created on first use
    HashMap<u32, D3DTex> m_tex;
    TexHandle m_nextTex;
    Mat4 m_vp;
    std::vector<u16> m_tmpIdx;
    std::vector<u8> m_tmpTex;
};

static RHI_D3D9* g_rhi = 0;

static bool compile(IDirect3DDevice9* dev, const char* entry, const char* profile, LPD3DXBUFFER* out) {
    LPD3DXBUFFER errors = NULL;
    HRESULT hr = D3DXCompileShader(HLSL_SRC, (UINT)strlen(HLSL_SRC), NULL, NULL, entry, profile, 0, out, &errors, NULL);
    if (FAILED(hr)) {
        CRAB_LOG("x360: shader %s (%s) failed: %s\n", entry, profile,
                 errors ? (const char*)errors->GetBufferPointer() : "unknown error");
        if (errors) errors->Release();
        return false;
    }
    if (errors) errors->Release();
    (void)dev;
    return true;
}

bool RHI_D3D9::init() {
    m_d3d = Direct3DCreate9(D3D_SDK_VERSION);
    if (!m_d3d) return false;
    D3DPRESENT_PARAMETERS pp;
    ZeroMemory(&pp, sizeof(pp));
    pp.BackBufferWidth = m_w;
    pp.BackBufferHeight = m_h;
    pp.BackBufferFormat = (D3DFORMAT)MAKESRGBFMT(D3DFMT_A8R8G8B8);          // linear blending, gamma storage
    pp.FrontBufferFormat = (D3DFORMAT)MAKESRGBFMT(D3DFMT_LE_X8R8G8B8);
    pp.BackBufferCount = 1;
    pp.MultiSampleType = D3DMULTISAMPLE_NONE;
    pp.SwapEffect = D3DSWAPEFFECT_DISCARD;
    pp.EnableAutoDepthStencil = TRUE;
    pp.AutoDepthStencilFormat = D3DFMT_D24S8;
    pp.PresentationInterval = D3DPRESENT_INTERVAL_ONE;
    // 1280x720 colour (4 B) + D24S8 (4 B) = 7.0 MB: fits in the 10 MB EDRAM, no predicated tiling needed.
    if (FAILED(m_d3d->CreateDevice(0, D3DDEVTYPE_HAL, NULL, D3DCREATE_HARDWARE_VERTEXPROCESSING, &pp, &m_dev))) return false;

    D3DVERTEXELEMENT9 el[] = {
        { 0, (WORD)offsetof(Vertex, x), D3DDECLTYPE_FLOAT3, D3DDECLMETHOD_DEFAULT, D3DDECLUSAGE_POSITION, 0 },
        { 0, (WORD)offsetof(Vertex, u), D3DDECLTYPE_FLOAT2, D3DDECLMETHOD_DEFAULT, D3DDECLUSAGE_TEXCOORD, 0 },
        { 0, (WORD)offsetof(Vertex, color), D3DDECLTYPE_D3DCOLOR, D3DDECLMETHOD_DEFAULT, D3DDECLUSAGE_COLOR, 0 },
        { 0, (WORD)offsetof(Vertex, tint), D3DDECLTYPE_D3DCOLOR, D3DDECLMETHOD_DEFAULT, D3DDECLUSAGE_COLOR, 1 },
        { 0, (WORD)offsetof(Vertex, aux), D3DDECLTYPE_FLOAT4, D3DDECLMETHOD_DEFAULT, D3DDECLUSAGE_TEXCOORD, 1 },
        D3DDECL_END()
    };
    if (FAILED(m_dev->CreateVertexDeclaration(el, &m_decl))) return false;

    LPD3DXBUFFER code = NULL;
    if (!compile(m_dev, "vs_main", "vs_3_0", &code)) return false;
    m_dev->CreateVertexShader((const DWORD*)code->GetBufferPointer(), &m_vs);
    code->Release();
    for (int i = 0; i < SH_COUNT; ++i) {
        code = NULL;
        if (!compile(m_dev, PS_ENTRY[i], "ps_3_0", &code)) return false;
        m_dev->CreatePixelShader((const DWORD*)code->GetBufferPointer(), &m_ps[i]);
        code->Release();
    }

    // 1x1 white texture for untextured draws
    if (SUCCEEDED(m_dev->CreateTexture(1, 1, 1, 0, D3DFMT_LIN_A8R8G8B8, D3DPOOL_DEFAULT, &m_white, NULL))) {
        D3DLOCKED_RECT lr;
        if (SUCCEEDED(m_white->LockRect(0, &lr, NULL, 0))) {
            *(DWORD*)lr.pBits = 0xFFFFFFFF;
            m_white->UnlockRect(0);
        }
    }
    CRAB_LOG("x360: D3D device ready %dx%d\n", m_w, m_h);
    return true;
}

void RHI_D3D9::shutdown() {
    for (u32 i = 0; i < m_tex.capacity(); ++i)
        if (m_tex.usedAt(i) && m_tex.valueAt(i).tex) m_tex.valueAt(i).tex->Release();
    m_tex.clear();
    if (m_white) m_white->Release();
    if (m_readback) m_readback->Release();
    for (int i = 0; i < SH_COUNT; ++i) if (m_ps[i]) m_ps[i]->Release();
    if (m_vs) m_vs->Release();
    if (m_decl) m_decl->Release();
    if (m_dev) m_dev->Release();
    if (m_d3d) m_d3d->Release();
    m_white = 0; m_readback = 0; m_vs = 0; m_decl = 0; m_dev = 0; m_d3d = 0;
}

// Converts one CTX mip level into the byte order the GPU expects.
// Writes rows of 'rowBytes' into dst with stride 'dstPitch'.
static void convert_level(TexFormat fmt, const u8* src, int lw, int lh, u8* dst, int dstPitch) {
    if (fmt == TF_RGBA8) {
        for (int y = 0; y < lh; ++y) {
            const u8* s = src + y * lw * 4;
            u8* d = dst + y * dstPitch;
            for (int x = 0; x < lw; ++x, s += 4, d += 4) {
                d[0] = s[3]; d[1] = s[0]; d[2] = s[1]; d[3] = s[2];   // A,R,G,B
            }
        }
    } else if (fmt == TF_A8) {
        for (int y = 0; y < lh; ++y) memcpy(dst + y * dstPitch, src + y * lw, lw);
    } else {
        int bs = fmt == TF_DXT1 ? 8 : 16;
        int bw = crab_max(1, (lw + 3) / 4), bh = crab_max(1, (lh + 3) / 4);
        int rowBytes = bw * bs;
        for (int y = 0; y < bh; ++y) {
            const u8* s = src + y * rowBytes;
            u8* d = dst + y * dstPitch;
            for (int i = 0; i < rowBytes; i += 2) {   // GPUENDIAN_8IN16
                d[i] = s[i + 1];
                d[i + 1] = s[i];
            }
        }
    }
}

static int level_pitch(TexFormat fmt, int lw) {
    switch (fmt) {
    case TF_RGBA8: return lw * 4;
    case TF_A8: return lw;
    case TF_DXT1: return crab_max(1, (lw + 3) / 4) * 8;
    default: return crab_max(1, (lw + 3) / 4) * 16;
    }
}

static int level_rows(TexFormat fmt, int lh) {
    return (fmt == TF_DXT1 || fmt == TF_DXT5) ? crab_max(1, (lh + 3) / 4) : lh;
}

TexHandle RHI_D3D9::createTexture(int w, int h, TexFormat fmt, int mips, const void* const* levels, const u32* sizes) {
    (void)sizes;
#ifdef CRAB_X360_TILED_TEXTURES
    const bool linear = false;
#else
    const bool linear = true;
#endif
    // Keep every mip level out of the packed mip tail (levels below 32 texels): avoids
    // relying on how tail levels are addressed.  Tiny mips are irrelevant for 2D.
    int maxMips = 1;
    for (int mw = w / 2, mh = h / 2; mw >= 32 && mh >= 32; mw /= 2, mh /= 2) ++maxMips;
    if (mips > maxMips) mips = maxMips;
    if (mips < 1) mips = 1;
    D3DFORMAT f;
    switch (fmt) {
    // colour textures are sRGB (see "Colour space" above)
    case TF_RGBA8: f = (D3DFORMAT)MAKESRGBFMT(linear ? D3DFMT_LIN_A8R8G8B8 : D3DFMT_A8R8G8B8); break;
    case TF_DXT1: f = (D3DFORMAT)MAKESRGBFMT(linear ? D3DFMT_LIN_DXT1 : D3DFMT_DXT1); break;
    case TF_DXT5: f = (D3DFORMAT)MAKESRGBFMT(linear ? D3DFMT_LIN_DXT5 : D3DFMT_DXT5); break;
    default: f = linear ? D3DFMT_LIN_A8 : D3DFMT_A8; break;
    }
    IDirect3DTexture9* t = NULL;
    StageScope st("rhi: CreateTexture / LockRect");
    if (FAILED(m_dev->CreateTexture(w, h, mips, 0, f, D3DPOOL_DEFAULT, &t, NULL)) || !t) {
        CRAB_LOG("x360: CreateTexture %dx%d fmt %d failed\n", w, h, (int)fmt);
        return INVALID_TEX;
    }
    int lw = w, lh = h;
    for (int i = 0; i < mips; ++i) {
        D3DLOCKED_RECT lr;
        if (SUCCEEDED(t->LockRect(i, &lr, NULL, 0))) {
            const u8* src = (const u8*)levels[i];
#ifdef CRAB_X360_TILED_TEXTURES
            int pitch = level_pitch(fmt, lw);
            m_tmpTex.resize(pitch * level_rows(fmt, lh));
            convert_level(fmt, src, lw, lh, &m_tmpTex[0], pitch);
            XGTileTextureLevel(w, h, i, XGGetGpuFormat(f), 0, lr.pBits, NULL, &m_tmpTex[0], pitch, NULL);
#else
            convert_level(fmt, src, lw, lh, (u8*)lr.pBits, lr.Pitch);
#endif
            t->UnlockRect(i);
        }
        lw = crab_max(1, lw / 2);
        lh = crab_max(1, lh / 2);
    }
    D3DTex dt;
    dt.tex = t;
    dt.w = w;
    dt.h = h;
    dt.mips = mips;
    dt.linear = true;
    dt.wrap = false;
    TexHandle hdl = m_nextTex++;
    m_tex.insert(hdl, dt);
    return hdl;
}

void RHI_D3D9::destroyTexture(TexHandle h) {
    D3DTex* t = m_tex.find(h);
    if (!t) return;
    // make sure the GPU is no longer reading it
    StageScope st("rhi: destroyTexture BlockUntilIdle");
    m_dev->BlockUntilIdle();
    // The 360 runtime doesn't reference-count resources bound to the device and keeps writing fences into the
    // bound textures' headers: a texture released while still set on sampler 0 has its (heap) header written
    // after it was freed, corrupting whatever reuses that memory.  Unbind it first.
    IDirect3DBaseTexture9* bound = NULL;
    m_dev->GetTexture(0, &bound);
    if (bound) {
        if (bound == t->tex) m_dev->SetTexture(0, m_white);
        bound->Release();
    }
    if (t->tex) t->tex->Release();
    m_tex.erase(h);
}

void RHI_D3D9::setTextureFilter(TexHandle h, bool linearFilter, bool wrap) {
    D3DTex* t = m_tex.find(h);
    if (!t) return;
    t->linear = linearFilter;
    t->wrap = wrap;
}

void RHI_D3D9::bindTexture(TexHandle h) {
    D3DTex* t = m_tex.find(h);
    if (!t) {
        m_dev->SetTexture(0, m_white);
        m_dev->SetSamplerState(0, D3DSAMP_MINFILTER, D3DTEXF_POINT);
        m_dev->SetSamplerState(0, D3DSAMP_MAGFILTER, D3DTEXF_POINT);
        m_dev->SetSamplerState(0, D3DSAMP_MIPFILTER, D3DTEXF_NONE);
        return;
    }
    m_dev->SetTexture(0, t->tex);
    DWORD f = t->linear ? D3DTEXF_LINEAR : D3DTEXF_POINT;
    m_dev->SetSamplerState(0, D3DSAMP_MINFILTER, f);
    m_dev->SetSamplerState(0, D3DSAMP_MAGFILTER, f);
    m_dev->SetSamplerState(0, D3DSAMP_MIPFILTER, t->mips > 1 ? f : D3DTEXF_NONE);
    DWORD a = t->wrap ? D3DTADDRESS_WRAP : D3DTADDRESS_CLAMP;
    m_dev->SetSamplerState(0, D3DSAMP_ADDRESSU, a);
    m_dev->SetSamplerState(0, D3DSAMP_ADDRESSV, a);
}

void RHI_D3D9::beginFrame(const Color& c) {
    m_dev->BeginScene();
    D3DVIEWPORT9 vp;
    vp.X = 0;
    vp.Y = 0;
    vp.Width = m_w;
    vp.Height = m_h;
    vp.MinZ = 0.0f;
    vp.MaxZ = 1.0f;
    m_dev->SetViewport(&vp);
    m_dev->SetRenderState(D3DRS_SCISSORTESTENABLE, FALSE);
    m_dev->SetRenderState(D3DRS_ZENABLE, FALSE);
    m_dev->SetRenderState(D3DRS_ZWRITEENABLE, FALSE);
    m_dev->SetRenderState(D3DRS_CULLMODE, D3DCULL_NONE);
    m_dev->SetRenderState(D3DRS_ALPHABLENDENABLE, TRUE);
    m_dev->SetRenderState(D3DRS_BLENDOP, D3DBLENDOP_ADD);
    m_dev->SetRenderState(D3DRS_HALFPIXELOFFSET, TRUE);
    m_dev->Clear(0, NULL, D3DCLEAR_TARGET | D3DCLEAR_ZBUFFER | D3DCLEAR_STENCIL,
                 D3DCOLOR_COLORVALUE(c.r, c.g, c.b, c.a), 1.0f, 0);
}

void RHI_D3D9::endFrame() { m_dev->EndScene(); }

void RHI_D3D9::setScissor(bool enable, int x, int y, int w, int h) {
    if (!enable) {
        m_dev->SetRenderState(D3DRS_SCISSORTESTENABLE, FALSE);
        return;
    }
    RECT r;
    r.left = crab_max(0, x);
    r.top = crab_max(0, y);
    r.right = crab_min(m_w, x + w);
    r.bottom = crab_min(m_h, y + h);
    if (r.right < r.left) r.right = r.left;
    if (r.bottom < r.top) r.bottom = r.top;
    m_dev->SetScissorRect(&r);
    m_dev->SetRenderState(D3DRS_SCISSORTESTENABLE, TRUE);
}

void RHI_D3D9::drawChunk(const Vertex* v, int nv, const u16* idx, int ni) {
    StageScope st("rhi: DrawIndexedPrimitiveUP");
    m_dev->DrawIndexedPrimitiveUP(D3DPT_TRIANGLELIST, 0, nv, ni / 3, idx, D3DFMT_INDEX16, v, sizeof(Vertex));
}

void RHI_D3D9::draw(const Vertex* v, int nv, const u16* idx, int ni, TexHandle tex, ShaderId sh, BlendMode bm) {
    if (ni < 3 || nv <= 0) return;
    m_dev->SetVertexDeclaration(m_decl);
    m_dev->SetVertexShader(m_vs);
    m_dev->SetPixelShader(m_ps[sh]);
    m_dev->SetVertexShaderConstantF(0, m_vp.m, 4);
    bindTexture(tex);
    DWORD src = D3DBLEND_SRCALPHA, dst = D3DBLEND_INVSRCALPHA;
    switch (bm) {
    case BM_ALPHA: break;
    case BM_ADDITIVE: dst = D3DBLEND_ONE; break;
    case BM_PREMULTIPLIED: src = D3DBLEND_ONE; break;
    case BM_MULTIPLY: src = D3DBLEND_DESTCOLOR; dst = D3DBLEND_ZERO; break;
    default: src = D3DBLEND_ONE; dst = D3DBLEND_ZERO; break;
    }
    m_dev->SetRenderState(D3DRS_SRCBLEND, src);
    m_dev->SetRenderState(D3DRS_DESTBLEND, dst);

    // Split into small chunks (sprite batches only reference nearby vertices) so each
    // UP call copies a modest amount of data into the command buffer.
    const int MAX_INDICES = 6144;
    if (ni <= MAX_INDICES) {
        drawChunk(v, nv, idx, ni);
        return;
    }
    for (int start = 0; start < ni;) {
        int count = crab_min(MAX_INDICES, ni - start);
        count -= count % 3;
        int mn = 65535, mx = 0;
        for (int i = 0; i < count; ++i) {
            int k = idx[start + i];
            if (k < mn) mn = k;
            if (k > mx) mx = k;
        }
        m_tmpIdx.resize(count);
        for (int i = 0; i < count; ++i) m_tmpIdx[i] = (u16)(idx[start + i] - mn);
        drawChunk(v + mn, mx - mn + 1, &m_tmpIdx[0], count);
        start += count;
    }
}

bool RHI_D3D9::readPixels(u8* rgba) {
    if (!m_readback &&
        FAILED(m_dev->CreateTexture(m_w, m_h, 1, 0, (D3DFORMAT)MAKESRGBFMT(D3DFMT_A8R8G8B8), D3DPOOL_DEFAULT, &m_readback, NULL))) {
        CRAB_LOG("x360: readPixels: CreateTexture failed\n");
        m_readback = 0;
        return false;
    }
    // copy render target 0 out of EDRAM (no clear: present() still shows this frame) into a tiled
    // texture - the usual resolve destination - and untile it on the CPU.  The texture has the back
    // buffer's gamma format, so the resolve keeps the sRGB-encoded values the display gets.
    StageScope st("rhi: readPixels Resolve / BlockUntilIdle / LockRect");
    m_dev->Resolve(D3DRESOLVE_RENDERTARGET0, NULL, m_readback, NULL, 0, 0, NULL, 1.0f, 0, NULL);
    m_dev->BlockUntilIdle();
    D3DLOCKED_RECT lr;
    if (FAILED(m_readback->LockRect(0, &lr, NULL, D3DLOCK_READONLY))) return false;
    const int pitch = m_w * 4;
    m_tmpTex.resize(pitch * m_h);
    XGUntileTextureLevel(m_w, m_h, 0, XGGetGpuFormat(D3DFMT_A8R8G8B8), 0, &m_tmpTex[0], pitch, NULL, lr.pBits, NULL);
    m_readback->UnlockRect(0);
    for (int y = 0; y < m_h; ++y) {
        const u8* s = &m_tmpTex[y * pitch];   // big-endian 0xAARRGGBB: bytes A,R,G,B
        u8* d = rgba + y * m_w * 4;
        for (int x = 0; x < m_w; ++x, s += 4, d += 4) {
            d[0] = s[1]; d[1] = s[2]; d[2] = s[3]; d[3] = s[0];
        }
    }
    return true;
}

RHI* create_rhi_d3d9_x360(int width, int height, bool widescreen) {
    (void)widescreen;
    RHI_D3D9* r = new RHI_D3D9(width, height);
    if (!r->init()) {
        r->shutdown();
        delete r;
        return 0;
    }
    g_rhi = r;
    return r;
}

void rhi_d3d9_x360_present() {
    if (g_rhi) g_rhi->present();
}

void rhi_d3d9_x360_shutdown() {
    if (g_rhi) {
        g_rhi->shutdown();
        delete g_rhi;
        g_rhi = 0;
        rhi_set(0);
    }
}

} // namespace crab
