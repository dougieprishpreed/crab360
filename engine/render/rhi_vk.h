// Vulkan RHI: the one renderer of the Windows binary and the console (vulkan4xenon), docs/XSDK_PLAN.md.
// The platform hands it the Vulkan loader and, unless headless, a surface to present to.
#ifndef CRAB_RHI_VK_H
#define CRAB_RHI_VK_H

#include "rhi.h"
#ifndef VK_NO_PROTOTYPES
#  define VK_NO_PROTOTYPES
#endif
#include <vulkan/vulkan_core.h>

namespace crab {

struct VkPlatformHooks {
    PFN_vkGetInstanceProcAddr getInstanceProcAddr;
    // instance extension for the platform's surface and the call that makes the surface; both 0 when headless
    const char* surfaceExtension;
    VkResult (*createSurface)(VkInstance instance, PFN_vkGetInstanceProcAddr gipa, VkSurfaceKHR* out);
    bool validation;            // turn on VK_LAYER_KHRONOS_validation when it's installed
    VkPlatformHooks() : getInstanceProcAddr(0), surfaceExtension(0), createSurface(0), validation(false) {}
};

// The scene draws at width x height; 0 if no device could be made.
RHI* create_rhi_vk(const VkPlatformHooks& hooks, int width, int height);
void rhi_vk_present(RHI* r);
void rhi_vk_destroy(RHI* r);

} // namespace crab

#endif
