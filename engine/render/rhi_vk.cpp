// Vulkan implementation of crab::RHI (rhi_vk.h). It keeps to what vulkan4xenon supports (its docs/SUPPORT.md),
// so the console runs this same code; docs/XSDK_PLAN.md says why each choice was made.
// * The scene draws into a linear A2B10G10R10 target: the game blends in linear light, and vulkan4xenon has no
//   sRGB colour attachments. The frame's last pass encodes it as sRGB into the swapchain, or, for readPixels,
//   into an offscreen image of the swapchain's format.
// * Passes begin DONT_CARE and are cleared with vkCmdClearAttachments: on Xenos, a pass that begins with CLEAR
//   on a target the size of the pass before resolves that one again. The last pass covers every pixel.
// * Vertices and indices go into a ring per frame in flight. Textures upload through a staging ring in the
//   CPU's cached memory when the device has it (vulkan4xenon copies DXT staging on the CPU, and reading
//   write-combined memory back is slow).
// * Colour textures sample as sRGB; A8 is R8 with a view swizzle; DXT blocks keep Vulkan's byte order (the
//   files' order), which vulkan4xenon swaps on upload.
// * Textures, data uploaded while a frame records go into that frame's upload command buffer, submitted before
//   it; outside a frame they upload at once.
#include "rhi_vk.h"
#include "../core/hashmap.h"
#include <vector>
#include <math.h>
#include <string.h>
#include <stddef.h>

namespace crab {
namespace {

#include "shaders/spirv.inc"

#define CRAB_VK_GLOBAL(X) X(vkCreateInstance) X(vkEnumerateInstanceLayerProperties)
#define CRAB_VK_INSTANCE(X)                                                                                         \
    X(vkDestroyInstance) X(vkEnumeratePhysicalDevices) X(vkGetPhysicalDeviceProperties)                             \
    X(vkGetPhysicalDeviceQueueFamilyProperties) X(vkGetPhysicalDeviceMemoryProperties) X(vkCreateDevice)            \
    X(vkGetDeviceProcAddr) X(vkDestroySurfaceKHR) X(vkGetPhysicalDeviceSurfaceSupportKHR)                           \
    X(vkGetPhysicalDeviceSurfaceCapabilitiesKHR) X(vkGetPhysicalDeviceSurfaceFormatsKHR)
#define CRAB_VK_DEVICE(X)                                                                                           \
    X(vkDestroyDevice) X(vkGetDeviceQueue) X(vkDeviceWaitIdle) X(vkQueueSubmit) X(vkQueueWaitIdle)                  \
    X(vkAllocateMemory) X(vkFreeMemory) X(vkMapMemory) X(vkUnmapMemory) X(vkCreateBuffer) X(vkDestroyBuffer)       \
    X(vkGetBufferMemoryRequirements) X(vkBindBufferMemory) X(vkCreateImage) X(vkDestroyImage)                       \
    X(vkGetImageMemoryRequirements) X(vkBindImageMemory) X(vkCreateImageView) X(vkDestroyImageView)                \
    X(vkCreateSampler) X(vkDestroySampler) X(vkCreateShaderModule) X(vkDestroyShaderModule)                        \
    X(vkCreatePipelineLayout) X(vkDestroyPipelineLayout) X(vkCreateGraphicsPipelines) X(vkDestroyPipeline)         \
    X(vkCreateRenderPass) X(vkDestroyRenderPass) X(vkCreateFramebuffer) X(vkDestroyFramebuffer)                    \
    X(vkCreateDescriptorSetLayout) X(vkDestroyDescriptorSetLayout) X(vkCreateDescriptorPool)                       \
    X(vkDestroyDescriptorPool) X(vkAllocateDescriptorSets) X(vkFreeDescriptorSets) X(vkUpdateDescriptorSets)       \
    X(vkCreateCommandPool) X(vkDestroyCommandPool) X(vkAllocateCommandBuffers) X(vkFreeCommandBuffers)             \
    X(vkResetCommandBuffer) X(vkBeginCommandBuffer) X(vkEndCommandBuffer) X(vkCreateFence) X(vkDestroyFence) X(vkWaitForFences)            \
    X(vkResetFences) X(vkCreateSemaphore) X(vkDestroySemaphore) X(vkCmdBeginRenderPass) X(vkCmdEndRenderPass)      \
    X(vkCmdBindPipeline) X(vkCmdBindDescriptorSets) X(vkCmdBindVertexBuffers) X(vkCmdBindIndexBuffer)              \
    X(vkCmdPushConstants) X(vkCmdSetViewport) X(vkCmdSetScissor) X(vkCmdDraw) X(vkCmdDrawIndexed)                  \
    X(vkCmdClearAttachments) X(vkCmdPipelineBarrier) X(vkCmdCopyBufferToImage) X(vkCmdCopyImageToBuffer)           \
    X(vkCreateSwapchainKHR) X(vkDestroySwapchainKHR) X(vkGetSwapchainImagesKHR) X(vkAcquireNextImageKHR)            \
    X(vkQueuePresentKHR)

#define CRAB_VK_DECLARE(name) PFN_##name name = 0;
CRAB_VK_GLOBAL(CRAB_VK_DECLARE)
CRAB_VK_INSTANCE(CRAB_VK_DECLARE)
CRAB_VK_DEVICE(CRAB_VK_DECLARE)

enum {
    FRAMES = 2,                        // frames in flight
    VERTEX_RING = 4 << 20,             // bytes a frame
    INDEX_RING = 1 << 20,
    STAGING_RING = 8 << 20,
    MAX_SETS = 8192,
    MAX_SWAP_IMAGES = 4,
    MAX_POSTS = 8,                     // full-screen passes a frame
    UNIFORM_ALIGN = 256,               // minUniformBufferOffsetAlignment everywhere we run
    SCENE_FORMAT = VK_FORMAT_A2B10G10R10_UNORM_PACK32,
    BM_SOFT_COVER = BM_COUNT,          // the two passes of a faint sprite run (RHI_Vk::draw)
    BM_SOFT_ADD,
    SOFT_ALPHA_MAX = 87,               // a vertex alpha (of 255) a faint batch keeps to: 0.34
    OUTPUT_FORMAT = VK_FORMAT_B8G8R8A8_UNORM
};

struct Buffer {
    VkBuffer buf;
    VkDeviceMemory mem;
    u8* map;
    VkDeviceSize size;
    Buffer() : buf(VK_NULL_HANDLE), mem(VK_NULL_HANDLE), map(0), size(0) {}
};

struct VkTex {
    VkImage image;
    int block;                         // texture memory block (MemBlock), -1 for none
    VkDeviceSize offset, bytes;        // its place in the block
    VkImageView view;
    int w, h, mips;
    TexFormat fmt;
    bool linear, wrap;
    VkDescriptorSet sets[4];           // by sampler: linear << 1 | wrap; made on first use
    VkFramebuffer fb;                  // render targets: drawn through m_scenePass
    VkDeviceMemory own;                // render targets: memory of their own (not in a block)
    VkTex()
        : image(VK_NULL_HANDLE), block(-1), offset(0), bytes(0), view(VK_NULL_HANDLE), w(0), h(0), mips(0), fmt(TF_RGBA8), linear(true), wrap(false),
          fb(VK_NULL_HANDLE), own(VK_NULL_HANDLE) {
        memset(sets, 0, sizeof(sets));
    }
};

// Textures share large allocations: each xsdk_gpu_alloc takes whole 64 KB pages, so one a texture would waste
// most of a page on every small one. A block hands out space in order and starts over once all its textures
// are gone (they mostly go together, at a scene change).
struct MemBlock {
    VkDeviceMemory mem;
    u32 type;
    VkDeviceSize size, used;
    u32 live;
    std::vector<std::pair<VkDeviceSize, VkDeviceSize> > ranges;   // the live textures' offsets and sizes (overlap check)
};
enum { TEXTURE_BLOCK = 16 << 20 };

struct Frame {
    VkCommandBuffer cmd, upload;
    VkFence fence;
    VkSemaphore acquired;
    bool uploading;
    Buffer vertices, indices, staging;
    u32 vertexUsed, indexUsed;         // in vertices / indices
    VkDeviceSize stagingUsed;
    bool ringFullLogged;
    std::vector<VkTex> deadTex;        // freed once this frame's fence has passed
    std::vector<Buffer> deadBuf;
    Buffer uniforms;                   // full-screen passes' uniform blocks, UNIFORM_ALIGN apart
    VkDescriptorSet postSets[MAX_POSTS];
    u32 postsUsed;
    Frame() : cmd(VK_NULL_HANDLE), upload(VK_NULL_HANDLE), fence(VK_NULL_HANDLE), acquired(VK_NULL_HANDLE),
              uploading(false), vertexUsed(0), indexUsed(0), stagingUsed(0), ringFullLogged(false), postsUsed(0) {
        memset(postSets, 0, sizeof(postSets));
    }
};

float srgb_to_linear(float c) {
    return c <= 0.04045f ? c / 12.92f : powf((c + 0.055f) / 1.055f, 2.4f);
}

VkDeviceSize align_up(VkDeviceSize v, VkDeviceSize a) { return (v + a - 1) / a * a; }

u32 level_size(TexFormat fmt, int w, int h) {
    switch (fmt) {
    case TF_RGBA8:
    case TF_RGBA8_DATA: return (u32)(w * h * 4);
    case TF_A8: return (u32)(w * h);
    case TF_DXT1: return (u32)(crab_max(1, (w + 3) / 4) * crab_max(1, (h + 3) / 4) * 8);
    default: return (u32)(crab_max(1, (w + 3) / 4) * crab_max(1, (h + 3) / 4) * 16);
    }
}

VkFormat vk_format(TexFormat fmt) {
    switch (fmt) {
    case TF_RGBA8: return VK_FORMAT_R8G8B8A8_SRGB;
    case TF_RGBA8_DATA: return VK_FORMAT_R8G8B8A8_UNORM;
    case TF_DXT1: return VK_FORMAT_BC1_RGBA_SRGB_BLOCK;
    case TF_DXT5: return VK_FORMAT_BC3_SRGB_BLOCK;
    default: return VK_FORMAT_R8_UNORM;
    }
}

class RHI_Vk : public RHI {
public:
    RHI_Vk(const VkPlatformHooks& hooks, int w, int h);
    ~RHI_Vk();
    bool init();
    int width() const { return m_w; }
    int height() const { return m_h; }
    TexHandle createTexture(int w, int h, TexFormat fmt, int mips, const void* const* levels, const u32* sizes);
    void destroyTexture(TexHandle t);
    void setTextureFilter(TexHandle t, bool linear, bool wrap);
    void beginFrame(const Color& clear);
    void endFrame();
    void setViewProj(const Mat4& vp) { m_vp = vp; m_vpDirty = true; }
    void setScissor(bool enable, int x, int y, int w, int h);
    void draw(const Vertex* v, int nv, const u16* idx, int ni, TexHandle tex, ShaderId sh, BlendMode bm);
    void updateTexture(TexHandle t, const void* rgba);
    TexHandle createRenderTarget(int w, int h);
    void beginRenderTarget(TexHandle t, const Color& clear);
    void endRenderTarget();
    void drawPost(PostShaderId sh, const TexHandle* textures, int ntex, const void* uniforms, u32 bytes);
    void setSpriteMask(TexHandle t);
    bool readPixels(u8* rgba);
    bool readTextureLevel(TexHandle t, int level, u8* out, u32 size);
    void setSoftAlpha(bool on) { m_softAlpha = on; }
    void present();

private:
    void openScene();
    void beginScenePass(int image);
    void restoreSpriteState();
    bool makeInstance();
    bool pickDevice();
    bool makeDevice();
    bool makeFrames();
    bool makeRenderPasses();
    bool makeScene();
    bool makeTargetImage(int w, int h, VkImage& image, VkDeviceMemory& mem, VkImageView& view, VkFramebuffer& fb);
    bool makePipelines();
    bool makeSwapchain();
    void destroySwapchain();
    enum PipelineKind { PK_SPRITE, PK_ENCODE, PK_POST, PK_SPRITE_MASKED };
    VkDescriptorSet maskedSet(TexHandle h, VkTex& t);
    VkPipeline makePipeline(const u32* vs, size_t vsBytes, const u32* fs, size_t fsBytes, PipelineKind kind, BlendMode bm);
    bool makePostPipelines();
    int findMemory(u32 typeBits, VkMemoryPropertyFlags need, VkMemoryPropertyFlags want) const;
    bool makeBuffer(Buffer& b, VkDeviceSize size, VkBufferUsageFlags usage, VkMemoryPropertyFlags need,
                    VkMemoryPropertyFlags want);
    void freeBuffer(Buffer& b);
    void freeTex(VkTex& t);
    int allocTextureMemory(const VkMemoryRequirements& req, VkDeviceSize& offset);
    void releaseTextureMemory(int block, VkDeviceSize offset, VkDeviceSize bytes);
    size_t live_blocks() const;
    void freeDead(Frame& f);
    VkDescriptorSet textureSet(VkTex& t);
    VkCommandBuffer beginOneShot();
    void endOneShot(VkCommandBuffer cmd);
    VkCommandBuffer uploadCommands();
    void applyScissor();
    void drawEncode(VkCommandBuffer cmd, VkRenderPass pass, VkFramebuffer fb, VkExtent2D extent);

    VkPlatformHooks m_hooks;
    int m_w, m_h;
    VkInstance m_instance;
    VkSurfaceKHR m_surface;
    VkPhysicalDevice m_gpu;
    VkPhysicalDeviceMemoryProperties m_memProps;
    u32 m_queueFamily;
    VkDevice m_device;
    VkQueue m_queue;
    VkCommandPool m_pool;
    Frame m_frames[FRAMES];
    int m_frame;
    bool m_inFrame;
    // updateTexture between frames (game code changing a texture in its update): applied at the next beginFrame
    // with that frame's uploads, instead of a submit and a wait for the GPU each time
    std::vector<std::pair<TexHandle, std::vector<u8> > > m_pendingTex;

    VkRenderPass m_scenePass, m_outputPass, m_readbackPass;
    // two scene images: a full-screen pass that samples the scene draws the other one, and drawing goes on there
    VkImage m_sceneImage[2];
    VkDeviceMemory m_sceneMem[2];
    VkImageView m_sceneView[2];
    VkFramebuffer m_sceneFb[2];
    VkDescriptorSet m_sceneSet[2];
    int m_scene;                       // the image the frame draws to
    bool m_sceneOpen;                  // its render pass has begun this frame
    Color m_clear;
    TexHandle m_target;                // the render target being drawn (beginRenderTarget), or INVALID_TEX
    int m_targetW, m_targetH;

