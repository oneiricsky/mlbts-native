// fastball: MLB_KEEP_CLOCKS (off by default). In menu-started matches the card waits for the next submission most of
// each frame, drops to its 500 MHz state, and the same work takes several times longer (docs/reports/
// 2026-11-27-replay-thread-frame-rate.md: 45 to 74 fps with a second workload on the card). With the setting on, a
// thread fills a scratch buffer again and again while the game is submitting, on a Vulkan device of its own so the
// game's queues are never touched, on a compute-only queue family when there is one. The idea is that of the "force
// maximum clocks" options of Switch emulators; no code is taken from them.
#include <stdlib.h>
#include <string.h>

#include "cfg.h"
#include "host.h"
#include "keep_busy.h"
#include "platform/platform.h"
#include "vk.h"

#define KB_BYTES (32u << 20)   // one fill's size

static volatile uint64_t g_last;
static volatile int32_t g_started;

typedef struct {
    VkDevice dev;
    VkQueue queue;
    VkBuffer buf;
    VkDeviceMemory mem;
    VkCommandPool pool;
    VkCommandBuffer cb;
    VkFence fence;
} Kb;

static int kb_init(Kb *k) {
    VkPhysicalDevice pd = vk_ctx()->phys;
    VkQueueFamilyProperties qp[16];
    uint32_t nq = 16, fam = UINT32_MAX;
    vkGetPhysicalDeviceQueueFamilyProperties(pd, &nq, qp);
    for (uint32_t i = 0; i < nq && fam == UINT32_MAX; i++)
        if ((qp[i].queueFlags & VK_QUEUE_COMPUTE_BIT) && !(qp[i].queueFlags & VK_QUEUE_GRAPHICS_BIT)) fam = i;
    if (fam == UINT32_MAX) fam = vk_ctx()->gfx_family;
    float prio = 0.0f;
    VkDeviceQueueCreateInfo qi = {.sType = VK_STRUCTURE_TYPE_DEVICE_QUEUE_CREATE_INFO, .queueFamilyIndex = fam,
                                  .queueCount = 1, .pQueuePriorities = &prio};
    VkDeviceCreateInfo di = {.sType = VK_STRUCTURE_TYPE_DEVICE_CREATE_INFO, .queueCreateInfoCount = 1, .pQueueCreateInfos = &qi};
    if (vkCreateDevice(pd, &di, NULL, &k->dev) != VK_SUCCESS) return 0;
    vkGetDeviceQueue(k->dev, fam, 0, &k->queue);
    VkBufferCreateInfo bi = {.sType = VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO, .size = KB_BYTES,
                             .usage = VK_BUFFER_USAGE_TRANSFER_DST_BIT};
    if (vkCreateBuffer(k->dev, &bi, NULL, &k->buf) != VK_SUCCESS) return 0;
    VkMemoryRequirements req;
    vkGetBufferMemoryRequirements(k->dev, k->buf, &req);
    VkPhysicalDeviceMemoryProperties mp;
    vkGetPhysicalDeviceMemoryProperties(pd, &mp);
    uint32_t type = UINT32_MAX;
    for (uint32_t i = 0; i < mp.memoryTypeCount && type == UINT32_MAX; i++)
        if ((req.memoryTypeBits & (1u << i)) && (mp.memoryTypes[i].propertyFlags & VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT)) type = i;
    VkMemoryAllocateInfo mi = {.sType = VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO, .allocationSize = req.size, .memoryTypeIndex = type};
    if (type == UINT32_MAX || vkAllocateMemory(k->dev, &mi, NULL, &k->mem) != VK_SUCCESS ||
        vkBindBufferMemory(k->dev, k->buf, k->mem, 0) != VK_SUCCESS) return 0;
    VkCommandPoolCreateInfo pi = {.sType = VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO, .queueFamilyIndex = fam};
    if (vkCreateCommandPool(k->dev, &pi, NULL, &k->pool) != VK_SUCCESS) return 0;
    VkCommandBufferAllocateInfo ai = {.sType = VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO, .commandPool = k->pool,
                                      .level = VK_COMMAND_BUFFER_LEVEL_PRIMARY, .commandBufferCount = 1};
    if (vkAllocateCommandBuffers(k->dev, &ai, &k->cb) != VK_SUCCESS) return 0;
    VkCommandBufferBeginInfo begin = {.sType = VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO};
    if (vkBeginCommandBuffer(k->cb, &begin) != VK_SUCCESS) return 0;
    vkCmdFillBuffer(k->cb, k->buf, 0, VK_WHOLE_SIZE, 0);
    if (vkEndCommandBuffer(k->cb) != VK_SUCCESS) return 0;
    VkFenceCreateInfo fi = {.sType = VK_STRUCTURE_TYPE_FENCE_CREATE_INFO};
    if (vkCreateFence(k->dev, &fi, NULL, &k->fence) != VK_SUCCESS) return 0;
    rt_log("vk: keep clocks: extra load on queue family %u (MLB_KEEP_CLOCKS=1)", fam);
    return 1;
}

static void kb_main(void *arg) {
    (void)arg;
    static Kb k;
    if (!kb_init(&k)) {
        rt_log("vk: keep clocks: could not set up its device: off");
        return;
    }
    // the share of time the fills take (MLB_KEEP_CLOCKS_LOAD, 5..90)
    const char *e = cfg_get("MLB_KEEP_CLOCKS_LOAD");
    int load = e && *e ? atoi(e) : 30;
    uint64_t n = 0, busy_sum = 0, since = kern_now_ns();
    unsigned seen = cfg_version();
    int on = 1;
    for (;;) {
        if (cfg_version() != seen) seen = cfg_version(), on = cfg_bool("MLB_KEEP_CLOCKS");
        uint64_t now = kern_now_ns();
        if (!on || !kb_active(now, __atomic_load_n(&g_last, __ATOMIC_RELAXED))) {
            plat_sleep_ms(10);
            continue;
        }
        VkSubmitInfo si = {.sType = VK_STRUCTURE_TYPE_SUBMIT_INFO, .commandBufferCount = 1, .pCommandBuffers = &k.cb};
        VkResult r = vkQueueSubmit(k.queue, 1, &si, k.fence);
        if (r == VK_SUCCESS) r = vkWaitForFences(k.dev, 1, &k.fence, VK_TRUE, 1000000000ull);
        if (r == VK_SUCCESS) r = vkResetFences(k.dev, 1, &k.fence);
        if (r != VK_SUCCESS) {
            rt_log("vk: keep clocks: the load failed (%d): off", (int)r);
            return;
        }
        uint64_t end = kern_now_ns(), busy = end - now;
        n++, busy_sum += busy;
        if (end - since >= 30000000000ull) {
            rt_log("vk: keep clocks: %llu fills in %.0f s, %.3f ms each", (unsigned long long)n, (end - since) / 1e9,
                   busy_sum / 1e6 / (double)n);
            n = busy_sum = 0, since = end;
        }
        plat_wait_ns(kb_pause_ns(busy, load));
    }
}

void vk_keepbusy_note(void) {
    static int enabled = -1;
    static unsigned seen;
    if (enabled < 0 || (!g_started && cfg_version() != seen)) seen = cfg_version(), enabled = cfg_bool("MLB_KEEP_CLOCKS");
    if (!enabled && !g_started) return;
    __atomic_store_n(&g_last, kern_now_ns(), __ATOMIC_RELAXED);
    if (!g_started && !plat_xchg32(&g_started, 1) && !plat_thread_spawn(kb_main, NULL, "vk keep clocks", 0))
        rt_log("vk: keep clocks: cannot start its thread");
}
