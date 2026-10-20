// Batches sprite geometry and flushes it to the RHI on state changes.
#ifndef CRAB_SPRITE_BATCH_H
#define CRAB_SPRITE_BATCH_H

#include "rhi.h"
#include <vector>

namespace crab {

class SpriteBatch {
public:
    SpriteBatch();
    void begin(const Mat4& viewProj);
    // Reserve room for nv vertices / ni indices with the given state; returns the
    // base vertex index.  Write vertices with vtx(i) and indices with idx().
    u32 reserve(int nv, int ni, TexHandle tex, ShaderId sh, BlendMode bm);
    Vertex* vtx(u32 i) { return &m_verts[i]; }
    void index(u16 i) { m_indices.push_back(i); }
    void quad(u32 base) {
        index((u16)base); index((u16)(base + 1)); index((u16)(base + 2));
        index((u16)(base + 2)); index((u16)(base + 3)); index((u16)base);
    }
    void flush();
    void end() { flush(); }
    void setScissor(bool on, int x, int y, int w, int h);
    u32 drawCalls() const { return m_drawCalls; }
    void resetStats() { m_drawCalls = 0; }
private:
    std::vector<Vertex> m_verts;
    std::vector<u16> m_indices;
    TexHandle m_tex;
    ShaderId m_shader;
    BlendMode m_blend;
    u32 m_drawCalls;
};

SpriteBatch& sprite_batch();

} // namespace crab

#endif