    VkDescriptorSetLayout m_postSetLayout;
    VkDescriptorPool m_postPool;
    VkPipelineLayout m_postLayout;
    VkPipeline m_postPipelines[PS_COUNT];
    // SH_MIRAGE_FADE: sprite pipelines with a second texture, the sprite mask
    VkDescriptorSetLayout m_maskedSetLayout;
    VkPipelineLayout m_maskedLayout;
    TexHandle m_spriteMask;
    HashMap<u32, VkDescriptorSet> m_maskedSets;        // by the sprite's texture
    bool m_boundMasked;

    VkDescriptorSetLayout m_setLayout;
    VkDescriptorPool m_descPool;
    VkPipelineLayout m_layout;
    VkPipeline m_pipelines[SH_COUNT][BM_COUNT];
    VkPipeline m_softPipelines[2][2];  // a faint run's two passes (softAlpha): [SH_MIRAGE_FADE][cover, add]
    bool m_softAlpha;
    VkPipeline m_encodePipeline;
    VkSampler m_samplers[4];
    Buffer m_encodeVertices;

    VkSwapchainKHR m_swapchain;
    VkExtent2D m_swapExtent;
    u32 m_swapCount;
    VkImage m_swapImages[MAX_SWAP_IMAGES];
    VkImageView m_swapViews[MAX_SWAP_IMAGES];
    VkFramebuffer m_swapFbs[MAX_SWAP_IMAGES];
    VkSemaphore m_swapDone[MAX_SWAP_IMAGES];
    int m_presentImage;                // acquired and drawn, waiting for present(); -1 for none

    VkImage m_readImage;
    VkDeviceMemory m_readMem;
    VkImageView m_readView;
    VkFramebuffer m_readFb;
    Buffer m_readBuffer;

    HashMap<u32, VkTex> m_tex;
    TexHandle m_nextTex;
    std::vector<MemBlock> m_blocks;
    VkDeviceSize m_blockBytes, m_texBytes;
    VkTex m_white;

