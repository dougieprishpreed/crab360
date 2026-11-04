// An RHI that draws nothing: for logic-only runs and tests, and the fallback when no GPU device can be made.
#include "rhi.h"

namespace crab {

class RHI_Null : public RHI {
public:
    RHI_Null(int w, int h) : m_w(w), m_h(h), m_next(1) {}
    int width() const { return m_w; }
    int height() const { return m_h; }
    TexHandle createTexture(int, int, TexFormat, int, const void* const*, const u32*) { return m_next++; }
    void destroyTexture(TexHandle) {}
    void setTextureFilter(TexHandle, bool, bool) {}
    void beginFrame(const Color&) {}
    void endFrame() {}
    void setViewProj(const Mat4&) {}
    void setScissor(bool, int, int, int, int) {}
    void draw(const Vertex*, int, const u16*, int, TexHandle, ShaderId, BlendMode) {}

private:
    int m_w, m_h;
    TexHandle m_next;
};

RHI* create_rhi_null(int w, int h) { return new RHI_Null(w, h); }

} // namespace crab