    Mat4 m_vp;
    bool m_vpDirty;
    bool m_scissorOn;
    int m_scissor[4];
    VkPipeline m_boundPipeline;
    VkDescriptorSet m_boundSet;
};

RHI_Vk::RHI_Vk(const VkPlatformHooks& hooks, int w, int h)
    : m_hooks(hooks), m_w(w), m_h(h), m_instance(VK_NULL_HANDLE), m_surface(VK_NULL_HANDLE), m_gpu(VK_NULL_HANDLE),
      m_queueFamily(0), m_device(VK_NULL_HANDLE), m_queue(VK_NULL_HANDLE), m_pool(VK_NULL_HANDLE), m_frame(0),
      m_inFrame(false), m_scenePass(VK_NULL_HANDLE), m_outputPass(VK_NULL_HANDLE), m_readbackPass(VK_NULL_HANDLE),
      m_scene(0), m_sceneOpen(false), m_target(INVALID_TEX), m_targetW(0), m_targetH(0), m_postSetLayout(VK_NULL_HANDLE),
      m_postPool(VK_NULL_HANDLE), m_postLayout(VK_NULL_HANDLE), m_maskedSetLayout(VK_NULL_HANDLE), m_maskedLayout(VK_NULL_HANDLE),
      m_spriteMask(INVALID_TEX), m_boundMasked(false), m_setLayout(VK_NULL_HANDLE), m_descPool(VK_NULL_HANDLE), m_layout(VK_NULL_HANDLE),
      m_encodePipeline(VK_NULL_HANDLE), m_swapchain(VK_NULL_HANDLE), m_swapCount(0), m_presentImage(-1),
      m_readImage(VK_NULL_HANDLE), m_readMem(VK_NULL_HANDLE), m_readView(VK_NULL_HANDLE), m_readFb(VK_NULL_HANDLE),
      m_nextTex(1), m_blockBytes(0), m_texBytes(0), m_vpDirty(true), m_scissorOn(false), m_boundPipeline(VK_NULL_HANDLE), m_boundSet(VK_NULL_HANDLE) {
    memset(&m_memProps, 0, sizeof(m_memProps));
    memset(m_sceneImage, 0, sizeof(m_sceneImage));
    memset(m_sceneMem, 0, sizeof(m_sceneMem));
    memset(m_sceneView, 0, sizeof(m_sceneView));
    memset(m_sceneFb, 0, sizeof(m_sceneFb));
    memset(m_sceneSet, 0, sizeof(m_sceneSet));
    memset(m_postPipelines, 0, sizeof(m_postPipelines));
    memset(m_pipelines, 0, sizeof(m_pipelines));
    memset(m_softPipelines, 0, sizeof(m_softPipelines));
#ifdef CRAB_XSDK
    m_softAlpha = true;
#else
    m_softAlpha = false;
#endif
    memset(m_samplers, 0, sizeof(m_samplers));
    memset(m_swapImages, 0, sizeof(m_swapImages));
    memset(m_swapViews, 0, sizeof(m_swapViews));
    memset(m_swapFbs, 0, sizeof(m_swapFbs));
    memset(m_swapDone, 0, sizeof(m_swapDone));
    memset(m_scissor, 0, sizeof(m_scissor));
    m_swapExtent.width = m_swapExtent.height = 0;
    m_vp = Mat4::identity();
}

// ------------------------------------------------------------------------------------------- set-up

bool RHI_Vk::makeInstance() {
    PFN_vkGetInstanceProcAddr gipa = m_hooks.getInstanceProcAddr;
#define CRAB_VK_LOAD_GLOBAL(name) name = (PFN_##name)gipa(VK_NULL_HANDLE, #name);
    CRAB_VK_GLOBAL(CRAB_VK_LOAD_GLOBAL)
    if (!vkCreateInstance) return false;
    VkApplicationInfo app;
    memset(&app, 0, sizeof(app));
    app.sType = VK_STRUCTURE_TYPE_APPLICATION_INFO;
    app.pApplicationName = "crab360";
    app.pEngineName = "crab360";
    app.apiVersion = VK_API_VERSION_1_0;
    const char* exts[2];
    u32 extCount = 0;
    if (m_hooks.surfaceExtension) {
        exts[extCount++] = VK_KHR_SURFACE_EXTENSION_NAME;
        exts[extCount++] = m_hooks.surfaceExtension;
    }
    const char* layer = "VK_LAYER_KHRONOS_validation";
    bool validation = false;
    if (m_hooks.validation && vkEnumerateInstanceLayerProperties) {
        u32 n = 0;
        vkEnumerateInstanceLayerProperties(&n, 0);
        std::vector<VkLayerProperties> props(n);
        if (n) vkEnumerateInstanceLayerProperties(&n, &props[0]);
        for (u32 i = 0; i < n; ++i)
            if (strcmp(props[i].layerName, layer) == 0) validation = true;
        if (!validation) CRAB_LOG("vk: the validation layer isn't installed\n");
    }
    VkInstanceCreateInfo ci;
    memset(&ci, 0, sizeof(ci));
    ci.sType = VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO;
    ci.pApplicationInfo = &app;
    ci.enabledExtensionCount = extCount;
    ci.ppEnabledExtensionNames = extCount ? exts : 0;
    ci.enabledLayerCount = validation ? 1 : 0;
    ci.ppEnabledLayerNames = validation ? &layer : 0;
    VkResult r = vkCreateInstance(&ci, 0, &m_instance);
    if (r != VK_SUCCESS) {
        CRAB_LOG("vk: vkCreateInstance failed (%d)\n", (int)r);
        return false;
    }
#define CRAB_VK_LOAD_INSTANCE(name) name = (PFN_##name)gipa(m_instance, #name);
    CRAB_VK_INSTANCE(CRAB_VK_LOAD_INSTANCE)
    if (validation) CRAB_LOG("vk: validation on\n");
    if (m_hooks.createSurface) {
        r = m_hooks.createSurface(m_instance, gipa, &m_surface);
        if (r != VK_SUCCESS) {
            CRAB_LOG("vk: surface creation failed (%d)\n", (int)r);
            return false;
        }
    }
    return true;
}

bool RHI_Vk::pickDevice() {
    u32 n = 0;
    vkEnumeratePhysicalDevices(m_instance, &n, 0);
    if (!n) {
        CRAB_LOG("vk: no GPU\n");
        return false;
    }
    std::vector<VkPhysicalDevice> gpus(n);
    vkEnumeratePhysicalDevices(m_instance, &n, &gpus[0]);
    int best = -1, bestScore = -1;
    u32 bestFamily = 0;
    for (u32 i = 0; i < n; ++i) {
        u32 qn = 0;
        vkGetPhysicalDeviceQueueFamilyProperties(gpus[i], &qn, 0);
        std::vector<VkQueueFamilyProperties> qs(qn);
        if (qn) vkGetPhysicalDeviceQueueFamilyProperties(gpus[i], &qn, &qs[0]);
        for (u32 q = 0; q < qn; ++q) {
            if (!(qs[q].queueFlags & VK_QUEUE_GRAPHICS_BIT)) continue;
            if (m_surface) {
                VkBool32 ok = VK_FALSE;
                vkGetPhysicalDeviceSurfaceSupportKHR(gpus[i], q, m_surface, &ok);
                if (!ok) continue;
            }
            VkPhysicalDeviceProperties p;
            vkGetPhysicalDeviceProperties(gpus[i], &p);
            int score = p.deviceType == VK_PHYSICAL_DEVICE_TYPE_DISCRETE_GPU ? 2 : 1;
            if (score > bestScore) {
                best = (int)i;
                bestScore = score;
                bestFamily = q;
            }
            break;
        }
    }
    if (best < 0) {
        CRAB_LOG("vk: no GPU can draw%s\n", m_surface ? " and present" : "");
        return false;
    }
    m_gpu = gpus[best];
    m_queueFamily = bestFamily;
    VkPhysicalDeviceProperties p;
    vkGetPhysicalDeviceProperties(m_gpu, &p);
    CRAB_LOG("vk: %s, Vulkan %u.%u.%u\n", p.deviceName, VK_VERSION_MAJOR(p.apiVersion), VK_VERSION_MINOR(p.apiVersion),
             VK_VERSION_PATCH(p.apiVersion));
    vkGetPhysicalDeviceMemoryProperties(m_gpu, &m_memProps);
    return true;
}

bool RHI_Vk::makeDevice() {
    float prio = 1.0f;
    VkDeviceQueueCreateInfo qi;
    memset(&qi, 0, sizeof(qi));
    qi.sType = VK_STRUCTURE_TYPE_DEVICE_QUEUE_CREATE_INFO;
    qi.queueFamilyIndex = m_queueFamily;
    qi.queueCount = 1;
    qi.pQueuePriorities = &prio;
    const char* ext = VK_KHR_SWAPCHAIN_EXTENSION_NAME;
    VkDeviceCreateInfo ci;
    memset(&ci, 0, sizeof(ci));
    ci.sType = VK_STRUCTURE_TYPE_DEVICE_CREATE_INFO;
    ci.queueCreateInfoCount = 1;
    ci.pQueueCreateInfos = &qi;
    ci.enabledExtensionCount = m_surface ? 1 : 0;
    ci.ppEnabledExtensionNames = m_surface ? &ext : 0;
    VkResult r = vkCreateDevice(m_gpu, &ci, 0, &m_device);
    if (r != VK_SUCCESS) {
        CRAB_LOG("vk: vkCreateDevice failed (%d)\n", (int)r);
        return false;
    }
#define CRAB_VK_LOAD_DEVICE(name) name = (PFN_##name)vkGetDeviceProcAddr(m_device, #name);
    CRAB_VK_DEVICE(CRAB_VK_LOAD_DEVICE)
    vkGetDeviceQueue(m_device, m_queueFamily, 0, &m_queue);
    return true;
}

int RHI_Vk::findMemory(u32 typeBits, VkMemoryPropertyFlags need, VkMemoryPropertyFlags want) const {
    int fallback = -1;
    for (u32 i = 0; i < m_memProps.memoryTypeCount; ++i) {
        if (!(typeBits & (1u << i))) continue;
        VkMemoryPropertyFlags f = m_memProps.memoryTypes[i].propertyFlags;
        if ((f & need) != need) continue;
        if ((f & want) == want) return (int)i;
        if (fallback < 0) fallback = (int)i;
    }
    return fallback;
}

bool RHI_Vk::makeBuffer(Buffer& b, VkDeviceSize size, VkBufferUsageFlags usage, VkMemoryPropertyFlags need,
                        VkMemoryPropertyFlags want) {
    VkBufferCreateInfo bi;
    memset(&bi, 0, sizeof(bi));
    bi.sType = VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO;
    bi.size = size;
    bi.usage = usage;
    bi.sharingMode = VK_SHARING_MODE_EXCLUSIVE;
    if (vkCreateBuffer(m_device, &bi, 0, &b.buf) != VK_SUCCESS) return false;
    VkMemoryRequirements req;
    vkGetBufferMemoryRequirements(m_device, b.buf, &req);
    int type = findMemory(req.memoryTypeBits, need, want);
    VkMemoryAllocateInfo ai;
    memset(&ai, 0, sizeof(ai));
    ai.sType = VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO;
    ai.allocationSize = req.size;
    ai.memoryTypeIndex = (u32)type;
    if (type < 0 || vkAllocateMemory(m_device, &ai, 0, &b.mem) != VK_SUCCESS) {
        CRAB_LOG("vk: no memory for a %u-byte buffer\n", (u32)size);
        vkDestroyBuffer(m_device, b.buf, 0);
        b.buf = VK_NULL_HANDLE;
        return false;
    }
    vkBindBufferMemory(m_device, b.buf, b.mem, 0);
    b.size = size;
    b.map = 0;
    if (need & VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT) {
        void* p = 0;
        vkMapMemory(m_device, b.mem, 0, VK_WHOLE_SIZE, 0, &p);
        b.map = (u8*)p;
    }
    return true;
}

void RHI_Vk::freeBuffer(Buffer& b) {
    if (b.buf) vkDestroyBuffer(m_device, b.buf, 0);
    if (b.mem) vkFreeMemory(m_device, b.mem, 0);
    b = Buffer();
}

bool RHI_Vk::makeFrames() {
    VkCommandPoolCreateInfo pi;
    memset(&pi, 0, sizeof(pi));
    pi.sType = VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO;
    pi.flags = VK_COMMAND_POOL_CREATE_RESET_COMMAND_BUFFER_BIT;
    pi.queueFamilyIndex = m_queueFamily;
    if (vkCreateCommandPool(m_device, &pi, 0, &m_pool) != VK_SUCCESS) return false;
    const VkMemoryPropertyFlags host = VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT | VK_MEMORY_PROPERTY_HOST_COHERENT_BIT;
    for (int i = 0; i < FRAMES; ++i) {
        Frame& f = m_frames[i];
        VkCommandBufferAllocateInfo ai;
        memset(&ai, 0, sizeof(ai));
        ai.sType = VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO;
        ai.commandPool = m_pool;
        ai.level = VK_COMMAND_BUFFER_LEVEL_PRIMARY;
        ai.commandBufferCount = 1;
        if (vkAllocateCommandBuffers(m_device, &ai, &f.cmd) != VK_SUCCESS) return false;
        if (vkAllocateCommandBuffers(m_device, &ai, &f.upload) != VK_SUCCESS) return false;
        VkFenceCreateInfo fi;
        memset(&fi, 0, sizeof(fi));
        fi.sType = VK_STRUCTURE_TYPE_FENCE_CREATE_INFO;
        fi.flags = VK_FENCE_CREATE_SIGNALED_BIT;
        if (vkCreateFence(m_device, &fi, 0, &f.fence) != VK_SUCCESS) return false;
        VkSemaphoreCreateInfo si;
        memset(&si, 0, sizeof(si));
        si.sType = VK_STRUCTURE_TYPE_SEMAPHORE_CREATE_INFO;
        if (vkCreateSemaphore(m_device, &si, 0, &f.acquired) != VK_SUCCESS) return false;
        if (!makeBuffer(f.vertices, VERTEX_RING, VK_BUFFER_USAGE_VERTEX_BUFFER_BIT, host, 0)) return false;
        if (!makeBuffer(f.indices, INDEX_RING, VK_BUFFER_USAGE_INDEX_BUFFER_BIT, host, 0)) return false;
        if (!makeBuffer(f.uniforms, MAX_POSTS * POST_UNIFORM_BYTES, VK_BUFFER_USAGE_UNIFORM_BUFFER_BIT, host, 0)) return false;
        // only copied from, so vulkan4xenon offers its cached type (memory type 1)
        if (!makeBuffer(f.staging, STAGING_RING, VK_BUFFER_USAGE_TRANSFER_SRC_BIT, VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT,
                        VK_MEMORY_PROPERTY_HOST_CACHED_BIT))
            return false;
    }
    return true;
}

static void attachment(VkAttachmentDescription& a, VkFormat format, VkImageLayout finalLayout) {
    memset(&a, 0, sizeof(a));
    a.format = format;
    a.samples = VK_SAMPLE_COUNT_1_BIT;
    a.loadOp = VK_ATTACHMENT_LOAD_OP_DONT_CARE;
    a.storeOp = VK_ATTACHMENT_STORE_OP_STORE;
    a.stencilLoadOp = VK_ATTACHMENT_LOAD_OP_DONT_CARE;
    a.stencilStoreOp = VK_ATTACHMENT_STORE_OP_DONT_CARE;
    a.initialLayout = VK_IMAGE_LAYOUT_UNDEFINED;
    a.finalLayout = finalLayout;
}

static VkRenderPass make_pass(VkDevice device, VkFormat format, VkImageLayout finalLayout, bool sampledAfter) {
    VkAttachmentDescription a;
    attachment(a, format, finalLayout);
    VkAttachmentReference ref;
    ref.attachment = 0;
    ref.layout = VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL;
    VkSubpassDescription sub;
    memset(&sub, 0, sizeof(sub));
    sub.pipelineBindPoint = VK_PIPELINE_BIND_POINT_GRAPHICS;
    sub.colorAttachmentCount = 1;
    sub.pColorAttachments = &ref;
    VkSubpassDependency deps[2];
    memset(deps, 0, sizeof(deps));
    // before: whatever read or wrote the image last (the encode pass sampling the scene; a present)
    deps[0].srcSubpass = VK_SUBPASS_EXTERNAL;
    deps[0].dstSubpass = 0;
    deps[0].srcStageMask = VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT | VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT;
    deps[0].dstStageMask = VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT;
    deps[0].dstAccessMask = VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT;
    // after: the image is sampled (the scene) or copied (readback)
    deps[1].srcSubpass = 0;
    deps[1].dstSubpass = VK_SUBPASS_EXTERNAL;
    deps[1].srcStageMask = VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT;
    deps[1].srcAccessMask = VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT;
    deps[1].dstStageMask = sampledAfter ? VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT : VK_PIPELINE_STAGE_TRANSFER_BIT;
    deps[1].dstAccessMask = sampledAfter ? VK_ACCESS_SHADER_READ_BIT : VK_ACCESS_TRANSFER_READ_BIT;
    VkRenderPassCreateInfo ci;
    memset(&ci, 0, sizeof(ci));
    ci.sType = VK_STRUCTURE_TYPE_RENDER_PASS_CREATE_INFO;
    ci.attachmentCount = 1;
    ci.pAttachments = &a;
    ci.subpassCount = 1;
    ci.pSubpasses = &sub;
    ci.dependencyCount = 2;
    ci.pDependencies = deps;
    VkRenderPass pass = VK_NULL_HANDLE;
    vkCreateRenderPass(device, &ci, 0, &pass);
    return pass;
}

bool RHI_Vk::makeRenderPasses() {
    m_scenePass = make_pass(m_device, (VkFormat)SCENE_FORMAT, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL, true);
    m_outputPass = make_pass(m_device, (VkFormat)OUTPUT_FORMAT, VK_IMAGE_LAYOUT_PRESENT_SRC_KHR, false);
    m_readbackPass = make_pass(m_device, (VkFormat)OUTPUT_FORMAT, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, false);
    return m_scenePass && m_outputPass && m_readbackPass;
}

// a colour image in SCENE_FORMAT, drawn through m_scenePass and sampled afterwards (the scene images, render targets)
bool RHI_Vk::makeTargetImage(int w, int h, VkImage& image, VkDeviceMemory& mem, VkImageView& view, VkFramebuffer& fb) {
    VkImageCreateInfo ii;
    memset(&ii, 0, sizeof(ii));
    ii.sType = VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO;
    ii.imageType = VK_IMAGE_TYPE_2D;
    ii.format = (VkFormat)SCENE_FORMAT;
    ii.extent.width = (u32)w;
    ii.extent.height = (u32)h;
    ii.extent.depth = 1;
    ii.mipLevels = 1;
    ii.arrayLayers = 1;
    ii.samples = VK_SAMPLE_COUNT_1_BIT;
    ii.tiling = VK_IMAGE_TILING_OPTIMAL;
    ii.usage = VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT | VK_IMAGE_USAGE_SAMPLED_BIT;
    ii.initialLayout = VK_IMAGE_LAYOUT_UNDEFINED;
    if (vkCreateImage(m_device, &ii, 0, &image) != VK_SUCCESS) return false;
    VkMemoryRequirements req;
    vkGetImageMemoryRequirements(m_device, image, &req);
    VkMemoryAllocateInfo ai;
    memset(&ai, 0, sizeof(ai));
    ai.sType = VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO;
    ai.allocationSize = req.size;
    int type = findMemory(req.memoryTypeBits, VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT, 0);
    if (type < 0) type = findMemory(req.memoryTypeBits, 0, 0);
    ai.memoryTypeIndex = (u32)type;
    if (vkAllocateMemory(m_device, &ai, 0, &mem) != VK_SUCCESS) return false;
    vkBindImageMemory(m_device, image, mem, 0);
    VkImageViewCreateInfo vi;
    memset(&vi, 0, sizeof(vi));
    vi.sType = VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO;
    vi.image = image;
    vi.viewType = VK_IMAGE_VIEW_TYPE_2D;
    vi.format = (VkFormat)SCENE_FORMAT;
    vi.subresourceRange.aspectMask = VK_IMAGE_ASPECT_COLOR_BIT;
    vi.subresourceRange.levelCount = 1;
    vi.subresourceRange.layerCount = 1;
    if (vkCreateImageView(m_device, &vi, 0, &view) != VK_SUCCESS) return false;
    VkFramebufferCreateInfo fi;
    memset(&fi, 0, sizeof(fi));
    fi.sType = VK_STRUCTURE_TYPE_FRAMEBUFFER_CREATE_INFO;
    fi.renderPass = m_scenePass;
    fi.attachmentCount = 1;
    fi.pAttachments = &view;
    fi.width = (u32)w;
    fi.height = (u32)h;
    fi.layers = 1;
    return vkCreateFramebuffer(m_device, &fi, 0, &fb) == VK_SUCCESS;
}

bool RHI_Vk::makeScene() {
    for (int s = 0; s < 2; ++s)
        if (!makeTargetImage(m_w, m_h, m_sceneImage[s], m_sceneMem[s], m_sceneView[s], m_sceneFb[s])) return false;
    return true;
}

VkPipeline RHI_Vk::makePipeline(const u32* vs, size_t vsBytes, const u32* fs, size_t fsBytes, PipelineKind kind, BlendMode bm) {
    const bool sprite = kind == PK_SPRITE || kind == PK_SPRITE_MASKED;
    VkShaderModule mods[2] = { VK_NULL_HANDLE, VK_NULL_HANDLE };
    const u32* code[2] = { vs, fs };
    size_t bytes[2] = { vsBytes, fsBytes };
    for (int i = 0; i < 2; ++i) {
        VkShaderModuleCreateInfo si;
        memset(&si, 0, sizeof(si));
        si.sType = VK_STRUCTURE_TYPE_SHADER_MODULE_CREATE_INFO;
        si.codeSize = bytes[i];
        si.pCode = code[i];
        if (vkCreateShaderModule(m_device, &si, 0, &mods[i]) != VK_SUCCESS) {
            CRAB_LOG("vk: a shader module failed\n");
            if (mods[0]) vkDestroyShaderModule(m_device, mods[0], 0);
            return VK_NULL_HANDLE;
        }
    }
    VkPipelineShaderStageCreateInfo stages[2];
    memset(stages, 0, sizeof(stages));
    for (int i = 0; i < 2; ++i) {
        stages[i].sType = VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO;
        stages[i].stage = i == 0 ? VK_SHADER_STAGE_VERTEX_BIT : VK_SHADER_STAGE_FRAGMENT_BIT;
        stages[i].module = mods[i];
        stages[i].pName = "main";
    }
    VkVertexInputBindingDescription binding;
    binding.binding = 0;
    binding.stride = sprite ? (u32)sizeof(Vertex) : 8;
    binding.inputRate = VK_VERTEX_INPUT_RATE_VERTEX;
    VkVertexInputAttributeDescription attrs[5];
    memset(attrs, 0, sizeof(attrs));
    u32 attrCount = 1;
    if (sprite) {
        attrs[0].location = 0; attrs[0].format = VK_FORMAT_R32G32B32_SFLOAT; attrs[0].offset = offsetof(Vertex, x);
        attrs[1].location = 1; attrs[1].format = VK_FORMAT_R32G32_SFLOAT; attrs[1].offset = offsetof(Vertex, u);
        attrs[2].location = 2; attrs[2].format = VK_FORMAT_R8G8B8A8_UNORM; attrs[2].offset = offsetof(Vertex, color);
        attrs[3].location = 3; attrs[3].format = VK_FORMAT_R8G8B8A8_UNORM; attrs[3].offset = offsetof(Vertex, tint);
        attrs[4].location = 4; attrs[4].format = VK_FORMAT_R32G32B32A32_SFLOAT; attrs[4].offset = offsetof(Vertex, aux);
        attrCount = 5;
    } else {
        attrs[0].location = 0;
        attrs[0].format = VK_FORMAT_R32G32_SFLOAT;
    }
    VkPipelineVertexInputStateCreateInfo vin;
    memset(&vin, 0, sizeof(vin));
    vin.sType = VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_STATE_CREATE_INFO;
    vin.vertexBindingDescriptionCount = 1;
    vin.pVertexBindingDescriptions = &binding;
    vin.vertexAttributeDescriptionCount = attrCount;
    vin.pVertexAttributeDescriptions = attrs;
    VkPipelineInputAssemblyStateCreateInfo ia;
    memset(&ia, 0, sizeof(ia));
    ia.sType = VK_STRUCTURE_TYPE_PIPELINE_INPUT_ASSEMBLY_STATE_CREATE_INFO;
    ia.topology = VK_PRIMITIVE_TOPOLOGY_TRIANGLE_LIST;
    VkPipelineViewportStateCreateInfo vp;
    memset(&vp, 0, sizeof(vp));
    vp.sType = VK_STRUCTURE_TYPE_PIPELINE_VIEWPORT_STATE_CREATE_INFO;
    vp.viewportCount = 1;
    vp.scissorCount = 1;
    VkPipelineRasterizationStateCreateInfo rs;
    memset(&rs, 0, sizeof(rs));
    rs.sType = VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_STATE_CREATE_INFO;
    rs.polygonMode = VK_POLYGON_MODE_FILL;
    rs.cullMode = VK_CULL_MODE_NONE;
    rs.frontFace = VK_FRONT_FACE_COUNTER_CLOCKWISE;
    rs.lineWidth = 1.0f;
    VkPipelineMultisampleStateCreateInfo ms;
    memset(&ms, 0, sizeof(ms));
    ms.sType = VK_STRUCTURE_TYPE_PIPELINE_MULTISAMPLE_STATE_CREATE_INFO;
    ms.rasterizationSamples = VK_SAMPLE_COUNT_1_BIT;
    VkPipelineColorBlendAttachmentState blend;
    memset(&blend, 0, sizeof(blend));
    blend.colorWriteMask = VK_COLOR_COMPONENT_R_BIT | VK_COLOR_COMPONENT_G_BIT | VK_COLOR_COMPONENT_B_BIT |
                           VK_COLOR_COMPONENT_A_BIT;
    blend.colorBlendOp = blend.alphaBlendOp = VK_BLEND_OP_ADD;
    blend.blendEnable = VK_TRUE;
    switch ((int)bm) {
    case BM_ALPHA:
        blend.srcColorBlendFactor = VK_BLEND_FACTOR_SRC_ALPHA;
        blend.dstColorBlendFactor = VK_BLEND_FACTOR_ONE_MINUS_SRC_ALPHA;
        blend.srcAlphaBlendFactor = VK_BLEND_FACTOR_ONE;
        blend.dstAlphaBlendFactor = VK_BLEND_FACTOR_ONE_MINUS_SRC_ALPHA;
        break;
    case BM_ADDITIVE:
        blend.srcColorBlendFactor = blend.srcAlphaBlendFactor = VK_BLEND_FACTOR_SRC_ALPHA;
        blend.dstColorBlendFactor = blend.dstAlphaBlendFactor = VK_BLEND_FACTOR_ONE;
        break;
    case BM_PREMULTIPLIED:
        blend.srcColorBlendFactor = blend.srcAlphaBlendFactor = VK_BLEND_FACTOR_ONE;
        blend.dstColorBlendFactor = blend.dstAlphaBlendFactor = VK_BLEND_FACTOR_ONE_MINUS_SRC_ALPHA;
        break;
    case BM_MULTIPLY:
        blend.srcColorBlendFactor = blend.srcAlphaBlendFactor = VK_BLEND_FACTOR_DST_COLOR;
        blend.dstColorBlendFactor = blend.dstAlphaBlendFactor = VK_BLEND_FACTOR_ZERO;
        break;
    case BM_SOFT_COVER:                            // dst * (1 - src colour); the target's alpha kept
        blend.srcColorBlendFactor = blend.srcAlphaBlendFactor = VK_BLEND_FACTOR_ZERO;
        blend.dstColorBlendFactor = VK_BLEND_FACTOR_ONE_MINUS_SRC_COLOR;
        blend.dstAlphaBlendFactor = VK_BLEND_FACTOR_ONE;
        break;
    case BM_SOFT_ADD:                              // dst + src colour; the target's alpha kept
        blend.srcColorBlendFactor = VK_BLEND_FACTOR_ONE;
        blend.srcAlphaBlendFactor = VK_BLEND_FACTOR_ZERO;
        blend.dstColorBlendFactor = blend.dstAlphaBlendFactor = VK_BLEND_FACTOR_ONE;
        break;
    default:
        blend.blendEnable = VK_FALSE;
        break;
    }
    VkPipelineColorBlendStateCreateInfo cb;
    memset(&cb, 0, sizeof(cb));
    cb.sType = VK_STRUCTURE_TYPE_PIPELINE_COLOR_BLEND_STATE_CREATE_INFO;
    cb.attachmentCount = 1;
    cb.pAttachments = &blend;
    VkDynamicState dyn[2] = { VK_DYNAMIC_STATE_VIEWPORT, VK_DYNAMIC_STATE_SCISSOR };
    VkPipelineDynamicStateCreateInfo ds;
    memset(&ds, 0, sizeof(ds));
    ds.sType = VK_STRUCTURE_TYPE_PIPELINE_DYNAMIC_STATE_CREATE_INFO;
    ds.dynamicStateCount = 2;
    ds.pDynamicStates = dyn;
    VkGraphicsPipelineCreateInfo pi;
    memset(&pi, 0, sizeof(pi));
    pi.sType = VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_CREATE_INFO;
    pi.stageCount = 2;
    pi.pStages = stages;
    pi.pVertexInputState = &vin;
    pi.pInputAssemblyState = &ia;
    pi.pViewportState = &vp;
    pi.pRasterizationState = &rs;
    pi.pMultisampleState = &ms;
    pi.pColorBlendState = &cb;
    pi.pDynamicState = &ds;
    pi.layout = kind == PK_POST ? m_postLayout : kind == PK_SPRITE_MASKED ? m_maskedLayout : m_layout;
    pi.renderPass = kind == PK_ENCODE ? m_outputPass : m_scenePass;
    VkPipeline p = VK_NULL_HANDLE;
    if (vkCreateGraphicsPipelines(m_device, VK_NULL_HANDLE, 1, &pi, 0, &p) != VK_SUCCESS) CRAB_LOG("vk: a pipeline failed\n");
    vkDestroyShaderModule(m_device, mods[0], 0);
    vkDestroyShaderModule(m_device, mods[1], 0);
    return p;
}

bool RHI_Vk::makePipelines() {
    VkDescriptorSetLayoutBinding b;
    memset(&b, 0, sizeof(b));
    b.binding = 0;
    b.descriptorType = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER;
    b.descriptorCount = 1;
    b.stageFlags = VK_SHADER_STAGE_FRAGMENT_BIT;
    VkDescriptorSetLayoutCreateInfo li;
    memset(&li, 0, sizeof(li));
    li.sType = VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_CREATE_INFO;
    li.bindingCount = 1;
    li.pBindings = &b;
    if (vkCreateDescriptorSetLayout(m_device, &li, 0, &m_setLayout) != VK_SUCCESS) return false;
    VkDescriptorPoolSize ps;
    ps.type = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER;
    ps.descriptorCount = MAX_SETS;
    VkDescriptorPoolCreateInfo pi;
    memset(&pi, 0, sizeof(pi));
    pi.sType = VK_STRUCTURE_TYPE_DESCRIPTOR_POOL_CREATE_INFO;
    pi.flags = VK_DESCRIPTOR_POOL_CREATE_FREE_DESCRIPTOR_SET_BIT;
    pi.maxSets = MAX_SETS;
    pi.poolSizeCount = 1;
    pi.pPoolSizes = &ps;
    if (vkCreateDescriptorPool(m_device, &pi, 0, &m_descPool) != VK_SUCCESS) return false;
    VkPushConstantRange pc;
    pc.stageFlags = VK_SHADER_STAGE_VERTEX_BIT;
    pc.offset = 0;
    pc.size = 64;                                  // the view-projection's four columns
    VkPipelineLayoutCreateInfo pli;
    memset(&pli, 0, sizeof(pli));
    pli.sType = VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO;
    pli.setLayoutCount = 1;
    pli.pSetLayouts = &m_setLayout;
    pli.pushConstantRangeCount = 1;
    pli.pPushConstantRanges = &pc;
    if (vkCreatePipelineLayout(m_device, &pli, 0, &m_layout) != VK_SUCCESS) return false;
    VkDescriptorSetLayoutBinding mb[2];
    mb[0] = b;
    mb[1] = b;
    mb[1].binding = 1;
    li.bindingCount = 2;
    li.pBindings = mb;
    if (vkCreateDescriptorSetLayout(m_device, &li, 0, &m_maskedSetLayout) != VK_SUCCESS) return false;
    pli.pSetLayouts = &m_maskedSetLayout;
    if (vkCreatePipelineLayout(m_device, &pli, 0, &m_maskedLayout) != VK_SUCCESS) return false;

    // indexed by ShaderId
    static const u32* const FS[SH_COUNT] = { SPV_sprite_frag, SPV_sprite_fill_frag, SPV_water_level_frag,
                                             SPV_greyscale_frag, SPV_sdf_text_frag, SPV_alpha_texture_frag,
                                             SPV_color_frag, SPV_mirage_fade_frag, SPV_hologram_frag };
    static const size_t FS_BYTES[SH_COUNT] = { sizeof(SPV_sprite_frag), sizeof(SPV_sprite_fill_frag),
                                               sizeof(SPV_water_level_frag), sizeof(SPV_greyscale_frag),
                                               sizeof(SPV_sdf_text_frag), sizeof(SPV_alpha_texture_frag),
                                               sizeof(SPV_color_frag), sizeof(SPV_mirage_fade_frag), sizeof(SPV_hologram_frag) };
    for (int s = 0; s < SH_COUNT; ++s)
        for (int bm = 0; bm < BM_COUNT; ++bm) {
            m_pipelines[s][bm] = makePipeline(SPV_sprite_vert, sizeof(SPV_sprite_vert), FS[s], FS_BYTES[s],
                                              s == SH_MIRAGE_FADE ? PK_SPRITE_MASKED : PK_SPRITE, (BlendMode)bm);
            if (!m_pipelines[s][bm]) return false;
        }
    m_softPipelines[0][0] = makePipeline(SPV_sprite_vert, sizeof(SPV_sprite_vert), SPV_sprite_soft_cover_frag,
                                         sizeof(SPV_sprite_soft_cover_frag), PK_SPRITE, (BlendMode)BM_SOFT_COVER);
    m_softPipelines[0][1] = makePipeline(SPV_sprite_vert, sizeof(SPV_sprite_vert), SPV_sprite_soft_add_frag,
                                         sizeof(SPV_sprite_soft_add_frag), PK_SPRITE, (BlendMode)BM_SOFT_ADD);
    m_softPipelines[1][0] = makePipeline(SPV_sprite_vert, sizeof(SPV_sprite_vert), SPV_mirage_fade_soft_cover_frag,
                                         sizeof(SPV_mirage_fade_soft_cover_frag), PK_SPRITE_MASKED, (BlendMode)BM_SOFT_COVER);
    m_softPipelines[1][1] = makePipeline(SPV_sprite_vert, sizeof(SPV_sprite_vert), SPV_mirage_fade_soft_add_frag,
                                         sizeof(SPV_mirage_fade_soft_add_frag), PK_SPRITE_MASKED, (BlendMode)BM_SOFT_ADD);
    for (int i = 0; i < 4; ++i)
        if (!m_softPipelines[i / 2][i % 2]) return false;
    m_encodePipeline = makePipeline(SPV_encode_vert, sizeof(SPV_encode_vert), SPV_encode_frag, sizeof(SPV_encode_frag),
                                    PK_ENCODE, BM_OPAQUE);
    if (!m_encodePipeline) return false;

    for (int i = 0; i < 4; ++i) {
        bool linear = (i & 2) != 0, wrap = (i & 1) != 0;
        VkSamplerCreateInfo si;
        memset(&si, 0, sizeof(si));
        si.sType = VK_STRUCTURE_TYPE_SAMPLER_CREATE_INFO;
        si.magFilter = si.minFilter = linear ? VK_FILTER_LINEAR : VK_FILTER_NEAREST;
        si.mipmapMode = linear ? VK_SAMPLER_MIPMAP_MODE_LINEAR : VK_SAMPLER_MIPMAP_MODE_NEAREST;
        si.addressModeU = si.addressModeV = si.addressModeW =
            wrap ? VK_SAMPLER_ADDRESS_MODE_REPEAT : VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE;
        si.maxLod = 16.0f;
        if (vkCreateSampler(m_device, &si, 0, &m_samplers[i]) != VK_SUCCESS) return false;
    }

    // the scene images, as the encode pass samples them
    for (int s = 0; s < 2; ++s) {
        VkDescriptorSetAllocateInfo ai;
        memset(&ai, 0, sizeof(ai));
        ai.sType = VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO;
        ai.descriptorPool = m_descPool;
        ai.descriptorSetCount = 1;
        ai.pSetLayouts = &m_setLayout;
        if (vkAllocateDescriptorSets(m_device, &ai, &m_sceneSet[s]) != VK_SUCCESS) return false;
        VkDescriptorImageInfo img;
        img.sampler = m_samplers[0];           // nearest, clamped: Xenos filters 10-bit formats wrong, and the
                                               // scene is drawn at the output's size anyway
        img.imageView = m_sceneView[s];
        img.imageLayout = VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL;
        VkWriteDescriptorSet w;
        memset(&w, 0, sizeof(w));
        w.sType = VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET;
        w.dstSet = m_sceneSet[s];
        w.descriptorCount = 1;
        w.descriptorType = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER;
        w.pImageInfo = &img;
        vkUpdateDescriptorSets(m_device, 1, &w, 0, 0);
    }

    // one triangle over the whole screen
    if (!makeBuffer(m_encodeVertices, 64, VK_BUFFER_USAGE_VERTEX_BUFFER_BIT,
                    VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT | VK_MEMORY_PROPERTY_HOST_COHERENT_BIT, 0))
        return false;
    static const float TRI[6] = { -1.0f, -1.0f, 3.0f, -1.0f, -1.0f, 3.0f };
    memcpy(m_encodeVertices.map, TRI, sizeof(TRI));
    return makePostPipelines();
}

// Full-screen passes: a uniform block (binding 0) and POST_TEXTURES samplers (1..), the encode pass's triangle
bool RHI_Vk::makePostPipelines() {
    VkDescriptorSetLayoutBinding b[1 + POST_TEXTURES];
    memset(b, 0, sizeof(b));
    for (int i = 0; i <= POST_TEXTURES; ++i) {
        b[i].binding = (u32)i;
        b[i].descriptorType = i == 0 ? VK_DESCRIPTOR_TYPE_UNIFORM_BUFFER : VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER;
        b[i].descriptorCount = 1;
        b[i].stageFlags = VK_SHADER_STAGE_FRAGMENT_BIT;
    }
    VkDescriptorSetLayoutCreateInfo li;
    memset(&li, 0, sizeof(li));
    li.sType = VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_CREATE_INFO;
    li.bindingCount = 1 + POST_TEXTURES;
    li.pBindings = b;
    if (vkCreateDescriptorSetLayout(m_device, &li, 0, &m_postSetLayout) != VK_SUCCESS) return false;
    VkDescriptorPoolSize ps[2];
    ps[0].type = VK_DESCRIPTOR_TYPE_UNIFORM_BUFFER;
    ps[0].descriptorCount = FRAMES * MAX_POSTS;
    ps[1].type = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER;
    ps[1].descriptorCount = FRAMES * MAX_POSTS * POST_TEXTURES;
    VkDescriptorPoolCreateInfo pi;
    memset(&pi, 0, sizeof(pi));
    pi.sType = VK_STRUCTURE_TYPE_DESCRIPTOR_POOL_CREATE_INFO;
    pi.maxSets = FRAMES * MAX_POSTS;
    pi.poolSizeCount = 2;
    pi.pPoolSizes = ps;
    if (vkCreateDescriptorPool(m_device, &pi, 0, &m_postPool) != VK_SUCCESS) return false;
    for (int i = 0; i < FRAMES; ++i)
        for (int k = 0; k < MAX_POSTS; ++k) {
            VkDescriptorSetAllocateInfo ai;
            memset(&ai, 0, sizeof(ai));
            ai.sType = VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO;
            ai.descriptorPool = m_postPool;
            ai.descriptorSetCount = 1;
            ai.pSetLayouts = &m_postSetLayout;
            if (vkAllocateDescriptorSets(m_device, &ai, &m_frames[i].postSets[k]) != VK_SUCCESS) return false;
        }
    VkPipelineLayoutCreateInfo pli;
    memset(&pli, 0, sizeof(pli));
    pli.sType = VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO;
    pli.setLayoutCount = 1;
    pli.pSetLayouts = &m_postSetLayout;
    if (vkCreatePipelineLayout(m_device, &pli, 0, &m_postLayout) != VK_SUCCESS) return false;
    // indexed by PostShaderId, with the blending each material's pass uses
    static const u32* const FS[PS_COUNT] = { SPV_biome_heat_frag, SPV_biome_snow_frag, SPV_biome_rain_frag, SPV_night_tint_frag,
                                             SPV_night_frag };
    static const size_t FS_BYTES[PS_COUNT] = { sizeof(SPV_biome_heat_frag), sizeof(SPV_biome_snow_frag), sizeof(SPV_biome_rain_frag),
                                               sizeof(SPV_night_tint_frag), sizeof(SPV_night_frag) };
    // PS_NIGHT blends in its shader, from a copy of the scene (the console's target rounds blended alpha to 2 bits)
    static const BlendMode BLEND[PS_COUNT] = { BM_OPAQUE, BM_ALPHA, BM_ALPHA, BM_MULTIPLY, BM_OPAQUE };
    for (int s = 0; s < PS_COUNT; ++s) {
        m_postPipelines[s] = makePipeline(SPV_encode_vert, sizeof(SPV_encode_vert), FS[s], FS_BYTES[s], PK_POST, BLEND[s]);
        if (!m_postPipelines[s]) return false;
    }
    return true;
}

bool RHI_Vk::makeSwapchain() {
    if (!m_surface) return true;
    VkSurfaceCapabilitiesKHR caps;
    vkGetPhysicalDeviceSurfaceCapabilitiesKHR(m_gpu, m_surface, &caps);
    VkExtent2D extent = caps.currentExtent;
    if (extent.width == 0xFFFFFFFFu) {
        extent.width = (u32)m_w;
        extent.height = (u32)m_h;
    }
    m_swapExtent = extent;
    if (extent.width == 0 || extent.height == 0) return true;      // minimised: nothing to show
    u32 nf = 0;
    vkGetPhysicalDeviceSurfaceFormatsKHR(m_gpu, m_surface, &nf, 0);
    std::vector<VkSurfaceFormatKHR> formats(nf);
    if (nf) vkGetPhysicalDeviceSurfaceFormatsKHR(m_gpu, m_surface, &nf, &formats[0]);
    bool found = false;
    for (u32 i = 0; i < nf; ++i)
        if (formats[i].format == (VkFormat)OUTPUT_FORMAT) found = true;
    if (!found) {
        CRAB_LOG("vk: the surface has no B8G8R8A8_UNORM format\n");
        return false;
    }
    u32 count = caps.minImageCount + 1;
    if (caps.maxImageCount && count > caps.maxImageCount) count = caps.maxImageCount;
    if (count > MAX_SWAP_IMAGES) count = MAX_SWAP_IMAGES;
    VkSwapchainCreateInfoKHR ci;
    memset(&ci, 0, sizeof(ci));
    ci.sType = VK_STRUCTURE_TYPE_SWAPCHAIN_CREATE_INFO_KHR;
    ci.surface = m_surface;
    ci.minImageCount = count;
    ci.imageFormat = (VkFormat)OUTPUT_FORMAT;
    ci.imageColorSpace = VK_COLOR_SPACE_SRGB_NONLINEAR_KHR;
    ci.imageExtent = extent;
    ci.imageArrayLayers = 1;
    ci.imageUsage = VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT;
    ci.imageSharingMode = VK_SHARING_MODE_EXCLUSIVE;
    ci.preTransform = caps.currentTransform;
    ci.compositeAlpha = (caps.supportedCompositeAlpha & VK_COMPOSITE_ALPHA_OPAQUE_BIT_KHR)
                            ? VK_COMPOSITE_ALPHA_OPAQUE_BIT_KHR
                            : (VkCompositeAlphaFlagBitsKHR)(caps.supportedCompositeAlpha & -(int)caps.supportedCompositeAlpha);
    ci.presentMode = VK_PRESENT_MODE_FIFO_KHR;
    ci.clipped = VK_TRUE;
    VkResult r = vkCreateSwapchainKHR(m_device, &ci, 0, &m_swapchain);
    if (r != VK_SUCCESS) {
        CRAB_LOG("vk: vkCreateSwapchainKHR failed (%d)\n", (int)r);
        return false;
    }
    m_swapCount = MAX_SWAP_IMAGES;
    vkGetSwapchainImagesKHR(m_device, m_swapchain, &m_swapCount, m_swapImages);
    for (u32 i = 0; i < m_swapCount; ++i) {
        VkImageViewCreateInfo vi;
        memset(&vi, 0, sizeof(vi));
        vi.sType = VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO;
        vi.image = m_swapImages[i];
        vi.viewType = VK_IMAGE_VIEW_TYPE_2D;
        vi.format = (VkFormat)OUTPUT_FORMAT;
        vi.subresourceRange.aspectMask = VK_IMAGE_ASPECT_COLOR_BIT;
        vi.subresourceRange.levelCount = 1;
        vi.subresourceRange.layerCount = 1;
        if (vkCreateImageView(m_device, &vi, 0, &m_swapViews[i]) != VK_SUCCESS) return false;
        VkFramebufferCreateInfo fi;
        memset(&fi, 0, sizeof(fi));
        fi.sType = VK_STRUCTURE_TYPE_FRAMEBUFFER_CREATE_INFO;
        fi.renderPass = m_outputPass;
        fi.attachmentCount = 1;
        fi.pAttachments = &m_swapViews[i];
        fi.width = extent.width;
        fi.height = extent.height;
        fi.layers = 1;
        if (vkCreateFramebuffer(m_device, &fi, 0, &m_swapFbs[i]) != VK_SUCCESS) return false;
        VkSemaphoreCreateInfo si;
        memset(&si, 0, sizeof(si));
        si.sType = VK_STRUCTURE_TYPE_SEMAPHORE_CREATE_INFO;
        if (vkCreateSemaphore(m_device, &si, 0, &m_swapDone[i]) != VK_SUCCESS) return false;
    }
    return true;
}

void RHI_Vk::destroySwapchain() {
    for (u32 i = 0; i < m_swapCount; ++i) {
        if (m_swapFbs[i]) vkDestroyFramebuffer(m_device, m_swapFbs[i], 0);
        if (m_swapViews[i]) vkDestroyImageView(m_device, m_swapViews[i], 0);
        if (m_swapDone[i]) vkDestroySemaphore(m_device, m_swapDone[i], 0);
        m_swapFbs[i] = VK_NULL_HANDLE;
        m_swapViews[i] = VK_NULL_HANDLE;
        m_swapDone[i] = VK_NULL_HANDLE;
    }
    m_swapCount = 0;
    if (m_swapchain) vkDestroySwapchainKHR(m_device, m_swapchain, 0);
    m_swapchain = VK_NULL_HANDLE;
}

bool RHI_Vk::init() {
    if (!m_hooks.getInstanceProcAddr) return false;
    if (!makeInstance() || !pickDevice() || !makeDevice() || !makeFrames() || !makeRenderPasses() || !makeScene() ||
        !makePipelines() || !makeSwapchain())
        return false;
    u32 white = 0xFFFFFFFFu;
    const void* level = &white;
    u32 size = 4;
    TexHandle h = createTexture(1, 1, TF_RGBA8, 1, &level, &size);
    VkTex* t = m_tex.find(h);
    if (!t) return false;
    m_white = *t;
    m_tex.erase(h);
    textureSet(m_white);                           // the fallback set when the pool runs out
    return true;
}

RHI_Vk::~RHI_Vk() {
    if (!m_device) {
        if (m_surface) vkDestroySurfaceKHR(m_instance, m_surface, 0);
        if (m_instance) vkDestroyInstance(m_instance, 0);
        return;
    }
    vkDeviceWaitIdle(m_device);
    for (int i = 0; i < FRAMES; ++i) {
        Frame& f = m_frames[i];
        freeDead(f);
        freeBuffer(f.vertices);
        freeBuffer(f.indices);
        freeBuffer(f.staging);
        freeBuffer(f.uniforms);
        if (f.fence) vkDestroyFence(m_device, f.fence, 0);
        if (f.acquired) vkDestroySemaphore(m_device, f.acquired, 0);
    }
    for (u32 i = 0; i < m_tex.capacity(); ++i)
        if (m_tex.usedAt(i)) freeTex(m_tex.valueAt(i));
    freeTex(m_white);
    for (size_t i = 0; i < m_blocks.size(); ++i)
        if (m_blocks[i].mem) vkFreeMemory(m_device, m_blocks[i].mem, 0);
    destroySwapchain();
    if (m_readFb) vkDestroyFramebuffer(m_device, m_readFb, 0);
    if (m_readView) vkDestroyImageView(m_device, m_readView, 0);
    if (m_readImage) vkDestroyImage(m_device, m_readImage, 0);
    if (m_readMem) vkFreeMemory(m_device, m_readMem, 0);
    freeBuffer(m_readBuffer);
    freeBuffer(m_encodeVertices);
    for (int s = 0; s < SH_COUNT; ++s)
        for (int bm = 0; bm < BM_COUNT; ++bm)
            if (m_pipelines[s][bm]) vkDestroyPipeline(m_device, m_pipelines[s][bm], 0);
    for (int i = 0; i < 4; ++i)
        if (m_softPipelines[i / 2][i % 2]) vkDestroyPipeline(m_device, m_softPipelines[i / 2][i % 2], 0);
    if (m_encodePipeline) vkDestroyPipeline(m_device, m_encodePipeline, 0);
    for (int i = 0; i < 4; ++i)
        if (m_samplers[i]) vkDestroySampler(m_device, m_samplers[i], 0);
    if (m_layout) vkDestroyPipelineLayout(m_device, m_layout, 0);
    if (m_maskedLayout) vkDestroyPipelineLayout(m_device, m_maskedLayout, 0);
    if (m_maskedSetLayout) vkDestroyDescriptorSetLayout(m_device, m_maskedSetLayout, 0);
    if (m_descPool) vkDestroyDescriptorPool(m_device, m_descPool, 0);
    if (m_setLayout) vkDestroyDescriptorSetLayout(m_device, m_setLayout, 0);
    for (int s = 0; s < PS_COUNT; ++s)
        if (m_postPipelines[s]) vkDestroyPipeline(m_device, m_postPipelines[s], 0);
    if (m_postLayout) vkDestroyPipelineLayout(m_device, m_postLayout, 0);
    if (m_postPool) vkDestroyDescriptorPool(m_device, m_postPool, 0);
    if (m_postSetLayout) vkDestroyDescriptorSetLayout(m_device, m_postSetLayout, 0);
    for (int s = 0; s < 2; ++s) {
        if (m_sceneFb[s]) vkDestroyFramebuffer(m_device, m_sceneFb[s], 0);
        if (m_sceneView[s]) vkDestroyImageView(m_device, m_sceneView[s], 0);
        if (m_sceneImage[s]) vkDestroyImage(m_device, m_sceneImage[s], 0);
        if (m_sceneMem[s]) vkFreeMemory(m_device, m_sceneMem[s], 0);
    }
    if (m_scenePass) vkDestroyRenderPass(m_device, m_scenePass, 0);
    if (m_outputPass) vkDestroyRenderPass(m_device, m_outputPass, 0);
    if (m_readbackPass) vkDestroyRenderPass(m_device, m_readbackPass, 0);
    if (m_pool) vkDestroyCommandPool(m_device, m_pool, 0);
    vkDestroyDevice(m_device, 0);
    if (m_surface) vkDestroySurfaceKHR(m_instance, m_surface, 0);
    vkDestroyInstance(m_instance, 0);
}

// ------------------------------------------------------------------------------------------- textures

int RHI_Vk::allocTextureMemory(const VkMemoryRequirements& req, VkDeviceSize& offset) {
    int type = findMemory(req.memoryTypeBits, VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT, 0);
    if (type < 0) type = findMemory(req.memoryTypeBits, 0, 0);
    if (type < 0) return -1;
    VkDeviceSize align = req.alignment ? req.alignment : 1;
    for (size_t i = 0; i < m_blocks.size(); ++i) {
        MemBlock& b = m_blocks[i];
        if (!b.mem || b.type != (u32)type) continue;
        VkDeviceSize at = align_up(b.used, align);
        if (at + req.size > b.size) continue;
        for (size_t k = 0; k < b.ranges.size(); ++k)
            if (at < b.ranges[k].first + b.ranges[k].second && b.ranges[k].first < at + req.size) {
                static int logged = 0;
                if (logged++ < 4)
                    CRAB_LOG("vk: texture memory overlap: block %u at %u (%u bytes) over a texture at %u (%u bytes)\n", (u32)i, (u32)at,
                             (u32)req.size, (u32)b.ranges[k].first, (u32)b.ranges[k].second);
            }
        b.ranges.push_back(std::make_pair(at, req.size));
        b.used = at + req.size;
        ++b.live;
        offset = at;
        m_texBytes += req.size;
        return (int)i;
    }
    MemBlock nb;
    nb.type = (u32)type;
    nb.size = crab_max((VkDeviceSize)TEXTURE_BLOCK, align_up(req.size, 64 * 1024));
    nb.used = req.size;
    nb.live = 1;
    nb.ranges.push_back(std::make_pair((VkDeviceSize)0, req.size));
    VkMemoryAllocateInfo ai;
    memset(&ai, 0, sizeof(ai));
    ai.sType = VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO;
    ai.allocationSize = nb.size;
    ai.memoryTypeIndex = (u32)type;
    if (vkAllocateMemory(m_device, &ai, 0, &nb.mem) != VK_SUCCESS) return -1;
    size_t slot = m_blocks.size();
    for (size_t i = 0; i < m_blocks.size(); ++i)
        if (!m_blocks[i].mem) slot = i;
    if (slot == m_blocks.size()) m_blocks.push_back(nb);
    else m_blocks[slot] = nb;
    m_blockBytes += nb.size;
    m_texBytes += req.size;
    CRAB_LOG("vk: texture memory %u MB in %u blocks (%u MB used)\n", (u32)(m_blockBytes >> 20), (u32)live_blocks(),
             (u32)(m_texBytes >> 20));
    offset = 0;
    return (int)slot;
}

size_t RHI_Vk::live_blocks() const {
    size_t n = 0;
    for (size_t i = 0; i < m_blocks.size(); ++i)
        if (m_blocks[i].mem) ++n;
    return n;
}

void RHI_Vk::releaseTextureMemory(int block, VkDeviceSize offset, VkDeviceSize bytes) {
    if (block < 0 || block >= (int)m_blocks.size()) return;
    MemBlock& b = m_blocks[block];
    m_texBytes -= bytes;
    for (size_t k = 0; k < b.ranges.size(); ++k)
        if (b.ranges[k].first == offset && b.ranges[k].second == bytes) {
            b.ranges.erase(b.ranges.begin() + k);
            break;
        }
    if (--b.live > 0) return;
    if (!b.ranges.empty()) CRAB_LOG("vk: texture block %d emptied with %u textures still in it\n", block, (u32)b.ranges.size());
    b.used = 0;
    // keep one empty block of each type for the next scene; give the rest back (the console's memory is shared)
    for (size_t i = 0; i < m_blocks.size(); ++i)
        if ((int)i != block && m_blocks[i].mem && m_blocks[i].type == b.type && m_blocks[i].live == 0) {
            m_blockBytes -= b.size;
            vkFreeMemory(m_device, b.mem, 0);
            b.mem = VK_NULL_HANDLE;
            return;
        }
}

void RHI_Vk::freeTex(VkTex& t) {
    for (int i = 0; i < 4; ++i)
        if (t.sets[i]) vkFreeDescriptorSets(m_device, m_descPool, 1, &t.sets[i]);
    if (t.fb) vkDestroyFramebuffer(m_device, t.fb, 0);
    if (t.view) vkDestroyImageView(m_device, t.view, 0);
    if (t.image) vkDestroyImage(m_device, t.image, 0);
    if (t.own) vkFreeMemory(m_device, t.own, 0);
    else releaseTextureMemory(t.block, t.offset, t.bytes);
    t = VkTex();
}

void RHI_Vk::freeDead(Frame& f) {
    for (size_t i = 0; i < f.deadTex.size(); ++i) freeTex(f.deadTex[i]);
    f.deadTex.clear();
    for (size_t i = 0; i < f.deadBuf.size(); ++i) freeBuffer(f.deadBuf[i]);
    f.deadBuf.clear();
}

VkCommandBuffer RHI_Vk::beginOneShot() {
    VkCommandBufferAllocateInfo ai;
    memset(&ai, 0, sizeof(ai));
    ai.sType = VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO;
    ai.commandPool = m_pool;
    ai.level = VK_COMMAND_BUFFER_LEVEL_PRIMARY;
    ai.commandBufferCount = 1;
    VkCommandBuffer cmd = VK_NULL_HANDLE;
    vkAllocateCommandBuffers(m_device, &ai, &cmd);
    VkCommandBufferBeginInfo bi;
    memset(&bi, 0, sizeof(bi));
    bi.sType = VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO;
    bi.flags = VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT;
    vkBeginCommandBuffer(cmd, &bi);
    return cmd;
}

void RHI_Vk::endOneShot(VkCommandBuffer cmd) {
    vkEndCommandBuffer(cmd);
    VkSubmitInfo si;
    memset(&si, 0, sizeof(si));
    si.sType = VK_STRUCTURE_TYPE_SUBMIT_INFO;
    si.commandBufferCount = 1;
    si.pCommandBuffers = &cmd;
    vkQueueSubmit(m_queue, 1, &si, VK_NULL_HANDLE);
    vkQueueWaitIdle(m_queue);
    vkFreeCommandBuffers(m_device, m_pool, 1, &cmd);
}

VkCommandBuffer RHI_Vk::uploadCommands() {
    Frame& f = m_frames[m_frame];
    if (!f.uploading) {
        VkCommandBufferBeginInfo bi;
        memset(&bi, 0, sizeof(bi));
        bi.sType = VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO;
        bi.flags = VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT;
        vkResetCommandBuffer(f.upload, 0);
        vkBeginCommandBuffer(f.upload, &bi);
        f.uploading = true;
    }
    return f.upload;
}

static void image_barrier(VkCommandBuffer cmd, VkImage image, u32 levels, VkImageLayout from, VkImageLayout to,
                          VkAccessFlags srcAccess, VkAccessFlags dstAccess, VkPipelineStageFlags srcStage,
                          VkPipelineStageFlags dstStage) {
    VkImageMemoryBarrier b;
    memset(&b, 0, sizeof(b));
    b.sType = VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER;
    b.srcAccessMask = srcAccess;
    b.dstAccessMask = dstAccess;
    b.oldLayout = from;
    b.newLayout = to;
    b.srcQueueFamilyIndex = b.dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED;
    b.image = image;
    b.subresourceRange.aspectMask = VK_IMAGE_ASPECT_COLOR_BIT;
    b.subresourceRange.levelCount = levels;
    b.subresourceRange.layerCount = 1;
    vkCmdPipelineBarrier(cmd, srcStage, dstStage, 0, 0, 0, 0, 0, 1, &b);
}

TexHandle RHI_Vk::createTexture(int w, int h, TexFormat fmt, int mips, const void* const* levels, const u32* sizes) {
    if (w <= 0 || h <= 0) return INVALID_TEX;
    if (mips < 1) mips = 1;
    // the level sizes the file gives must hold the levels
    VkDeviceSize total = 0;
    int lw = w, lh = h;
    for (int i = 0; i < mips; ++i) {
        u32 need = level_size(fmt, lw, lh);
        if (sizes[i] < need) {
            CRAB_LOG("vk: texture %dx%d level %d holds %u bytes of %u\n", w, h, i, sizes[i], need);
            mips = i;
            break;
        }
        total = align_up(total, 16) + need;
        lw = crab_max(1, lw / 2);
        lh = crab_max(1, lh / 2);
    }
    if (mips < 1) return INVALID_TEX;

    VkTex t;
    t.w = w;
    t.h = h;
    t.mips = mips;
    t.fmt = fmt;
    VkImageCreateInfo ii;
    memset(&ii, 0, sizeof(ii));
    ii.sType = VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO;
    ii.imageType = VK_IMAGE_TYPE_2D;
    ii.format = vk_format(fmt);
    ii.extent.width = (u32)w;
    ii.extent.height = (u32)h;
    ii.extent.depth = 1;
    ii.mipLevels = (u32)mips;
    ii.arrayLayers = 1;
    ii.samples = VK_SAMPLE_COUNT_1_BIT;
    ii.tiling = VK_IMAGE_TILING_OPTIMAL;
    ii.usage = VK_IMAGE_USAGE_SAMPLED_BIT | VK_IMAGE_USAGE_TRANSFER_DST_BIT | VK_IMAGE_USAGE_TRANSFER_SRC_BIT;   // (src: readTextureLevel)
    ii.initialLayout = VK_IMAGE_LAYOUT_UNDEFINED;
    if (vkCreateImage(m_device, &ii, 0, &t.image) != VK_SUCCESS) {
        CRAB_LOG("vk: vkCreateImage %dx%d format %d failed\n", w, h, (int)fmt);
        return INVALID_TEX;
    }
    VkMemoryRequirements req;
    vkGetImageMemoryRequirements(m_device, t.image, &req);
    VkDeviceSize offset = 0;
    t.block = allocTextureMemory(req, offset);
    if (t.block < 0) {
        CRAB_LOG("vk: no memory for a %dx%d texture (%u bytes)\n", w, h, (u32)req.size);
        freeTex(t);
        return INVALID_TEX;
    }
    t.bytes = req.size;
    t.offset = offset;
    vkBindImageMemory(m_device, t.image, m_blocks[t.block].mem, offset);
    VkImageViewCreateInfo vi;
    memset(&vi, 0, sizeof(vi));
    vi.sType = VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO;
    vi.image = t.image;
    vi.viewType = VK_IMAGE_VIEW_TYPE_2D;
    vi.format = ii.format;
    if (fmt == TF_A8) {                            // alpha-only: (0, 0, 0, a)
        vi.components.r = vi.components.g = vi.components.b = VK_COMPONENT_SWIZZLE_ZERO;
        vi.components.a = VK_COMPONENT_SWIZZLE_R;
    }
    vi.subresourceRange.aspectMask = VK_IMAGE_ASPECT_COLOR_BIT;
    vi.subresourceRange.levelCount = (u32)mips;
    vi.subresourceRange.layerCount = 1;
    if (vkCreateImageView(m_device, &vi, 0, &t.view) != VK_SUCCESS) {
        freeTex(t);
        return INVALID_TEX;
    }

    // staging: this frame's ring if it has room, else a buffer of its own freed with the frame
    Frame& f = m_frames[m_frame];
    Buffer own;
    const Buffer* staging = &f.staging;
    VkDeviceSize base = align_up(f.stagingUsed, 16);
    if (!m_inFrame || base + total > f.staging.size) {
        if (!makeBuffer(own, total, VK_BUFFER_USAGE_TRANSFER_SRC_BIT, VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT,
                        VK_MEMORY_PROPERTY_HOST_CACHED_BIT)) {
            freeTex(t);
            return INVALID_TEX;
        }
        staging = &own;
        base = 0;
    } else {
        f.stagingUsed = base + total;
    }
    VkBufferImageCopy regions[16];
    VkDeviceSize at = base;
    lw = w;
    lh = h;
    int nregions = crab_min(mips, 16);
    for (int i = 0; i < nregions; ++i) {
        at = align_up(at, 16);
        u32 n = level_size(fmt, lw, lh);
        memcpy(staging->map + at, levels[i], n);
        memset(&regions[i], 0, sizeof(regions[i]));
        regions[i].bufferOffset = at;
        regions[i].imageSubresource.aspectMask = VK_IMAGE_ASPECT_COLOR_BIT;
        regions[i].imageSubresource.mipLevel = (u32)i;
        regions[i].imageSubresource.layerCount = 1;
        regions[i].imageExtent.width = (u32)lw;
        regions[i].imageExtent.height = (u32)lh;
        regions[i].imageExtent.depth = 1;
        at += n;
        lw = crab_max(1, lw / 2);
        lh = crab_max(1, lh / 2);
    }
    VkCommandBuffer cmd = m_inFrame ? uploadCommands() : beginOneShot();
    image_barrier(cmd, t.image, (u32)mips, VK_IMAGE_LAYOUT_UNDEFINED, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 0,
                  VK_ACCESS_TRANSFER_WRITE_BIT, VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT);
    vkCmdCopyBufferToImage(cmd, staging->buf, t.image, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, (u32)nregions, regions);
    image_barrier(cmd, t.image, (u32)mips, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL,
                  VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL, VK_ACCESS_TRANSFER_WRITE_BIT, VK_ACCESS_SHADER_READ_BIT,
                  VK_PIPELINE_STAGE_TRANSFER_BIT, VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT);
    if (m_inFrame) {
        if (own.buf) f.deadBuf.push_back(own);
    } else {
        endOneShot(cmd);
        freeBuffer(own);
    }
    TexHandle hdl = m_nextTex++;
    m_tex.insert(hdl, t);
    return hdl;
}

void RHI_Vk::destroyTexture(TexHandle h) {
    VkTex* t = m_tex.find(h);
    if (!t) return;
    for (u32 k = 0; k < m_pendingTex.size(); ++k)
        if (m_pendingTex[k].first == h) {
            m_pendingTex.erase(m_pendingTex.begin() + k);
            break;
        }
    // frames in flight may still sample it: freed once this frame's fence passes
    m_frames[m_frame].deadTex.push_back(*t);
    if (VkDescriptorSet* ms = m_maskedSets.find(h)) {
        if (m_boundSet == *ms) m_boundSet = VK_NULL_HANDLE;
        VkTex dead;                                    // only the set: freed with the frame
        dead.sets[0] = *ms;
        m_frames[m_frame].deadTex.push_back(dead);
        m_maskedSets.erase(h);
    }
    if (m_boundSet && (m_boundSet == t->sets[0] || m_boundSet == t->sets[1] || m_boundSet == t->sets[2] ||
                       m_boundSet == t->sets[3]))
        m_boundSet = VK_NULL_HANDLE;
    m_tex.erase(h);
}

void RHI_Vk::setTextureFilter(TexHandle h, bool linear, bool wrap) {
    VkTex* t = m_tex.find(h);
    if (!t) return;
    t->linear = linear;
    t->wrap = wrap;
}

VkDescriptorSet RHI_Vk::textureSet(VkTex& t) {
    int s = (t.linear ? 2 : 0) | (t.wrap ? 1 : 0);
    if (t.sets[s]) return t.sets[s];
    VkDescriptorSetAllocateInfo ai;
    memset(&ai, 0, sizeof(ai));
    ai.sType = VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO;
    ai.descriptorPool = m_descPool;
    ai.descriptorSetCount = 1;
    ai.pSetLayouts = &m_setLayout;
    if (vkAllocateDescriptorSets(m_device, &ai, &t.sets[s]) != VK_SUCCESS) {
        static bool logged = false;
        if (!logged) CRAB_LOG("vk: out of descriptor sets\n");
        logged = true;
        t.sets[s] = VK_NULL_HANDLE;
        return m_white.sets[2];
    }
    VkDescriptorImageInfo img;
    img.sampler = m_samplers[s];
    img.imageView = t.view;
    img.imageLayout = VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL;
    VkWriteDescriptorSet w;
    memset(&w, 0, sizeof(w));
    w.sType = VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET;
    w.dstSet = t.sets[s];
    w.descriptorCount = 1;
    w.descriptorType = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER;
    w.pImageInfo = &img;
    vkUpdateDescriptorSets(m_device, 1, &w, 0, 0);
    return t.sets[s];
}

// ------------------------------------------------------------------------------------------- frames

void RHI_Vk::applyScissor() {
    int w = m_target ? m_targetW : m_w, h = m_target ? m_targetH : m_h;
    VkRect2D r;
    if (m_scissorOn) {
        int x0 = crab_max(0, m_scissor[0]), y0 = crab_max(0, m_scissor[1]);
        int x1 = crab_min(w, m_scissor[0] + m_scissor[2]), y1 = crab_min(h, m_scissor[1] + m_scissor[3]);
        r.offset.x = x0;
        r.offset.y = y0;
        r.extent.width = (u32)crab_max(0, x1 - x0);
        r.extent.height = (u32)crab_max(0, y1 - y0);
    } else {
        r.offset.x = r.offset.y = 0;
        r.extent.width = (u32)w;
        r.extent.height = (u32)h;
    }
    vkCmdSetScissor(m_frames[m_frame].cmd, 0, 1, &r);
}

// The scene's render pass begins with the frame's first screen draw (openScene), so cameras rendering to textures
// can go first.
void RHI_Vk::beginFrame(const Color& c) {
    if (m_inFrame) return;
    m_frame = (m_frame + 1) % FRAMES;
    Frame& f = m_frames[m_frame];
    vkWaitForFences(m_device, 1, &f.fence, VK_TRUE, UINT64_MAX);
    vkResetFences(m_device, 1, &f.fence);
    freeDead(f);
    f.vertexUsed = f.indexUsed = 0;
    f.stagingUsed = 0;
    f.ringFullLogged = false;
    f.uploading = false;
    f.postsUsed = 0;
    vkResetCommandBuffer(f.cmd, 0);
    VkCommandBufferBeginInfo bi;
    memset(&bi, 0, sizeof(bi));
    bi.sType = VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO;
    bi.flags = VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT;
    vkBeginCommandBuffer(f.cmd, &bi);
    m_inFrame = true;
    m_scissorOn = false;
    m_scene = 0;
    m_sceneOpen = false;
    m_target = INVALID_TEX;
    m_clear = c;
    for (u32 k = 0; k < m_pendingTex.size(); ++k)
        if (!m_pendingTex[k].second.empty()) updateTexture(m_pendingTex[k].first, &m_pendingTex[k].second[0]);
    m_pendingTex.clear();
}

static void clear_attachment(VkCommandBuffer cmd, const Color& c, int w, int h) {
    // the clear colour is sRGB, the targets linear
    VkClearAttachment ca;
    memset(&ca, 0, sizeof(ca));
    ca.aspectMask = VK_IMAGE_ASPECT_COLOR_BIT;
    ca.colorAttachment = 0;
    ca.clearValue.color.float32[0] = srgb_to_linear(c.r);
    ca.clearValue.color.float32[1] = srgb_to_linear(c.g);
    ca.clearValue.color.float32[2] = srgb_to_linear(c.b);
    ca.clearValue.color.float32[3] = c.a;
    VkClearRect cr;
    memset(&cr, 0, sizeof(cr));
    cr.rect.extent.width = (u32)w;
    cr.rect.extent.height = (u32)h;
    cr.layerCount = 1;
    vkCmdClearAttachments(cmd, 1, &ca, 1, &cr);
}

static void begin_pass(VkCommandBuffer cmd, VkRenderPass pass, VkFramebuffer fb, int w, int h) {
    VkRenderPassBeginInfo rp;
    memset(&rp, 0, sizeof(rp));
    rp.sType = VK_STRUCTURE_TYPE_RENDER_PASS_BEGIN_INFO;
    rp.renderPass = pass;
    rp.framebuffer = fb;
    rp.renderArea.extent.width = (u32)w;
    rp.renderArea.extent.height = (u32)h;
    vkCmdBeginRenderPass(cmd, &rp, VK_SUBPASS_CONTENTS_INLINE);
    VkViewport vp;
    vp.x = vp.y = 0.0f;
    vp.width = (float)w;
    vp.height = (float)h;
    vp.minDepth = 0.0f;
    vp.maxDepth = 1.0f;
    vkCmdSetViewport(cmd, 0, 1, &vp);
}

// the frame's sprite drawing state, after a render pass began or a full-screen pass bound its own
void RHI_Vk::restoreSpriteState() {
    Frame& f = m_frames[m_frame];
    VkDeviceSize zero = 0;
    vkCmdBindVertexBuffers(f.cmd, 0, 1, &f.vertices.buf, &zero);
    vkCmdBindIndexBuffer(f.cmd, f.indices.buf, 0, VK_INDEX_TYPE_UINT16);
    m_boundPipeline = VK_NULL_HANDLE;
    m_boundSet = VK_NULL_HANDLE;
    m_boundMasked = false;
    m_vpDirty = true;
    applyScissor();
}

void RHI_Vk::beginScenePass(int image) {
    begin_pass(m_frames[m_frame].cmd, m_scenePass, m_sceneFb[image], m_w, m_h);
    restoreSpriteState();
}

void RHI_Vk::openScene() {
    if (m_sceneOpen || m_target || !m_inFrame) return;
    beginScenePass(m_scene);
    clear_attachment(m_frames[m_frame].cmd, m_clear, m_w, m_h);
    m_sceneOpen = true;
}

TexHandle RHI_Vk::createRenderTarget(int w, int h) {
    if (w <= 0 || h <= 0) return INVALID_TEX;
    VkTex t;
    t.w = w;
    t.h = h;
    t.mips = 1;
    t.linear = false;                              // Xenos filters 10-bit formats wrong
    if (!makeTargetImage(w, h, t.image, t.own, t.view, t.fb)) {
        CRAB_LOG("vk: a %dx%d render target failed\n", w, h);
        freeTex(t);
        return INVALID_TEX;
    }
    // black until a camera draws it, and sampleable from the start
    VkCommandBuffer cmd = beginOneShot();
    begin_pass(cmd, m_scenePass, t.fb, w, h);
    clear_attachment(cmd, Color(0, 0, 0, 1), w, h);
    vkCmdEndRenderPass(cmd);
    endOneShot(cmd);
    TexHandle hdl = m_nextTex++;
    m_tex.insert(hdl, t);
    return hdl;
}

void RHI_Vk::beginRenderTarget(TexHandle h, const Color& clear) {
    VkTex* t = m_tex.find(h);
    if (!m_inFrame || !t || !t->fb) return;
    if (m_sceneOpen) {
        static bool logged = false;
        if (!logged) CRAB_LOG("vk: a render target after the frame's screen drawing is skipped\n");
        logged = true;
        return;
    }
    if (m_target) endRenderTarget();
    begin_pass(m_frames[m_frame].cmd, m_scenePass, t->fb, t->w, t->h);
    m_target = h;
    m_targetW = t->w;
    m_targetH = t->h;
    restoreSpriteState();
    clear_attachment(m_frames[m_frame].cmd, clear, t->w, t->h);
}

void RHI_Vk::endRenderTarget() {
    if (!m_target) return;
    vkCmdEndRenderPass(m_frames[m_frame].cmd);
    m_target = INVALID_TEX;
}

// A full-screen pass. One that samples the scene ends the scene's pass and draws the other scene image, which the
// frame goes on drawing to; the others blend over the scene in place.
void RHI_Vk::drawPost(PostShaderId sh, const TexHandle* textures, int ntex, const void* uniforms, u32 bytes) {
    if (!m_inFrame || m_target || sh < 0 || sh >= PS_COUNT) return;
    Frame& f = m_frames[m_frame];
    if (f.postsUsed >= MAX_POSTS) return;
    openScene();
    VkDescriptorImageInfo imgs[POST_TEXTURES];
    int k = 0;
    if (sh == PS_BIOME_HEAT || sh == PS_NIGHT) {
        vkCmdEndRenderPass(f.cmd);
        imgs[k].sampler = m_samplers[0];
        imgs[k].imageView = m_sceneView[m_scene];
        imgs[k].imageLayout = VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL;
        ++k;
        m_scene ^= 1;
        beginScenePass(m_scene);
    }
    for (int i = 0; k < POST_TEXTURES; ++i, ++k) {
        VkTex* t = i < ntex ? m_tex.find(textures[i]) : 0;
        if (!t) t = &m_white;
        imgs[k].sampler = m_samplers[(t->linear ? 2 : 0) | (t->wrap ? 1 : 0)];
        imgs[k].imageView = t->view;
        imgs[k].imageLayout = VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL;
    }
    VkDescriptorBufferInfo ub;
    ub.buffer = f.uniforms.buf;
    ub.offset = (VkDeviceSize)f.postsUsed * POST_UNIFORM_BYTES;
    ub.range = POST_UNIFORM_BYTES;
    memset(f.uniforms.map + ub.offset, 0, POST_UNIFORM_BYTES);
    memcpy(f.uniforms.map + ub.offset, uniforms, crab_min(bytes, (u32)POST_UNIFORM_BYTES));
    VkDescriptorSet set = f.postSets[f.postsUsed++];
    VkWriteDescriptorSet w[1 + POST_TEXTURES];
    memset(w, 0, sizeof(w));
    for (int i = 0; i <= POST_TEXTURES; ++i) {
        w[i].sType = VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET;
        w[i].dstSet = set;
        w[i].dstBinding = (u32)i;
        w[i].descriptorCount = 1;
        if (i == 0) {
            w[i].descriptorType = VK_DESCRIPTOR_TYPE_UNIFORM_BUFFER;
            w[i].pBufferInfo = &ub;
        } else {
            w[i].descriptorType = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER;
            w[i].pImageInfo = &imgs[i - 1];
        }
    }
    vkUpdateDescriptorSets(m_device, 1 + POST_TEXTURES, w, 0, 0);
    VkRect2D sc;
    sc.offset.x = sc.offset.y = 0;
    sc.extent.width = (u32)m_w;
    sc.extent.height = (u32)m_h;
    vkCmdSetScissor(f.cmd, 0, 1, &sc);
    vkCmdBindPipeline(f.cmd, VK_PIPELINE_BIND_POINT_GRAPHICS, m_postPipelines[sh]);
    vkCmdBindDescriptorSets(f.cmd, VK_PIPELINE_BIND_POINT_GRAPHICS, m_postLayout, 0, 1, &set, 0, 0);
    VkDeviceSize zero = 0;
    vkCmdBindVertexBuffers(f.cmd, 0, 1, &m_encodeVertices.buf, &zero);
    vkCmdDraw(f.cmd, 3, 1, 0, 0);
    restoreSpriteState();
}

void RHI_Vk::setSpriteMask(TexHandle t) {
    if (t == m_spriteMask) return;
    m_spriteMask = t;
    for (u32 i = 0; i < m_maskedSets.capacity(); ++i)
        if (m_maskedSets.usedAt(i)) {
            VkTex dead;                                // only the set: freed with the frame
            dead.sets[0] = m_maskedSets.valueAt(i);
            m_frames[m_frame].deadTex.push_back(dead);
        }
    m_maskedSets.clear();
    m_boundSet = VK_NULL_HANDLE;
}

// a sprite's texture with the sprite mask (made on first use)
VkDescriptorSet RHI_Vk::maskedSet(TexHandle h, VkTex& t) {
    if (VkDescriptorSet* s = m_maskedSets.find(h)) return *s;
    VkDescriptorSetAllocateInfo ai;
    memset(&ai, 0, sizeof(ai));
    ai.sType = VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO;
    ai.descriptorPool = m_descPool;
    ai.descriptorSetCount = 1;
    ai.pSetLayouts = &m_maskedSetLayout;
    VkDescriptorSet set = VK_NULL_HANDLE;
    if (vkAllocateDescriptorSets(m_device, &ai, &set) != VK_SUCCESS) return VK_NULL_HANDLE;
    VkTex* mask = m_tex.find(m_spriteMask);
    if (!mask) mask = &m_white;
    VkDescriptorImageInfo img[2];
    img[0].sampler = m_samplers[(t.linear ? 2 : 0) | (t.wrap ? 1 : 0)];
    img[0].imageView = t.view;
    img[0].imageLayout = VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL;
    img[1].sampler = m_samplers[(mask->linear ? 2 : 0) | (mask->wrap ? 1 : 0)];
    img[1].imageView = mask->view;
    img[1].imageLayout = VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL;
    VkWriteDescriptorSet w;
    memset(&w, 0, sizeof(w));
    w.sType = VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET;
    w.dstSet = set;
    w.descriptorCount = 2;
    w.descriptorType = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER;
    w.pImageInfo = img;
    vkUpdateDescriptorSets(m_device, 1, &w, 0, 0);
    m_maskedSets.insert(h, set);
    return set;
}

void RHI_Vk::updateTexture(TexHandle h, const void* rgba) {
    VkTex* t = m_tex.find(h);
    if (!t || (t->fmt != TF_RGBA8 && t->fmt != TF_RGBA8_DATA && t->fmt != TF_DXT1) || t->fb) return;
    VkDeviceSize n = level_size(t->fmt, t->w, t->h);
    if (!m_inFrame) {
        // the latest contents wait for the next frame
        u32 k = 0;
        while (k < m_pendingTex.size() && m_pendingTex[k].first != h) ++k;
        if (k == m_pendingTex.size()) m_pendingTex.push_back(std::make_pair(h, std::vector<u8>()));
        m_pendingTex[k].second.assign((const u8*)rgba, (const u8*)rgba + (size_t)n);
        return;
    }
    Frame& f = m_frames[m_frame];
    Buffer own;
    const Buffer* staging = &f.staging;
    VkDeviceSize base = align_up(f.stagingUsed, 16);
    if (!m_inFrame || base + n > f.staging.size) {
        if (!makeBuffer(own, n, VK_BUFFER_USAGE_TRANSFER_SRC_BIT, VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT, VK_MEMORY_PROPERTY_HOST_CACHED_BIT))
            return;
        staging = &own;
        base = 0;
    } else {
        f.stagingUsed = base + n;
    }
    memcpy(staging->map + base, rgba, (size_t)n);
    VkBufferImageCopy region;
    memset(&region, 0, sizeof(region));
    region.bufferOffset = base;
    region.imageSubresource.aspectMask = VK_IMAGE_ASPECT_COLOR_BIT;
    region.imageSubresource.layerCount = 1;
    region.imageExtent.width = (u32)t->w;
    region.imageExtent.height = (u32)t->h;
    region.imageExtent.depth = 1;
    // earlier frames' sampling, in submission order, finishes before the copy
    VkCommandBuffer cmd = m_inFrame ? uploadCommands() : beginOneShot();
    image_barrier(cmd, t->image, 1, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, VK_ACCESS_SHADER_READ_BIT,
                  VK_ACCESS_TRANSFER_WRITE_BIT, VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT);
    vkCmdCopyBufferToImage(cmd, staging->buf, t->image, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &region);
    image_barrier(cmd, t->image, 1, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL, VK_ACCESS_TRANSFER_WRITE_BIT,
                  VK_ACCESS_SHADER_READ_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT, VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT);
    if (m_inFrame) {
        if (own.buf) f.deadBuf.push_back(own);
    } else {
        endOneShot(cmd);
        freeBuffer(own);
    }
}

void RHI_Vk::setScissor(bool enable, int x, int y, int w, int h) {
    m_scissorOn = enable;
    m_scissor[0] = x;
    m_scissor[1] = y;
    m_scissor[2] = w;
    m_scissor[3] = h;
    if (m_inFrame) applyScissor();
}

// A triangle of a batch whose vertices are all at alpha SOFT_ALPHA_MAX or less (RHI_Vk::draw's faint runs).
static bool faint_triangle(const Vertex* v, int nv, const u16* tri) {
    for (int k = 0; k < 3; ++k)
        if (tri[k] >= nv || ((const u8*)&v[tri[k]].color)[3] > SOFT_ALPHA_MAX) return false;
    return true;
}

void RHI_Vk::draw(const Vertex* v, int nv, const u16* idx, int ni, TexHandle tex, ShaderId sh, BlendMode bm) {
    if (!m_inFrame || nv <= 0 || ni < 3) return;
    openScene();
    Frame& f = m_frames[m_frame];
    if ((f.vertexUsed + (u32)nv) * sizeof(Vertex) > VERTEX_RING || (f.indexUsed + (u32)ni) * 2 > INDEX_RING) {
        if (!f.ringFullLogged) CRAB_LOG("vk: the frame's vertex ring is full; draws dropped\n");
        f.ringFullLogged = true;
        return;
    }
    memcpy(f.vertices.map + f.vertexUsed * sizeof(Vertex), v, nv * sizeof(Vertex));
    memcpy(f.indices.map + f.indexUsed * 2, idx, ni * 2);
    VkTex* t = m_tex.find(tex);
    bool masked = sh == SH_MIRAGE_FADE;
    VkDescriptorSet set = masked ? maskedSet(t ? tex : INVALID_TEX, t ? *t : m_white) : textureSet(t ? *t : m_white);
    if (masked != m_boundMasked) m_vpDirty = true;
    m_boundMasked = masked;
    VkPipelineLayout layout = masked ? m_maskedLayout : m_layout;
    if (set != m_boundSet) {
        vkCmdBindDescriptorSets(f.cmd, VK_PIPELINE_BIND_POINT_GRAPHICS, layout, 0, 1, &set, 0, 0);
        m_boundSet = set;
    }
    if (m_vpDirty) {
        vkCmdPushConstants(f.cmd, layout, VK_SHADER_STAGE_VERTEX_BIT, 0, 64, m_vp.m);
        m_vpDirty = false;
    }
    // Faint sprites where the target rounds alpha (softAlpha): an SH_SPRITE or SH_MIRAGE_FADE batch goes in runs of
    // triangles, in order, a run of faint ones (each vertex at alpha 0.34 or less, so each fragment too) in two passes
    // that give the blend exactly but where the run's own sprites overlap, off by a1 * a2 of the first one's colour
    // there (a tenth at most).
    bool soft = m_softAlpha && (sh == SH_SPRITE || sh == SH_MIRAGE_FADE) && bm == BM_ALPHA && !m_target;
    int at = 0;
    while (at < ni) {
        int end = soft ? at : ni;
        bool faint = false;
        if (soft) {
            faint = faint_triangle(v, nv, idx + at);
            end = at + 3;
            while (end + 3 <= ni && faint_triangle(v, nv, idx + end) == faint) end += 3;
            if (end + 3 > ni) end = ni;
        }
        VkPipeline p = faint ? m_softPipelines[masked][0] : m_pipelines[sh][bm];
        if (p != m_boundPipeline) {
            vkCmdBindPipeline(f.cmd, VK_PIPELINE_BIND_POINT_GRAPHICS, p);
            m_boundPipeline = p;
        }
        vkCmdDrawIndexed(f.cmd, (u32)(end - at), 1, f.indexUsed + (u32)at, (int32_t)f.vertexUsed, 0);
        if (faint) {
            vkCmdBindPipeline(f.cmd, VK_PIPELINE_BIND_POINT_GRAPHICS, m_softPipelines[masked][1]);
            m_boundPipeline = m_softPipelines[masked][1];
            vkCmdDrawIndexed(f.cmd, (u32)(end - at), 1, f.indexUsed + (u32)at, (int32_t)f.vertexUsed, 0);
        }
        at = end;
    }
    f.vertexUsed += (u32)nv;
    f.indexUsed += (u32)ni;
}

void RHI_Vk::drawEncode(VkCommandBuffer cmd, VkRenderPass pass, VkFramebuffer fb, VkExtent2D extent) {
    VkRenderPassBeginInfo rp;
    memset(&rp, 0, sizeof(rp));
    rp.sType = VK_STRUCTURE_TYPE_RENDER_PASS_BEGIN_INFO;
    rp.renderPass = pass;
    rp.framebuffer = fb;
    rp.renderArea.extent = extent;
    vkCmdBeginRenderPass(cmd, &rp, VK_SUBPASS_CONTENTS_INLINE);
    VkViewport vp;
    vp.x = vp.y = 0.0f;
    vp.width = (float)extent.width;
    vp.height = (float)extent.height;
    vp.minDepth = 0.0f;
    vp.maxDepth = 1.0f;
    vkCmdSetViewport(cmd, 0, 1, &vp);
    VkRect2D sc;
    sc.offset.x = sc.offset.y = 0;
    sc.extent = extent;
    vkCmdSetScissor(cmd, 0, 1, &sc);
    vkCmdBindPipeline(cmd, VK_PIPELINE_BIND_POINT_GRAPHICS, m_encodePipeline);
    vkCmdBindDescriptorSets(cmd, VK_PIPELINE_BIND_POINT_GRAPHICS, m_layout, 0, 1, &m_sceneSet[m_scene], 0, 0);
    VkDeviceSize zero = 0;
    vkCmdBindVertexBuffers(cmd, 0, 1, &m_encodeVertices.buf, &zero);
    vkCmdDraw(cmd, 3, 1, 0, 0);
    vkCmdEndRenderPass(cmd);
}

void RHI_Vk::endFrame() {
    if (!m_inFrame) return;
    Frame& f = m_frames[m_frame];
    endRenderTarget();
    openScene();
    vkCmdEndRenderPass(f.cmd);
    m_sceneOpen = false;
    int image = -1;
    if (m_surface && !m_swapchain) {                 // minimised before: try again
        destroySwapchain();
        makeSwapchain();
    }
    if (m_swapchain) {
        u32 index = 0;
        VkResult r = vkAcquireNextImageKHR(m_device, m_swapchain, UINT64_MAX, f.acquired, VK_NULL_HANDLE, &index);
        if (r == VK_ERROR_OUT_OF_DATE_KHR) {
            vkDeviceWaitIdle(m_device);
            destroySwapchain();
            makeSwapchain();
        } else if (r == VK_SUCCESS || r == VK_SUBOPTIMAL_KHR) {
            image = (int)index;
            drawEncode(f.cmd, m_outputPass, m_swapFbs[index], m_swapExtent);
        }
    }
    vkEndCommandBuffer(f.cmd);
    VkCommandBuffer cmds[2];
    u32 n = 0;
    if (f.uploading) {
        vkEndCommandBuffer(f.upload);
        cmds[n++] = f.upload;
    }
    cmds[n++] = f.cmd;
    VkPipelineStageFlags waitStage = VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT;
    VkSubmitInfo si;
    memset(&si, 0, sizeof(si));
    si.sType = VK_STRUCTURE_TYPE_SUBMIT_INFO;
    si.commandBufferCount = n;
    si.pCommandBuffers = cmds;
    if (image >= 0) {
        si.waitSemaphoreCount = 1;
        si.pWaitSemaphores = &f.acquired;
        si.pWaitDstStageMask = &waitStage;
        si.signalSemaphoreCount = 1;
        si.pSignalSemaphores = &m_swapDone[image];
    }
    VkResult r = vkQueueSubmit(m_queue, 1, &si, f.fence);
    if (r != VK_SUCCESS) CRAB_LOG("vk: vkQueueSubmit failed (%d)\n", (int)r);
    f.uploading = false;
    m_inFrame = false;
    m_presentImage = image;
}

void RHI_Vk::present() {
    if (m_presentImage < 0 || !m_swapchain) return;
    u32 index = (u32)m_presentImage;
    VkPresentInfoKHR pi;
    memset(&pi, 0, sizeof(pi));
    pi.sType = VK_STRUCTURE_TYPE_PRESENT_INFO_KHR;
    pi.waitSemaphoreCount = 1;
    pi.pWaitSemaphores = &m_swapDone[index];
    pi.swapchainCount = 1;
    pi.pSwapchains = &m_swapchain;
    pi.pImageIndices = &index;
    VkResult r = vkQueuePresentKHR(m_queue, &pi);
    m_presentImage = -1;
    if (r == VK_ERROR_OUT_OF_DATE_KHR || r == VK_SUBOPTIMAL_KHR) {
        vkDeviceWaitIdle(m_device);
        destroySwapchain();
        makeSwapchain();
    }
}

// The last frame drawn, encoded as the display gets it, read back top row first (test screenshots).
bool RHI_Vk::readPixels(u8* rgba) {
    if (m_inFrame) return false;
    if (!m_readImage) {
        VkImageCreateInfo ii;
        memset(&ii, 0, sizeof(ii));
        ii.sType = VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO;
        ii.imageType = VK_IMAGE_TYPE_2D;
        ii.format = (VkFormat)OUTPUT_FORMAT;
        ii.extent.width = (u32)m_w;
        ii.extent.height = (u32)m_h;
        ii.extent.depth = 1;
        ii.mipLevels = 1;
        ii.arrayLayers = 1;
        ii.samples = VK_SAMPLE_COUNT_1_BIT;
        ii.tiling = VK_IMAGE_TILING_OPTIMAL;
        ii.usage = VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT | VK_IMAGE_USAGE_TRANSFER_SRC_BIT;
        if (vkCreateImage(m_device, &ii, 0, &m_readImage) != VK_SUCCESS) return false;
        VkMemoryRequirements req;
        vkGetImageMemoryRequirements(m_device, m_readImage, &req);
        VkMemoryAllocateInfo ai;
        memset(&ai, 0, sizeof(ai));
        ai.sType = VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO;
        ai.allocationSize = req.size;
        ai.memoryTypeIndex = (u32)findMemory(req.memoryTypeBits, VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT, 0);
        if (vkAllocateMemory(m_device, &ai, 0, &m_readMem) != VK_SUCCESS) return false;
        vkBindImageMemory(m_device, m_readImage, m_readMem, 0);
        VkImageViewCreateInfo vi;
        memset(&vi, 0, sizeof(vi));
        vi.sType = VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO;
        vi.image = m_readImage;
        vi.viewType = VK_IMAGE_VIEW_TYPE_2D;
        vi.format = (VkFormat)OUTPUT_FORMAT;
        vi.subresourceRange.aspectMask = VK_IMAGE_ASPECT_COLOR_BIT;
        vi.subresourceRange.levelCount = 1;
        vi.subresourceRange.layerCount = 1;
        if (vkCreateImageView(m_device, &vi, 0, &m_readView) != VK_SUCCESS) return false;
        VkFramebufferCreateInfo fi;
        memset(&fi, 0, sizeof(fi));
        fi.sType = VK_STRUCTURE_TYPE_FRAMEBUFFER_CREATE_INFO;
        fi.renderPass = m_readbackPass;
        fi.attachmentCount = 1;
        fi.pAttachments = &m_readView;
        fi.width = (u32)m_w;
        fi.height = (u32)m_h;
        fi.layers = 1;
        if (vkCreateFramebuffer(m_device, &fi, 0, &m_readFb) != VK_SUCCESS) return false;
        if (!makeBuffer(m_readBuffer, (VkDeviceSize)m_w * m_h * 4, VK_BUFFER_USAGE_TRANSFER_DST_BIT,
                        VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT, VK_MEMORY_PROPERTY_HOST_CACHED_BIT))
            return false;
    }
    VkCommandBuffer cmd = beginOneShot();
    VkExtent2D extent;
    extent.width = (u32)m_w;
    extent.height = (u32)m_h;
    drawEncode(cmd, m_readbackPass, m_readFb, extent);
    VkBufferImageCopy region;
    memset(&region, 0, sizeof(region));
    region.imageSubresource.aspectMask = VK_IMAGE_ASPECT_COLOR_BIT;
    region.imageSubresource.layerCount = 1;
    region.imageExtent.width = (u32)m_w;
    region.imageExtent.height = (u32)m_h;
    region.imageExtent.depth = 1;
    vkCmdCopyImageToBuffer(cmd, m_readImage, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, m_readBuffer.buf, 1, &region);
    endOneShot(cmd);
    const u8* src = m_readBuffer.map;
    for (int i = 0, n = m_w * m_h; i < n; ++i) {        // B, G, R, A -> R, G, B, A
        rgba[i * 4 + 0] = src[i * 4 + 2];
        rgba[i * 4 + 1] = src[i * 4 + 1];
        rgba[i * 4 + 2] = src[i * 4 + 0];
        rgba[i * 4 + 3] = 255;
    }
    return true;
}

// A level of a texture copied back through a buffer of its own (checks of what the GPU holds; outside a frame).
bool RHI_Vk::readTextureLevel(TexHandle h, int level, u8* out, u32 size) {
    VkTex* t = m_tex.find(h);
    if (m_inFrame || !t || t->fb || level < 0 || level >= t->mips) return false;
    int lw = crab_max(1, t->w >> level), lh = crab_max(1, t->h >> level);
    u32 n = level_size(t->fmt, lw, lh);
    if (size < n) return false;
    Buffer b;
    if (!makeBuffer(b, n, VK_BUFFER_USAGE_TRANSFER_DST_BIT, VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT, VK_MEMORY_PROPERTY_HOST_CACHED_BIT))
        return false;
    VkCommandBuffer cmd = beginOneShot();
    image_barrier(cmd, t->image, (u32)t->mips, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL,
                  VK_ACCESS_SHADER_READ_BIT, VK_ACCESS_TRANSFER_READ_BIT, VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT);
    VkBufferImageCopy region;
    memset(&region, 0, sizeof(region));
    region.imageSubresource.aspectMask = VK_IMAGE_ASPECT_COLOR_BIT;
    region.imageSubresource.mipLevel = (u32)level;
    region.imageSubresource.layerCount = 1;
    region.imageExtent.width = (u32)lw;
    region.imageExtent.height = (u32)lh;
    region.imageExtent.depth = 1;
    vkCmdCopyImageToBuffer(cmd, t->image, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, b.buf, 1, &region);
    image_barrier(cmd, t->image, (u32)t->mips, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL,
                  VK_ACCESS_TRANSFER_READ_BIT, VK_ACCESS_SHADER_READ_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT, VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT);
    endOneShot(cmd);
    memcpy(out, b.map, n);
    freeBuffer(b);
    return true;
}

} // namespace

RHI* create_rhi_vk(const VkPlatformHooks& hooks, int width, int height) {
    RHI_Vk* r = new RHI_Vk(hooks, width, height);
    if (!r->init()) {
        CRAB_LOG("vk: no Vulkan renderer\n");
        delete r;
        return 0;
    }
    return r;
}

void rhi_vk_present(RHI* r) {
    if (r) static_cast<RHI_Vk*>(r)->present();
}

void rhi_vk_destroy(RHI* r) {
    delete static_cast<RHI_Vk*>(r);
}

} // namespace crab
