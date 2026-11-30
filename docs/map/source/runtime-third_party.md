# Functions in `runtime/third_party`

1859 functions in 12 files. Purpose is the comment or docstring directly above the definition, blank when there is none. Calls lists direct callees by name (functions only).

## `runtime/third_party/ffx/api/include/vk/ffx_api_vk.h`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ffxApiGetSurfaceFormatVK` | 87-160 | static uint32_t (VkFormat) |  |  |
| `ffxApiGetSurfaceFormatToGamma` | 162-173 | static uint32_t (uint32_t) |  |  |
| `ffxApiIsDepthFormat` | 175-190 | static bool (VkFormat) |  |  |
| `ffxApiIsStencilFormat` | 192-205 | static bool (VkFormat) |  |  |
| `ffxApiGetBufferResourceDescriptionVK` | 207-236 | static FfxApiResourceDescription (const VkBuffer, const VkBufferCreateInfo, uint32_t) | FfxApiResourceDescription |  |
| `ffxApiGetImageResourceDescriptionVK` | 238-296 | static FfxApiResourceDescription (const VkImage, const VkImageCreateInfo, uint32_t) | FfxApiResourceDescription, ffxApiIsDepthFormat, ffxApiIsStencilFormat, ffxApiGetSurfaceFormatVK, ffxApiGetSurfaceFormat… |  |
| `ffxApiGetResourceVK` | 298-306 | static FfxApiResource (void *, FfxApiResourceDescription, uint32_t) | operator=, FfxApiResource |  |

## `runtime/third_party/imgui/backends/imgui_impl_vulkan.cpp`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ImGui_ImplVulkan_Texture` | 231 | void () | memset |  |
| `ImGui_ImplVulkan_Data` | 256-260 | void () | memset |  |
| `ImGui_ImplVulkan_GetBackendData` | 379-382 | static ImGui_ImplVulkan_Data *() | GetCurrentContext, GetIO |  |
| `ImGui_ImplVulkan_MemoryType` | 384-394 | static uint32_t (VkMemoryPropertyFlags, uint32_t) | ImGui_ImplVulkan_GetBackendData, VkPhysicalDeviceMemoryProperties, vkGetPhysicalDeviceMemoryProperties |  |
| `check_vk_result` | 396-404 | static void (VkResult) | ImGui_ImplVulkan_GetBackendData, CheckVkResultFn |  |
| `AlignBufferSize` | 407-410 | static VkDeviceSize (VkDeviceSize, VkDeviceSize) |  |  |
| `CreateOrResizeBuffer` | 412-444 | static void (VkBuffer &, VkDeviceMemory &, VkDeviceSize &, VkDeviceSize, VkBufferUsageFlagBits) | ImGui_ImplVulkan_GetBackendData, vkDestroyBuffer, vkFreeMemory, AlignBufferSize, vkCreateBuffer, check_vk_result, VkMem… |  |
| `ImGui_ImplVulkan_SetupRenderState` | 446-488 | static void (ImDrawData *, VkPipeline, VkCommandBuffer, ImGui_ImplVulkan_FrameRenderBuffers *, i… | ImGui_ImplVulkan_GetBackendData, vkCmdBindPipeline, vkCmdBindVertexBuffers, vkCmdBindIndexBuffer, VkViewport, vkCmdSetV… |  |
| `ImGui_ImplVulkan_RenderDrawData` | 491-633 | void (ImDrawData *, VkCommandBuffer, VkPipeline) | ImGui_ImplVulkan_GetBackendData, resize, memset, size_in_bytes, operator[], AlignBufferSize, CreateOrResizeBuffer, vkMa… |  |
| `ImGui_ImplVulkan_CreateFontsTexture` | 635-829 | bool () | GetIO, ImGui_ImplVulkan_GetBackendData, vkQueueWaitIdle, ImGui_ImplVulkan_DestroyFontsTexture, vkCreateCommandPool, vkA… |  |
| `ImGui_ImplVulkan_DestroyFontsTexture` | 832-849 | void () | GetIO, ImGui_ImplVulkan_GetBackendData, ImGui_ImplVulkan_RemoveTexture, SetTexID, vkDestroyImageView, vkDestroyImage, v… |  |
| `ImGui_ImplVulkan_CreateShaderModules` | 851-873 | static void (VkDevice, const VkAllocationCallbacks *) | ImGui_ImplVulkan_GetBackendData, vkCreateShaderModule, check_vk_result |  |
| `ImGui_ImplVulkan_CreatePipeline` | 875-988 | static void (VkDevice, const VkAllocationCallbacks *, VkPipelineCache, VkRenderPass, VkSampleCou… | ImGui_ImplVulkan_GetBackendData, ImGui_ImplVulkan_CreateShaderModules, vkCreateGraphicsPipelines, check_vk_result |  |
| `ImGui_ImplVulkan_CreateDeviceObjects` | 990-1064 | bool () | ImGui_ImplVulkan_GetBackendData, vkCreateSampler, check_vk_result, vkCreateDescriptorSetLayout, vkCreateDescriptorPool,… |  |
| `ImGui_ImplVulkan_DestroyDeviceObjects` | 1066-1082 | void () | ImGui_ImplVulkan_GetBackendData, ImGui_ImplVulkan_DestroyWindowRenderBuffers, ImGui_ImplVulkan_DestroyFontsTexture, vkF… |  |
| `ImGui_ImplVulkan_LoadDynamicRenderingFunctions` | 1085-1090 | static void (uint32_t, PFN_vkVoidFunction (*)(const char *, void *), void *) | loader_func |  |
| `ImGui_ImplVulkan_GetDefaultApiVersion` | 1095-1102 | static uint32_t () |  |  |
| `ImGui_ImplVulkan_LoadFunctions` | 1104-1131 | bool (uint32_t, PFN_vkVoidFunction (*)(const char *, void *), void *) | ImGui_ImplVulkan_GetDefaultApiVersion |  |
| `ImGui_ImplVulkan_Init` | 1133-1181 | bool (ImGui_ImplVulkan_InitInfo *) | ImGui_ImplVulkan_GetDefaultApiVersion, ImGui_ImplVulkan_LoadDynamicRenderingFunctions, operator void (*(*)(const char *… |  |
| `ImGui_ImplVulkan_Shutdown` | 1183-1194 | void () | ImGui_ImplVulkan_GetBackendData, GetIO, ImGui_ImplVulkan_DestroyDeviceObjects, IM_DELETE |  |
| `ImGui_ImplVulkan_NewFrame` | 1196-1203 | void () | ImGui_ImplVulkan_GetBackendData, ImGui_ImplVulkan_CreateFontsTexture |  |
| `ImGui_ImplVulkan_SetMinImageCount` | 1205-1217 | void (uint32_t) | ImGui_ImplVulkan_GetBackendData, vkDeviceWaitIdle, check_vk_result, ImGui_ImplVulkan_DestroyWindowRenderBuffers |  |
| `ImGui_ImplVulkan_AddTexture` | 1221-1254 | VkDescriptorSet (VkSampler, VkImageView, VkImageLayout) | ImGui_ImplVulkan_GetBackendData, vkAllocateDescriptorSets, check_vk_result, vkUpdateDescriptorSets |  |
| `ImGui_ImplVulkan_RemoveTexture` | 1256-1262 | void (VkDescriptorSet) | ImGui_ImplVulkan_GetBackendData, vkFreeDescriptorSets |  |
| `ImGui_ImplVulkan_DestroyFrameRenderBuffers` | 1264-1272 | void (VkDevice, ImGui_ImplVulkan_FrameRenderBuffers *, const VkAllocationCallbacks *) | vkDestroyBuffer, vkFreeMemory |  |
| `ImGui_ImplVulkan_DestroyWindowRenderBuffers` | 1274-1281 | void (VkDevice, ImGui_ImplVulkan_WindowRenderBuffers *, const VkAllocationCallbacks *) | ImGui_ImplVulkan_DestroyFrameRenderBuffers, operator[], clear |  |
| `ImGui_ImplVulkanH_SelectSurfaceFormat` | 1299-1342 | VkSurfaceFormatKHR (VkPhysicalDevice, VkSurfaceKHR, const VkFormat *, int, VkColorSpaceKH… | vkGetPhysicalDeviceSurfaceFormatsKHR, ImVector, resize, operator[], VkSurfaceFormatKHR |  |
| `ImGui_ImplVulkanH_SelectPresentMode` | 1344-1365 | VkPresentModeKHR (VkPhysicalDevice, VkSurfaceKHR, const VkPresentModeKHR *, int) | vkGetPhysicalDeviceSurfacePresentModesKHR, ImVector, resize, operator[] |  |
| `ImGui_ImplVulkanH_SelectPhysicalDevice` | 1367-1394 | VkPhysicalDevice (VkInstance) | vkEnumeratePhysicalDevices, check_vk_result, ImVector, resize, VkPhysicalDeviceProperties, vkGetPhysicalDevicePropertie… |  |
| `ImGui_ImplVulkanH_SelectQueueFamilyIndex` | 1397-1408 | uint32_t (VkPhysicalDevice) | vkGetPhysicalDeviceQueueFamilyProperties, ImVector, resize, operator[] |  |
| `ImGui_ImplVulkanH_CreateWindowCommandBuffers` | 1410-1458 | void (VkPhysicalDevice, VkDevice, ImGui_ImplVulkanH_Window *, uint32_t, const VkAllocatio… | operator[], vkCreateCommandPool, check_vk_result, vkAllocateCommandBuffers, vkCreateFence, vkCreateSemaphore |  |
| `ImGui_ImplVulkanH_GetMinImageCountFromPresentMode` | 1460-1470 | int (VkPresentModeKHR) |  |  |
| `ImGui_ImplVulkanH_CreateWindowSwapChain` | 1473-1637 | void (VkPhysicalDevice, VkDevice, ImGui_ImplVulkanH_Window *, const VkAllocationCallbacks… | vkDeviceWaitIdle, check_vk_result, ImGui_ImplVulkanH_DestroyFrame, operator[], ImGui_ImplVulkanH_DestroyFrameSemaphores… |  |
| `ImGui_ImplVulkanH_CreateOrResizeWindow` | 1640-1646 | void (VkInstance, VkPhysicalDevice, VkDevice, ImGui_ImplVulkanH_Window *, uint32_t, const… | ImGui_ImplVulkanH_CreateWindowSwapChain, ImGui_ImplVulkanH_CreateWindowCommandBuffers |  |
| `ImGui_ImplVulkanH_DestroyWindow` | 1648-1665 | void (VkInstance, VkDevice, ImGui_ImplVulkanH_Window *, const VkAllocationCallbacks *) | vkDeviceWaitIdle, ImGui_ImplVulkanH_DestroyFrame, operator[], ImGui_ImplVulkanH_DestroyFrameSemaphores, clear, vkDestro… |  |
| `ImGui_ImplVulkanH_DestroyFrame` | 1667-1678 | void (VkDevice, ImGui_ImplVulkanH_Frame *, const VkAllocationCallbacks *) | vkDestroyFence, vkFreeCommandBuffers, vkDestroyCommandPool, vkDestroyImageView, vkDestroyFramebuffer |  |
| `ImGui_ImplVulkanH_DestroyFrameSemaphores` | 1680-1685 | void (VkDevice, ImGui_ImplVulkanH_FrameSemaphores *, const VkAllocationCallbacks *) | vkDestroySemaphore |  |

## `runtime/third_party/imgui/backends/imgui_impl_vulkan.h`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ImGui_ImplVulkanH_Window` | 214-219 | void () | memset |  |

## `runtime/third_party/imgui/imgui.cpp`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `MallocWrapper` | 1310 | static void *(size_t, void *) | malloc |  |
| `FreeWrapper` | 1311 | static void (void *, void *) | free |  |
| `ImGuiStyle` | 1324-1386 | void () | operator=, ImVec2, StyleColorsDark |  |
| `ScaleAllSizes` | 1390-1420 | void (float) | operator=, ImTrunc, operator* |  |
| `ImGuiIO` | 1422-1499 | void () | memset, operator=, ImVec2 |  |
| `AddInputCharacter` | 1505-1518 | void (unsigned int) | ImGuiInputEvent, push_back |  |
| `AddInputCharacterUTF16` | 1522-1554 | void (ImWchar16) | AddInputCharacter |  |
| `AddInputCharactersUTF8` | 1556-1566 | void (const char *) | ImTextCharFromUtf8, AddInputCharacter |  |
| `ClearEventsQueue` | 1569-1574 | void () | clear |  |
| `ClearInputKeys` | 1577-1592 | void () | IsMouseKey, resize |  |
| `ClearInputMouse` | 1594-1610 | void () | operator=, ImVec2 |  |
| `ClearInputCharacters` | 1615-1618 | void () | resize |  |
| `FindLatestInputEvent` | 1621-1636 | static ImGuiInputEvent *(ImGuiContext *, ImGuiInputEventType, int) | operator[] |  |
| `AddKeyAnalogEvent` | 1644-1682 | void (ImGuiKey, bool, float) | FindLatestInputEvent, GetKeyData, ImGuiInputEvent, IsGamepadKey, push_back |  |
| `AddKeyEvent` | 1684-1689 | void (ImGuiKey, bool) | AddKeyAnalogEvent |  |
| `SetKeyEventNativeData` | 1694-1704 | void (ImGuiKey, int, int, int) |  |  |
| `SetAppAcceptingEvents` | 1707-1710 | void (bool) |  |  |
| `AddMousePosEvent` | 1713-1737 | void (float, float) | ImVec2, ImFloor, FindLatestInputEvent, ImGuiInputEvent, push_back |  |
| `AddMouseButtonEvent` | 1739-1785 | void (int, bool) | FindLatestInputEvent, DebugLog, AddMouseButtonEvent, ImGuiInputEvent, push_back |  |
| `AddMouseWheelEvent` | 1788-1805 | void (float, float) | ImGuiInputEvent, push_back |  |
| `AddMouseSourceEvent` | 1809-1814 | void (ImGuiMouseSource) |  |  |
| `AddFocusEvent` | 1816-1832 | void (bool) | FindLatestInputEvent, ImGuiInputEvent, push_back |  |
| `ImGuiPlatformIO` | 1834-1839 | void () | memset |  |
| `ImBezierCubicClosestPoint` | 1845-1865 | ImVec2 (const ImVec2 &, const ImVec2 &, const ImVec2 &, const ImVec2 &, const ImVec2 &, i… | ImVec2, ImBezierCubicCalc, ImLineClosestPoint, ImLengthSqr, operator-, operator= |  |
| `ImBezierCubicClosestPointCasteljauStep` | 1868-1899 | static void (const ImVec2 &, ImVec2 &, ImVec2 &, float &, float, float, float, float, float, flo… | ImVec2, ImLineClosestPoint, ImLengthSqr, operator-, operator=, ImBezierCubicClosestPointCasteljauStep |  |
| `ImBezierCubicClosestPointCasteljau` | 1903-1911 | ImVec2 (const ImVec2 &, const ImVec2 &, const ImVec2 &, const ImVec2 &, const ImVec2 &, f… | ImVec2, ImBezierCubicClosestPointCasteljauStep |  |
| `ImLineClosestPoint` | 1913-1924 | ImVec2 (const ImVec2 &, const ImVec2 &, const ImVec2 &) | operator-, ImVec2, operator+, operator/, operator* |  |
| `ImTriangleContainsPoint` | 1926-1932 | bool (const ImVec2 &, const ImVec2 &, const ImVec2 &, const ImVec2 &) |  |  |
| `ImTriangleBarycentricCoords` | 1934-1943 | void (const ImVec2 &, const ImVec2 &, const ImVec2 &, const ImVec2 &, float &, float &, f… | operator- |  |
| `ImTriangleClosestPoint` | 1945-1959 | ImVec2 (const ImVec2 &, const ImVec2 &, const ImVec2 &, const ImVec2 &) | ImLineClosestPoint, ImLengthSqr, operator-, ImMin, ImVec2 |  |
| `ImStricmp` | 1966-1971 | int (const char *, const char *) | ImToUpper |  |
| `ImStrnicmp` | 1973-1978 | int (const char *, const char *, size_t) | ImToUpper |  |
| `ImStrncpy` | 1980-1987 | void (char *, const char *, size_t) | strncpy |  |
| `ImStrdup` | 1989-1994 | char *(const char *) | strlen, MemAlloc, memcpy |  |
| `ImStrdupcpy` | 1996-2008 | char *(char *, size_t *, const char *) | strlen, MemFree, MemAlloc, memcpy |  |
| `ImStrchrRange` | 2010-2014 | const char *(const char *, const char *, char) | memchr |  |
| `ImStrlenW` | 2016-2022 | int (const ImWchar *) |  |  |
| `ImStreolRange` | 2025-2029 | const char *(const char *, const char *) | memchr |  |
| `ImStrbol` | 2031-2037 | const char *(const char *, const char *) |  |  |
| `ImStristr` | 2039-2059 | const char *(const char *, const char *, const char *, const char *) | strlen, ImToUpper |  |
| `ImStrTrimBlanks` | 2062-2075 | void (char *) | memmove |  |
| `ImStrSkipBlank` | 2077-2082 | const char *(const char *) |  |  |
| `ImFormatString` | 2108-2124 | int (char *, size_t, const char *, ...) | __vcrt_assert_va_start_is_not_reference, __va_start, _vsnprintf |  |
| `ImFormatStringV` | 2126-2139 | int (char *, size_t, const char *, va_list) | _vsnprintf |  |
| `ImFormatStringToTempBuffer` | 2142-2148 | void (const char **, const char **, const char *, ...) | __vcrt_assert_va_start_is_not_reference, __va_start, ImFormatStringToTempBufferV |  |
| `ImFormatStringToTempBufferV` | 2154-2183 | void (const char **, const char **, const char *, va_list) | strlen, ImMin, ImFormatStringV |  |
| `ImHashData` | 2234-2254 | ImGuiID (const void *, size_t, ImGuiID) |  |  |
| `ImHashStr` | 2262-2298 | ImGuiID (const char *, size_t, ImGuiID) |  |  |
| `ImFileOpen` | 2307-2329 | ImFileHandle (const char *, const char *) | MultiByteToWideChar, ImVector, resize, _wfopen |  |
| `ImFileClose` | 2332 | bool (ImFileHandle) | fclose |  |
| `ImFileGetSize` | 2333 | ImU64 (ImFileHandle) | ftell, fseek |  |
| `ImFileRead` | 2334 | ImU64 (void *, ImU64, ImU64, ImFileHandle) | fread |  |
| `ImFileWrite` | 2335 | ImU64 (const void *, ImU64, ImU64, ImFileHandle) | fwrite |  |
| `ImFileLoadToMemory` | 2341-2378 | void *(const char *, const char *, size_t *, int) | ImFileOpen, ImFileGetSize, ImFileClose, MemAlloc, ImFileRead, MemFree, memset |  |
| `ImTextCharFromUtf8` | 2389-2439 | int (unsigned int *, const char *, const char *) | ImMin |  |
| `ImTextStrFromUtf8` | 2441-2455 | int (ImWchar *, int, const char *, const char *, const char **) | ImTextCharFromUtf8 |  |
| `ImTextCountCharsFromUtf8` | 2457-2467 | int (const char *, const char *) | ImTextCharFromUtf8 |  |
| `ImTextCharToUtf8_inline` | 2470-2503 | static int (char *, int, unsigned int) |  |  |
| `ImTextCharToUtf8` | 2505-2510 | const char *(char *, unsigned int) | ImTextCharToUtf8_inline |  |
| `ImTextCountUtf8BytesFromChar` | 2513-2517 | int (const char *, const char *) | ImTextCharFromUtf8 |  |
| `ImTextCountUtf8BytesFromChar` | 2519-2526 | static int (unsigned int) |  |  |
| `ImTextStrToUtf8` | 2528-2542 | int (char *, int, const ImWchar *, const ImWchar *) | ImTextCharToUtf8_inline |  |
| `ImTextCountUtf8BytesFromStr` | 2544-2556 | int (const ImWchar *, const ImWchar *) | ImTextCountUtf8BytesFromChar |  |
| `ImTextFindPreviousUtf8Codepoint` | 2558-2567 | const char *(const char *, const char *) |  |  |
| `ImTextCountLines` | 2569-2581 | int (const char *, const char *) | strlen, memchr |  |
| `ImAlphaBlendColors` | 2590-2597 | ImU32 (ImU32, ImU32) | ImLerp |  |
| `ColorConvertU32ToFloat4` | 2599-2607 | ImVec4 (ImU32) | ImVec4 |  |
| `ColorConvertFloat4ToU32` | 2609-2617 | ImU32 (const ImVec4 &) | ImSaturate |  |
| `ColorConvertRGBtoHSV` | 2621-2639 | void (float, float, float, float &, float &, float &) | ImSwap, fabsf |  |
| `ColorConvertHSVtoRGB` | 2643-2668 | void (float, float, float, float &, float &, float &) | fmodf |  |
| `ImLowerBound` | 2676-2694 | ImGuiStoragePair *(ImGuiStoragePair *, ImGuiStoragePair *, ImGuiID) |  |  |
| `PairComparerByID` | 2697-2703 | static int (const void *, const void *) |  |  |
| `BuildSortByKey` | 2706-2709 | void () | ImQsort, PairComparerByID |  |
| `GetInt` | 2711-2717 | int (ImGuiID, int) const | ImLowerBound |  |
| `GetBool` | 2719-2722 | bool (ImGuiID, bool) const | GetInt |  |
| `GetFloat` | 2724-2730 | float (ImGuiID, float) const | ImLowerBound |  |
| `GetVoidPtr` | 2732-2738 | void *(ImGuiID) const | ImLowerBound |  |
| `GetIntRef` | 2741-2747 | int *(ImGuiID, int) | ImLowerBound, insert, ImGuiStoragePair |  |
| `GetBoolRef` | 2749-2752 | bool *(ImGuiID, bool) | GetIntRef |  |
| `GetFloatRef` | 2754-2760 | float *(ImGuiID, float) | ImLowerBound, insert, ImGuiStoragePair |  |
| `GetVoidPtrRef` | 2762-2768 | void **(ImGuiID, void *) | ImLowerBound, insert, ImGuiStoragePair |  |
| `SetInt` | 2771-2778 | void (ImGuiID, int) | ImLowerBound, insert, ImGuiStoragePair |  |
| `SetBool` | 2780-2783 | void (ImGuiID, bool) | SetInt |  |
| `SetFloat` | 2785-2792 | void (ImGuiID, float) | ImLowerBound, insert, ImGuiStoragePair |  |
| `SetVoidPtr` | 2794-2801 | void (ImGuiID, void *) | ImLowerBound, insert, ImGuiStoragePair |  |
| `SetAllInt` | 2803-2807 | void (int) | operator[] |  |
| `ImGuiTextFilter` | 2815-2824 | void (const char *) | ImStrncpy, Build |  |
| `Draw` | 2826-2834 | bool (const char *, float) | SetNextItemWidth, InputText, Build |  |
| `split` | 2836-2852 | void (char, ImVector<ImGuiTextRange> *) const | resize, push_back, ImGuiTextRange |  |
| `Build` | 2854-2872 | void () | resize, ImGuiTextRange, strlen, split, ImCharIsBlankA, empty |  |
| `PassFilter` | 2874-2905 | bool (const char *, const char *) const | ImStristr |  |
| `append` | 2923-2939 | void (const char *, const char *) | strlen, reserve, resize, memcpy, operator[] |  |
| `appendf` | 2941-2947 | void (const char *, ...) | __vcrt_assert_va_start_is_not_reference, __va_start, appendfv |  |
| `appendfv` | 2950-2974 | void (const char *, va_list) | ImFormatStringV, reserve, resize, operator[] |  |
| `append` | 2976-2988 | void (const char *, int, int) | push_back, memchr, ImMax |  |
| `GetSkipItemForListClipping` | 2996-3000 | static bool () |  |  |
| `ImGuiListClipper_SortAndFuseRanges` | 3002-3024 | static void (ImVector<ImGuiListClipperRange> &, int) | operator[], ImSwap, ImMin, ImMax, erase |  |
| `ImGuiListClipper_SeekCursorAndSetupPrevLine` | 3026-3049 | static void (float, float) | ImMax, TableEndRow |  |
| `ImGuiListClipper` | 3051-3054 | void () | memset |  |
| `~ImGuiListClipper` | 3056-3059 | void () noexcept | End |  |
| `Begin` | 3061-3088 | void (int, float) | GetCurrentContext, DebugLog, TableEndRow, resize, ImGuiListClipperData, operator[], Reset |  |
| `End` | 3090-3111 | void () | DebugLog, SeekCursorForItem, operator[] |  |
| `IncludeItemsByIndex` | 3113-3120 | void (int, int) | push_back, FromIndices |  |
| `SeekCursorForItem` | 3124-3131 | void (int) | ImGuiListClipper_SeekCursorAndSetupPrevLine |  |
| `ImGuiListClipper_StepInternal` | 3133-3278 | static bool (ImGuiListClipper *) | TableEndRow, GetSkipItemForListClipping, ImMin, push_front, FromIndices, ImMax, operator[], ImIsFloatAboveGuaranteedInt… |  |
| `Step` | 3280-3301 | bool () | ImGuiListClipper_StepInternal, DebugLog, End |  |
| `GetStyle` | 3307-3311 | ImGuiStyle &() |  |  |
| `GetColorU32` | 3313-3319 | ImU32 (ImGuiCol, float) | ImVec4, ColorConvertFloat4ToU32 |  |
| `GetColorU32` | 3321-3327 | ImU32 (const ImVec4 &) | ImVec4, ColorConvertFloat4ToU32 |  |
| `GetStyleColorVec4` | 3329-3333 | const ImVec4 &(ImGuiCol) |  |  |
| `GetColorU32` | 3335-3344 | ImU32 (ImU32, float) |  |  |
| `PushStyleColor` | 3347-3356 | void (ImGuiCol, ImU32) | ImGuiColorMod, operator=, push_back, ColorConvertU32ToFloat4 |  |
| `PushStyleColor` | 3358-3367 | void (ImGuiCol, const ImVec4 &) | ImGuiColorMod, operator=, push_back |  |
| `PopStyleColor` | 3369-3384 | void (int) | ErrorLog, back, operator=, pop_back |  |
| `GetStyleVarInfo` | 3424-3429 | const ImGuiStyleVarInfo *(ImGuiStyleVar) |  |  |
| `PushStyleVar` | 3431-3443 | void (ImGuiStyleVar, float) | GetStyleVarInfo, ErrorLog, GetVarPtr, push_back, ImGuiStyleMod |  |
| `PushStyleVarX` | 3445-3457 | void (ImGuiStyleVar, float) | GetStyleVarInfo, ErrorLog, GetVarPtr, push_back, ImGuiStyleMod, ImVec2 |  |
| `PushStyleVarY` | 3459-3471 | void (ImGuiStyleVar, float) | GetStyleVarInfo, ErrorLog, GetVarPtr, push_back, ImGuiStyleMod, ImVec2 |  |
| `PushStyleVar` | 3473-3485 | void (ImGuiStyleVar, const ImVec2 &) | GetStyleVarInfo, ErrorLog, GetVarPtr, push_back, ImGuiStyleMod, ImVec2, operator= |  |
| `PopStyleVar` | 3487-3506 | void (int) | ErrorLog, back, GetStyleVarInfo, GetVarPtr, pop_back |  |
| `GetStyleColorName` | 3508-3572 | const char *(ImGuiCol) |  |  |
| `FindRenderedTextEnd` | 3581-3590 | const char *(const char *, const char *) |  |  |
| `RenderText` | 3594-3618 | void (ImVec2, const char *, const char *, bool) | FindRenderedTextEnd, strlen, AddText, GetColorU32, LogRenderedText |  |
| `RenderTextWrapped` | 3620-3634 | void (ImVec2, const char *, const char *, float) | strlen, AddText, GetColorU32, LogRenderedText |  |
| `RenderTextClippedEx` | 3641-3667 | void (ImDrawList *, const ImVec2 &, const ImVec2 &, const char *, const char *, const ImV… | ImVec2, CalcTextSize, ImMax, ImVec4, AddText, GetColorU32 |  |
| `RenderTextClipped` | 3669-3682 | void (const ImVec2 &, const ImVec2 &, const char *, const char *, const ImVec2 *, const I… | ImVec2, FindRenderedTextEnd, RenderTextClippedEx, LogRenderedText |  |
| `RenderTextEllipsis` | 3687-3741 | void (ImDrawList *, const ImVec2 &, const ImVec2 &, float, float, const char *, const cha… | FindRenderedTextEnd, ImVec2, CalcTextSize, ImMax, CalcTextSizeA, ImTextCountUtf8BytesFromChar, ImCharIsBlankA, RenderTe… |  |
| `RenderFrame` | 3744-3755 | void (ImVec2, ImVec2, ImU32, bool, float) | AddRectFilled, AddRect, operator+, ImVec2, GetColorU32 |  |
| `RenderFrameBorder` | 3757-3767 | void (ImVec2, ImVec2, float) | AddRect, operator+, ImVec2, GetColorU32 |  |
| `RenderNavCursor` | 3769-3801 | void (const ImRect &, ImGuiID, ImGuiNavRenderCursorFlags) | ImRect, ClipWith, AddRect, GetColorU32, Expand, ImVec2, Contains, PushClipRect (+1) |  |
| `RenderMouseCursor` | 3803-3835 | void (ImVec2, float, ImGuiMouseCursor, ImU32, ImU32, ImU32) | ImVec2, ImFontAtlasGetMouseCursorTexData, operator-, Overlaps, GetMainRect, ImRect, operator+, operator* (+7) |  |
| `GetCurrentContext` | 3843-3846 | ImGuiContext *() |  |  |
| `SetCurrentContext` | 3848-3855 | void (ImGuiContext *) |  |  |
| `SetAllocatorFunctions` | 3857-3862 | void (ImGuiMemAllocFunc, ImGuiMemFreeFunc, void *) |  |  |
| `GetAllocatorFunctions` | 3865-3870 | void (ImGuiMemAllocFunc *, ImGuiMemFreeFunc *, void **) |  |  |
| `CreateContext` | 3872-3881 | ImGuiContext *(ImFontAtlas *) | GetCurrentContext, ImNewWrapper, MemAlloc, ImGuiContext, SetCurrentContext, Initialize |  |
| `DestroyContext` | 3883-3892 | void (ImGuiContext *) | GetCurrentContext, SetCurrentContext, Shutdown, IM_DELETE |  |
| `ImGuiContext` | 3909-4124 | void (ImFontAtlas *) | ImNewWrapper, MemAlloc, ImFontAtlas, memset, operator=, ImVec2 |  |
| `Initialize` | 4126-4172 | void () | ImGuiSettingsHandler, ImHashStr, WindowSettingsHandler_ClearAll, WindowSettingsHandler_ReadOpen, WindowSettingsHandler_… |  |
| `Shutdown` | 4175-4257 | void () | ErrorLog, IM_DELETE, clear, SaveIniSettingsToDisk, CallContextHooks, clear_delete, Clear, clear_destruct (+3) |  |
| `AddContextHook` | 4260-4267 | ImGuiID (ImGuiContext *, const ImGuiContextHook *) | push_back, back |  |
| `RemoveContextHook` | 4270-4277 | void (ImGuiContext *, ImGuiID) |  |  |
| `CallContextHooks` | 4281-4287 | void (ImGuiContext *, ImGuiContextHookType) | Callback |  |
| `ImGuiWindow` | 4294-4318 | void (ImGuiContext *, const char *) | ImDrawList, memset, ImStrdup, strlen, ImHashStr, push_back, GetID, operator= (+1) |  |
| `~ImGuiWindow` | 4320-4325 | void () noexcept | IM_DELETE, clear_destruct |  |
| `SetCurrentWindow` | 4327-4340 | static void (ImGuiWindow *) | back, GetByIndex, CalcFontSize, NavUpdateCurrentWindowIsScrollPushableX |  |
| `GcCompactTransientMiscBuffers` | 4342-4350 | void () | clear, clear_destruct, TableGcCompactSettings |  |
| `GcCompactTransientWindowBuffers` | 4356-4366 | void (ImGuiWindow *) | clear, _ClearFreeMemory |  |
| `GcAwakeTransientWindowBuffers` | 4368-4376 | void (ImGuiWindow *) | reserve |  |
| `SetActiveID` | 4378-4440 | void (ImGuiID, ImGuiWindow *) | DebugLog, InputTextDeactivateHook |  |
| `ClearActiveID` | 4442-4445 | void () | SetActiveID |  |
| `SetHoveredID` | 4447-4454 | void (ImGuiID) |  |  |
| `GetHoveredID` | 4456-4460 | ImGuiID () |  |  |
| `MarkItemEdited` | 4462-4484 | void (ImGuiID) |  |  |
| `IsWindowContentHoverable` | 4486-4509 | bool (ImGuiWindow *, ImGuiHoveredFlags) | IsWindowWithinBeginStackOf |  |
| `CalcDelayFromHoveredFlags` | 4511-4519 | static float (ImGuiHoveredFlags) |  |  |
| `ApplyHoverFlagsForTooltip` | 4521-4527 | static ImGuiHoveredFlags (ImGuiHoveredFlags, ImGuiHoveredFlags) |  |  |
| `IsItemHovered` | 4532-4618 | bool (ImGuiHoveredFlags) | ErrorLog, IsItemFocused, ApplyHoverFlagsForTooltip, IsWindowContentHoverable, CalcDelayFromHoveredFlags, GetIDFromPos |  |
| `ItemHoverable` | 4626-4713 | bool (const ImRect &, ImGuiID, ImGuiItemFlags) | AddRect, operator-, ImVec2, operator+, IsMouseHoveringRect, IsWindowContentHoverable, SetHoveredID, IsItemHovered (+5) |  |
| `IsClippedEx` | 4717-4726 | bool (const ImRect &, ImGuiID) | Overlaps |  |
| `SetLastItemData` | 4730-4737 | void (ImGuiID, ImGuiItemFlags, ImGuiItemStatusFlags, const ImRect &) | operator= |  |
| `SetLastItemDataForWindow` | 4739-4743 | static void (ImGuiWindow *, const ImRect &) | SetLastItemData |  |
| `SetLastItemDataForChildWindowItem` | 4745-4749 | static void (ImGuiWindow *, const ImRect &) | SetLastItemData |  |
| `CalcWrapWidthForPos` | 4751-4773 | float (const ImVec2 &, float) | ImMax |  |
| `MemAlloc` | 4776-4784 | void *(size_t) | DebugAllocHook |  |
| `MemFree` | 4787-4795 | void (void *) | DebugAllocHook |  |
| `DebugAllocHook` | 4798-4821 | void (ImGuiDebugAllocInfo *, int, void *, size_t) |  |  |
| `GetClipboardText` | 4823-4827 | const char *() | Platform_GetClipboardTextFn |  |
| `SetClipboardText` | 4829-4834 | void (const char *) | Platform_SetClipboardTextFn |  |
| `GetVersion` | 4836-4839 | const char *() |  |  |
| `GetIO` | 4841-4845 | ImGuiIO &() |  |  |
| `GetIO` | 4848-4852 | ImGuiIO &(ImGuiContext *) |  |  |
| `GetPlatformIO` | 4854-4858 | ImGuiPlatformIO &() |  |  |
| `GetPlatformIO` | 4861-4865 | ImGuiPlatformIO &(ImGuiContext *) |  |  |
| `GetDrawData` | 4868-4873 | ImDrawData *() | operator[] |  |
| `GetTime` | 4875-4878 | double () |  |  |
| `GetFrameCount` | 4880-4883 | int () |  |  |
| `GetViewportBgFgDrawList` | 4885-4907 | static ImDrawList *(ImGuiViewportP *, size_t, const char *) | ImNewWrapper, MemAlloc, ImDrawList, _ResetForNewFrame, PushTextureID, PushClipRect, operator+ |  |
| `GetBackgroundDrawList` | 4909-4912 | ImDrawList *(ImGuiViewport *) | GetViewportBgFgDrawList |  |
| `GetBackgroundDrawList` | 4914-4918 | ImDrawList *() | GetBackgroundDrawList, operator[] |  |
| `GetForegroundDrawList` | 4920-4923 | ImDrawList *(ImGuiViewport *) | GetViewportBgFgDrawList |  |
| `GetForegroundDrawList` | 4925-4929 | ImDrawList *() | GetForegroundDrawList, operator[] |  |
| `GetDrawListSharedData` | 4931-4934 | ImDrawListSharedData *() |  |  |
| `StartMouseMovingWindow` | 4936-4955 | void (ImGuiWindow *) | FocusWindow, SetActiveID, operator=, operator-, SetActiveIdUsingAllKeyboardKeys |  |
| `UpdateMouseMovingWindowNewFrame` | 4962-4994 | void () | KeepAliveID, IsMousePosValid, operator-, SetWindowPos, FocusWindow, ClearActiveID |  |
| `UpdateMouseMovingWindowEndFrame` | 4999-5051 | void () | IsPopupOpen, StartMouseMovingWindow, Contains, TitleBarRect, FocusWindow, GetTopMostPopupModal, IsWindowAbove, ClosePop… |  |
| `IsWindowActiveAndVisible` | 5053-5056 | static bool (ImGuiWindow *) |  |  |
| `UpdateHoveredWindowAndCaptureFlags` | 5059-5141 | void () | ImMax, FindHoveredWindowEx, GetTopMostPopupModal, IsWindowWithinBeginStackOf |  |
| `SetupDrawListSharedData` | 5145-5164 | static void () | ImRect, Add, GetMainRect, operator=, ToVec4, SetCircleTessellationMaxError |  |
| `NewFrame` | 5166-5429 | void () | operator[], erase, CallContextHooks, ErrorCheckNewFrameSanityChecks, UpdateSettings, resize, ImMin, UpdateInputEvents (… |  |
| `ChildWindowComparer` | 5432-5441 | static int (const void *, const void *) |  |  |
| `AddWindowToSortBuffer` | 5443-5457 | static void (ImVector<ImGuiWindow *> *, ImGuiWindow *) | push_back, ImQsort, ChildWindowComparer, operator[], AddWindowToSortBuffer |  |
| `AddWindowToDrawData` | 5459-5470 | static void (ImGuiWindow *, int) | operator[], ChannelsMerge, AddDrawListToDrawDataEx, IsWindowActiveAndVisible, AddWindowToDrawData |  |
| `GetWindowDisplayLayer` | 5472-5475 | static int (ImGuiWindow *) |  |  |
| `AddRootWindowToDrawData` | 5478-5481 | static void (ImGuiWindow *) | AddWindowToDrawData, GetWindowDisplayLayer |  |
| `FlattenDrawDataIntoSingleLayer` | 5483-5499 | static void (ImDrawDataBuilder *) | resize, empty, memcpy |  |
| `InitViewportDrawData` | 5501-5518 | static void (ImGuiViewportP *) | GetIO, resize, operator= |  |
| `PushClipRect` | 5528-5533 | void (const ImVec2 &, const ImVec2 &, bool) | GetCurrentWindow, PushClipRect, operator=, ImRect, back |  |
| `PopClipRect` | 5535-5540 | void () | GetCurrentWindow, PopClipRect, operator=, ImRect, back |  |
| `RenderDimmedBackgroundBehindWindow` | 5542-5567 | static void (ImGuiWindow *, ImU32) | GetMainViewport, GetMainRect, AddDrawCmd, PushClipRect, operator-, ImVec2, operator+, AddRectFilled (+5) |  |
| `FindBottomMostVisibleWindowWithinBeginStack` | 5569-5584 | ImGuiWindow *(ImGuiWindow *) | FindWindowDisplayIndex, operator[], IsWindowWithinBeginStackOf, IsWindowActiveAndVisible, GetWindowDisplayLayer |  |
| `RenderDimmedBackgrounds` | 5586-5622 | static void () | GetTopMostAndVisiblePopupModal, FindBottomMostVisibleWindowWithinBeginStack, RenderDimmedBackgroundBehindWindow, GetCol… |  |
| `EndFrame` | 5625-5715 | void () | CallContextHooks, ErrorRecoveryTryToRecoverState, ErrorCheckEndFrameSanityChecks, ErrorCheckEndFrameFinalizeErrorToolti… |  |
| `Render` | 5720-5784 | void () | EndFrame, CallContextHooks, InitViewportDrawData, AddDrawListToDrawDataEx, GetBackgroundDrawList, RenderDimmedBackgroun… |  |
| `CalcTextSize` | 5788-5812 | ImVec2 (const char *, const char *, bool, float) | FindRenderedTextEnd, ImVec2, CalcTextSizeA |  |
| `FindHoveredWindowEx` | 5820-5875 | void (const ImVec2 &, bool, ImGuiWindow **, ImGuiWindow **) | ImVec2, ImMax, operator[], ContainsWithPad, Contains, ImRect, operator+ |  |
| `IsItemActive` | 5877-5883 | bool () |  |  |
| `IsItemActivated` | 5885-5892 | bool () |  |  |
| `IsItemDeactivated` | 5894-5900 | bool () |  |  |
| `IsItemDeactivatedAfterEdit` | 5902-5906 | bool () | IsItemDeactivated |  |
| `IsItemFocused` | 5909-5913 | bool () |  |  |
| `IsItemClicked` | 5917-5920 | bool (ImGuiMouseButton) | IsMouseClicked, IsItemHovered |  |
| `IsItemToggledOpen` | 5922-5926 | bool () |  |  |
| `IsItemToggledSelection` | 5933-5938 | bool () |  |  |
| `IsAnyItemHovered` | 5943-5947 | bool () |  |  |
| `IsAnyItemActive` | 5949-5953 | bool () |  |  |
| `IsAnyItemFocused` | 5955-5959 | bool () |  |  |
| `IsItemVisible` | 5961-5965 | bool () |  |  |
| `IsItemEdited` | 5967-5971 | bool () |  |  |
| `SetNextItemAllowOverlap` | 5976-5980 | void () |  |  |
| `SetItemAllowOverlap` | 5985-5993 | void () |  |  |
| `SetActiveIdUsingAllKeyboardKeys` | 5998-6005 | void () | NavMoveRequestCancel |  |
| `GetItemID` | 6007-6011 | ImGuiID () |  |  |
| `GetItemRectMin` | 6013-6017 | ImVec2 () | ImVec2 |  |
| `GetItemRectMax` | 6019-6023 | ImVec2 () | ImVec2 |  |
| `GetItemRectSize` | 6025-6029 | ImVec2 () | GetSize |  |
| `BeginChild` | 6033-6037 | bool (const char *, const ImVec2 &, ImGuiChildFlags, ImGuiWindowFlags) | ImVec2, GetID, GetCurrentWindow, BeginChildEx |  |
| `BeginChild` | 6039-6042 | bool (ImGuiID, const ImVec2 &, ImGuiChildFlags, ImGuiWindowFlags) | ImVec2, BeginChildEx |  |
| `BeginChildEx` | 6044-6171 | bool (const char *, ImGuiID, const ImVec2 &, ImGuiChildFlags, ImGuiWindowFlags) | PushStyleColor, PushStyleVar, GetContentRegionAvail, ImVec2, CalcItemSize, SetNextWindowSize, ImFormatStringToTempBuffe… |  |
| `EndChild` | 6173-6222 | void () | ImVec2, End, ImRect, operator+, ItemSize, ItemAdd, RenderNavCursor, operator- (+2) |  |
| `SetWindowConditionAllowFlags` | 6224-6229 | static void (ImGuiWindow *, ImGuiCond, bool) |  |  |
| `FindWindowByID` | 6231-6235 | ImGuiWindow *(ImGuiID) | GetVoidPtr |  |
| `FindWindowByName` | 6237-6241 | ImGuiWindow *(const char *) | ImHashStr, FindWindowByID |  |
| `ApplyWindowSettings` | 6243-6249 | static void (ImGuiWindow *, ImGuiWindowSettings *) | operator=, ImTrunc, ImVec2 |  |
| `InitOrLoadWindowSettings` | 6251-6280 | static void (ImGuiWindow *, ImGuiWindowSettings *) | GetMainViewport, operator=, operator+, ImVec2, SetWindowConditionAllowFlags, ApplyWindowSettings |  |
| `CreateNewWindow` | 6282-6304 | static ImGuiWindow *(const char *, ImGuiWindowFlags) | ImNewWrapper, MemAlloc, ImGuiWindow, SetVoidPtr, FindWindowSettingsByWindow, offset_from_ptr, InitOrLoadWindowSettings,… |  |
| `CalcWindowMinSize` | 6306-6328 | static ImVec2 (ImGuiWindow *) | ImVec2, ImMax |  |
| `CalcWindowSizeAfterConstraint` | 6330-6357 | static ImVec2 (ImGuiWindow *, const ImVec2 &) | ImVec2, ImRect, ImClamp, ImGuiSizeCallbackData, operator=, SizeCallback, CalcWindowMinSize, ImMax |  |
| `CalcWindowContentSizes` | 6359-6377 | static void (ImGuiWindow *, ImVec2 *, ImVec2 *) | operator=, ImMax |  |
| `CalcWindowAutoFitSize` | 6379-6418 | static ImVec2 (ImGuiWindow *, const ImVec2 &) | operator*, operator+, ImVec2, CalcWindowMinSize, operator-, GetMainViewport, ImClamp, CalcWindowSizeAfterConstraint |  |
| `CalcWindowNextAutoFitSize` | 6420-6428 | ImVec2 (ImGuiWindow *) | ImVec2, CalcWindowContentSizes, CalcWindowAutoFitSize, CalcWindowSizeAfterConstraint |  |
| `GetWindowBgColorIdx` | 6430-6437 | static ImGuiCol (ImGuiWindow *) |  |  |
| `CalcResizePosSizeFromAnyCorner` | 6439-6451 | static void (ImGuiWindow *, const ImVec2 &, const ImVec2 &, ImVec2 *, ImVec2 *) | ImLerp, operator+, operator-, CalcWindowSizeAfterConstraint, operator= |  |
| `GetResizeBorderRect` | 6483-6494 | static ImRect (ImGuiWindow *, int, float, float) | Rect, operator-=, ImVec2, ImRect |  |
| `GetWindowResizeCornerID` | 6497-6504 | ImGuiID (ImGuiWindow *, int) | ImHashStr, ImHashData |  |
| `GetWindowResizeBorderID` | 6507-6515 | ImGuiID (ImGuiWindow *, ImGuiDir) | ImHashStr, ImHashData |  |
| `UpdateWindowManualResize` | 6519-6730 | static int (ImGuiWindow *, const ImVec2 &, int *, int *, int, ImU32 *, const ImRect &) | ImMax, ImRect, ImVec2, PushID, ImLerp, operator+, operator-, operator* (+23) |  |
| `ClampWindowPos` | 6732-6739 | static void (ImGuiWindow *, const ImRect &) | ImVec2, operator=, ImClamp, operator- |  |
| `RenderWindowOuterSingleBorder` | 6741-6749 | static void (ImGuiWindow *, int, ImU32, float) | GetResizeBorderRect, PathArcTo, operator+, ImLerp, ImVec2, operator*, PathStroke |  |
| `RenderWindowOuterBorders` | 6751-6776 | static void (ImGuiWindow *) | GetColorU32, AddRect, operator+, RenderWindowOuterSingleBorder, ImMax, AddLine, ImVec2 |  |
| `RenderWindowDecorations` | 6780-6868 | void (ImGuiWindow *, const ImRect &, bool, bool, int, const ImU32 *, float) | GetColorU32, RenderFrame, ImVec2, GetWindowBgColorIdx, ImSaturate, AddRectFilled, operator+, MenuBarRect (+13) |  |
| `RenderWindowTitleBarContents` | 6871-6957 | void (ImGuiWindow *, const ImRect &, const char *, bool *) | ImVec2, operator=, CollapseButton, GetID, CloseButton, operator+, CalcTextSize, ImSaturate (+9) |  |
| `UpdateWindowParentAndRootLinks` | 6959-6974 | void (ImGuiWindow *, ImGuiWindowFlags, ImGuiWindow *) |  |  |
| `UpdateWindowSkipRefresh` | 6978-7000 | void (ImGuiWindow *) | IsWindowWithinBeginStackOf |  |
| `SetWindowActiveForSkipRefresh` | 7002-7011 | static void (ImGuiWindow *) | SetWindowActiveForSkipRefresh |  |
| `Begin` | 7020-7796 | bool (const char *, bool *, ImGuiWindowFlags) | FindWindowByName, CreateNewWindow, __debugbreak, operator[], SetWindowConditionAllowFlags, UpdateWindowInFocusOrderList… |  |
| `End` | 7798-7850 | void () | ErrorLog, back, EndColumns, PopClipRect, PopFocusScope, EndDisabledOverrideReenable, LogFinish, ErrorCheckUsingSetCurso… |  |
| `SetCurrentFont` | 7853-7869 | void (ImFont *) | ImMax, CalcFontSize, operator= |  |
| `PushFont` | 7878-7886 | void (ImFont *) | GetDefaultFont, push_back, SetCurrentFont, _SetTextureID |  |
| `PopFont` | 7888-7900 | void () | ErrorLog, pop_back, GetDefaultFont, back, SetCurrentFont, _SetTextureID |  |
| `PushItemFlag` | 7902-7913 | void (ImGuiItemFlags, bool) | push_back |  |
| `PopItemFlag` | 7915-7925 | void () | ErrorLog, pop_back, back |  |
| `BeginDisabled` | 7934-7947 | void (bool) | push_back |  |
| `EndDisabled` | 7949-7964 | void () | ErrorLog, pop_back, back |  |
| `BeginDisabledOverrideReenable` | 7969-7978 | void () | back, push_back |  |
| `EndDisabledOverrideReenable` | 7980-7988 | void () | pop_back, back |  |
| `PushTextWrapPos` | 7990-7996 | void (float) | push_back |  |
| `PopTextWrapPos` | 7998-8009 | void () | ErrorLog, back, pop_back |  |
| `GetCombinedRootWindow` | 8011-8022 | static ImGuiWindow *(ImGuiWindow *, bool) |  |  |
| `IsWindowChildOf` | 8024-8038 | bool (ImGuiWindow *, ImGuiWindow *, bool) | GetCombinedRootWindow |  |
| `IsWindowWithinBeginStackOf` | 8040-8051 | bool (ImGuiWindow *, ImGuiWindow *) |  |  |
| `IsWindowAbove` | 8053-8071 | bool (ImGuiWindow *, ImGuiWindow *) | GetWindowDisplayLayer, operator[] |  |
| `IsWindowHovered` | 8077-8120 | bool (ImGuiHoveredFlags) | ErrorLog, GetCombinedRootWindow, IsWindowChildOf, IsWindowContentHoverable, ApplyHoverFlagsForTooltip |  |
| `GetWindowWidth` | 8122-8126 | float () |  |  |
| `GetWindowHeight` | 8128-8132 | float () |  |  |
| `GetWindowPos` | 8134-8139 | ImVec2 () | ImVec2 |  |
| `SetWindowPos` | 8141-8162 | void (ImGuiWindow *, const ImVec2 &, ImGuiCond) | operator=, ImVec2, ImTrunc, operator-, MarkIniSettingsDirty, operator+= |  |
| `SetWindowPos` | 8164-8168 | void (const ImVec2 &, ImGuiCond) | GetCurrentWindowRead, SetWindowPos |  |
| `SetWindowPos` | 8170-8174 | void (const char *, const ImVec2 &, ImGuiCond) | FindWindowByName, SetWindowPos |  |
| `GetWindowSize` | 8176-8180 | ImVec2 () | GetCurrentWindowRead, ImVec2 |  |
| `SetWindowSize` | 8182-8209 | void (ImGuiWindow *, const ImVec2 &, ImGuiCond) | ImVec2, MarkIniSettingsDirty |  |
| `SetWindowSize` | 8211-8214 | void (const ImVec2 &, ImGuiCond) | SetWindowSize |  |
| `SetWindowSize` | 8216-8220 | void (const char *, const ImVec2 &, ImGuiCond) | FindWindowByName, SetWindowSize |  |
| `SetWindowCollapsed` | 8222-8231 | void (ImGuiWindow *, bool, ImGuiCond) |  |  |
| `SetWindowHitTestHole` | 8233-8238 | void (ImGuiWindow *, const ImVec2 &, const ImVec2 &) | operator=, ImVec2ih, operator- |  |
| `SetWindowHiddenAndSkipItemsForCurrentFrame` | 8240-8244 | void (ImGuiWindow *) |  |  |
| `SetWindowCollapsed` | 8246-8249 | void (bool, ImGuiCond) | SetWindowCollapsed |  |
| `IsWindowCollapsed` | 8251-8255 | bool () | GetCurrentWindowRead |  |
| `IsWindowAppearing` | 8257-8261 | bool () | GetCurrentWindowRead |  |
| `SetWindowCollapsed` | 8263-8267 | void (const char *, bool, ImGuiCond) | FindWindowByName, SetWindowCollapsed |  |
| `SetNextWindowPos` | 8269-8277 | void (const ImVec2 &, ImGuiCond, const ImVec2 &) | ImVec2, operator= |  |
| `SetNextWindowSize` | 8279-8286 | void (const ImVec2 &, ImGuiCond) | operator= |  |
| `SetNextWindowSizeConstraints` | 8292-8299 | void (const ImVec2 &, const ImVec2 &, ImGuiSizeCallback, void *) | operator=, ImRect |  |
| `SetNextWindowContentSize` | 8303-8308 | void (const ImVec2 &) | operator=, ImTrunc |  |
| `SetNextWindowScroll` | 8310-8315 | void (const ImVec2 &) | operator= |  |
| `SetNextWindowCollapsed` | 8317-8324 | void (bool, ImGuiCond) |  |  |
| `SetNextWindowBgAlpha` | 8326-8331 | void (float) |  |  |
| `SetNextWindowRefreshPolicy` | 8334-8339 | void (ImGuiWindowRefreshFlags) |  |  |
| `GetWindowDrawList` | 8341-8345 | ImDrawList *() | GetCurrentWindow |  |
| `GetFont` | 8347-8350 | ImFont *() |  |  |
| `GetFontSize` | 8352-8355 | float () |  |  |
| `GetFontTexUvWhitePixel` | 8357-8360 | ImVec2 () | ImVec2 |  |
| `SetWindowFontScale` | 8362-8370 | void (float) | GetCurrentWindow, CalcFontSize |  |
| `PushFocusScope` | 8372-8380 | void (ImGuiID) | ImGuiFocusScopeData, push_back |  |
| `PopFocusScope` | 8382-8392 | void () | ErrorLog, pop_back, back |  |
| `SetNavFocusScope` | 8394-8419 | void (ImGuiID) | resize, push_back |  |
| `FocusItem` | 8422-8438 | void () | DebugLog, SetNavWindow, NavMoveRequestSubmit, NavMoveRequestResolveWithLastItem |  |
| `ActivateItemByID` | 8440-8445 | void (ImGuiID) |  |  |
| `SetKeyboardFocusHere` | 8449-8480 | void (int) | DebugLog, SetNavWindow, NavMoveRequestSubmit, NavMoveRequestResolveWithLastItem |  |
| `SetItemDefaultFocus` | 8482-8498 | void () | NavApplyItemToResult, NavUpdateAnyRequestFlag, Contains, ScrollToRectEx |  |
| `SetStateStorage` | 8500-8504 | void (ImGuiStorage *) |  |  |
| `GetStateStorage` | 8506-8510 | ImGuiStorage *() |  |  |
| `IsRectVisible` | 8512-8516 | bool (const ImVec2 &) | Overlaps, ImRect, operator+ |  |
| `IsRectVisible` | 8518-8522 | bool (const ImVec2 &, const ImVec2 &) | Overlaps, ImRect |  |
| `GetID` | 8531-8541 | ImGuiID (const char *, const char *) | back, ImHashStr, DebugHookIdInfo |  |
| `GetID` | 8543-8553 | ImGuiID (const void *) | back, ImHashData, DebugHookIdInfo |  |
| `GetID` | 8555-8565 | ImGuiID (int) | back, ImHashData, DebugHookIdInfo |  |
| `GetIDFromPos` | 8569-8575 | ImGuiID (const ImVec2 &) | back, WindowPosAbsToRel, ImHashData |  |
| `GetIDFromRectangle` | 8578-8584 | ImGuiID (const ImRect &) | back, WindowRectAbsToRel, ImHashData |  |
| `PushID` | 8586-8592 | void (const char *) | GetID, push_back |  |
| `PushID` | 8594-8600 | void (const char *, const char *) | GetID, push_back |  |
| `PushID` | 8602-8608 | void (const void *) | GetID, push_back |  |
| `PushID` | 8610-8616 | void (int) | GetID, push_back |  |
| `PushOverrideID` | 8619-8628 | void (ImGuiID) | DebugHookIdInfo, push_back |  |
| `GetIDWithSeed` | 8633-8642 | ImGuiID (const char *, const char *, ImGuiID) | ImHashStr, DebugHookIdInfo |  |
| `GetIDWithSeed` | 8644-8653 | ImGuiID (int, ImGuiID) | ImHashData, DebugHookIdInfo |  |
| `PopID` | 8655-8664 | void () | ErrorLog, pop_back |  |
| `GetID` | 8666-8670 | ImGuiID (const char *) | GetID |  |
| `GetID` | 8672-8676 | ImGuiID (const char *, const char *) | GetID |  |
| `GetID` | 8678-8682 | ImGuiID (const void *) | GetID |  |
| `GetID` | 8684-8688 | ImGuiID (int) | GetID |  |
| `GetModForLRModKey` | 8757-8768 | static ImGuiKeyChord (ImGuiKey) |  |  |
| `FixupKeyChord` | 8770-8777 | ImGuiKeyChord (ImGuiKeyChord) | IsLRModKey, GetModForLRModKey |  |
| `GetKeyData` | 8779-8789 | ImGuiKeyData *(ImGuiContext *, ImGuiKey) | ConvertSingleModFlagToKey |  |
| `GetKeyName` | 8818-8829 | const char *(ImGuiKey) | ConvertSingleModFlagToKey, IsNamedKey |  |
| `GetKeyChordName` | 8833-8851 | const char *(ImGuiKeyChord) | IsLRModKey, GetModForLRModKey, ImFormatString, GetKeyName, strlen |  |
| `CalcTypematicRepeatAmount` | 8857-8869 | int (float, float, float, float) |  |  |
| `GetTypematicRepeatRate` | 8871-8880 | void (ImGuiInputFlags, float *, float *) |  |  |
| `GetKeyPressedAmount` | 8884-8892 | int (ImGuiKey, float, float) | GetKeyData, CalcTypematicRepeatAmount |  |
| `GetKeyMagnitude2d` | 8895-8900 | ImVec2 (ImGuiKey, ImGuiKey, ImGuiKey, ImGuiKey) | ImVec2, GetKeyData |  |
| `UpdateKeyRoutingTable` | 8906-8944 | static void (ImGuiKeyRoutingTable *) | resize, operator[], push_back, GetKeyOwnerData, swap |  |
| `GetRoutingIdFromOwnerId` | 8947-8951 | static ImGuiID (ImGuiID) |  |  |
| `GetShortcutRoutingData` | 8953-8987 | ImGuiKeyRoutingData *(ImGuiKeyChord) | ConvertSingleModFlagToKey, operator[], push_back, ImGuiKeyRoutingData |  |
| `CalcRoutingScore` | 8997-9037 | static int (ImGuiID, ImGuiID, ImGuiInputFlags) |  |  |
| `IsKeyChordPotentiallyCharInput` | 9042-9058 | static bool (ImGuiKeyChord) | TestBit |  |
| `SetShortcutRouting` | 9065-9146 | bool (ImGuiKeyChord, ImGuiInputFlags, ImGuiID) | FixupKeyChord, __debugbreak, DebugLog, GetKeyChordName, IsKeyChordPotentiallyCharInput, ConvertSingleModFlagToKey, Calc… |  |
| `TestShortcutRouting` | 9150-9156 | bool (ImGuiKeyChord, ImGuiID) | GetRoutingIdFromOwnerId, FixupKeyChord, GetShortcutRoutingData |  |
| `IsKeyDown` | 9160-9163 | bool (ImGuiKey) | IsKeyDown |  |
| `IsKeyDown` | 9165-9173 | bool (ImGuiKey, ImGuiID) | GetKeyData, TestKeyOwner |  |
| `IsKeyPressed` | 9175-9178 | bool (ImGuiKey, bool) | IsKeyPressed |  |
| `IsKeyPressed` | 9181-9218 | bool (ImGuiKey, ImGuiInputFlags, ImGuiID) | GetKeyData, GetTypematicRepeatRate, GetKeyPressedAmount, TestKeyOwner |  |
| `IsKeyReleased` | 9220-9223 | bool (ImGuiKey) | IsKeyReleased |  |
| `IsKeyReleased` | 9225-9233 | bool (ImGuiKey, ImGuiID) | GetKeyData, TestKeyOwner |  |
| `IsMouseDown` | 9235-9240 | bool (ImGuiMouseButton) | TestKeyOwner, MouseButtonToKey |  |
| `IsMouseDown` | 9242-9247 | bool (ImGuiMouseButton, ImGuiID) | TestKeyOwner, MouseButtonToKey |  |
| `IsMouseClicked` | 9249-9252 | bool (ImGuiMouseButton, bool) | IsMouseClicked |  |
| `IsMouseClicked` | 9254-9274 | bool (ImGuiMouseButton, ImGuiInputFlags, ImGuiID) | CalcTypematicRepeatAmount, TestKeyOwner, MouseButtonToKey |  |
| `IsMouseReleased` | 9276-9281 | bool (ImGuiMouseButton) | TestKeyOwner, MouseButtonToKey |  |
| `IsMouseReleased` | 9283-9288 | bool (ImGuiMouseButton, ImGuiID) | TestKeyOwner, MouseButtonToKey |  |
| `IsMouseReleasedWithDelay` | 9293-9299 | bool (ImGuiMouseButton, float) | IsMouseDown |  |
| `IsMouseDoubleClicked` | 9301-9306 | bool (ImGuiMouseButton) | TestKeyOwner, MouseButtonToKey |  |
| `IsMouseDoubleClicked` | 9308-9313 | bool (ImGuiMouseButton, ImGuiID) | TestKeyOwner, MouseButtonToKey |  |
| `GetMouseClickedCount` | 9315-9320 | int (ImGuiMouseButton) |  |  |
| `IsMouseHoveringRect` | 9325-9338 | bool (const ImVec2 &, const ImVec2 &, bool) | ImRect, ClipWith, ContainsWithPad |  |
| `IsMouseDragPastThreshold` | 9342-9349 | bool (ImGuiMouseButton, float) |  |  |
| `IsMouseDragging` | 9351-9358 | bool (ImGuiMouseButton, float) | IsMouseDragPastThreshold |  |
| `GetMousePos` | 9360-9364 | ImVec2 () | ImVec2 |  |
| `TeleportMousePos` | 9368-9375 | void (const ImVec2 &) | operator=, ImVec2 |  |
| `GetMousePosOnOpeningCurrentPopup` | 9378-9384 | ImVec2 () | ImVec2, operator[] |  |
| `IsMousePosValid` | 9387-9395 | bool (const ImVec2 *) | ImVec2 |  |
| `IsAnyMouseDown` | 9398-9405 | bool () |  |  |
| `GetMouseDragDelta` | 9410-9421 | ImVec2 (ImGuiMouseButton, float) | IsMousePosValid, operator-, ImVec2 |  |
| `ResetMouseDragDelta` | 9423-9429 | void (ImGuiMouseButton) | operator= |  |
| `GetMouseCursor` | 9435-9439 | ImGuiMouseCursor () |  |  |
| `SetMouseCursor` | 9444-9448 | void (ImGuiMouseCursor) |  |  |
| `UpdateAliasKey` | 9450-9456 | static void (ImGuiKey, bool, float) | GetKeyData |  |
| `GetMergedModsFromKeys` | 9459-9467 | static ImGuiKeyChord () | IsKeyDown |  |
| `UpdateKeyboardInputs` | 9469-9534 | static void () | ClearInputKeys, UpdateAliasKey, MouseButtonToKey, GetMergedModsFromKeys, IsKeyboardKey, UpdateKeyRoutingTable |  |
| `UpdateMouseInputs` | 9536-9610 | static void () | IsMousePosValid, operator=, ImFloor, operator-, ImVec2, ImLengthSqr, ImMax |  |
| `LockWheelingWindow` | 9612-9629 | static void (ImGuiWindow *, float) | ImMin, ImAbs, DebugLog, operator=, ImVec2 |  |
| `FindBestWheelingWindow` | 9631-9668 | static ImGuiWindow *(const ImVec2 &) | operator[], operator= |  |
| `UpdateMouseWheel` | 9671-9757 | void () | IsMousePosValid, ImLengthSqr, operator-, LockWheelingWindow, ImVec2, TestKeyOwner, ImClamp, operator/ (+14) |  |
| `SetNextFrameWantCaptureKeyboard` | 9759-9763 | void (bool) |  |  |
| `SetNextFrameWantCaptureMouse` | 9765-9769 | void (bool) |  |  |
| `GetInputSourceName` | 9772-9777 | static const char *(ImGuiInputSource) |  |  |
| `GetMouseSourceName` | 9778-9783 | static const char *(ImGuiMouseSource) |  |  |
| `DebugPrintInputEvent` | 9784-9793 | static void (const char *, const ImGuiInputEvent *) | DebugLog, GetMouseSourceName, GetKeyName |  |
| `UpdateInputEvents` | 9800-9930 | void (bool) | ImBitArray, operator[], ImVec2, operator=, GetKeyData, TestBit, IsKeyChordPotentiallyCharInput, GetMergedModsFromKeys (… |  |
| `GetKeyOwner` | 9932-9946 | ImGuiID (ImGuiKey) | IsNamedKeyOrMod, GetKeyOwnerData |  |
| `TestKeyOwner` | 9952-9978 | bool (ImGuiKey, ImGuiID) | IsNamedKeyOrMod, GetKeyOwnerData |  |
| `SetKeyOwner` | 9985-9999 | void (ImGuiKey, ImGuiID, ImGuiInputFlags) | GetKeyOwnerData |  |
| `SetKeyOwnersForKeyChord` | 10002-10009 | void (ImGuiKeyChord, ImGuiID, ImGuiInputFlags) | SetKeyOwner |  |
| `SetItemKeyOwner` | 10017-10030 | void (ImGuiKey, ImGuiInputFlags) | SetKeyOwner |  |
| `SetItemKeyOwner` | 10032-10035 | void (ImGuiKey) | SetItemKeyOwner |  |
| `IsKeyChordPressed` | 10038-10041 | bool (ImGuiKeyChord) | IsKeyChordPressed |  |
| `IsKeyChordPressed` | 10044-10059 | bool (ImGuiKeyChord, ImGuiInputFlags, ImGuiID) | FixupKeyChord, ConvertSingleModFlagToKey, IsKeyPressed |  |
| `SetNextItemShortcut` | 10061-10067 | void (ImGuiKeyChord, ImGuiInputFlags) |  |  |
| `ItemHandleShortcut` | 10070-10092 | void (ImGuiID) | Shortcut, NavHighlightActivated |  |
| `Shortcut` | 10094-10097 | bool (ImGuiKeyChord, ImGuiInputFlags) | Shortcut |  |
| `Shortcut` | 10099-10133 | bool (ImGuiKeyChord, ImGuiInputFlags, ImGuiID) | GetRoutingIdFromOwnerId, SetShortcutRouting, IsKeyChordPressed, SetKeyOwnersForKeyChord |  |
| `DebugCheckVersionAndDataLayout` | 10158-10169 | bool (const char *, size_t, size_t, size_t, size_t, size_t, size_t) | strcmp |  |
| `ErrorCheckUsingSetCursorPosToExtendParentBoundaries` | 10186-10201 | void () | operator=, ImMax |  |
| `ErrorCheckNewFrameSanityChecks` | 10203-10260 | static void () | Platform_GetClipboardTextFn_DefaultImpl, operator const char *(*)(ImGuiContext *), GetClipboardTextFn, Platform_SetClip… |  |
| `ErrorCheckEndFrameSanityChecks` | 10262-10279 | static void () | GetMergedModsFromKeys |  |
| `ErrorRecoveryStoreState` | 10282-10296 | void (ImGuiErrorRecoveryState *) |  |  |
| `ErrorRecoveryTryToRecoverState` | 10301-10334 | void (const ImGuiErrorRecoveryState *) | ErrorLog, EndTable, EndChild, End, ErrorRecoveryTryToRecoverWindowState |  |
| `ErrorRecoveryTryToRecoverWindowState` | 10339-10421 | void (const ImGuiErrorRecoveryState *) | ErrorLog, EndTable, EndTabBar, EndMultiSelect, EndMenuBar, TreePop, EndGroup, PopID (+8) |  |
| `ErrorLog` | 10423-10466 | bool (const char *) | DebugLog, BeginErrorTooltip, Text, AddRect, GetForegroundDrawList, operator+, EndErrorTooltip, ErrorCallback |  |
| `ErrorCheckEndFrameFinalizeErrorTooltip` | 10468-10518 | void () | BeginErrorTooltip, Text, BulletText, Separator, SameLine, SmallButton, DebugStartItemPicker, Platform_OpenInShellFn (+1) |  |
| `BeginErrorTooltip` | 10521-10543 | bool () | FindWindowByName, PushStyleColor, ImLerp, ImVec4, SetNextWindowPos, Begin, PopStyleColor, SeparatorText (+5) |  |
| `EndErrorTooltip` | 10545-10548 | void () | End |  |
| `KeepAliveID` | 10558-10565 | void (ImGuiID) |  |  |
| `ItemAdd` | 10572-10658 | bool (const ImRect &, ImGuiID, const ImRect *, ImGuiItemFlags) | operator=, KeepAliveID, NavProcessItem, ItemHandleShortcut, Overlaps, DebugLocateItemResolveWithLastItem, IsMouseHoveri… |  |
| `ItemSize` | 10695-10729 | void (const ImVec2 &, float) | ImMax, SameLine |  |
| `SameLine` | 10737-10761 | void (float, float) | operator= |  |
| `GetCursorScreenPos` | 10763-10767 | ImVec2 () | GetCurrentWindowRead, ImVec2 |  |
| `SetCursorScreenPos` | 10769-10775 | void (const ImVec2 &) | GetCurrentWindow, operator= |  |
| `GetCursorPos` | 10779-10783 | ImVec2 () | GetCurrentWindowRead, operator+, operator- |  |
| `GetCursorPosX` | 10785-10789 | float () | GetCurrentWindowRead |  |
| `GetCursorPosY` | 10791-10795 | float () | GetCurrentWindowRead |  |
| `SetCursorPos` | 10797-10803 | void (const ImVec2 &) | GetCurrentWindow, operator=, operator+, operator- |  |
| `SetCursorPosX` | 10805-10811 | void (float) | GetCurrentWindow |  |
| `SetCursorPosY` | 10813-10819 | void (float) | GetCurrentWindow |  |
| `GetCursorStartPos` | 10821-10825 | ImVec2 () | GetCurrentWindowRead, operator- |  |
| `Indent` | 10827-10833 | void (float) | GetCurrentWindow |  |
| `Unindent` | 10835-10841 | void (float) | GetCurrentWindow |  |
| `SetNextItemWidth` | 10844-10849 | void (float) |  |  |
| `PushItemWidth` | 10852-10859 | void (float) | push_back |  |
| `PushMultiItemsWidths` | 10861-10878 | void (int, float) | push_back, ImMax |  |
| `PopItemWidth` | 10880-10891 | void () | ErrorLog, back, pop_back |  |
| `CalcItemWidth` | 10895-10911 | float () | GetContentRegionAvail, ImMax |  |
| `CalcItemSize` | 10917-10934 | ImVec2 (ImVec2, float, float) | ImVec2, operator=, GetContentRegionAvail, ImMax |  |
| `GetTextLineHeight` | 10936-10940 | float () |  |  |
| `GetTextLineHeightWithSpacing` | 10942-10946 | float () |  |  |
| `GetFrameHeight` | 10948-10952 | float () |  |  |
| `GetFrameHeightWithSpacing` | 10954-10958 | float () |  |  |
| `GetContentRegionAvail` | 10960-10966 | ImVec2 () | ImVec2, operator- |  |
| `GetContentRegionMax` | 10972-10975 | ImVec2 () | operator-, operator+, GetContentRegionAvail, GetCursorScreenPos, GetWindowPos |  |
| `GetWindowContentRegionMin` | 10977-10981 | ImVec2 () | operator- |  |
| `GetWindowContentRegionMax` | 10983-10987 | ImVec2 () | operator- |  |
| `BeginGroup` | 10993-11020 | void () | resize, back, operator=, ImVec2 |  |
| `EndGroup` | 11022-11086 | void () | back, ErrorCheckUsingSetCursorPosToExtendParentBoundaries, ImRect, ImMax, operator=, pop_back, ItemSize, GetSize (+2) |  |
| `CalcScrollEdgeSnap` | 11097-11104 | static float (float, float, float, float, float) | ImLerp |  |
| `CalcNextScrollFromScrollTargetAndClamp` | 11106-11129 | static ImVec2 (ImGuiWindow *) | ImVec2, operator[], CalcScrollEdgeSnap, ImMax, ImMin |  |
| `ScrollToItem` | 11131-11136 | void (ImGuiScrollFlags) | ScrollToRectEx |  |
| `ScrollToRect` | 11138-11141 | void (ImGuiWindow *, const ImRect &, ImGuiScrollFlags) | ScrollToRectEx |  |
| `ScrollToRectEx` | 11144-11214 | ImVec2 (ImGuiWindow *, const ImRect &, ImGuiScrollFlags) | ImRect, operator-, ImVec2, operator+, ImMin, GetWidth, GetHeight, SetScrollFromPosX (+5) |  |
| `GetScrollX` | 11216-11220 | float () |  |  |
| `GetScrollY` | 11222-11226 | float () |  |  |
| `GetScrollMaxX` | 11228-11232 | float () |  |  |
| `GetScrollMaxY` | 11234-11238 | float () |  |  |
| `SetScrollX` | 11240-11245 | void (ImGuiWindow *, float) |  |  |
| `SetScrollY` | 11247-11252 | void (ImGuiWindow *, float) |  |  |
| `SetScrollX` | 11254-11258 | void (float) | SetScrollX |  |
| `SetScrollY` | 11260-11264 | void (float) | SetScrollY |  |
| `SetScrollFromPosX` | 11276-11282 | void (ImGuiWindow *, float, float) |  |  |
| `SetScrollFromPosY` | 11284-11290 | void (ImGuiWindow *, float, float) |  |  |
| `SetScrollFromPosX` | 11292-11296 | void (float, float) | SetScrollFromPosX |  |
| `SetScrollFromPosY` | 11298-11302 | void (float, float) | SetScrollFromPosY |  |
| `SetScrollHereX` | 11305-11315 | void (float) | ImMax, ImLerp, SetScrollFromPosX |  |
| `SetScrollHereY` | 11318-11328 | void (float) | ImMax, ImLerp, SetScrollFromPosY |  |
| `BeginTooltip` | 11334-11337 | bool () | BeginTooltipEx |  |
| `BeginItemTooltip` | 11339-11344 | bool () | IsItemHovered, BeginTooltipEx |  |
| `BeginTooltipEx` | 11346-11390 | bool (ImGuiTooltipFlags, ImGuiWindowFlags) | operator+, operator*, ImVec2, SetNextWindowPos, SetNextWindowBgAlpha, ImFormatString, SetWindowHiddenAndSkipItemsForCur… |  |
| `EndTooltip` | 11392-11396 | void () | End |  |
| `SetTooltip` | 11398-11404 | void (const char *, ...) | __vcrt_assert_va_start_is_not_reference, __va_start, SetTooltipV |  |
| `SetTooltipV` | 11406-11412 | void (const char *, va_list) | BeginTooltipEx, TextV, EndTooltip |  |
| `SetItemTooltip` | 11416-11423 | void (const char *, ...) | __vcrt_assert_va_start_is_not_reference, __va_start, IsItemHovered, SetTooltipV |  |
| `SetItemTooltipV` | 11425-11429 | void (const char *, va_list) | IsItemHovered, SetTooltipV |  |
| `IsPopupOpen` | 11437-11466 | bool (ImGuiID, ImGuiPopupFlags) | operator[] |  |
| `IsPopupOpen` | 11468-11475 | bool (const char *, ImGuiPopupFlags) | GetID, IsPopupOpen |  |
| `GetTopMostPopupModal` | 11478-11486 | ImGuiWindow *() |  |  |
| `GetTopMostAndVisiblePopupModal` | 11489-11497 | ImGuiWindow *() | IsWindowActiveAndVisible |  |
| `FindBlockingModal` | 11513-11534 | ImGuiWindow *(ImGuiWindow *) | IsWindowWithinBeginStackOf |  |
| `OpenPopup` | 11536-11542 | void (const char *, ImGuiPopupFlags) | GetID, DebugLog, OpenPopupEx |  |
| `OpenPopup` | 11544-11547 | void (ImGuiID, ImGuiPopupFlags) | OpenPopupEx |  |
| `OpenPopupEx` | 11553-11604 | void (ImGuiID, ImGuiPopupFlags) | IsPopupOpen, ImGuiPopupData, back, operator=, NavCalcPreferredRefPos, IsMousePosValid, DebugLog, push_back (+2) |  |
| `ClosePopupsOverWindow` | 11608-11652 | void (ImGuiWindow *, bool) | operator[], IsWindowWithinBeginStackOf, DebugLog, ClosePopupToLevel |  |
| `ClosePopupsExceptModals` | 11654-11667 | void () | operator[], ClosePopupToLevel |  |
| `ClosePopupToLevel` | 11669-11692 | void (int, bool) | DebugLog, operator[], ImGuiPopupData, resize, FocusTopMostWindowUnderOne, FocusWindow |  |
| `CloseCurrentPopup` | 11695-11723 | void () | operator[], DebugLog, ClosePopupToLevel |  |
| `BeginPopupEx` | 11726-11744 | bool (ImGuiID, ImGuiWindowFlags) | IsPopupOpen, ClearFlags, ImFormatString, Begin, EndPopup |  |
| `BeginPopupMenuEx` | 11746-11763 | bool (ImGuiID, const char *, ImGuiWindowFlags) | IsPopupOpen, ClearFlags, ImFormatString, Begin, EndPopup |  |
| `BeginPopup` | 11765-11776 | bool (const char *, ImGuiWindowFlags) | ClearFlags, GetID, BeginPopupEx |  |
| `BeginPopupModal` | 11782-11814 | bool (const char *, bool *, ImGuiWindowFlags) | GetID, IsPopupOpen, ClearFlags, GetMainViewport, SetNextWindowPos, GetCenter, ImVec2, Begin (+2) |  |
| `EndPopup` | 11816-11833 | void () | NavMoveRequestTryWrapping, End |  |
| `OpenPopupOnItemClick` | 11837-11848 | void (const char *, ImGuiPopupFlags) | IsMouseReleased, IsItemHovered, GetID, OpenPopupEx |  |
| `BeginPopupContextItem` | 11866-11878 | bool (const char *, ImGuiPopupFlags) | GetID, IsMouseReleased, IsItemHovered, OpenPopupEx, BeginPopupEx |  |
| `BeginPopupContextWindow` | 11880-11892 | bool (const char *, ImGuiPopupFlags) | GetID, IsMouseReleased, IsWindowHovered, IsAnyItemHovered, OpenPopupEx, BeginPopupEx |  |
| `BeginPopupContextVoid` | 11894-11906 | bool (const char *, ImGuiPopupFlags) | GetID, IsMouseReleased, IsWindowHovered, GetTopMostPopupModal, OpenPopupEx, BeginPopupEx |  |
| `FindBestWindowPosForPopupEx` | 11913-11985 | ImVec2 (const ImVec2 &, const ImVec2 &, ImGuiDir *, const ImRect &, const ImRect &, ImGui… | ImClamp, operator-, ImVec2, operator=, Contains, ImRect, operator+, ImMax (+1) |  |
| `GetPopupAllowedExtentRect` | 11988-11996 | ImRect (ImGuiWindow *) | GetMainRect, GetMainViewport, ImVec2, Expand, GetWidth, GetHeight, ImRect |  |
| `FindBestWindowPosForPopup` | 11998-12052 | ImVec2 (ImGuiWindow *) | GetPopupAllowedExtentRect, operator[], ImRect, operator=, FindBestWindowPosForPopupEx, NavCalcPreferredRefPos, NavCalcP… |  |
| `SetWindowFocus` | 12070-12073 | void () | FocusWindow |  |
| `SetWindowFocus` | 12075-12086 | void (const char *) | FindWindowByName, FocusWindow |  |
| `SetNextWindowFocus` | 12088-12092 | void () |  |  |
| `IsWindowFocused` | 12095-12115 | bool (ImGuiFocusedFlags) | GetCombinedRootWindow, IsWindowChildOf |  |
| `FindWindowFocusIndex` | 12117-12125 | static int (ImGuiWindow *) |  |  |
| `UpdateWindowInFocusOrderList` | 12127-12148 | static void (ImGuiWindow *, bool, ImGuiWindowFlags) | push_back, operator[], erase |  |
| `BringWindowToFocusFront` | 12150-12169 | void (ImGuiWindow *) | back, operator[] |  |
| `BringWindowToDisplayFront` | 12172-12185 | void (ImGuiWindow *) | back, operator[], memmove |  |
| `BringWindowToDisplayBack` | 12187-12199 | void (ImGuiWindow *) | operator[], memmove |  |
| `BringWindowToDisplayBehind` | 12201-12221 | void (ImGuiWindow *, ImGuiWindow *) | FindWindowDisplayIndex, memmove, operator[] |  |
| `FindWindowDisplayIndex` | 12223-12227 | int (ImGuiWindow *) | index_from_ptr, find |  |
| `FocusWindow` | 12230-12288 | void (ImGuiWindow *, ImGuiFocusRequestFlags) | FindBlockingModal, DebugLog, BringWindowToDisplayBehind, ClosePopupsOverWindow, GetTopMostPopupModal, NavRestoreLastChi… |  |
| `FocusTopMostWindowUnderOne` | 12290-12319 | void (ImGuiWindow *, ImGuiWindow *, ImGuiViewport *, ImGuiFocusRequestFlags) | FindWindowFocusIndex, operator[], FocusWindow |  |
| `SetNavCursorVisible` | 12329-12335 | void (bool) |  |  |
| `SetNavCursorVisibleAfterMove` | 12338-12344 | void () |  |  |
| `SetNavWindow` | 12346-12357 | void (ImGuiWindow *) | DebugLog, NavUpdateAnyRequestFlag |  |
| `NavHighlightActivated` | 12359-12364 | void (ImGuiID) |  |  |
| `NavClearPreferredPosForAxis` | 12366-12370 | void (ImGuiAxis) | operator[] |  |
| `SetNavID` | 12372-12386 | void (ImGuiID, ImGuiNavLayer, ImGuiID, const ImRect &) | SetNavFocusScope, operator=, NavClearPreferredPosForAxis |  |
| `SetFocusID` | 12388-12414 | void (ImGuiID, ImGuiWindow *) | SetNavWindow, SetNavFocusScope, operator=, WindowRectAbsToRel, NavClearPreferredPosForAxis |  |
| `ImGetDirQuadrantFromDelta` | 12416-12421 | static ImGuiDir (float, float) | fabsf |  |
| `NavScoreItemDistInterval` | 12423-12430 | static float (float, float, float, float) |  |  |
| `NavScoreItem` | 12433-12572 | static bool (ImGuiNavItemData *) | ImRect, Overlaps, ClipWithFull, NavScoreItemDistInterval, ImLerp, fabsf, ImGetDirQuadrantFromDelta |  |
| `NavApplyItemToResult` | 12574-12588 | static void (ImGuiNavItemData *) | operator=, WindowRectAbsToRel |  |
| `NavUpdateCurrentWindowIsScrollPushableX` | 12592-12597 | void () |  |  |
| `NavProcessItem` | 12601-12675 | static void () | ImClamp, ImRect, NavApplyItemToResult, NavUpdateAnyRequestFlag, NavProcessItemForTabbingRequest, NavScoreItem, Overlaps… |  |
| `NavProcessItemForTabbingRequest` | 12684-12741 | void (ImGuiID, ImGuiItemFlags, ImGuiNavMoveFlags) | NavApplyItemToResult, NavMoveRequestResolveWithLastItem, NavUpdateAnyRequestFlag |  |
| `NavMoveRequestButNoResultYet` | 12743-12747 | bool () |  |  |
| `NavMoveRequestSubmit` | 12750-12773 | void (ImGuiDir, ImGuiDir, ImGuiNavMoveFlags, ImGuiScrollFlags) | Clear, NavUpdateAnyRequestFlag |  |
| `NavMoveRequestResolveWithLastItem` | 12775-12781 | void (ImGuiNavItemData *) | NavApplyItemToResult, NavUpdateAnyRequestFlag |  |
| `NavMoveRequestResolveWithPastTreeNode` | 12784-12794 | void (ImGuiNavItemData *, ImGuiTreeNodeStackData *) | operator=, NavApplyItemToResult, NavClearPreferredPosForAxis, NavUpdateAnyRequestFlag |  |
| `NavMoveRequestCancel` | 12796-12801 | void () | NavUpdateAnyRequestFlag |  |
| `NavMoveRequestForward` | 12804-12814 | void (ImGuiDir, ImGuiDir, ImGuiNavMoveFlags, ImGuiScrollFlags) | NavMoveRequestCancel |  |
| `NavMoveRequestTryWrapping` | 12818-12827 | void (ImGuiWindow *, ImGuiNavMoveFlags) |  |  |
| `NavSaveLastChildNavWindowIntoParent` | 12831-12838 | static void (ImGuiWindow *) |  |  |
| `NavRestoreLastChildNavWindow` | 12842-12847 | static ImGuiWindow *(ImGuiWindow *) |  |  |
| `NavRestoreLayer` | 12849-12870 | void (ImGuiNavLayer) | NavRestoreLastChildNavWindow, DebugLog, SetNavID, NavInitWindow |  |
| `NavUpdateAnyRequestFlag` | 12872-12878 | static void () |  |  |
| `NavInitWindow` | 12881-12910 | void (ImGuiWindow *, bool) | SetNavFocusScope, DebugLog, SetNavID, ImRect, NavUpdateAnyRequestFlag |  |
| `NavCalcPreferredRefPosSource` | 12912-12923 | static ImGuiInputSource () |  |  |
| `NavCalcPreferredRefPos` | 12925-12961 | static ImVec2 () | NavCalcPreferredRefPosSource, ImVec2, IsMousePosValid, ImRect, operator=, WindowRectRelToAbs, CalcNextScrollFromScrollT… |  |
| `GetNavTweakPressedAmount` | 12963-12984 | float (ImGuiAxis) | GetTypematicRepeatRate, GetKeyPressedAmount, IsKeyDown |  |
| `NavUpdate` | 12986-13157 | static void () | IsKeyDown, NavInitRequestApplyResult, NavMoveRequestApplyResult, NavSaveLastChildNavWindowIntoParent, NavUpdateWindowin… |  |
| `NavInitRequestApplyResult` | 13159-13186 | void () | DebugLog, SetNavID, SetNavCursorVisibleAfterMove |  |
| `NavBiasScoringRect` | 13189-13211 | static void (ImRect &, ImVec2 &, ImGuiDir, ImGuiNavMoveFlags) | ImVec2, ImMin, GetCenter |  |
| `NavUpdateCreateMoveRequest` | 13213-13328 | void () | DebugLog, IsActiveIdUsingNavDir, IsKeyPressed, operator=, ImRect, NavUpdatePageUpPageDown, TranslateY, NavMoveRequestSu… |  |
| `NavUpdateCreateTabbingRequest` | 13330-13355 | void () | IsKeyPressed, NavMoveRequestSubmit |  |
| `NavMoveRequestApplyResult` | 13358-13469 | void () | SetNavCursorVisibleAfterMove, NavClearPreferredPosForAxis, DebugLog, WindowRectRelToAbs, ScrollToRectEx, SetScrollY, Cl… |  |
| `NavUpdateCancelRequest` | 13475-13523 | static void () | IsKeyPressed, DebugLog, ClearActiveID, NavRestoreLayer, SetNavCursorVisibleAfterMove, FocusWindow, SetNavID, WindowRect… |  |
| `NavUpdatePageUpPageDown` | 13529-13601 | static float () | IsKeyDown, IsKeyPressed, NavRestoreLayer, SetScrollY, GetHeight, ImMax, IsInverted |  |
| `NavEndFrame` | 13603-13616 | static void () | NavUpdateWindowingOverlay, NavMoveRequestButNoResultYet, NavUpdateCreateWrappingRequest |  |
| `NavUpdateCreateWrappingRequest` | 13618-13675 | static void () | ImRect, TranslateY, GetHeight, TranslateX, GetWidth, operator=, NavClearPreferredPosForAxis, NavMoveRequestForward |  |
| `IsWindowNavFocusable` | 13680-13683 | bool (ImGuiWindow *) |  |  |
| `FindWindowNavFocusable` | 13685-13692 | static ImGuiWindow *(int, int, int) | IsWindowNavFocusable, operator[] |  |
| `NavUpdateWindowingTarget` | 13694-13711 | static void (int) | FindWindowFocusIndex, FindWindowNavFocusable, operator=, ImVec2 |  |
| `NavUpdateWindowingApplyFocus` | 13714-13738 | static void (ImGuiWindow *) | ClearActiveID, SetNavCursorVisibleAfterMove, ClosePopupsOverWindow, FocusWindow, NavInitWindow |  |
| `NavUpdateWindowing` | 13743-13924 | static void () | GetTopMostPopupModal, ImMax, ImHashStr, Shortcut, IsKeyPressed, FindWindowNavFocusable, operator=, ImVec2 (+20) |  |
| `GetFallbackWindowNameForWindowingList` | 13927-13934 | static const char *(ImGuiWindow *) | LocalizeGetMsg, strcmp |  |
| `NavUpdateWindowingOverlay` | 13937-13967 | void () | FindWindowByName, GetMainViewport, SetNextWindowSizeConstraints, ImVec2, SetNextWindowPos, GetCenter, PushStyleVar, ope… |  |
| `IsDragDropActive` | 13973-13977 | bool () |  |  |
| `ClearDragDrop` | 13979-13993 | void () | DebugLog, Clear, clear, memset |  |
| `BeginTooltipHidden` | 13995-14001 | bool () | Begin, SetWindowHiddenAndSkipItemsForCurrentFrame |  |
| `BeginDragDropSource` | 14010-14127 | bool (ImGuiDragDropFlags) | GetIDFromRectangle, KeepAliveID, ItemHoverable, SetActiveID, FocusWindow, back, IsMouseDragging, SetActiveIdUsingAllKey… |  |
| `EndDragDropSource` | 14129-14142 | void () | EndTooltip, ClearDragDrop |  |
| `SetDragDropPayload` | 14145-14187 | bool (const char *, const void *, size_t, ImGuiCond) | ImStrncpy, resize, memcpy, memset |  |
| `BeginDragDropTargetCustom` | 14189-14211 | bool (const ImRect &, ImGuiID) | IsMouseHoveringRect, operator= |  |
| `BeginDragDropTarget` | 14217-14246 | bool () | GetIDFromRectangle, KeepAliveID, operator= |  |
| `IsDragDropPayloadBeingAccepted` | 14248-14252 | bool () |  |  |
| `AcceptDragDropPayload` | 14254-14293 | const ImGuiPayload *(const char *, ImGuiDragDropFlags) | IsDataType, ImRect, GetWidth, GetHeight, RenderDragDropTargetRect, IsMouseDown, DebugLog |  |
| `RenderDragDropTargetRect` | 14296-14309 | void (const ImRect &, const ImRect &) | ImRect, ClipWith, Expand, Contains, PushClipRectFullScreen, AddRect, GetColorU32, PopClipRect |  |
| `GetDragDropPayload` | 14311-14315 | const ImGuiPayload *() |  |  |
| `EndDragDropTarget` | 14317-14327 | void () | ClearDragDrop |  |
| `LogTextV` | 14337-14349 | static void (ImGuiContext &, const char *, va_list) | resize, appendfv, ImFileWrite, c_str, size |  |
| `LogText` | 14351-14361 | void (const char *, ...) | __vcrt_assert_va_start_is_not_reference, __va_start, LogTextV |  |
| `LogTextV` | 14363-14370 | void (const char *, va_list) | LogTextV |  |
| `LogRenderedText` | 14375-14431 | void (const ImVec2 *, const char *, const char *) | FindRenderedTextEnd, LogText, LogRenderedText, strlen, ImStreolRange |  |
| `LogBegin` | 14434-14450 | void (ImGuiLogFlags, int) |  |  |
| `LogSetNextTextDecoration` | 14453-14458 | void (const char *, const char *) |  |  |
| `LogToTTY` | 14460-14470 | void (int) | LogBegin, __acrt_iob_func |  |
| `LogToFile` | 14473-14495 | void (int, const char *) | ImFileOpen, LogBegin |  |
| `LogToClipboard` | 14498-14504 | void (int) | LogBegin |  |
| `LogToBuffer` | 14506-14512 | void (int) | LogBegin |  |
| `LogFinish` | 14514-14546 | void () | LogText, fflush, ImFileClose, empty, SetClipboardText, begin, clear |  |
| `LogButtons` | 14550-14575 | void () | PushID, Button, SameLine, PushItemFlag, SetNextItemWidth, SliderInt, PopItemFlag, PopID (+3) |  |
| `UpdateSettings` | 14597-14622 | void () | LoadIniSettingsFromDisk, SaveIniSettingsToDisk |  |
| `MarkIniSettingsDirty` | 14624-14629 | void () |  |  |
| `MarkIniSettingsDirty` | 14631-14637 | void (ImGuiWindow *) |  |  |
| `AddSettingsHandler` | 14639-14644 | void (const ImGuiSettingsHandler *) | push_back |  |
| `RemoveSettingsHandler` | 14646-14651 | void (const char *) | FindSettingsHandler, erase |  |
| `FindSettingsHandler` | 14653-14661 | ImGuiSettingsHandler *(const char *) | ImHashStr |  |
| `ClearIniSettings` | 14664-14671 | void () | clear, ClearAllFn |  |
| `LoadIniSettingsFromDisk` | 14673-14682 | void (const char *) | ImFileLoadToMemory, LoadIniSettingsFromMemory, MemFree |  |
| `LoadIniSettingsFromMemory` | 14686-14754 | void (const char *, size_t) | strlen, resize, memcpy, ReadInitFn, ImStrchrRange, FindSettingsHandler, ReadOpenFn, ReadLineFn (+1) |  |
| `SaveIniSettingsToDisk` | 14756-14770 | void (const char *) | SaveIniSettingsToMemory, ImFileOpen, ImFileWrite, ImFileClose |  |
| `SaveIniSettingsToMemory` | 14773-14784 | const char *(size_t *) | resize, push_back, WriteAllFn, size, c_str |  |
| `CreateNewWindowSettings` | 14786-14807 | ImGuiWindowSettings *(const char *) | strstr, strlen, alloc_chunk, ImNewWrapper, ImGuiWindowSettings, ImHashStr, memcpy, GetName |  |
| `FindWindowSettingsByID` | 14811-14818 | ImGuiWindowSettings *(ImGuiID) | begin, next_chunk |  |
| `FindWindowSettingsByWindow` | 14821-14827 | ImGuiWindowSettings *(ImGuiWindow *) | ptr_from_offset, FindWindowSettingsByID |  |
| `ClearWindowSettings` | 14830-14841 | void (const char *) | FindWindowByName, InitOrLoadWindowSettings, FindWindowSettingsByWindow, FindWindowSettingsByID, ImHashStr |  |
| `WindowSettingsHandler_ClearAll` | 14843-14849 | static void (ImGuiContext *, ImGuiSettingsHandler *) | clear |  |
| `WindowSettingsHandler_ReadOpen` | 14851-14862 | static void *(ImGuiContext *, ImGuiSettingsHandler *, const char *) | ImHashStr, FindWindowSettingsByID, operator=, ImGuiWindowSettings, CreateNewWindowSettings |  |
| `WindowSettingsHandler_ReadLine` | 14864-14873 | static void (ImGuiContext *, ImGuiSettingsHandler *, void *, const char *) | sscanf, operator=, ImVec2ih |  |
| `WindowSettingsHandler_ApplyAll` | 14876-14886 | static void (ImGuiContext *, ImGuiSettingsHandler *) | begin, next_chunk, FindWindowByID, ApplyWindowSettings |  |
| `WindowSettingsHandler_WriteAll` | 14888-14934 | static void (ImGuiContext *, ImGuiSettingsHandler *, ImGuiTextBuffer *) | FindWindowSettingsByWindow, CreateNewWindowSettings, offset_from_ptr, operator=, ImVec2ih, reserve, size, begin (+4) |  |
| `LocalizeRegisterEntries` | 14940-14945 | void (const ImGuiLocEntry *, int) |  |  |
| `GetMainViewport` | 14957-14961 | ImGuiViewport *() | operator[] |  |
| `SetWindowViewport` | 14963-14966 | void (ImGuiWindow *, ImGuiViewportP *) |  |  |
| `ScaleWindow` | 14968-14975 | static void (ImGuiWindow *, float) | ImVec2, operator=, ImFloor, operator+, operator*, operator-, ImTrunc |  |
| `ScaleWindowsInViewport` | 14978-14984 | void (ImGuiViewportP *, float) | ScaleWindow |  |
| `UpdateViewportsNewFrame` | 14987-15008 | static void () | operator[], operator=, ImVec2, UpdateWorkRect |  |
| `Platform_GetClipboardTextFn_DefaultImpl` | 15034-15055 | static const char *(ImGuiContext *) | clear, OpenClipboard, GetClipboardData, CloseClipboard, GlobalLock, WideCharToMultiByte, resize, GlobalUnlock |  |
| `Platform_SetClipboardTextFn_DefaultImpl` | 15057-15075 | static void (ImGuiContext *, const char *) | OpenClipboard, MultiByteToWideChar, GlobalAlloc, CloseClipboard, GlobalLock, GlobalUnlock, EmptyClipboard, SetClipboard… |  |
| `Platform_OpenInShellFn_DefaultImpl` | 15171-15178 | static bool (ImGuiContext *, const char *) | MultiByteToWideChar, ImVector, resize, ShellExecuteW |  |
| `Platform_SetImeDataFn_DefaultImpl` | 15219-15241 | static void (ImGuiContext *, ImGuiViewport *, ImGuiPlatformImeData *) | ImmGetContext, ImmSetCompositionWindow, ImmSetCandidateWindow, ImmReleaseContext |  |
| `DebugRenderViewportThumbnail` | 15274-15303 | void (ImDrawList *, ImGuiViewportP *, const ImRect &) | operator/, GetSize, operator-, operator*, AddRectFilled, GetColorU32, Rect, TitleBarRect (+10) |  |
| `RenderViewportsThumbnails` | 15305-15322 | static void () | ImRect, operator[], operator+, ImVec2, operator-, operator*, DebugRenderViewportThumbnail, Dummy (+1) |  |
| `DebugRenderKeyboardPreview` | 15325-15372 | void (ImDrawList *) | GetFontSize, operator*, ImVec2, GetCursorScreenPos, Dummy, operator-, IsItemVisible, PushClipRect (+6) |  |
| `DebugTextEncoding` | 15375-15408 | void (const char *) | Text, BeginTable, TableSetupColumn, TableHeadersRow, ImTextCharFromUtf8, TableNextColumn, SameLine, FindGlyphNoFallback… |  |
| `DebugFlashStyleColorStop` | 15410-15416 | static void () | operator= |  |
| `DebugFlashStyleColor` | 15419-15426 | void (ImGuiCol) | DebugFlashStyleColorStop, operator= |  |
| `UpdateDebugToolFlashStyleColor` | 15428-15437 | void () | ColorConvertHSVtoRGB, cosf, DebugFlashStyleColorStop |  |
| `FormatTextureIDForDebugDisplay` | 15439-15448 | static const char *(char *, int, ImTextureID) | (unnamed union at D:\AI\Apps\mlbts-native\runtime\third_party\imgui\imgui.cpp:15441:5), memcpy, ImMin, ImFormatString |  |
| `MetricsHelpMarker` | 15451-15461 | static void (const char *) | TextDisabled, BeginItemTooltip, PushTextWrapPos, GetFontSize, TextUnformatted, PopTextWrapPos, EndTooltip |  |
| `ShowFontAtlas` | 15464-15480 | void (ImFontAtlas *) | PushID, DebugNodeFont, PopID, TreeNode, PushStyleVar, ImMax, ImageWithBg, ImVec2 (+3) |  |
| `ShowMetricsWindow` | 15482-16065 | void (bool *) | ShowDebugLogWindow, ShowIDStackToolWindow, Begin, GetCurrentWindow, End, DebugBreakClearData, Text, SameLine (+91) |  |
| `DebugBreakClearData` | 16067-16074 | void () |  |  |
| `DebugBreakButtonTooltip` | 16076-16086 | void (bool, const char *) | BeginItemTooltip, Text, Separator, TextUnformatted, EndTooltip |  |
| `DebugBreakButton` | 16090-16123 | bool (const char *, const char *) | GetCurrentWindow, GetID, CalcTextSize, operator+, ImVec2, ImRect, ItemSize, ItemAdd (+12) |  |
| `DebugNodeColumns` | 16126-16134 | void (ImGuiOldColumns *) | TreeNode, BulletText, index_from_ptr, GetColumnOffsetFromNorm, TreePop |  |
| `DebugNodeDrawList` | 16137-16230 | void (ImGuiWindow *, ImGuiViewportP *, const ImDrawList *, const char *) | back, TreeNode, GetWindowDrawList, SameLine, TextColored, ImVec4, TreePop, GetForegroundDrawList (+17) |  |
| `DebugNodeDrawCmdShowMeshAndBoundingBox` | 16233-16260 | void (ImDrawList *, const ImDrawList *, const ImDrawCmd *, bool, bool) | ImRect, ImVec2, Add, operator=, AddPolyline, AddRect, ImTrunc |  |
| `DebugNodeFont` | 16263-16364 | void (ImFont *) | TreeNode, Indent, PushFont, Text, PopFont, Unindent, SmallButton, GetIO (+24) |  |
| `DebugNodeFontGlyph` | 16366-16374 | void (ImFont *, const ImFontGlyph *) | Text, Separator |  |
| `DebugNodeStorage` | 16377-16387 | void (ImGuiStorage *, const char *) | TreeNode, size_in_bytes, BulletText, DebugLocateItemOnHover, TreePop |  |
| `DebugNodeTabBar` | 16390-16428 | void (ImGuiTabBar *, const char *) | GetFrameCount, ImFormatString, ImMin, operator[], TabBarGetTabName, PushStyleColor, GetStyleColorVec4, TreeNode (+13) |  |
| `DebugNodeViewport` | 16430-16451 | void (ImGuiViewportP *) | SetNextItemOpen, TreeNode, IsItemHovered, BulletText, DebugNodeDrawList, TreePop |  |
| `DebugNodeWindow` | 16453-16519 | void (ImGuiWindow *, const char *) | BulletText, PushStyleColor, GetStyleColorVec4, TreeNodeEx, PopStyleColor, IsItemHovered, AddRect, GetForegroundDrawList… |  |
| `DebugNodeWindowSettings` | 16521-16529 | void (ImGuiWindowSettings *) | BeginDisabled, Text, GetName, EndDisabled |  |
| `DebugNodeWindowsList` | 16531-16542 | void (ImVector<ImGuiWindow *> *, const char *) | TreeNode, PushID, operator[], DebugNodeWindow, PopID, TreePop |  |
| `DebugNodeWindowsListByBeginStackParent` | 16545-16560 | void (ImGuiWindow **, int, ImGuiWindow *) | ImFormatString, DebugNodeWindow, Indent, DebugNodeWindowsListByBeginStackParent, Unindent |  |
| `DebugLog` | 16566-16572 | void (const char *, ...) | __vcrt_assert_va_start_is_not_reference, __va_start, DebugLogV |  |
| `DebugLogV` | 16574-16593 | void (const char *, va_list) | size, appendf, appendfv, append, c_str, printf, begin |  |
| `SameLineOrWrap` | 16596-16603 | static void (const ImVec2 &) | ImVec2, Contains, ImRect, operator+, SameLine |  |
| `ShowDebugLogFlag` | 16605-16628 | static void (const char *, ImGuiDebugLogFlags) | ImVec2, GetFrameHeight, CalcTextSize, SameLineOrWrap, PushStyleColor, ImLerp, ImVec4, CheckboxFlags (+2) |  |
| `ShowDebugLogWindow` | 16630-16697 | void (bool *) | SetNextWindowSize, ImVec2, GetFontSize, Begin, GetCurrentWindow, End, CheckboxFlags, SetItemTooltip (+22) |  |
| `DebugTextUnformattedWithLocateItem` | 16700-16719 | void (const char *, const char *) | TextUnformatted, IsItemHovered, ImRect, sscanf, ImCharIsXdigitA, CalcTextSize, operator=, operator+ (+3) |  |
| `DebugDrawCursorPos` | 16726-16733 | void (ImU32) | ImVec2, AddLine |  |
| `DebugDrawLineExtents` | 16736-16746 | void (ImU32) | AddLine, ImVec2 |  |
| `DebugDrawItemRect` | 16749-16754 | void (ImU32) | AddRect, GetForegroundDrawList |  |
| `DebugLocateItem` | 16759-16765 | void (ImGuiID) |  |  |
| `DebugLocateItemOnHover` | 16768-16783 | void (ImGuiID) | IsItemHovered, DebugLocateItem, AddRect, GetForegroundDrawList, operator-, ImVec2, operator+, DebugBreakButtonTooltip (… |  |
| `DebugLocateItemResolveWithLastItem` | 16785-16802 | void () | __debugbreak, ImGuiLastItemData, GetForegroundDrawList, ImRect, Expand, ImVec2, AddRect, AddLine |  |
| `DebugStartItemPicker` | 16804-16808 | void () |  |  |
| `UpdateDebugToolItemPicker` | 16811-16842 | void () | SetMouseCursor, IsKeyPressed, IsMouseClicked, SetNextWindowBgAlpha, BeginTooltip, Text, TextColored, GetStyleColorVec4 … |  |
| `UpdateDebugToolStackQueries` | 16845-16882 | void () | resize, operator[] |  |
| `DebugHookIdInfo` | 16885-16930 | void (ImGuiID, ImGuiDataType, const void *, const void *) | resize, ImGuiStackLevelInfo, operator[], ImFormatString, strlen |  |
| `StackToolFormatLevelInfo` | 16932-16947 | static int (ImGuiIDStackTool *, int, bool, char *, size_t) | operator[], FindWindowByID, ImFormatString |  |
| `ShowIDStackToolWindow` | 16950-17026 | void (bool *) | SetNextWindowSize, ImVec2, GetFontSize, Begin, GetCurrentWindow, End, resize, StackToolFormatLevelInfo (+24) |  |

## `runtime/third_party/imgui/imgui.h`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ImVec2` | 297 | void () |  |  |
| `ImVec2` | 298 | void (float, float) |  |  |
| `operator[]` | 299 | float &(size_t) |  |  |
| `operator[]` | 300 | float (size_t) const |  |  |
| `ImVec4` | 310 | void () |  |  |
| `ImVec4` | 311 | void (float, float, float, float) |  |  |
| `ImGuiTableSortSpecs` | 2019 | void () | memset |  |
| `ImGuiTableColumnSortSpecs` | 2030 | void () | memset |  |
| `operator new` | 2054 | void *(size_t, ImNewWrapper, void *) |  |  |
| `operator delete` | 2055 | void (void *, ImNewWrapper, void *) noexcept |  |  |
| `IM_DELETE` | 2060 | void (T *) | MemFree |  |
| `ImVector<T>` | 2087 | void () |  |  |
| `operator=` | 2089 | ImVector<T> &(const ImVector<T> &) | clear |  |
| `~ImVector<T>` | 2090 | void () | MemFree |  |
| `clear` | 2092 | void () | MemFree |  |
| `clear_delete` | 2093 | void () | clear |  |
| `clear_destruct` | 2094 | void () | clear |  |
| `empty` | 2096 | bool () const |  |  |
| `size_in_bytes` | 2098 | int () const |  |  |
| `operator[]` | 2101 | T &(int) |  |  |
| `operator[]` | 2102 | const T &(int) const |  |  |
| `begin` | 2104 | T *() |  |  |
| `begin` | 2105 | const T *() const |  |  |
| `end` | 2106 | T *() |  |  |
| `end` | 2107 | const T *() const |  |  |
| `front` | 2109 | const T &() const |  |  |
| `back` | 2110 | T &() |  |  |
| `back` | 2111 | const T &() const |  |  |
| `swap` | 2112 | void (ImVector<T> &) |  |  |
| `_grow_capacity` | 2114 | int (int) const |  |  |
| `resize` | 2115 | void (int) | reserve, _grow_capacity |  |
| `resize` | 2116 | void (int, const T &) | reserve, _grow_capacity |  |
| `shrink` | 2117 | void (int) |  |  |
| `reserve` | 2118 | void (int) | MemAlloc, MemFree |  |
| `reserve_discard` | 2119 | void (int) | MemFree, MemAlloc |  |
| `push_back` | 2122 | void (const T &) | reserve, _grow_capacity |  |
| `pop_back` | 2123 | void () |  |  |
| `push_front` | 2124 | void (const T &) | push_back, insert |  |
| `erase` | 2125 | T *(const T *) |  |  |
| `erase` | 2126 | T *(const T *, const T *) |  |  |
| `insert` | 2128 | T *(const T *, const T &) | reserve, _grow_capacity |  |
| `contains` | 2129 | bool (const T &) const |  |  |
| `find` | 2130 | T *(const T &) |  |  |
| `index_from_ptr` | 2135 | int (const T *) const |  |  |
| `SelectAll` | 2510 | void () |  |  |
| `ClearSelection` | 2511 | void () |  |  |
| `HasSelection` | 2512 | bool () const |  |  |
| `ImGuiPayload` | 2540 | void () | Clear |  |
| `Clear` | 2541 | void () | memset |  |
| `IsDataType` | 2542 | bool (const char *) const | strcmp |  |
| `IsPreview` | 2543 | bool () const |  |  |
| `IsDelivery` | 2544 | bool () const |  |  |
| `ImGuiOnceUponAFrame` | 2563 | void () |  |  |
| `Clear` | 2575 | void () | Build |  |
| `IsActive` | 2576 | bool () const | empty |  |
| `ImGuiTextRange` | 2584 | void () |  |  |
| `ImGuiTextRange` | 2585 | void (const char *, const char *) |  |  |
| `empty` | 2586 | bool () const |  |  |
| `ImGuiTextBuffer` | 2601 | void () |  |  |
| `operator[]` | 2602 | char (int) const |  |  |
| `begin` | 2603 | const char *() const | front |  |
| `end` | 2604 | const char *() const | back |  |
| `size` | 2605 | int () const |  |  |
| `empty` | 2606 | bool () const |  |  |
| `clear` | 2607 | void () | clear |  |
| `resize` | 2608 | void (int) | resize |  |
| `reserve` | 2609 | void (int) | reserve |  |
| `c_str` | 2610 | const char *() const |  |  |
| `ImGuiStoragePair` | 2621 | void (ImGuiID, int) |  |  |
| `ImGuiStoragePair` | 2622 | void (ImGuiID, float) |  |  |
| `ImGuiStoragePair` | 2623 | void (ImGuiID, void *) |  |  |
| `Clear` | 2642 | void () | clear |  |
| `IncludeItemByIndex` | 2712 | void (int) | IncludeItemsByIndex |  |
| `IncludeRangeByIndices` | 2721 | void (int, int) | IncludeItemsByIndex |  |
| `ForceDisplayRangeByIndices` | 2722 | void (int, int) | IncludeItemsByIndex |  |
| `operator*` | 2735 | static ImVec2 (const ImVec2 &, const float) | ImVec2 |  |
| `operator/` | 2736 | static ImVec2 (const ImVec2 &, const float) | ImVec2 |  |
| `operator+` | 2737 | static ImVec2 (const ImVec2 &, const ImVec2 &) | ImVec2 |  |
| `operator-` | 2738 | static ImVec2 (const ImVec2 &, const ImVec2 &) | ImVec2 |  |
| `operator*` | 2739 | static ImVec2 (const ImVec2 &, const ImVec2 &) | ImVec2 |  |
| `operator/` | 2740 | static ImVec2 (const ImVec2 &, const ImVec2 &) | ImVec2 |  |
| `operator-` | 2741 | static ImVec2 (const ImVec2 &) | ImVec2 |  |
| `operator*=` | 2742 | static ImVec2 &(ImVec2 &, const float) |  |  |
| `operator/=` | 2743 | static ImVec2 &(ImVec2 &, const float) |  |  |
| `operator+=` | 2744 | static ImVec2 &(ImVec2 &, const ImVec2 &) |  |  |
| `operator-=` | 2745 | static ImVec2 &(ImVec2 &, const ImVec2 &) |  |  |
| `operator*=` | 2746 | static ImVec2 &(ImVec2 &, const ImVec2 &) |  |  |
| `operator/=` | 2747 | static ImVec2 &(ImVec2 &, const ImVec2 &) |  |  |
| `operator==` | 2748 | static bool (const ImVec2 &, const ImVec2 &) |  |  |
| `operator!=` | 2749 | static bool (const ImVec2 &, const ImVec2 &) |  |  |
| `operator+` | 2750 | static ImVec4 (const ImVec4 &, const ImVec4 &) | ImVec4 |  |
| `operator-` | 2751 | static ImVec4 (const ImVec4 &, const ImVec4 &) | ImVec4 |  |
| `operator*` | 2752 | static ImVec4 (const ImVec4 &, const ImVec4 &) | ImVec4 |  |
| `operator==` | 2753 | static bool (const ImVec4 &, const ImVec4 &) |  |  |
| `operator!=` | 2754 | static bool (const ImVec4 &, const ImVec4 &) |  |  |
| `ImColor` | 2789 | void () |  |  |
| `ImColor` | 2790 | void (float, float, float, float) | ImVec4 |  |
| `ImColor` | 2791 | void (const ImVec4 &) | ImVec4 |  |
| `ImColor` | 2792 | void (int, int, int, int) | ImVec4 |  |
| `ImColor` | 2793 | void (ImU32) | ImVec4 |  |
| `SetHSV` | 2798 | void (float, float, float, float) | ColorConvertHSVtoRGB |  |
| `HSV` | 2799 | ImColor (float, float, float, float) | ColorConvertHSVtoRGB, ImColor |  |
| `GetStorageIdFromIndex` | 2934 | ImGuiID (int) | AdapterIndexToStorageId |  |
| `ImDrawCmd` | 2994 | void () | memset |  |
| `GetTexID` | 2997 | ImTextureID () const |  |  |
| `ImDrawListSplitter` | 3039 | void () | memset |  |
| `~ImDrawListSplitter` | 3040 | void () noexcept | ClearFreeMemory |  |
| `Clear` | 3041 | void () |  |  |
| `GetClipRectMin` | 3120 | ImVec2 () const | back, ImVec2 |  |
| `GetClipRectMax` | 3121 | ImVec2 () const | back, ImVec2 |  |
| `PathClear` | 3167 | void () |  |  |
| `PathLineTo` | 3168 | void (const ImVec2 &) | push_back |  |
| `PathLineToMergeDuplicate` | 3169 | void (const ImVec2 &) | memcmp, push_back |  |
| `PathFillConvex` | 3170 | void (ImU32) | AddConvexPolyFilled |  |
| `PathFillConcave` | 3171 | void (ImU32) | AddConcavePolyFilled |  |
| `PathStroke` | 3172 | void (ImU32, ImDrawFlags, float) | AddPolyline |  |
| `ChannelsSplit` | 3201 | void (int) | Split |  |
| `ChannelsMerge` | 3202 | void () | Merge |  |
| `ChannelsSetCurrent` | 3203 | void (int) | SetCurrentChannel |  |
| `PrimWriteVtx` | 3213 | void (const ImVec2 &, const ImVec2 &, ImU32) | operator= |  |
| `PrimWriteIdx` | 3214 | void (ImDrawIdx) |  |  |
| `PrimVtx` | 3215 | void (const ImVec2 &, const ImVec2 &, ImU32) | PrimWriteIdx, PrimWriteVtx |  |
| `ImDrawData` | 3254 | void () | Clear |  |
| `ImFontGlyphRangesBuilder` | 3313 | void () | Clear |  |
| `Clear` | 3314 | void () | resize, memset |  |
| `GetBit` | 3315 | bool (size_t) const | operator[] |  |
| `SetBit` | 3316 | void (size_t) | operator[] |  |
| `AddChar` | 3317 | void (ImWchar) | SetBit |  |
| `ImFontAtlasCustomRect` | 3335 | void () | operator=, ImVec2 |  |
| `IsPacked` | 3336 | bool () const |  |  |
| `IsBuilt` | 3388 | bool () const |  |  |
| `SetTexID` | 3389 | void (ImTextureID) |  |  |
| `GetCustomRectByIndex` | 3422 | ImFontAtlasCustomRect *(int) | operator[] |  |
| `GetCharAdvance` | 3502 | float (ImWchar) | operator[] |  |
| `IsLoaded` | 3503 | bool () const |  |  |
| `GetDebugName` | 3504 | const char *() const |  |  |
| `ImGuiViewport` | 3556 | void () | memset |  |
| `GetCenter` | 3559 | ImVec2 () const | ImVec2 |  |
| `GetWorkCenter` | 3560 | ImVec2 () const | ImVec2 |  |
| `ImGuiPlatformImeData` | 3612 | void () | memset |  |
| `PushButtonRepeat` | 3627 | static void (bool) | PushItemFlag |  |
| `PopButtonRepeat` | 3628 | static void () | PopItemFlag |  |
| `PushTabStop` | 3629 | static void (bool) | PushItemFlag |  |
| `PopTabStop` | 3630 | static void () | PopItemFlag |  |
| `BeginChildFrame` | 3635 | static bool (ImGuiID, const ImVec2 &, ImGuiWindowFlags) | BeginChild |  |
| `EndChildFrame` | 3636 | static void () | EndChild |  |
| `ShowStackToolWindow` | 3639 | static void (bool *) | ShowIDStackToolWindow |  |
| `PushAllowKeyboardFocus` | 3645 | static void (bool) | PushItemFlag |  |
| `PopAllowKeyboardFocus` | 3646 | static void () | PopItemFlag |  |

## `runtime/third_party/imgui/imgui_draw.cpp`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `StyleColorsDark` | 182-243 | void (ImGuiStyle *) | GetStyle, operator=, ImVec4, ImLerp |  |
| `StyleColorsClassic` | 245-306 | void (ImGuiStyle *) | GetStyle, operator=, ImVec4, ImLerp |  |
| `StyleColorsLight` | 309-370 | void (ImGuiStyle *) | GetStyle, operator=, ImVec4, ImLerp |  |
| `ImDrawListSharedData` | 376-386 | void () | memset, operator=, ImVec2, cosf, sinf, ImMax |  |
| `SetCircleTessellationMaxError` | 388-401 | void (float) | ImClamp, ceilf, acosf, ImMin, cosf, ImMax |  |
| `ImDrawList` | 403-407 | void (ImDrawListSharedData *) | memset |  |
| `~ImDrawList` | 409-412 | void () noexcept | _ClearFreeMemory |  |
| `_ResetForNewFrame` | 416-440 | void () | Merge, resize, memset, Clear, push_back, ImDrawCmd |  |
| `_ClearFreeMemory` | 442-456 | void () | clear, ClearFreeMemory |  |
| `CloneOutput` | 458-466 | ImDrawList *() const | ImNewWrapper, MemAlloc, ImDrawList, operator= |  |
| `AddDrawCmd` | 468-478 | void () | ImDrawCmd, operator=, push_back |  |
| `_PopUnusedDrawCmd` | 482-491 | void () | pop_back |  |
| `AddCallback` | 493-525 | void (ImDrawCallback, void *, size_t) | AddDrawCmd, resize, memcpy |  |
| `_TryMergeDrawCmds` | 534-544 | void () | memcmp, pop_back |  |
| `_OnChangedClipRect` | 548-568 | void () | memcmp, AddDrawCmd, pop_back, operator= |  |
| `_OnChangedTextureID` | 570-590 | void () | AddDrawCmd, memcmp, pop_back |  |
| `_OnChangedVtxOffset` | 592-606 | void () | AddDrawCmd |  |
| `_CalcCircleAutoSegmentCount` | 608-616 | int (float) const | ImClamp, ceilf, acosf, ImMin |  |
| `PushClipRect` | 619-636 | void (const ImVec2 &, const ImVec2 &, bool) | ImVec4, ImMax, push_back, operator=, _OnChangedClipRect |  |
| `PushClipRectFullScreen` | 638-641 | void () | PushClipRect, ImVec2 |  |
| `PopClipRect` | 643-648 | void () | pop_back, operator=, _OnChangedClipRect |  |
| `PushTextureID` | 650-655 | void (ImTextureID) | push_back, _OnChangedTextureID |  |
| `PopTextureID` | 657-662 | void () | pop_back, _OnChangedTextureID |  |
| `_SetTextureID` | 665-671 | void (ImTextureID) | _OnChangedTextureID |  |
| `PrimReserve` | 676-699 | void (int, int) | _OnChangedVtxOffset, resize |  |
| `PrimUnreserve` | 702-710 | void (int, int) | shrink |  |
| `PrimRect` | 713-726 | void (const ImVec2 &, const ImVec2 &, ImU32) | ImVec2, operator= |  |
| `PrimRectUV` | 728-741 | void (const ImVec2 &, const ImVec2 &, const ImVec2 &, const ImVec2 &, ImU32) | ImVec2, operator= |  |
| `PrimQuadUV` | 743-755 | void (const ImVec2 &, const ImVec2 &, const ImVec2 &, const ImVec2 &, const ImVec2 &, con… | operator= |  |
| `AddPolyline` | 766-1020 | void (const ImVec2 *, const int, ImU32, ImDrawFlags, float) | ImVec2, ImMax, PrimReserve, reserve_discard, ImRsqrt, operator=, operator+, operator* (+2) |  |
| `AddConvexPolyFilled` | 1024-1104 | void (const ImVec2 *, const int, ImU32) | ImVec2, PrimReserve, reserve_discard, ImRsqrt, operator= |  |
| `_PathArcToFastEx` | 1106-1196 | void (const ImVec2 &, float, int, int, int) | push_back, _CalcCircleAutoSegmentCount, ImClamp, ImAbs, resize, ImVec2 |  |
| `_PathArcToN` | 1198-1214 | void (const ImVec2 &, float, float, float, int) | push_back, reserve, ImVec2, cosf, sinf |  |
| `PathArcToFast` | 1217-1225 | void (const ImVec2 &, float, int, int) | push_back, _PathArcToFastEx |  |
| `PathArcTo` | 1227-1275 | void (const ImVec2 &, float, float, float, int) | push_back, _PathArcToN, ImFloor, ceilf, ImMax, ImAbs, reserve, ImVec2 (+4) |  |
| `PathEllipticalArcTo` | 1277-1295 | void (const ImVec2 &, const ImVec2 &, float, float, float, int) | _CalcCircleAutoSegmentCount, ImMax, reserve, cosf, sinf, ImVec2, push_back |  |
| `ImBezierCubicCalc` | 1297-1305 | ImVec2 (const ImVec2 &, const ImVec2 &, const ImVec2 &, const ImVec2 &, float) | ImVec2 |  |
| `ImBezierQuadraticCalc` | 1307-1314 | ImVec2 (const ImVec2 &, const ImVec2 &, const ImVec2 &, float) | ImVec2 |  |
| `PathBezierCubicCurveToCasteljau` | 1317-1340 | static void (ImVector<ImVec2> *, float, float, float, float, float, float, float, float, float, … | push_back, ImVec2, PathBezierCubicCurveToCasteljau |  |
| `PathBezierQuadraticCurveToCasteljau` | 1342-1358 | static void (ImVector<ImVec2> *, float, float, float, float, float, float, float, int) | push_back, ImVec2, PathBezierQuadraticCurveToCasteljau |  |
| `PathBezierCubicCurveTo` | 1360-1374 | void (const ImVec2 &, const ImVec2 &, const ImVec2 &, int) | ImVec2, back, PathBezierCubicCurveToCasteljau, push_back, ImBezierCubicCalc |  |
| `PathBezierQuadraticCurveTo` | 1376-1390 | void (const ImVec2 &, const ImVec2 &, int) | ImVec2, back, PathBezierQuadraticCurveToCasteljau, push_back, ImBezierQuadraticCalc |  |
| `FixRectCornerFlags` | 1392-1414 | static ImDrawFlags (ImDrawFlags) |  |  |
| `PathRect` | 1416-1442 | void (const ImVec2 &, const ImVec2 &, float, ImDrawFlags) | FixRectCornerFlags, ImMin, fabsf, PathLineTo, ImVec2, PathArcToFast |  |
| `AddLine` | 1444-1451 | void (const ImVec2 &, const ImVec2 &, ImU32, float) | PathLineTo, operator+, ImVec2, PathStroke |  |
| `AddRect` | 1455-1464 | void (const ImVec2 &, const ImVec2 &, ImU32, float, ImDrawFlags, float) | PathRect, operator+, ImVec2, operator-, PathStroke |  |
| `AddRectFilled` | 1466-1480 | void (const ImVec2 &, const ImVec2 &, ImU32, float, ImDrawFlags) | PrimReserve, PrimRect, PathRect, PathFillConvex |  |
| `AddRectFilledMultiColor` | 1483-1496 | void (const ImVec2 &, const ImVec2 &, ImU32, ImU32, ImU32, ImU32) | ImVec2, PrimReserve, PrimWriteIdx, PrimWriteVtx |  |
| `AddQuad` | 1498-1508 | void (const ImVec2 &, const ImVec2 &, const ImVec2 &, const ImVec2 &, ImU32, float) | PathLineTo, PathStroke |  |
| `AddQuadFilled` | 1510-1520 | void (const ImVec2 &, const ImVec2 &, const ImVec2 &, const ImVec2 &, ImU32) | PathLineTo, PathFillConvex |  |
| `AddTriangle` | 1522-1531 | void (const ImVec2 &, const ImVec2 &, const ImVec2 &, ImU32, float) | PathLineTo, PathStroke |  |
| `AddTriangleFilled` | 1533-1542 | void (const ImVec2 &, const ImVec2 &, const ImVec2 &, ImU32) | PathLineTo, PathFillConvex |  |
| `AddCircle` | 1544-1566 | void (const ImVec2 &, float, ImU32, int, float) | _PathArcToFastEx, ImClamp, PathArcTo, PathStroke |  |
| `AddCircleFilled` | 1568-1590 | void (const ImVec2 &, float, ImU32, int) | _PathArcToFastEx, ImClamp, PathArcTo, PathFillConvex |  |
| `AddNgon` | 1593-1602 | void (const ImVec2 &, float, ImU32, int, float) | PathArcTo, PathStroke |  |
| `AddNgonFilled` | 1605-1614 | void (const ImVec2 &, float, ImU32, int) | PathArcTo, PathFillConvex |  |
| `AddEllipse` | 1617-1629 | void (const ImVec2 &, const ImVec2 &, ImU32, float, int, float) | _CalcCircleAutoSegmentCount, ImMax, PathEllipticalArcTo, PathStroke |  |
| `AddEllipseFilled` | 1631-1643 | void (const ImVec2 &, const ImVec2 &, ImU32, float, int) | _CalcCircleAutoSegmentCount, ImMax, PathEllipticalArcTo, PathFillConvex |  |
| `AddBezierCubic` | 1646-1654 | void (const ImVec2 &, const ImVec2 &, const ImVec2 &, const ImVec2 &, ImU32, float, int) | PathLineTo, PathBezierCubicCurveTo, PathStroke |  |
| `AddBezierQuadratic` | 1657-1665 | void (const ImVec2 &, const ImVec2 &, const ImVec2 &, ImU32, float, int) | PathLineTo, PathBezierQuadraticCurveTo, PathStroke |  |
| `AddText` | 1667-1694 | void (ImFont *, float, const ImVec2 &, ImU32, const char *, const char *, float, const Im… | ImVec4, ImMax, ImMin, RenderText |  |
| `AddText` | 1696-1699 | void (const ImVec2 &, ImU32, const char *, const char *) | AddText |  |
| `AddImage` | 1701-1715 | void (ImTextureID, const ImVec2 &, const ImVec2 &, const ImVec2 &, const ImVec2 &, ImU32) | ImVec2, PushTextureID, PrimReserve, PrimRectUV, PopTextureID |  |
| `AddImageQuad` | 1717-1731 | void (ImTextureID, const ImVec2 &, const ImVec2 &, const ImVec2 &, const ImVec2 &, const … | ImVec2, PushTextureID, PrimReserve, PrimQuadUV, PopTextureID |  |
| `AddImageRounded` | 1733-1757 | void (ImTextureID, const ImVec2 &, const ImVec2 &, const ImVec2 &, const ImVec2 &, ImU32,… | FixRectCornerFlags, AddImage, PushTextureID, PathRect, PathFillConvex, ShadeVertsLinearUV, PopTextureID |  |
| `Unlink` | 1785 | void () |  |  |
| `push_back` | 1793 | void (ImTriangulatorNode *) |  |  |
| `find_erase_unsorted` | 1794 | void (int) |  |  |
| `EstimateTriangleCount` | 1799 | int (int) |  |  |
| `EstimateScratchBufferSize` | 1800 | int (int) |  |  |
| `Init` | 1823-1833 | void (const ImVec2 *, int, void *) | EstimateTriangleCount, BuildNodes, BuildReflexes, BuildEars |  |
| `BuildNodes` | 1835-1847 | void (const ImVec2 *, int) | operator= |  |
| `BuildReflexes` | 1849-1859 | void () | ImTriangleIsClockwise, push_back |  |
| `BuildEars` | 1861-1873 | void () | IsEar, push_back |  |
| `GetNextTriangle` | 1875-1910 | void (unsigned int *) | FlipNodeList, BuildReflexes, BuildEars, Unlink, ReclassifyNode |  |
| `FlipNodeList` | 1912-1932 | void () |  |  |
| `IsEar` | 1935-1946 | bool (int, int, int, const ImVec2 &, const ImVec2 &, const ImVec2 &) const | ImTriangleContainsPoint |  |
| `ReclassifyNode` | 1948-1973 | void (ImTriangulatorNode *) | ImTriangleIsClockwise, IsEar, find_erase_unsorted, push_back |  |
| `AddConcavePolyFilled` | 1980-2068 | void (const ImVec2 *, const int, ImU32) | ImVec2, ImTriangulator, PrimReserve, reserve_discard, EstimateScratchBufferSize, Init, GetNextTriangle, ImRsqrt (+1) |  |
| `ClearFreeMemory` | 2076-2088 | void () | memset, operator[], clear |  |
| `Split` | 2090-2118 | void (ImDrawList *, int) | reserve, resize, memset, operator[], ImNewWrapper, ImDrawChannel |  |
| `Merge` | 2120-2189 | void (ImDrawList *) | SetCurrentChannel, _PopUnusedDrawCmd, back, operator[], pop_back, memcmp, erase, resize (+2) |  |
| `SetCurrentChannel` | 2191-2213 | void (ImDrawList *, int) | memcpy, AddDrawCmd, memcmp |  |
| `Clear` | 2219-2226 | void () | resize, operator=, ImVec2 |  |
| `AddDrawListToDrawDataEx` | 2230-2273 | void (ImDrawData *, ImVector<ImDrawList *> *, ImDrawList *) | operator[], push_back |  |
| `AddDrawList` | 2275-2280 | void (ImDrawList *) | _PopUnusedDrawCmd, AddDrawListToDrawDataEx |  |
| `DeIndexAllBuffers` | 2283-2299 | void () | ImVector, operator[], empty, resize, operator=, swap |  |
| `ScaleClipRects` | 2304-2309 | void (const ImVec2 &) | operator=, ImVec4 |  |
| `ShadeVertsLinearColorGradientKeepAlpha` | 2316-2337 | void (ImDrawList *, int, int, ImVec2, ImVec2, ImU32, ImU32) | operator-, ImLengthSqr, ImDot, ImClamp |  |
| `ShadeVertsLinearUV` | 2340-2362 | void (ImDrawList *, int, int, const ImVec2 &, const ImVec2 &, const ImVec2 &, const ImVec… | operator-, ImVec2, ImMin, ImMax, operator=, ImClamp, operator+, ImMul |  |
| `ShadeVertsTransformPos` | 2364-2370 | void (ImDrawList *, int, int, const ImVec2 &, float, float, const ImVec2 &) | operator=, operator+, ImRotate, operator- |  |
| `ImFontConfig` | 2376-2386 | void () | memset |  |
| `ImFontAtlas` | 2476-2481 | void () | memset |  |
| `~ImFontAtlas` | 2483-2487 | void () noexcept | Clear |  |
| `ClearInputData` | 2489-2510 | void () | MemFree, clear |  |
| `ClearTexData` | 2512-2523 | void () | MemFree |  |
| `ClearFonts` | 2525-2531 | void () | ClearInputData, clear_delete |  |
| `Clear` | 2533-2538 | void () | ClearInputData, ClearTexData, ClearFonts |  |
| `GetTexDataAsAlpha8` | 2540-2550 | void (unsigned char **, int *, int *, int *) | Build |  |
| `GetTexDataAsRGBA32` | 2552-2574 | void (unsigned char **, int *, int *, int *) | GetTexDataAsAlpha8, MemAlloc |  |
| `AddFont` | 2576-2613 | ImFont *(const ImFontConfig *) | push_back, ImNewWrapper, MemAlloc, ImFont, back, memcpy, ImTrunc, ImFontAtlasUpdateSourcesPointers (+1) |  |
| `Decode85Byte` | 2618 | static unsigned int (char) |  |  |
| `Decode85` | 2619-2628 | static void (const unsigned char *, unsigned char *) | Decode85Byte |  |
| `AddFontDefault` | 2634-2660 | ImFont *(const ImFontConfig *) | ImFontConfig, ImFormatString, GetDefaultCompressedFontDataTTF, GetGlyphRangesDefault, AddFontFromMemoryCompressedTTF |  |
| `AddFontFromFileTTF` | 2662-2681 | ImFont *(const char *, float, const ImFontConfig *, const ImWchar *) | ImFileLoadToMemory, ErrorLog, ImFontConfig, strlen, ImFormatString, AddFontFromMemoryTTF |  |
| `AddFontFromMemoryTTF` | 2684-2696 | ImFont *(void *, int, float, const ImFontConfig *, const ImWchar *) | ImFontConfig, AddFont |  |
| `AddFontFromMemoryCompressedTTF` | 2698-2708 | ImFont *(const void *, int, float, const ImFontConfig *, const ImWchar *) | stb_decompress_length, MemAlloc, stb_decompress, ImFontConfig, AddFontFromMemoryTTF |  |
| `AddFontFromMemoryCompressedBase85TTF` | 2710-2718 | ImFont *(const char *, float, const ImFontConfig *, const ImWchar *) | strlen, MemAlloc, Decode85, AddFontFromMemoryCompressedTTF, MemFree |  |
| `AddCustomRectRegular` | 2720-2729 | int (int, int) | ImFontAtlasCustomRect, push_back |  |
| `AddCustomRectFontGlyph` | 2731-2749 | int (ImFont *, ImWchar, int, int, float, const ImVec2 &) | ImVec2, ImFontAtlasCustomRect, operator=, push_back |  |
| `CalcCustomRectUV` | 2751-2757 | void (const ImFontAtlasCustomRect *, ImVec2 *, ImVec2 *) const | operator=, ImVec2 |  |
| `ImFontAtlasGetMouseCursorTexData` | 2759-2778 | bool (ImFontAtlas *, ImGuiMouseCursor, ImVec2 *, ImVec2 *, ImVec2 *, ImVec2 *) | GetCustomRectByIndex, operator+, ImVec2, operator=, operator* |  |
| `Build` | 2780-2807 | bool () | AddFontDefault, ImFontAtlasGetBuilderForStbTruetype, FontBuilder_Build |  |
| `ImFontAtlasBuildMultiplyCalcLookupTable` | 2809-2816 | void (unsigned char *, float) |  |  |
| `ImFontAtlasBuildMultiplyRectAlpha8` | 2818-2825 | void (const unsigned char *, unsigned char *, int, int, int, int, int) |  |  |
| `ImFontAtlasBuildGetOversampleFactors` | 2827-2832 | void (const ImFontConfig *, int *, int *) |  |  |
| `UnpackBitVectorToFlatIndexList` | 2860-2870 | static void (const ImBitVector *, ImVector<int> *) | begin, end, push_back |  |
| `ImFontAtlasBuildWithStbTruetype` | 2872-3141 | static bool (ImFontAtlas *) | ImFontAtlasBuildInit, operator=, ImVec2, ClearTexData, ImVector, resize, memset, size_in_bytes (+37) |  |
| `ImFontAtlasGetBuilderForStbTruetype` | 3143-3148 | const ImFontBuilderIO *() | ImFontBuilderIO, ImFontAtlasBuildWithStbTruetype |  |
| `ImFontAtlasUpdateSourcesPointers` | 3152-3164 | void (ImFontAtlas *) |  |  |
| `ImFontAtlasBuildSetupFont` | 3166-3177 | void (ImFontAtlas *, ImFont *, ImFontConfig *, float, float) | ClearOutputData |  |
| `ImFontAtlasBuildPackCustomRects` | 3179-3208 | void (ImFontAtlas *, void *) | ImVector, resize, memset, size_in_bytes, operator[], stbrp_pack_rects, ImMax |  |
| `ImFontAtlasBuildRender8bppRectFromString` | 3210-3218 | void (ImFontAtlas *, int, int, int, int, const char *, char, unsigned char) |  |  |
| `ImFontAtlasBuildRender32bppRectFromString` | 3220-3228 | void (ImFontAtlas *, int, int, int, int, const char *, char, unsigned int) |  |  |
| `ImFontAtlasBuildRenderDefaultTexData` | 3230-3268 | static void (ImFontAtlas *) | GetCustomRectByIndex, ImFontAtlasBuildRender8bppRectFromString, ImFontAtlasBuildRender32bppRectFromString, operator=, I… |  |
| `ImFontAtlasBuildRenderLinesTexData` | 3270-3319 | static void (ImFontAtlas *) | GetCustomRectByIndex, operator*, ImVec2, operator=, ImVec4 |  |
| `ImFontAtlasBuildInit` | 3322-3340 | void (ImFontAtlas *) | AddCustomRectRegular |  |
| `ImFontAtlasBuildFinish` | 3343-3372 | void (ImFontAtlas *) | ImFontAtlasBuildRenderDefaultTexData, ImFontAtlasBuildRenderLinesTexData, operator[], ImVec2, CalcCustomRectUV, AddGlyp… |  |
| `GetGlyphRangesDefault` | 3389-3397 | const ImWchar *() |  |  |
| `GetGlyphRangesGreek` | 3399-3408 | const ImWchar *() |  |  |
| `GetGlyphRangesKorean` | 3410-3421 | const ImWchar *() |  |  |
| `GetGlyphRangesChineseFull` | 3423-3437 | const ImWchar *() |  |  |
| `UnpackAccumulativeOffsetsIntoRanges` | 3439-3447 | static void (int, const short *, int, ImWchar *) |  |  |
| `GetGlyphRangesChineseSimplifiedCommon` | 3449-3515 | const ImWchar *() | memcpy, UnpackAccumulativeOffsetsIntoRanges |  |
| `GetGlyphRangesJapanese` | 3517-3605 | const ImWchar *() | memcpy, UnpackAccumulativeOffsetsIntoRanges |  |
| `GetGlyphRangesCyrillic` | 3607-3618 | const ImWchar *() |  |  |
| `GetGlyphRangesThai` | 3620-3630 | const ImWchar *() |  |  |
| `GetGlyphRangesVietnamese` | 3632-3647 | const ImWchar *() |  |  |
| `AddText` | 3653-3664 | void (const char *, const char *) | ImTextCharFromUtf8, AddChar |  |
| `AddRanges` | 3666-3671 | void (const ImWchar *) | AddChar |  |
| `BuildRanges` | 3673-3685 | void (ImVector<ImWchar> *) | GetBit, push_back |  |
| `ImFont` | 3691-3695 | void () | memset |  |
| `~ImFont` | 3697-3700 | void () noexcept | ClearOutputData |  |
| `ClearOutputData` | 3702-3715 | void () | clear, memset |  |
| `FindFirstExistingGlyph` | 3717-3723 | static ImWchar (ImFont *, const ImWchar *, int) | FindGlyphNoFallback |  |
| `BuildLookupTable` | 3725-3809 | void () | ImMax, operator[], clear, memset, GrowIndex, FindGlyph, back, resize (+3) |  |
| `IsGlyphRangeUnused` | 3813-3822 | bool (unsigned int, unsigned int) |  |  |
| `GrowIndex` | 3824-3831 | void (int) | resize |  |
| `AddGlyph` | 3836-3880 | void (const ImFontConfig *, ImWchar, float, float, float, float, float, float, float, flo… | ImClamp, ImTrunc, resize, operator[] |  |
| `AddRemapChar` | 3882-3895 | void (ImWchar, ImWchar, bool) | GrowIndex, operator[] |  |
| `FindGlyph` | 3898-3906 | ImFontGlyph *(ImWchar) |  |  |
| `FindGlyphNoFallback` | 3908-3916 | ImFontGlyph *(ImWchar) |  |  |
| `CalcWordWrapNextLineStartA` | 3919-3926 | static const char *(const char *, const char *) | ImCharIsBlankA |  |
| `CalcWordWrapPositionA` | 3933-4029 | const char *(float, const char *, const char *, float) | ImTextCharFromUtf8, ImCharIsBlankW |  |
| `CalcTextSizeA` | 4031-4107 | ImVec2 (float, float, float, const char *, const char *, const char **) | strlen, ImVec2, CalcWordWrapPositionA, CalcWordWrapNextLineStartA, ImTextCharFromUtf8, ImMax |  |
| `RenderChar` | 4110-4122 | void (ImDrawList *, float, const ImVec2 &, ImU32, ImWchar) | FindGlyph, PrimReserve, PrimRectUV, ImVec2 |  |
| `RenderText` | 4125-4309 | void (ImDrawList *, float, const ImVec2 &, ImU32, const ImVec4 &, const char *, const cha… | strlen, memchr, CalcWordWrapPositionA, CalcWordWrapNextLineStartA, PrimReserve, ImTextCharFromUtf8, FindGlyph, operator… |  |
| `RenderArrow` | 4327-4356 | void (ImDrawList *, ImVec2, ImU32, ImGuiDir, float) | operator+, ImVec2, operator=, operator*, AddTriangleFilled |  |
| `RenderBullet` | 4358-4362 | void (ImDrawList *, ImVec2, ImU32) | AddCircleFilled |  |
| `RenderCheckMark` | 4364-4377 | void (ImDrawList *, ImVec2, ImU32, float) | ImMax, operator+=, ImVec2, PathLineTo, PathStroke |  |
| `RenderArrowPointingAt` | 4380-4390 | void (ImDrawList *, ImVec2, ImVec2, ImGuiDir, ImU32) | AddTriangleFilled, ImVec2 |  |
| `ImAcos01` | 4392-4398 | static float (float) | acosf |  |
| `RenderRectFilledRangeH` | 4401-4459 | void (ImDrawList *, const ImRect &, ImU32, float, float, float) | ImSwap, ImVec2, ImLerp, AddRectFilled, ImClamp, ImMin, ImAcos01, ImMax (+4) |  |
| `RenderRectFilledWithHole` | 4461-4475 | void (ImDrawList *, const ImRect &, const ImRect &, ImU32, float) | AddRectFilled, ImVec2 |  |
| `RenderColorRectWithAlphaCheckerboard` | 4481-4516 | void (ImDrawList *, ImVec2, ImVec2, ImU32, float, ImVec2, float, ImDrawFlags) | GetColorU32, ImAlphaBlendColors, AddRectFilled, ImClamp, ImMin, ImVec2 |  |
| `stb_decompress_length` | 4527-4530 | static unsigned int (const unsigned char *) |  |  |
| `stb__match` | 4535-4542 | static void (const unsigned char *, unsigned int) |  |  |
| `stb__lit` | 4544-4551 | static void (const unsigned char *, unsigned int) | memcpy |  |
| `stb_decompress_token` | 4557-4572 | static const unsigned char *(const unsigned char *) | stb__match, stb__lit |  |
| `stb_adler32` | 4574-4603 | static unsigned int (unsigned int, unsigned char *, unsigned int) |  |  |
| `stb_decompress` | 4605-4635 | static unsigned int (unsigned char *, const unsigned char *, unsigned int) | stb_decompress_length, stb_decompress_token, stb_adler32 |  |
| `GetDefaultCompressedFontDataTTF` | 4821-4825 | static const char *(int *) |  |  |

## `runtime/third_party/imgui/imgui_internal.h`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ImQsort` | 363 | static void (void *, size_t, size_t, int (*)(const void *, const void *) __attribute__((cdecl))) | qsort |  |
| `ImIsPowerOfTwo` | 370 | static bool (int) |  |  |
| `ImIsPowerOfTwo` | 371 | static bool (ImU64) |  |  |
| `ImUpperPowerOfTwo` | 372 | static int (int) |  |  |
| `ImCountSetBits` | 373 | static unsigned int (unsigned int) |  |  |
| `ImToUpper` | 391 | static char (char) |  |  |
| `ImCharIsBlankA` | 392 | static bool (char) |  |  |
| `ImCharIsBlankW` | 393 | static bool (unsigned int) |  |  |
| `ImCharIsXdigitA` | 394 | static bool (char) |  |  |
| `ImPow` | 455 | static float (float, float) | powf |  |
| `ImPow` | 456 | static double (double, double) | pow |  |
| `ImLog` | 457 | static float (float) | logf |  |
| `ImLog` | 458 | static double (double) | log |  |
| `ImAbs` | 459 | static int (int) |  |  |
| `ImAbs` | 460 | static float (float) | fabsf |  |
| `ImAbs` | 461 | static double (double) | fabs |  |
| `ImSign` | 462 | static float (float) |  |  |
| `ImSign` | 463 | static double (double) |  |  |
| `ImRsqrt` | 465 | static float (float) | _mm_cvtss_f32, _mm_rsqrt_ss, _mm_set_ss |  |
| `ImRsqrt` | 469 | static double (double) | sqrt |  |
| `ImMin` | 473 | T (T, T) |  |  |
| `ImMax` | 474 | T (T, T) |  |  |
| `ImClamp` | 475 | T (T, T, T) |  |  |
| `ImLerp` | 476 | T (T, T, float) |  |  |
| `ImSwap` | 477 | void (T &, T &) |  |  |
| `ImAddClampOverflow` | 478 | T (T, T, T, T) |  |  |
| `ImSubClampOverflow` | 479 | T (T, T, T, T) |  |  |
| `ImMin` | 481 | static ImVec2 (const ImVec2 &, const ImVec2 &) | ImVec2 |  |
| `ImMax` | 482 | static ImVec2 (const ImVec2 &, const ImVec2 &) | ImVec2 |  |
| `ImClamp` | 483 | static ImVec2 (const ImVec2 &, const ImVec2 &, const ImVec2 &) | ImVec2 |  |
| `ImLerp` | 484 | static ImVec2 (const ImVec2 &, const ImVec2 &, float) | ImVec2 |  |
| `ImLerp` | 485 | static ImVec2 (const ImVec2 &, const ImVec2 &, const ImVec2 &) | ImVec2 |  |
| `ImLerp` | 486 | static ImVec4 (const ImVec4 &, const ImVec4 &, float) | ImVec4 |  |
| `ImSaturate` | 487 | static float (float) |  |  |
| `ImLengthSqr` | 488 | static float (const ImVec2 &) |  |  |
| `ImLengthSqr` | 489 | static float (const ImVec4 &) |  |  |
| `ImInvLength` | 490 | static float (const ImVec2 &, float) | ImRsqrt |  |
| `ImTrunc` | 491 | static float (float) |  |  |
| `ImTrunc` | 492 | static ImVec2 (const ImVec2 &) | ImVec2 |  |
| `ImFloor` | 493 | static float (float) |  |  |
| `ImFloor` | 494 | static ImVec2 (const ImVec2 &) | ImVec2, ImFloor |  |
| `ImModPositive` | 495 | static int (int, int) |  |  |
| `ImDot` | 496 | static float (const ImVec2 &, const ImVec2 &) |  |  |
| `ImRotate` | 497 | static ImVec2 (const ImVec2 &, float, float) | ImVec2 |  |
| `ImLinearSweep` | 498 | static float (float, float, float) | ImMin, ImMax |  |
| `ImLinearRemapClamp` | 499 | static float (float, float, float, float, float) | ImSaturate |  |
| `ImMul` | 500 | static ImVec2 (const ImVec2 &, const ImVec2 &) | ImVec2 |  |
| `ImIsFloatAboveGuaranteedIntegerPrecision` | 501 | static bool (float) |  |  |
| `ImExponentialMovingAverage` | 502 | static float (float, float, int) |  |  |
| `ImTriangleArea` | 514 | float (const ImVec2 &, const ImVec2 &, const ImVec2 &) | fabsf |  |
| `ImTriangleIsClockwise` | 515 | bool (const ImVec2 &, const ImVec2 &, const ImVec2 &) |  |  |
| `ImVec1` | 523 | void () |  |  |
| `ImVec1` | 524 | void (float) |  |  |
| `ImVec2ih` | 531 | void () |  |  |
| `ImVec2ih` | 532 | void (short, short) |  |  |
| `ImVec2ih` | 533 | void (const ImVec2 &) |  |  |
| `ImRect` | 543 | void () | ImVec2 |  |
| `ImRect` | 544 | void (const ImVec2 &, const ImVec2 &) | ImVec2 |  |
| `ImRect` | 545 | void (const ImVec4 &) | ImVec2 |  |
| `ImRect` | 546 | void (float, float, float, float) | ImVec2 |  |
| `GetCenter` | 548 | ImVec2 () const | ImVec2 |  |
| `GetSize` | 549 | ImVec2 () const | ImVec2 |  |
| `GetWidth` | 550 | float () const |  |  |
| `GetHeight` | 551 | float () const |  |  |
| `GetArea` | 552 | float () const |  |  |
| `GetTL` | 553 | ImVec2 () const | ImVec2 |  |
| `GetTR` | 554 | ImVec2 () const | ImVec2 |  |
| `GetBL` | 555 | ImVec2 () const | ImVec2 |  |
| `GetBR` | 556 | ImVec2 () const | ImVec2 |  |
| `Contains` | 557 | bool (const ImVec2 &) const |  |  |
| `Contains` | 558 | bool (const ImRect &) const |  |  |
| `ContainsWithPad` | 559 | bool (const ImVec2 &, const ImVec2 &) const |  |  |
| `Overlaps` | 560 | bool (const ImRect &) const |  |  |
| `Add` | 561 | void (const ImVec2 &) |  |  |
| `Add` | 562 | void (const ImRect &) |  |  |
| `Expand` | 563 | void (const float) |  |  |
| `Expand` | 564 | void (const ImVec2 &) |  |  |
| `Translate` | 565 | void (const ImVec2 &) |  |  |
| `TranslateX` | 566 | void (float) |  |  |
| `TranslateY` | 567 | void (float) |  |  |
| `ClipWith` | 568 | void (const ImRect &) | operator=, ImMax, ImMin |  |
| `ClipWithFull` | 569 | void (const ImRect &) | operator=, ImClamp |  |
| `Floor` | 570 | void () |  |  |
| `IsInverted` | 571 | bool () const |  |  |
| `ToVec4` | 572 | ImVec4 () const | ImVec4 |  |
| `ImBitArrayGetStorageSizeInBytes` | 578 | size_t (int) |  |  |
| `ImBitArrayClearAllBits` | 579 | void (ImU32 *, int) | memset, ImBitArrayGetStorageSizeInBytes |  |
| `ImBitArrayTestBit` | 580 | bool (const ImU32 *, int) |  |  |
| `ImBitArrayClearBit` | 581 | void (ImU32 *, int) |  |  |
| `ImBitArraySetBit` | 582 | void (ImU32 *, int) |  |  |
| `ImBitArraySetBitRange` | 583-594 | void (ImU32 *, int, int) |  |  |
| `ImBitArray<BITCOUNT, OFFSET>` | 604 | void () | ClearAllBits |  |
| `ClearAllBits` | 605 | void () |  |  |
| `TestBit` | 607 | bool (int) const |  |  |
| `SetBit` | 608 | void (int) |  |  |
| `Create` | 619 | void (int) | resize, memset |  |
| `Clear` | 620 | void () | clear |  |
| `TestBit` | 621 | bool (int) const |  |  |
| `SetBit` | 622 | void (int) | ImBitArraySetBit |  |
| `ClearBit` | 623 | void (int) | ImBitArrayClearBit |  |
| `ImSpan<T>` | 636 | void () |  |  |
| `set` | 641 | void (T *, T *) |  |  |
| `size` | 642 | int () const |  |  |
| `operator[]` | 644 | T &(int) |  |  |
| `operator[]` | 645 | const T &(int) const |  |  |
| `index_from_ptr` | 653 | int (const T *) const |  |  |
| `ImSpanAllocator<CHUNKS>` | 668 | void () |  |  |
| `Reserve` | 669 | void (int, size_t, int) |  |  |
| `GetArenaSizeInBytes` | 670 | int () |  |  |
| `SetArenaBasePtr` | 671 | void (void *) |  |  |
| `GetSpanPtrBegin` | 672 | void *(int) |  |  |
| `GetSpanPtrEnd` | 673 | void *(int) |  |  |
| `GetSpan` | 675 | void (int, ImSpan<T> *) | GetSpanPtrBegin, GetSpanPtrEnd |  |
| `ImPool<T>` | 690 | void () |  |  |
| `~ImPool<T>` | 691 | void () | Clear |  |
| `GetByKey` | 692 | T *(ImGuiID) | GetInt |  |
| `GetByIndex` | 693 | T *(ImPoolIdx) |  |  |
| `GetIndex` | 694 | ImPoolIdx (const T *) const |  |  |
| `GetOrAddByKey` | 695 | T *(ImGuiID) | GetIntRef, Add |  |
| `Contains` | 696 | bool (const T *) const |  |  |
| `Clear` | 697 | void () | operator[], Clear |  |
| `Add` | 698 | T *() | ImNewWrapper |  |
| `Remove` | 699 | void (ImGuiID, const T *) | GetIndex |  |
| `Remove` | 700 | void (ImGuiID, ImPoolIdx) | SetInt |  |
| `GetAliveCount` | 705 | int () const |  |  |
| `GetMapSize` | 707 | int () const |  |  |
| `TryGetMapData` | 708 | T *(ImPoolIdx) | operator[], GetByIndex |  |
| `clear` | 721 | void () | clear |  |
| `size` | 723 | int () const |  |  |
| `alloc_chunk` | 724 | T *(size_t) | resize |  |
| `begin` | 725 | T *() |  |  |
| `next_chunk` | 726 | T *(T *) | chunk_size, end |  |
| `chunk_size` | 727 | int (const T *) |  |  |
| `end` | 728 | T *() |  |  |
| `offset_from_ptr` | 729 | int (const T *) |  |  |
| `ptr_from_offset` | 730 | T *(int) |  |  |
| `swap` | 731 | void (ImChunkStream<T> &) |  |  |
| `clear` | 741 | void () | clear |  |
| `size` | 742 | int () |  |  |
| `get_line_begin` | 743 | const char *(const char *, int) | operator[] |  |
| `get_line_end` | 744 | const char *(const char *, int) | operator[] |  |
| `ImDrawDataBuilder` | 812 | void () | memset |  |
| `GetVarPtr` | 824 | void *(void *) const |  |  |
| `ImGuiStyleMod` | 839 | void (ImGuiStyleVar, int) |  |  |
| `ImGuiStyleMod` | 840 | void (ImGuiStyleVar, float) |  |  |
| `ImGuiStyleMod` | 841 | void (ImGuiStyleVar, ImVec2) |  |  |
| `ImGuiComboPreviewData` | 1076 | void () | memset |  |
| `ImGuiMenuColumns` | 1109 | void () | memset |  |
| `ImGuiInputTextDeactivatedState` | 1121 | void () | memset |  |
| `ClearFreeMemory` | 1122 | void () | clear |  |
| `ClearText` | 1161 | void () | operator[], CursorClamp |  |
| `ClearFreeMemory` | 1162 | void () | clear |  |
| `ImGuiNextWindowData` | 1235 | void () | memset |  |
| `ClearFlags` | 1236 | void () |  |  |
| `ImGuiNextItemData` | 1265 | void () | memset |  |
| `ClearFlags` | 1266 | void () |  |  |
| `ImGuiLastItemData` | 1282 | void () | memset |  |
| `ImGuiErrorRecoveryState` | 1312 | void () | memset |  |
| `ImGuiPtrOrIndex` | 1337 | void (void *) |  |  |
| `ImGuiPtrOrIndex` | 1338 | void (int) |  |  |
| `ImGuiPopupData` | 1373 | void () | memset |  |
| `ImGuiInputEvent` | 1451 | void () | memset |  |
| `ImGuiKeyRoutingData` | 1471 | void () |  |  |
| `ImGuiKeyRoutingTable` | 1482 | void () | Clear |  |
| `Clear` | 1483 | void () | clear |  |
| `ImGuiKeyOwnerData` | 1495 | void () |  |  |
| `FromIndices` | 1553 | ImGuiListClipperRange (int, int) | ImGuiListClipperRange |  |
| `FromPositions` | 1554 | ImGuiListClipperRange (float, float, int, int) | ImGuiListClipperRange |  |
| `ImGuiListClipperData` | 1566 | void () | memset |  |
| `Reset` | 1567 | void (ImGuiListClipper *) | resize |  |
| `ImGuiNavItemData` | 1655 | void () | Clear |  |
| `Clear` | 1656 | void () |  |  |
| `ImGuiTypingSelectState` | 1699 | void () | memset |  |
| `Clear` | 1700 | void () |  |  |
| `ImGuiOldColumnData` | 1735 | void () | memset |  |
| `ImGuiOldColumns` | 1756 | void () | memset |  |
| `ImGuiBoxSelectState` | 1784 | void () | memset |  |
| `ImGuiMultiSelectTempData` | 1814 | void () | Clear |  |
| `Clear` | 1815 | void () | ClearIO, memset |  |
| `ClearIO` | 1816 | void () | resize |  |
| `ImGuiMultiSelectState` | 1831 | void () |  |  |
| `ImGuiViewportP` | 1864 | void () |  |  |
| `~ImGuiViewportP` | 1865 | void () noexcept | IM_DELETE |  |
| `CalcWorkRectPos` | 1868 | ImVec2 (const ImVec2 &) const | ImVec2 |  |
| `CalcWorkRectSize` | 1869 | ImVec2 (const ImVec2 &, const ImVec2 &) const | ImVec2, ImMax |  |
| `UpdateWorkRect` | 1870 | void () | operator=, CalcWorkRectPos, CalcWorkRectSize |  |
| `GetMainRect` | 1873 | ImRect () const | ImRect |  |
| `GetWorkRect` | 1874 | ImRect () const | ImRect |  |
| `GetBuildWorkRect` | 1875 | ImRect () const | CalcWorkRectPos, CalcWorkRectSize, ImRect |  |
| `ImGuiWindowSettings` | 1895 | void () | memset |  |
| `GetName` | 1896 | char *() |  |  |
| `ImGuiSettingsHandler` | 1911 | void () | memset |  |
| `ImGuiDebugAllocInfo` | 1997 | void () | memset |  |
| `ImGuiStackLevelInfo` | 2024 | void () | memset |  |
| `ImGuiIDStackTool` | 2038 | void () | memset |  |
| `ImGuiContextHook` | 2056 | void () | memset |  |
| `Rect` | 2608 | ImRect () const | ImRect |  |
| `CalcFontSize` | 2609 | float () const |  |  |
| `TitleBarRect` | 2610 | ImRect () const | ImRect, ImVec2 |  |
| `MenuBarRect` | 2611 | ImRect () const | ImRect |  |
| `ImGuiTabItem` | 2652 | void () | memset |  |
| `ImGuiTableColumn` | 2756-2766 | void () | memset |  |
| `ImGuiTableInstanceData` | 2799 | void () |  |  |
| `ImGuiTable` | 2919 | void () | memset |  |
| `~ImGuiTable` | 2920 | void () noexcept | MemFree |  |
| `ImGuiTableTempData` | 2947 | void () | memset |  |
| `ImGuiTableColumnSettings` | 2962-2971 | void () |  |  |
| `ImGuiTableSettings` | 2984 | void () | memset |  |
| `GetColumnSettings` | 2985 | ImGuiTableColumnSettings *() |  |  |
| `GetCurrentWindowRead` | 3002 | ImGuiWindow *() |  |  |
| `GetCurrentWindow` | 3003 | ImGuiWindow *() |  |  |
| `SetWindowParentWindowForFocusRoute` | 3018 | void (ImGuiWindow *, ImGuiWindow *) |  |  |
| `WindowRectAbsToRel` | 3019 | ImRect (ImGuiWindow *, const ImRect &) | ImVec2, ImRect |  |
| `WindowRectRelToAbs` | 3020 | ImRect (ImGuiWindow *, const ImRect &) | ImVec2, ImRect |  |
| `WindowPosAbsToRel` | 3021 | ImVec2 (ImGuiWindow *, const ImVec2 &) | ImVec2 |  |
| `WindowPosRelToAbs` | 3022 | ImVec2 (ImGuiWindow *, const ImVec2 &) | ImVec2 |  |
| `GetDefaultFont` | 3039 | ImFont *() | operator[] |  |
| `GetForegroundDrawList` | 3041 | ImDrawList *(ImGuiWindow *) | GetForegroundDrawList |  |
| `LocalizeGetMsg` | 3083 | const char *(ImGuiLocKey) |  |  |
| `ScrollToBringRectIntoView` | 3096 | void (ImGuiWindow *, const ImRect &) | ScrollToRect |  |
| `GetItemStatusFlags` | 3100 | ImGuiItemStatusFlags () |  |  |
| `GetItemFlags` | 3101 | ImGuiItemFlags () |  |  |
| `GetActiveID` | 3102 | ImGuiID () |  |  |
| `GetFocusID` | 3103 | ImGuiID () |  |  |
| `ItemSize` | 3117 | void (const ImRect &, float) | ItemSize, GetSize |  |
| `IsNamedKey` | 3198 | bool (ImGuiKey) |  |  |
| `IsNamedKeyOrMod` | 3199 | bool (ImGuiKey) |  |  |
| `IsLegacyKey` | 3200 | bool (ImGuiKey) |  |  |
| `IsKeyboardKey` | 3201 | bool (ImGuiKey) |  |  |
| `IsGamepadKey` | 3202 | bool (ImGuiKey) |  |  |
| `IsMouseKey` | 3203 | bool (ImGuiKey) |  |  |
| `IsAliasKey` | 3204 | bool (ImGuiKey) |  |  |
| `IsLRModKey` | 3205 | bool (ImGuiKey) |  |  |
| `ConvertSingleModFlagToKey` | 3207-3214 | ImGuiKey (ImGuiKey) |  |  |
| `GetKeyData` | 3217 | ImGuiKeyData *(ImGuiKey) | GetKeyData |  |
| `MouseButtonToKey` | 3219 | ImGuiKey (ImGuiMouseButton) |  |  |
| `IsActiveIdUsingNavDir` | 3227 | bool (ImGuiDir) |  |  |
| `GetKeyOwnerData` | 3245 | ImGuiKeyOwnerData *(ImGuiContext *, ImGuiKey) | ConvertSingleModFlagToKey |  |
| `GetCurrentFocusScope` | 3291 | ImGuiID () |  |  |
| `GetBoxSelectState` | 3317 | ImGuiBoxSelectState *(ImGuiID) |  |  |
| `GetMultiSelectState` | 3318 | ImGuiMultiSelectState *(ImGuiID) | GetByKey |  |
| `GetCurrentTable` | 3344 | ImGuiTable *() |  |  |
| `TableGetInstanceData` | 3357 | ImGuiTableInstanceData *(ImGuiTable *, int) | operator[] |  |
| `TableGetInstanceID` | 3358 | ImGuiID (ImGuiTable *, int) | TableGetInstanceData |  |
| `GetCurrentTabBar` | 3389 | ImGuiTabBar *() |  |  |
| `TabBarGetTabOrder` | 3394 | int (ImGuiTabBar *, ImGuiTabItem *) | index_from_ptr |  |
| `RenderNavHighlight` | 3423 | void (const ImRect &, ImGuiID, ImGuiNavRenderCursorFlags) | RenderNavCursor |  |
| `TempInputIsActive` | 3493 | bool (ImGuiID) |  |  |
| `GetInputTextState` | 3494 | ImGuiInputTextState *(ImGuiID) |  |  |
| `IsItemActiveAsInputText` | 3496 | bool () |  |  |

## `runtime/third_party/imgui/imgui_tables.cpp`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `TableFixFlags` | 271-302 | ImGuiTableFlags (ImGuiTableFlags, ImGuiWindow *) |  |  |
| `TableFindByID` | 304-308 | ImGuiTable *(ImGuiID) | GetByKey |  |
| `BeginTable` | 311-315 | bool (const char *, int, ImGuiTableFlags, const ImVec2 &, float) | ImVec2, GetID, BeginTableEx |  |
| `BeginTableEx` | 317-643 | bool (const char *, ImGuiID, int, ImGuiTableFlags, const ImVec2 &, float) | ImVec2, GetCurrentWindow, GetContentRegionAvail, ImTrunc, CalcItemSize, ImMax, ImRect, operator+ (+34) |  |
| `TableBeginInitMemory` | 654-673 | void (ImGuiTable *, int) | ImBitArrayGetStorageSizeInBytes, ImSpanAllocator, Reserve, MemAlloc, GetArenaSizeInBytes, memset, SetArenaBasePtr, GetS… |  |
| `TableBeginApplyRequests` | 676-740 | void (ImGuiTable *) | TableSetColumnWidth, operator[] |  |
| `TableSetupColumnFlags` | 743-796 | static void (ImGuiTable *, ImGuiTableColumn *, ImGuiTableColumnFlags) | index_from_ptr, TableFixColumnSortDirection |  |
| `TableUpdateLayout` | 802-1280 | void (ImGuiTable *) | ImBitArrayClearAllBits, ImMax, operator[], TableSetupColumnFlags, ImBitArraySetBit, TableGetColumnWidthAuto, ImRect, Ge… |  |
| `TableUpdateBorders` | 1284-1343 | void (ImGuiTable *) | TableGetInstanceData, ImTrunc, ImMax, operator[], TableGetColumnResizeID, ImRect, ItemAdd, ButtonBehavior (+4) |  |
| `EndTable` | 1345-1568 | void () | ErrorLog, TableUpdateLayout, TableEndRow, IsAnyItemHovered, IsMouseReleased, TableOpenContextMenu, TableGetInstanceData… |  |
| `TableInitColumnDefaults` | 1572-1593 | static void (ImGuiTable *, ImGuiTableColumn *, ImGuiTableColumnFlags) | index_from_ptr |  |
| `TableSetupColumn` | 1597-1655 | void (const char *, ImGuiTableColumnFlags, float, ImGuiID) | ErrorLog, operator[], TableSetupColumnFlags, TableInitColumnDefaults, size, append, strlen |  |
| `TableSetupScrollFreeze` | 1658-1688 | void (int, int) | ErrorLog, ImMin, operator[], ImSwap |  |
| `TableGetColumnCount` | 1705-1710 | int () |  |  |
| `TableGetColumnName` | 1712-1721 | const char *(int) | TableGetColumnName |  |
| `TableGetColumnName` | 1723-1731 | const char *(const ImGuiTable *, int) | operator[] |  |
| `TableSetColumnEnabled` | 1739-1754 | void (int, bool) | ErrorLog, operator[] |  |
| `TableGetColumnFlags` | 1757-1768 | ImGuiTableColumnFlags (int) | operator[] |  |
| `TableGetCellBgRect` | 1776-1788 | ImRect (const ImGuiTable *, int) | operator[], ImMax, ImMin, ImRect |  |
| `TableGetColumnResizeID` | 1791-1796 | ImGuiID (ImGuiTable *, int, int) | TableGetInstanceID |  |
| `TableGetHoveredColumn` | 1799-1806 | int () |  |  |
| `TableGetHoveredRow` | 1811-1819 | int () | TableGetInstanceData |  |
| `TableSetBgColor` | 1821-1861 | void (ImGuiTableBgTarget, ImU32, int) | operator[] |  |
| `TableGetRowIndex` | 1873-1880 | int () |  |  |
| `TableNextRow` | 1883-1906 | void (ImGuiTableRowFlags, float) | TableUpdateLayout, TableEndRow, TableBeginRow, ImMax |  |
| `TableBeginRow` | 1909-1943 | void (ImGuiTable *) | operator=, ImVec2, TableSetBgColor, GetColorU32 |  |
| `TableEndRow` | 1946-2086 | void (ImGuiTable *) | TableEndCell, LogRenderedText, TableGetInstanceData, GetColorU32, operator=, ToVec4, SetCurrentChannel, ImRect (+9) |  |
| `TableGetColumnIndex` | 2098-2105 | int () |  |  |
| `TableSetColumnIndex` | 2108-2130 | bool (int) | TableEndCell, ErrorLog, TableBeginCell, operator[] |  |
| `TableNextColumn` | 2133-2155 | bool () | TableEndCell, TableBeginCell, TableNextRow, operator[] |  |
| `TableBeginCell` | 2161-2213 | void (ImGuiTable *, int) | operator[], SetCurrentChannel, SetWindowClipRectBeforeSetChannel, LogRenderedText |  |
| `TableEndCell` | 2216-2238 | void (ImGuiTable *) | operator[], ErrorCheckUsingSetCursorPosToExtendParentBoundaries, ImMax |  |
| `TableCalcMaxColumnWidth` | 2254-2283 | float (const ImGuiTable *, int) | operator[] |  |
| `TableGetColumnWidthAuto` | 2286-2300 | float (ImGuiTable *, ImGuiTableColumn *) | ImMax |  |
| `TableSetColumnWidth` | 2303-2382 | void (int, float) | operator[], ImMax, ImClamp, TableUpdateColumnsWeightFromWidth |  |
| `TableSetColumnWidthAutoSingle` | 2386-2394 | void (ImGuiTable *, int) | operator[] |  |
| `TableSetColumnWidthAutoAll` | 2396-2406 | void (ImGuiTable *) | operator[] |  |
| `TableUpdateColumnsWeightFromWidth` | 2408-2435 | void (ImGuiTable *) | operator[] |  |
| `TablePushBackgroundChannel` | 2450-2460 | void () | operator=, SetWindowClipRectBeforeSetChannel, SetCurrentChannel |  |
| `TablePopBackgroundChannel` | 2462-2472 | void () | operator[], SetWindowClipRectBeforeSetChannel, SetCurrentChannel |  |
| `TableSetupDrawChannels` | 2490-2527 | void (ImGuiTable *) | memcmp, ImBitArrayGetStorageSizeInBytes, Split, operator[], operator= |  |
| `TableMergeDrawChannels` | 2558-2726 | void (ImGuiTable *) | MergeGroup, ImBitArrayGetStorageSizeInBytes, reserve, memset, operator[], back, pop_back, ImMax (+10) |  |
| `TableGetColumnBorderCol` | 2728-2738 | static ImU32 (ImGuiTable *, int, int) | GetColorU32 |  |
| `TableDrawBorders` | 2741-2823 | void (ImGuiTable *) | Overlaps, SetCurrentChannel, PushClipRect, TableGetInstanceData, ImMax, ImMin, operator[], AddLine (+5) |  |
| `TableGetSortSpecs` | 2841-2856 | ImGuiTableSortSpecs *() | TableUpdateLayout, TableSortSpecsBuild |  |
| `TableGetColumnAvailSortDirection` | 2858-2862 | static ImGuiSortDirection (ImGuiTableColumn *, int) |  |  |
| `TableFixColumnSortDirection` | 2865-2871 | void (ImGuiTable *, ImGuiTableColumn *) | TableGetColumnAvailSortDirection |  |
| `TableGetColumnNextSortDirection` | 2877-2887 | ImGuiSortDirection (ImGuiTableColumn *) | TableGetColumnAvailSortDirection |  |
| `TableSetColumnSortDirection` | 2891-2922 | void (int, ImGuiSortDirection, bool) | ImMax, operator[], TableFixColumnSortDirection |  |
| `TableSortSpecsSanitize` | 2924-2988 | void (ImGuiTable *) | operator[], TableGetColumnAvailSortDirection |  |
| `TableSortSpecsBuild` | 2990-3020 | void (ImGuiTable *) | TableSortSpecsSanitize, resize, operator[] |  |
| `TableGetHeaderRowHeight` | 3033-3047 | float () | operator[], ImMax, CalcTextSize, TableGetColumnName |  |
| `TableGetHeaderAngledMaxLabelWidth` | 3049-3059 | float () | operator[], ImMax, CalcTextSize, TableGetColumnName |  |
| `TableHeadersRow` | 3068-3108 | void () | ErrorLog, TableUpdateLayout, TableGetHeaderRowHeight, TableNextRow, GetCursorScreenPos, TableGetColumnCount, TableSetCo… |  |
| `TableHeader` | 3113-3256 | void (const char *) | ErrorLog, operator[], FindRenderedTextEnd, CalcTextSize, ImVec2, TableGetCellBgRect, ImMax, ImTrunc (+22) |  |
| `TableAngledHeadersRow` | 3260-3292 | void () | resize, reserve, GetID, TableGetInstanceData, GetColorU32, operator[], push_back, TableAngledHeadersRowEx |  |
| `TableAngledHeadersRowEx` | 3295-3430 | void (ImGuiID, float, float, const ImGuiTableHeaderData *, int) | ErrorLog, TableGetHeaderAngledMaxLabelWidth, cosf, sinf, ImVec2, ImTrunc, fabsf, ImRotate (+32) |  |
| `TableOpenContextMenu` | 3441-3458 | void (int) | ImHashStr, OpenPopupEx |  |
| `TableBeginContextMenuPopup` | 3460-3469 | bool (ImGuiTable *) | ImHashStr, BeginPopupEx |  |
| `TableDrawDefaultContextMenu` | 3479-3566 | void (ImGuiTable *, ImGuiTableFlags) | operator[], MenuItem, LocalizeGetMsg, TableSetColumnWidthAutoSingle, TableSetColumnWidthAutoAll, Separator, PushItemFla… |  |
| `TableSettingsInit` | 3595-3605 | static void (ImGuiTableSettings *, ImGuiID, int, int) | ImNewWrapper, ImGuiTableSettings, GetColumnSettings, ImGuiTableColumnSettings |  |
| `TableSettingsCalcChunkSize` | 3607-3610 | static size_t (int) |  |  |
| `TableSettingsCreate` | 3612-3618 | ImGuiTableSettings *(ImGuiID, int) | alloc_chunk, TableSettingsCalcChunkSize, TableSettingsInit |  |
| `TableSettingsFindByID` | 3621-3629 | ImGuiTableSettings *(ImGuiID) | begin, next_chunk |  |
| `TableGetBoundSettings` | 3632-3644 | ImGuiTableSettings *(ImGuiTable *) | ptr_from_offset |  |
| `TableResetSettings` | 3647-3653 | void (ImGuiTable *) |  |  |
| `TableSaveSettings` | 3655-3708 | void (ImGuiTable *) | TableGetBoundSettings, TableSettingsCreate, offset_from_ptr, GetColumnSettings, MarkIniSettingsDirty |  |
| `TableLoadSettings` | 3710-3779 | void (ImGuiTable *) | TableSettingsFindByID, offset_from_ptr, TableGetBoundSettings, operator[], TableInitColumnDefaults, GetColumnSettings |  |
| `TableSettingsHandler_ClearAll` | 3781-3788 | static void (ImGuiContext *, ImGuiSettingsHandler *) | GetMapSize, TryGetMapData, clear |  |
| `TableSettingsHandler_ApplyAll` | 3791-3800 | static void (ImGuiContext *, ImGuiSettingsHandler *) | GetMapSize, TryGetMapData |  |
| `TableSettingsHandler_ReadOpen` | 3802-3819 | static void *(ImGuiContext *, ImGuiSettingsHandler *, const char *) | sscanf, TableSettingsFindByID, TableSettingsInit, TableSettingsCreate |  |
| `TableSettingsHandler_ReadLine` | 3821-3845 | static void (ImGuiContext *, ImGuiSettingsHandler *, void *, const char *) | sscanf, ImStrSkipBlank, GetColumnSettings |  |
| `TableSettingsHandler_WriteAll` | 3847-3885 | static void (ImGuiContext *, ImGuiSettingsHandler *, ImGuiTextBuffer *) | begin, next_chunk, reserve, size, appendf, GetColumnSettings, append |  |
| `TableSettingsAddSettingsHandler` | 3887-3898 | void () | ImGuiSettingsHandler, ImHashStr, TableSettingsHandler_ClearAll, TableSettingsHandler_ReadOpen, TableSettingsHandler_Rea… |  |
| `TableRemove` | 3909-3918 | void (ImGuiTable *) | GetIndex, Remove, operator[] |  |
| `TableGcCompactTransientBuffers` | 3921-3934 | void (ImGuiTable *) | clear, operator[], GetIndex |  |
| `TableGcCompactTransientBuffers` | 3936-3940 | void (ImGuiTableTempData *) | ClearFreeMemory |  |
| `TableGcCompactSettings` | 3943-3958 | void () | begin, next_chunk, TableSettingsCalcChunkSize, ImChunkStream, reserve, memcpy, alloc_chunk, swap |  |
| `DebugNodeTableGetSizingPolicyDesc` | 3969-3977 | static const char *(ImGuiTableFlags) |  |  |
| `DebugNodeTable` | 3979-4051 | void (ImGuiTable *) | PushStyleColor, GetStyleColorVec4, TreeNode, PopStyleColor, IsItemHovered, AddRect, GetForegroundDrawList, IsItemVisibl… |  |
| `DebugNodeTableSettings` | 4053-4069 | void (ImGuiTableSettings *) | TreeNode, BulletText, GetColumnSettings, TreePop |  |
| `SetWindowClipRectBeforeSetChannel` | 4107-4113 | void (ImGuiWindow *, const ImRect &) | ToVec4, operator= |  |
| `GetColumnIndex` | 4115-4119 | int () | GetCurrentWindowRead |  |
| `GetColumnsCount` | 4121-4125 | int () | GetCurrentWindowRead |  |
| `GetColumnOffsetFromNorm` | 4127-4130 | float (const ImGuiOldColumns *, float) |  |  |
| `GetColumnNormFromOffset` | 4132-4135 | float (const ImGuiOldColumns *, float) |  |  |
| `GetDraggedColumnOffset` | 4139-4154 | static float (ImGuiOldColumns *, int) | ImTrunc, ImMax, GetColumnOffset, ImMin |  |
| `GetColumnOffset` | 4156-4170 | float (int) | GetCurrentWindowRead, operator[], ImLerp |  |
| `GetColumnWidthEx` | 4172-4183 | static float (ImGuiOldColumns *, int, bool) | operator[], GetColumnOffsetFromNorm |  |
| `GetColumnWidth` | 4185-4196 | float (int) | GetContentRegionAvail, GetColumnOffsetFromNorm, operator[] |  |
| `SetColumnOffset` | 4198-4218 | void (int, float) | GetColumnWidthEx, ImMin, operator[], GetColumnNormFromOffset, SetColumnOffset, ImMax |  |
| `SetColumnWidth` | 4220-4229 | void (int, float) | GetCurrentWindowRead, SetColumnOffset, GetColumnOffset |  |
| `PushColumnClipRect` | 4231-4240 | void (int) | GetCurrentWindowRead, operator[], PushClipRect |  |
| `PushColumnsBackground` | 4243-4254 | void () | GetCurrentWindowRead, operator=, SetWindowClipRectBeforeSetChannel, SetCurrentChannel |  |
| `PopColumnsBackground` | 4256-4266 | void () | GetCurrentWindowRead, SetWindowClipRectBeforeSetChannel, SetCurrentChannel |  |
| `FindOrCreateColumns` | 4268-4279 | ImGuiOldColumns *(ImGuiWindow *, ImGuiID) | operator[], push_back, ImGuiOldColumns, back |  |
| `GetColumnsID` | 4281-4292 | ImGuiID (const char *, int) | GetCurrentWindow, PushID, GetID, PopID |  |
| `BeginColumns` | 4294-4371 | void (const char *, int, ImGuiOldColumnFlags) | GetCurrentWindow, GetColumnsID, FindOrCreateColumns, operator=, ImTrunc, ImMax, ImMin, resize (+11) |  |
| `NextColumn` | 4373-4427 | void () | GetCurrentWindow, PopItemWidth, operator[], SetWindowClipRectBeforeSetChannel, SetCurrentChannel, ImMax, GetColumnOffse… |  |
| `EndColumns` | 4429-4503 | void () | GetCurrentWindow, PopItemWidth, PopClipRect, Merge, ImMax, ImMin, operator[], GetColumnOffset (+12) |  |
| `Columns` | 4505-4521 | void (int, const char *, bool) | GetCurrentWindow, EndColumns, BeginColumns |  |

## `runtime/third_party/imgui/imgui_widgets.cpp`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `TextEx` | 160-266 | void (const char *, const char *, ImGuiTextFlags) | GetCurrentWindow, strlen, ImVec2, CalcWrapWidthForPos, CalcTextSize, ImRect, operator+, ItemSize (+8) |  |
| `TextUnformatted` | 268-271 | void (const char *, const char *) | TextEx |  |
| `Text` | 273-279 | void (const char *, ...) | __vcrt_assert_va_start_is_not_reference, __va_start, TextV |  |
| `TextV` | 281-290 | void (const char *, va_list) | GetCurrentWindow, ImFormatStringToTempBufferV, TextEx |  |
| `TextColored` | 292-298 | void (const ImVec4 &, const char *, ...) | __vcrt_assert_va_start_is_not_reference, __va_start, TextColoredV |  |
| `TextColoredV` | 300-305 | void (const ImVec4 &, const char *, va_list) | PushStyleColor, TextV, PopStyleColor |  |
| `TextDisabled` | 307-313 | void (const char *, ...) | __vcrt_assert_va_start_is_not_reference, __va_start, TextDisabledV |  |
| `TextDisabledV` | 315-321 | void (const char *, va_list) | PushStyleColor, TextV, PopStyleColor |  |
| `TextWrapped` | 323-329 | void (const char *, ...) | __vcrt_assert_va_start_is_not_reference, __va_start, TextWrappedV |  |
| `TextWrappedV` | 331-340 | void (const char *, va_list) | PushTextWrapPos, TextV, PopTextWrapPos |  |
| `LabelText` | 342-348 | void (const char *, const char *, ...) | __vcrt_assert_va_start_is_not_reference, __va_start, LabelTextV |  |
| `LabelTextV` | 351-377 | void (const char *, const char *, va_list) | GetCurrentWindow, CalcItemWidth, ImFormatStringToTempBufferV, CalcTextSize, ImVec2, ImRect, operator+, ImMax (+4) |  |
| `BulletText` | 379-385 | void (const char *, ...) | __vcrt_assert_va_start_is_not_reference, __va_start, BulletTextV |  |
| `BulletTextV` | 388-412 | void (const char *, va_list) | GetCurrentWindow, ImFormatStringToTempBufferV, CalcTextSize, ImVec2, ItemSize, ImRect, operator+, ItemAdd (+3) |  |
| `ButtonBehavior` | 501-722 | bool (const ImRect &, ImGuiID, bool *, bool *, ImGuiButtonFlags) | GetCurrentWindow, ItemHoverable, IsItemHovered, SetHoveredID, FocusWindow, IsMouseClicked, IsMouseReleased, SetKeyOwner… |  |
| `ButtonEx` | 724-763 | bool (const char *, const ImVec2 &, ImGuiButtonFlags) | ImVec2, GetCurrentWindow, GetID, CalcTextSize, CalcItemSize, ImRect, operator+, ItemSize (+8) |  |
| `Button` | 765-768 | bool (const char *, const ImVec2 &) | ImVec2, ButtonEx |  |
| `SmallButton` | 771-779 | bool (const char *) | ButtonEx, ImVec2 |  |
| `InvisibleButton` | 783-806 | bool (const char *, const ImVec2 &, ImGuiButtonFlags) | GetCurrentWindow, GetID, CalcItemSize, ImVec2, ImRect, operator+, ItemSize, ItemAdd (+2) |  |
| `ArrowButtonEx` | 808-834 | bool (const char *, ImGuiDir, ImVec2, ImGuiButtonFlags) | GetCurrentWindow, GetID, ImRect, operator+, GetFrameHeight, ItemSize, ItemAdd, ButtonBehavior (+6) |  |
| `ArrowButton` | 836-840 | bool (const char *, ImGuiDir) | GetFrameHeight, ArrowButtonEx, ImVec2 |  |
| `CloseButton` | 843-877 | bool (ImGuiID, const ImVec2 &) | ImRect, operator+, ImVec2, GetArea, Expand, ImTrunc, operator*, GetSize (+8) |  |
| `CollapseButton` | 879-904 | bool (ImGuiID, const ImVec2 &) | ImRect, operator+, ImVec2, ItemAdd, ButtonBehavior, GetColorU32, AddRectFilled, RenderNavCursor (+4) |  |
| `GetWindowScrollbarID` | 906-909 | ImGuiID (ImGuiWindow *, ImGuiAxis) | GetID |  |
| `GetWindowScrollbarRect` | 912-925 | ImRect (ImGuiWindow *, ImGuiAxis) | Rect, ImRect, operator[], ImMax |  |
| `Scrollbar` | 927-954 | void (ImGuiAxis) | GetWindowScrollbarID, GetWindowScrollbarRect, operator[], ScrollbarEx |  |
| `ScrollbarEx` | 962-1063 | bool (const ImRect &, ImGuiID, ImGuiAxis, ImS64 *, ImS64, ImS64, ImDrawFlags) | GetWidth, GetHeight, ImSaturate, ImMax, ImRect, Expand, ImVec2, ImClamp (+10) |  |
| `ImageWithBg` | 1067-1086 | void (ImTextureID, const ImVec2 &, const ImVec2 &, const ImVec2 &, const ImVec4 &, const … | ImVec2, ImVec4, GetCurrentWindow, ImRect, operator+, operator*, ItemSize, ItemAdd (+5) |  |
| `Image` | 1088-1091 | void (ImTextureID, const ImVec2 &, const ImVec2 &, const ImVec2 &) | ImVec2, ImageWithBg |  |
| `Image` | 1095-1103 | void (ImTextureID, const ImVec2 &, const ImVec2 &, const ImVec2 &, const ImVec4 &, const … | PushStyleVar, ImMax, PushStyleColor, ImageWithBg, ImVec4, PopStyleColor, PopStyleVar |  |
| `ImageButtonEx` | 1106-1131 | bool (ImGuiID, ImTextureID, const ImVec2 &, const ImVec2 &, const ImVec2 &, const ImVec4 … | GetCurrentWindow, ImVec2, ImRect, operator+, operator*, ItemSize, ItemAdd, ButtonBehavior (+8) |  |
| `ImageButton` | 1135-1143 | bool (const char *, ImTextureID, const ImVec2 &, const ImVec2 &, const ImVec2 &, const Im… | ImVec2, ImVec4, ImageButtonEx, GetID |  |
| `Checkbox` | 1167-1240 | bool (const char *, bool *) | GetCurrentWindow, GetID, CalcTextSize, GetFrameHeight, ImVec2, ImRect, operator+, ItemSize (+15) |  |
| `CheckboxFlagsT` | 1243-1267 | bool (const char *, T *, T) | Checkbox |  |
| `CheckboxFlags` | 1269-1272 | bool (const char *, int *, int) | CheckboxFlagsT |  |
| `CheckboxFlags` | 1274-1277 | bool (const char *, unsigned int *, unsigned int) | CheckboxFlagsT |  |
| `CheckboxFlags` | 1279-1282 | bool (const char *, ImS64 *, ImS64) | CheckboxFlagsT |  |
| `CheckboxFlags` | 1284-1287 | bool (const char *, ImU64 *, ImU64) | CheckboxFlagsT |  |
| `RadioButton` | 1289-1341 | bool (const char *, bool) | GetCurrentWindow, GetID, CalcTextSize, GetFrameHeight, ImVec2, ImRect, operator+, ItemSize (+12) |  |
| `RadioButton` | 1344-1350 | bool (const char *, int *, int) | RadioButton |  |
| `ProgressBar` | 1353-1410 | void (float, const ImVec2 &, const char *) | ImVec2, GetCurrentWindow, CalcItemSize, CalcItemWidth, ImRect, operator+, ItemSize, ItemAdd (+11) |  |
| `Bullet` | 1412-1433 | void () | GetCurrentWindow, ImMax, ImMin, ImRect, operator+, ImVec2, ItemSize, ItemAdd (+3) |  |
| `TextLink` | 1439-1489 | bool (const char *) | GetCurrentWindow, GetID, FindRenderedTextEnd, ImVec2, CalcTextSize, ImRect, operator+, ItemSize (+15) |  |
| `TextLinkOpenURL` | 1491-1506 | void (const char *, const char *) | TextLink, Platform_OpenInShellFn, SetItemTooltip, LocalizeGetMsg, BeginPopupContextItem, MenuItem, SetClipboardText, En… |  |
| `Spacing` | 1521-1527 | void () | GetCurrentWindow, ItemSize, ImVec2 |  |
| `Dummy` | 1529-1538 | void (const ImVec2 &) | GetCurrentWindow, ImRect, operator+, ItemSize, ItemAdd |  |
| `NewLine` | 1540-1555 | void () | GetCurrentWindow, ItemSize, ImVec2 |  |
| `AlignTextToFramePadding` | 1557-1566 | void () | GetCurrentWindow, ImMax |  |
| `SeparatorEx` | 1571-1633 | void (ImGuiSeparatorFlags, float) | GetCurrentWindow, ImRect, ImVec2, ItemSize, ItemAdd, AddRectFilled, GetColorU32, LogText (+3) |  |
| `Separator` | 1635-1651 | void () | SeparatorEx |  |
| `SeparatorTextEx` | 1653-1701 | void (ImGuiID, const char *, const char *, float) | CalcTextSize, ImVec2, ImMax, ImRect, ImTrunc, GetHeight, ItemSize, ItemAdd (+5) |  |
| `SeparatorText` | 1703-1716 | void (const char *) | GetCurrentWindow, SeparatorTextEx, FindRenderedTextEnd |  |
| `SplitterBehavior` | 1719-1775 | bool (const ImRect &, ImGuiID, ImGuiAxis, float *, float *, float, float, float, float, I… | ItemAdd, ImRect, Expand, ImVec2, ButtonBehavior, SetMouseCursor, operator[], operator- (+5) |  |
| `ShrinkWidthItemComparer` | 1777-1784 | static int (const void *, const void *) |  |  |
| `ShrinkWidths` | 1788-1827 | void (ImGuiShrinkWidthItem *, int, float) | ImMax, ImQsort, ShrinkWidthItemComparer, ImMin, ImTrunc |  |
| `CalcMaxPopupHeightFromItemCount` | 1841-1847 | static float (int) |  |  |
| `BeginCombo` | 1849-1925 | bool (const char *, const char *, ImGuiComboFlags) | GetCurrentWindow, ClearFlags, GetID, GetFrameHeight, CalcTextSize, CalcItemWidth, ImRect, operator+ (+18) |  |
| `BeginComboPopup` | 1927-1990 | bool (ImGuiID, const ImRect &, ImGuiComboFlags) | IsPopupOpen, ClearFlags, GetWidth, ImMax, ImVec2, CalcMaxPopupHeightFromItemCount, SetNextWindowSizeConstraints, ImForm… |  |
| `EndCombo` | 1992-1997 | void () | EndPopup |  |
| `BeginComboPreview` | 2001-2026 | bool () | Overlaps, operator=, operator+, PushClipRect |  |
| `EndComboPreview` | 2028-2050 | void () | operator=, operator[], _TryMergeDrawCmds, PopClipRect, ImMax, ImRect |  |
| `Items_ArrayGetter` | 2053-2057 | static const char *(void *, int) |  |  |
| `Items_SingleStringGetter` | 2060-2073 | static const char *(void *, int) | strlen |  |
| `Combo` | 2076-2121 | bool (const char *, int *, const char *(*)(void *, int), void *, int, int) | getter, SetNextWindowSizeConstraints, ImVec2, CalcMaxPopupHeightFromItemCount, BeginCombo, ImGuiListClipper, Begin, Inc… |  |
| `Combo` | 2124-2128 | bool (const char *, int *, const char *const *, int, int) | Combo, Items_ArrayGetter |  |
| `Combo` | 2131-2142 | bool (const char *, int *, const char *, int) | strlen, Combo, Items_SingleStringGetter |  |
| `ImGuiGetNameFromIndexOldToNewCallback` | 2147-2153 | static const char *(void *, int) | OldCallback |  |
| `ListBox` | 2155-2159 | bool (const char *, int *, bool (*)(void *, int, const char **), void *, int, int) | ListBox, ImGuiGetNameFromIndexOldToNewCallback |  |
| `Combo` | 2160-2164 | bool (const char *, int *, bool (*)(void *, int, const char **), void *, int, int) | Combo, ImGuiGetNameFromIndexOldToNewCallback |  |
| `DataTypeGetInfo` | 2203-2207 | const ImGuiDataTypeInfo *(ImGuiDataType) |  |  |
| `DataTypeFormatString` | 2209-2230 | int (char *, int, ImGuiDataType, const void *, const char *) | ImFormatString |  |
| `DataTypeApplyOp` | 2232-2280 | void (ImGuiDataType, int, void *, const void *, const void *) | ImAddClampOverflow, ImSubClampOverflow |  |
| `DataTypeApplyFromText` | 2284-2331 | bool (const char *, ImGuiDataType, void *, const char *, void *) | DataTypeGetInfo, ImGuiDataTypeStorage, memcpy, ImCharIsBlankA, memcmp, ImParseFormatSanitizeForScanning, sscanf, ImClamp |  |
| `DataTypeCompareT` | 2334-2339 | int (const T *, const T *) |  |  |
| `DataTypeCompare` | 2341-2359 | int (ImGuiDataType, const void *, const void *) | DataTypeCompareT |  |
| `DataTypeClampT` | 2362-2368 | bool (T *, const T *, const T *) |  |  |
| `DataTypeClamp` | 2370-2388 | bool (ImGuiDataType, void *, const void *, const void *) | DataTypeClampT |  |
| `DataTypeIsZero` | 2390-2394 | bool (ImGuiDataType, const void *) | DataTypeCompare |  |
| `GetMinimumStepAtDecimalPrecision` | 2396-2402 | static float (int) | ImPow |  |
| `RoundScalarWithFormatT` | 2405-2427 | TYPE (const char *, ImGuiDataType, TYPE) | ImParseFormatFindStart, ImParseFormatSanitizeForPrinting, atof |  |
| `DragBehaviorT` | 2450-2578 | bool (ImGuiDataType, TYPE *, float, const TYPE, const TYPE, const char *, ImGuiSliderFlag… | IsMousePosValid, IsMouseDragPastThreshold, operator[], ImParseFormatPrecision, IsKeyDown, GetNavTweakPressedAmount, ImM… |  |
| `DragBehavior` | 2580-2615 | bool (ImGuiID, ImGuiDataType, void *, float, const void *, const void *, const char *, Im… | ClearActiveID, DragBehaviorT |  |
| `DragScalar` | 2619-2716 | bool (const char *, ImGuiDataType, void *, float, const void *, const void *, const char … | GetCurrentWindow, GetID, CalcItemWidth, CalcTextSize, ImRect, operator+, ImVec2, ItemSize (+24) |  |
| `DragScalarN` | 2718-2751 | bool (const char *, ImGuiDataType, void *, int, float, const void *, const void *, const … | GetCurrentWindow, BeginGroup, PushID, PushMultiItemsWidths, CalcItemWidth, SameLine, DragScalar, PopID (+4) |  |
| `DragFloat` | 2753-2756 | bool (const char *, float *, float, float, float, const char *, ImGuiSliderFlags) | DragScalar |  |
| `DragFloat2` | 2758-2761 | bool (const char *, float *, float, float, float, const char *, ImGuiSliderFlags) | DragScalarN |  |
| `DragFloat3` | 2763-2766 | bool (const char *, float *, float, float, float, const char *, ImGuiSliderFlags) | DragScalarN |  |
| `DragFloat4` | 2768-2771 | bool (const char *, float *, float, float, float, const char *, ImGuiSliderFlags) | DragScalarN |  |
| `DragFloatRange2` | 2774-2804 | bool (const char *, float *, float *, float, float, float, const char *, const char *, Im… | GetCurrentWindow, PushID, BeginGroup, PushMultiItemsWidths, CalcItemWidth, ImMin, DragScalar, PopItemWidth (+6) |  |
| `DragInt` | 2807-2810 | bool (const char *, int *, float, int, int, const char *, ImGuiSliderFlags) | DragScalar |  |
| `DragInt2` | 2812-2815 | bool (const char *, int *, float, int, int, const char *, ImGuiSliderFlags) | DragScalarN |  |
| `DragInt3` | 2817-2820 | bool (const char *, int *, float, int, int, const char *, ImGuiSliderFlags) | DragScalarN |  |
| `DragInt4` | 2822-2825 | bool (const char *, int *, float, int, int, const char *, ImGuiSliderFlags) | DragScalarN |  |
| `DragIntRange2` | 2828-2858 | bool (const char *, int *, int *, float, int, int, const char *, const char *, ImGuiSlide… | GetCurrentWindow, PushID, BeginGroup, PushMultiItemsWidths, CalcItemWidth, ImMin, DragInt, PopItemWidth (+6) |  |
| `ScaleRatioFromValueT` | 2885-2938 | float (ImGuiDataType, TYPE, TYPE, TYPE, bool, float, float) |  |  |
| `ScaleValueFromRatioT` | 2942-3005 | TYPE (ImGuiDataType, float, TYPE, TYPE, bool, float, float) | ImAbs |  |
| `SliderBehaviorT` | 3009-3180 | bool (const ImRect &, ImGuiID, ImGuiDataType, TYPE *, const TYPE, const TYPE, const char … | operator[], ImMax, ImMin, ImParseFormatPrecision, ImPow, ClearActiveID, ImLerp, ImSaturate (+4) |  |
| `SliderBehavior` | 3185-3219 | bool (const ImRect &, ImGuiID, ImGuiDataType, void *, const void *, const void *, const c… | SliderBehaviorT |  |
| `SliderScalar` | 3223-3307 | bool (const char *, ImGuiDataType, void *, const void *, const void *, const char *, ImGu… | GetCurrentWindow, GetID, CalcItemWidth, CalcTextSize, ImRect, operator+, ImVec2, ItemSize (+21) |  |
| `SliderScalarN` | 3310-3343 | bool (const char *, ImGuiDataType, void *, int, const void *, const void *, const char *,… | GetCurrentWindow, BeginGroup, PushID, PushMultiItemsWidths, CalcItemWidth, SameLine, SliderScalar, PopID (+4) |  |
| `SliderFloat` | 3345-3348 | bool (const char *, float *, float, float, const char *, ImGuiSliderFlags) | SliderScalar |  |
| `SliderFloat2` | 3350-3353 | bool (const char *, float *, float, float, const char *, ImGuiSliderFlags) | SliderScalarN |  |
| `SliderFloat3` | 3355-3358 | bool (const char *, float *, float, float, const char *, ImGuiSliderFlags) | SliderScalarN |  |
| `SliderFloat4` | 3360-3363 | bool (const char *, float *, float, float, const char *, ImGuiSliderFlags) | SliderScalarN |  |
| `SliderAngle` | 3365-3374 | bool (const char *, float *, float, float, const char *, ImGuiSliderFlags) | SliderFloat |  |
| `SliderInt` | 3376-3379 | bool (const char *, int *, int, int, const char *, ImGuiSliderFlags) | SliderScalar |  |
| `SliderInt2` | 3381-3384 | bool (const char *, int *, int, int, const char *, ImGuiSliderFlags) | SliderScalarN |  |
| `SliderInt3` | 3386-3389 | bool (const char *, int *, int, int, const char *, ImGuiSliderFlags) | SliderScalarN |  |
| `SliderInt4` | 3391-3394 | bool (const char *, int *, int, int, const char *, ImGuiSliderFlags) | SliderScalarN |  |
| `VSliderScalar` | 3396-3454 | bool (const char *, const ImVec2 &, ImGuiDataType, void *, const void *, const void *, co… | GetCurrentWindow, GetID, CalcTextSize, ImRect, operator+, ImVec2, ItemSize, ItemAdd (+16) |  |
| `VSliderFloat` | 3456-3459 | bool (const char *, const ImVec2 &, float *, float, float, const char *, ImGuiSliderFlags) | VSliderScalar |  |
| `VSliderInt` | 3461-3464 | bool (const char *, const ImVec2 &, int *, int, int, const char *, ImGuiSliderFlags) | VSliderScalar |  |
| `ImParseFormatFindStart` | 3490-3501 | const char *(const char *) |  |  |
| `ImParseFormatFindEnd` | 3503-3518 | const char *(const char *) |  |  |
| `ImParseFormatTrimDecorations` | 3525-3535 | const char *(const char *, char *, size_t) | ImParseFormatFindStart, ImParseFormatFindEnd, ImStrncpy, ImMin |  |
| `ImParseFormatSanitizeForPrinting` | 3540-3552 | void (const char *, char *, size_t) | ImParseFormatFindEnd |  |
| `ImParseFormatSanitizeForScanning` | 3555-3573 | const char *(const char *, char *, size_t) | ImParseFormatFindEnd |  |
| `ImAtoi` | 3576-3586 | const char *(const char *, TYPE *) |  |  |
| `ImParseFormatPrecision` | 3590-3610 | int (const char *, int) | ImParseFormatFindStart, ImAtoi |  |
| `TempInputText` | 3616-3635 | bool (const ImRect &, ImGuiID, const char *, char *, int, ImGuiInputTextFlags) | ClearActiveID, operator=, InputTextEx, GetSize |  |
| `TempInputScalar` | 3640-3680 | bool (const ImRect &, ImGuiID, const char *, ImGuiDataType, void *, const char *, const v… | DataTypeGetInfo, ImParseFormatTrimDecorations, DataTypeFormatString, ImStrTrimBlanks, TempInputText, ImGuiDataTypeStora… |  |
| `SetNextItemRefVal` | 3682-3687 | void (ImGuiDataType, void *) | memcpy, DataTypeGetInfo |  |
| `InputScalar` | 3691-3773 | bool (const char *, ImGuiDataType, void *, const void *, const void *, const char *, ImGu… | GetCurrentWindow, DataTypeGetInfo, DataTypeCompare, DataTypeFormatString, InputText, DataTypeApplyFromText, GetFrameHei… |  |
| `InputScalarN` | 3775-3808 | bool (const char *, ImGuiDataType, void *, int, const void *, const void *, const char *,… | GetCurrentWindow, BeginGroup, PushID, PushMultiItemsWidths, CalcItemWidth, SameLine, InputScalar, PopID (+4) |  |
| `InputFloat` | 3810-3813 | bool (const char *, float *, float, float, const char *, ImGuiInputTextFlags) | InputScalar |  |
| `InputFloat2` | 3815-3818 | bool (const char *, float *, const char *, ImGuiInputTextFlags) | InputScalarN |  |
| `InputFloat3` | 3820-3823 | bool (const char *, float *, const char *, ImGuiInputTextFlags) | InputScalarN |  |
| `InputFloat4` | 3825-3828 | bool (const char *, float *, const char *, ImGuiInputTextFlags) | InputScalarN |  |
| `InputInt` | 3830-3835 | bool (const char *, int *, int, int, ImGuiInputTextFlags) | InputScalar |  |
| `InputInt2` | 3837-3840 | bool (const char *, int *, ImGuiInputTextFlags) | InputScalarN |  |
| `InputInt3` | 3842-3845 | bool (const char *, int *, ImGuiInputTextFlags) | InputScalarN |  |
| `InputInt4` | 3847-3850 | bool (const char *, int *, ImGuiInputTextFlags) | InputScalarN |  |
| `InputDouble` | 3852-3855 | bool (const char *, double *, double, double, const char *, ImGuiInputTextFlags) | InputScalar |  |
| `InputText` | 3876-3880 | bool (const char *, char *, size_t, ImGuiInputTextFlags, ImGuiInputTextCallback, void *) | InputTextEx, ImVec2 |  |
| `InputTextMultiline` | 3882-3885 | bool (const char *, char *, size_t, const ImVec2 &, ImGuiInputTextFlags, ImGuiInputTextCa… | ImVec2, InputTextEx |  |
| `InputTextWithHint` | 3887-3891 | bool (const char *, const char *, char *, size_t, ImGuiInputTextFlags, ImGuiInputTextCall… | InputTextEx, ImVec2 |  |
| `InputTextCalcTextLenAndLineCount` | 3894-3911 | static int (const char *, const char **) | strchr, strlen |  |
| `InputTextCalcTextSize` | 3914-3962 | static ImVec2 (ImGuiContext *, const char *, const char *, const char **, ImVec2 *, bool) | ImVec2, ImTextCharFromUtf8, ImMax, operator= |  |
| `STB_TEXTEDIT_STRINGLEN` | 3971 | static int (const ImGuiInputTextState *) |  |  |
| `STB_TEXTEDIT_GETCHAR` | 3972 | static char (const ImGuiInputTextState *, int) |  |  |
| `STB_TEXTEDIT_GETWIDTH` | 3973 | static float (ImGuiInputTextState *, int, int) | ImTextCharFromUtf8, GetCharAdvance |  |
| `STB_TEXTEDIT_LAYOUTROW` | 3975-3986 | static void (StbTexteditRow *, ImGuiInputTextState *, int) | InputTextCalcTextSize |  |
| `IMSTB_TEXTEDIT_GETNEXTCHARINDEX_IMPL` | 3991-3997 | static int (ImGuiInputTextState *, int) | ImTextCharFromUtf8 |  |
| `IMSTB_TEXTEDIT_GETPREVCHARINDEX_IMPL` | 3999-4005 | static int (ImGuiInputTextState *, int) | ImTextFindPreviousUtf8Codepoint |  |
| `ImCharIsSeparatorW` | 4007-4019 | static bool (unsigned int) |  |  |
| `is_word_boundary_from_right` | 4021-4037 | static int (ImGuiInputTextState *, int) | ImTextFindPreviousUtf8Codepoint, ImTextCharFromUtf8, ImCharIsBlankW, ImCharIsSeparatorW |  |
| `is_word_boundary_from_left` | 4038-4053 | static int (ImGuiInputTextState *, int) | ImTextFindPreviousUtf8Codepoint, ImTextCharFromUtf8, ImCharIsBlankW, ImCharIsSeparatorW |  |
| `STB_TEXTEDIT_MOVEWORDLEFT_IMPL` | 4054-4060 | static int (ImGuiInputTextState *, int) | IMSTB_TEXTEDIT_GETPREVCHARINDEX_IMPL, is_word_boundary_from_right |  |
| `STB_TEXTEDIT_MOVEWORDRIGHT_MAC` | 4061-4068 | static int (ImGuiInputTextState *, int) | IMSTB_TEXTEDIT_GETNEXTCHARINDEX_IMPL, is_word_boundary_from_left |  |
| `STB_TEXTEDIT_MOVEWORDRIGHT_WIN` | 4069-4076 | static int (ImGuiInputTextState *, int) | IMSTB_TEXTEDIT_GETNEXTCHARINDEX_IMPL, is_word_boundary_from_right |  |
| `STB_TEXTEDIT_MOVEWORDRIGHT_IMPL` | 4077 | static int (ImGuiInputTextState *, int) | STB_TEXTEDIT_MOVEWORDRIGHT_MAC, STB_TEXTEDIT_MOVEWORDRIGHT_WIN |  |
| `STB_TEXTEDIT_DELETECHARS` | 4081-4090 | static void (ImGuiInputTextState *, int, int) | memmove |  |
| `STB_TEXTEDIT_INSERTCHARS` | 4092-4121 | static bool (ImGuiInputTextState *, int, const char *, int) | resize, ImClamp, ImMax, memmove, memcpy, operator[] |  |
| `stb_textedit_replace` | 4148-4162 | static void (ImGuiInputTextState *, STB_TexteditState *, const char *, int) | stb_text_makeundo_replace, STB_TEXTEDIT_DELETECHARS, STB_TEXTEDIT_INSERTCHARS |  |
| `ImGuiInputTextState` | 4167-4172 | void () | memset, ImNewWrapper, MemAlloc, STB_TexteditState |  |
| `~ImGuiInputTextState` | 4174-4177 | void () noexcept | IM_DELETE |  |
| `OnKeyPressed` | 4179-4184 | void (int) | stb_textedit_key, CursorAnimReset |  |
| `OnCharPressed` | 4186-4195 | void (unsigned int) | ImTextCharToUtf8, stb_textedit_text, strlen, CursorAnimReset |  |
| `CursorAnimReset` | 4198 | void () |  |  |
| `CursorClamp` | 4199 | void () | ImMin |  |
| `HasSelection` | 4200 | bool () const |  |  |
| `ClearSelection` | 4201 | void () |  |  |
| `GetCursorPos` | 4202 | int () const |  |  |
| `GetSelectionStart` | 4203 | int () const |  |  |
| `GetSelectionEnd` | 4204 | int () const |  |  |
| `SelectAll` | 4205 | void () |  |  |
| `ReloadUserBufAndSelectAll` | 4206 | void () |  |  |
| `ReloadUserBufAndKeepSelection` | 4207 | void () |  |  |
| `ReloadUserBufAndMoveToEnd` | 4208 | void () |  |  |
| `ImGuiInputTextCallbackData` | 4210-4213 | void () | memset |  |
| `DeleteChars` | 4219-4233 | void (int, int) | memmove |  |
| `InsertChars` | 4235-4270 | void (int, const char *, const char *) | strlen, ImClamp, ImMax, resize, memmove, memcpy |  |
| `PushPasswordFont` | 4272-4287 | void () | FindGlyph, PushFont |  |
| `InputTextFilterCharacter` | 4290-4394 | static bool (ImGuiContext *, unsigned int *, ImGuiInputTextFlags, ImGuiInputTextCallback, void *… | ImCharIsBlankW, ImGuiInputTextCallbackData, callback |  |
| `InputTextReconcileUndoState` | 4399-4421 | static void (ImGuiInputTextState *, const char *, int, const char *, int) | ImMin, stb_text_createundo |  |
| `InputTextDeactivateHook` | 4427-4445 | void (ImGuiID) | resize, memcpy |  |
| `InputTextEx` | 4455-5417 | bool (const char *, const char *, char *, int, const ImVec2 &, ImGuiInputTextFlags, ImGui… | GetCurrentWindow, BeginGroup, GetID, CalcTextSize, CalcItemSize, ImVec2, CalcItemWidth, ImRect (+93) |  |
| `DebugNodeInputTextState` | 5419-5454 | void (ImGuiInputTextState *) | Text, DebugLocateItemOnHover, BeginChild, ImVec2, GetTextLineHeight, PushStyleVar, BeginDisabled, EndDisabled (+2) |  |
| `ColorEdit3` | 5471-5474 | bool (const char *, float *, ImGuiColorEditFlags) | ColorEdit4 |  |
| `ColorEditRestoreH` | 5476-5483 | static void (const float *, float *) | ColorConvertFloat4ToU32, ImVec4 |  |
| `ColorEditRestoreHS` | 5487-5502 | static void (const float *, float *, float *, float *) | ColorConvertFloat4ToU32, ImVec4 |  |
| `ColorEdit4` | 5507-5753 | bool (const char *, float *, ImGuiColorEditFlags) | GetCurrentWindow, GetFrameHeight, FindRenderedTextEnd, CalcItemWidth, ClearFlags, BeginGroup, PushID, back (+37) |  |
| `ColorPicker3` | 5755-5762 | bool (const char *, float *, ImGuiColorEditFlags) | ColorPicker4 |  |
| `RenderArrowsForVerticalBar` | 5765-5772 | static void (ImDrawList *, ImVec2, ImVec2, float, float) | ImSaturate, RenderArrowPointingAt, ImVec2 |  |
| `ColorPicker4` | 5778-6145 | bool (const char *, float *, ImGuiColorEditFlags, const float *) | GetCurrentWindow, CalcItemWidth, ClearFlags, PushID, back, BeginGroup, ColorPickerOptionsPopup, ImVec2 (+57) |  |
| `ColorButton` | 6151-6232 | bool (const char *, const ImVec4 &, ImGuiColorEditFlags, const ImVec2 &) | ImVec2, GetCurrentWindow, GetID, GetFrameHeight, ImRect, operator+, ItemSize, ItemAdd (+19) |  |
| `SetColorEditOptions` | 6235-6251 | void (ImGuiColorEditFlags) |  |  |
| `ColorTooltip` | 6254-6288 | void (const char *, const float *, ImGuiColorEditFlags) | BeginTooltipEx, FindRenderedTextEnd, TextEx, Separator, ImVec2, ImVec4, ImSaturate, ColorButton (+3) |  |
| `ColorEditOptionsPopup` | 6290-6342 | void (const float *, ImGuiColorEditFlags) | BeginPopup, PushItemFlag, RadioButton, Separator, Button, ImVec2, OpenPopup, ImSaturate (+5) |  |
| `ColorPickerOptionsPopup` | 6344-6383 | void (const float *, ImGuiColorEditFlags) | BeginPopup, PushItemFlag, ImVec2, ImMax, GetFrameHeight, PushItemWidth, Separator, PushID (+11) |  |
| `TreeNode` | 6400-6407 | bool (const char *, const char *, ...) | __vcrt_assert_va_start_is_not_reference, __va_start, TreeNodeExV |  |
| `TreeNode` | 6409-6416 | bool (const void *, const char *, ...) | __vcrt_assert_va_start_is_not_reference, __va_start, TreeNodeExV |  |
| `TreeNode` | 6418-6425 | bool (const char *) | GetCurrentWindow, GetID, TreeNodeBehavior |  |
| `TreeNodeV` | 6427-6430 | bool (const char *, const char *, va_list) | TreeNodeExV |  |
| `TreeNodeV` | 6432-6435 | bool (const void *, const char *, va_list) | TreeNodeExV |  |
| `TreeNodeEx` | 6437-6444 | bool (const char *, ImGuiTreeNodeFlags) | GetCurrentWindow, GetID, TreeNodeBehavior |  |
| `TreeNodeEx` | 6446-6453 | bool (const char *, ImGuiTreeNodeFlags, const char *, ...) | __vcrt_assert_va_start_is_not_reference, __va_start, TreeNodeExV |  |
| `TreeNodeEx` | 6455-6462 | bool (const void *, ImGuiTreeNodeFlags, const char *, ...) | __vcrt_assert_va_start_is_not_reference, __va_start, TreeNodeExV |  |
| `TreeNodeExV` | 6464-6474 | bool (const char *, ImGuiTreeNodeFlags, const char *, va_list) | GetCurrentWindow, GetID, ImFormatStringToTempBufferV, TreeNodeBehavior |  |
| `TreeNodeExV` | 6476-6486 | bool (const void *, ImGuiTreeNodeFlags, const char *, va_list) | GetCurrentWindow, GetID, ImFormatStringToTempBufferV, TreeNodeBehavior |  |
| `TreeNodeGetOpen` | 6488-6493 | bool (ImGuiID) | GetInt |  |
| `TreeNodeSetOpen` | 6495-6500 | void (ImGuiID, bool) | SetInt |  |
| `TreeNodeUpdateNextOpen` | 6502-6546 | bool (ImGuiID, ImGuiTreeNodeFlags) | TreeNodeSetOpen, GetInt |  |
| `TreeNodeStoreStackData` | 6550-6562 | static void (ImGuiTreeNodeFlags) | resize, back, operator= |  |
| `TreeNodeBehavior` | 6565-6827 | bool (ImGuiID, ImGuiTreeNodeFlags, const char *, const char *) | GetCurrentWindow, ImVec2, ImMin, FindRenderedTextEnd, CalcTextSize, ImMax, ImRect, ItemSize (+23) |  |
| `TreePush` | 6829-6835 | void (const char *) | GetCurrentWindow, Indent, PushID |  |
| `TreePush` | 6837-6843 | void (const void *) | GetCurrentWindow, Indent, PushID |  |
| `TreePushOverrideID` | 6845-6852 | void (ImGuiID) | Indent, PushOverrideID |  |
| `TreePop` | 6854-6879 | void () | Unindent, back, NavMoveRequestButNoResultYet, NavMoveRequestResolveWithPastTreeNode, pop_back, PopID |  |
| `GetTreeNodeToLabelSpacing` | 6882-6886 | float () |  |  |
| `SetNextItemOpen` | 6889-6897 | void (bool, ImGuiCond) |  |  |
| `SetNextItemStorageID` | 6900-6907 | void (ImGuiID) |  |  |
| `CollapsingHeader` | 6911-6918 | bool (const char *, ImGuiTreeNodeFlags) | GetCurrentWindow, GetID, TreeNodeBehavior |  |
| `CollapsingHeader` | 6924-6955 | bool (const char *, bool *, ImGuiTreeNodeFlags) | GetCurrentWindow, GetID, TreeNodeBehavior, ImGuiLastItemData, ImMax, GetIDWithSeed, CloseButton, ImVec2 (+1) |  |
| `Selectable` | 6967-7146 | bool (const char *, bool, ImGuiSelectableFlags, const ImVec2 &) | ImVec2, GetCurrentWindow, GetID, CalcTextSize, ItemSize, ImMax, ImRect, ItemAdd (+20) |  |
| `Selectable` | 7148-7156 | bool (const char *, bool *, ImGuiSelectableFlags, const ImVec2 &) | ImVec2, Selectable |  |
| `GetTypingSelectRequest` | 7170-7264 | ImGuiTypingSelectRequest *(ImGuiTypingSelectFlags) | IsKeyPressed, Clear, strlen, ImTextCountUtf8BytesFromStr, ImCharIsBlankW, ImTextCharToUtf8, memcmp, memcpy (+3) |  |
| `ImStrimatchlen` | 7266-7272 | static int (const char *, const char *, const char *) | ImToUpper |  |
| `TypingSelectFindMatch` | 7280-7292 | int (ImGuiTypingSelectRequest *, int, const char *(*)(void *, int), void *, int) | TypingSelectFindNextSingleCharMatch, TypingSelectFindBestLeadingMatch, SetNavCursorVisibleAfterMove |  |
| `TypingSelectFindNextSingleCharMatch` | 7295-7318 | int (ImGuiTypingSelectRequest *, int, const char *(*)(void *, int), void *, int) | get_item_name_func, ImStrimatchlen |  |
| `TypingSelectFindBestLeadingMatch` | 7320-7336 | int (ImGuiTypingSelectRequest *, int, const char *(*)(void *, int), void *) | get_item_name_func, ImStrimatchlen |  |
| `DebugNodeTypingSelectState` | 7338-7347 | void (ImGuiTypingSelectState *) | Text |  |
| `BoxSelectPreStartDrag` | 7364-7375 | static void (ImGuiID, ImGuiSelectionUserData) | operator=, WindowPosAbsToRel, ImVec2 |  |
| `BoxSelectActivateDrag` | 7377-7388 | static void (ImGuiBoxSelectState *, ImGuiWindow *) | DebugLog, SetActiveID, SetActiveIdUsingAllKeyboardKeys |  |
| `BoxSelectDeactivateDrag` | 7390-7400 | static void (ImGuiBoxSelectState *) | DebugLog, ClearActiveID |  |
| `BoxSelectScrollWithMouseDrag` | 7402-7428 | static void (ImGuiBoxSelectState *, ImGuiWindow *, const ImRect &) | operator[], ImLinearRemapClamp, ImAbs, ImSign, ImFloor, SetScrollX, SetScrollY |  |
| `BeginBoxSelect` | 7430-7474 | bool (const ImRect &, ImGuiWindow *, ImGuiID, ImGuiMultiSelectFlags) | KeepAliveID, IsMouseDragPastThreshold, BoxSelectActivateDrag, BoxSelectDeactivateDrag, WindowPosRelToAbs, ImVec2, opera… |  |
| `EndBoxSelect` | 7476-7501 | void (const ImRect &, ImGuiMultiSelectFlags) | operator=, WindowPosAbsToRel, ImClamp, ImRect, ClipWith, AddRectFilled, GetColorU32, AddRect (+3) |  |
| `DebugLogMultiSelectRequests` | 7516-7525 | static void (const char *, const ImGuiMultiSelectIO *) | DebugLog |  |
| `CalcScopeRect` | 7527-7546 | static ImRect (ImGuiMultiSelectTempData *, ImGuiWindow *) | ImRect, ImMax, operator=, ImMin, operator+, ImVec2 |  |
| `BeginMultiSelect` | 7556-7675 | ImGuiMultiSelectIO *(ImGuiMultiSelectFlags, int, int) | resize, ImGuiMultiSelectTempData, operator[], TableEndCell, back, Clear, operator=, PushFocusScope (+8) |  |
| `EndMultiSelect` | 7679-7756 | ImGuiMultiSelectIO *() | ErrorLog, CalcScopeRect, DebugLog, GetBoxSelectState, EndBoxSelect, resize, IsWindowHovered, Contains (+15) |  |
| `SetNextItemSelectionUserData` | 7758-7777 | void (ImGuiSelectionUserData) |  |  |
| `MultiSelectItemHeader` | 7783-7843 | void (ImGuiID, bool *, ImGuiButtonFlags *) |  |  |
| `MultiSelectItemFooter` | 7852-8047 | void (ImGuiID, bool *, bool *) | IsItemHovered, resize, GetBoxSelectState, Overlaps, MultiSelectAddSetRange, ImMax, IsMouseClicked, ClearActiveID (+3) |  |
| `MultiSelectAddSetAll` | 8049-8054 | void (ImGuiMultiSelectTempData *, bool) | resize, push_back |  |
| `MultiSelectAddSetRange` | 8056-8071 | void (ImGuiMultiSelectTempData *, bool, int, ImGuiSelectionUserData, ImGuiSelectionUserDa… | push_back |  |
| `DebugNodeMultiSelectState` | 8073-8089 | void (ImGuiMultiSelectState *) | GetFrameCount, PushStyleColor, GetStyleColorVec4, TreeNode, PopStyleColor, Text, TreePop |  |
| `ImGuiSelectionBasicStorage` | 8098-8105 | void () | operator unsigned int (*)(ImGuiSelectionBasicStorage *, int) |  |
| `Clear` | 8107-8112 | void () | resize |  |
| `Swap` | 8114-8119 | void (ImGuiSelectionBasicStorage &) | ImSwap, swap |  |
| `Contains` | 8121-8124 | bool (ImGuiID) const | GetInt |  |
| `PairComparerByValueInt` | 8126-8131 | static int (const void *, const void *) |  |  |
| `GetNextSelectedItem` | 8135-8153 | bool (void **, ImGuiID *) | ImQsort, PairComparerByValueInt, BuildSortByKey |  |
| `SetItemSelected` | 8155-8160 | void (ImGuiID, bool) | GetIntRef |  |
| `ImGuiSelectionBasicStorage_BatchSetItemSelected` | 8163-8175 | static void (ImGuiSelectionBasicStorage *, ImGuiID, bool, int, int) | ImLowerBound, push_back, ImGuiStoragePair |  |
| `ImGuiSelectionBasicStorage_BatchFinish` | 8177-8182 | static void (ImGuiSelectionBasicStorage *, bool, int) | BuildSortByKey |  |
| `ApplyRequests` | 8200-8256 | void (ImGuiMultiSelectIO *) | Clear, reserve, ImGuiSelectionBasicStorage_BatchSetItemSelected, GetStorageIdFromIndex, ImGuiSelectionBasicStorage_Batc… |  |
| `ImGuiSelectionExternalStorage` | 8260-8264 | void () |  |  |
| `ApplyRequests` | 8269-8281 | void (ImGuiMultiSelectIO *) | AdapterSetItemSelected |  |
| `BeginListBox` | 8296-8335 | bool (const char *, const ImVec2 &) | ImVec2, GetCurrentWindow, GetID, CalcTextSize, ImTrunc, CalcItemSize, CalcItemWidth, GetTextLineHeightWithSpacing (+13) |  |
| `EndListBox` | 8337-8346 | void () | EndChild, EndGroup |  |
| `ListBox` | 8348-8352 | bool (const char *, int *, const char *const *, int, int) | ListBox, Items_ArrayGetter |  |
| `ListBox` | 8356-8399 | bool (const char *, int *, const char *(*)(void *, int), void *, int, int) | ImMin, ImVec2, ImTrunc, GetTextLineHeightWithSpacing, BeginListBox, ImGuiListClipper, Begin, IncludeItemByIndex (+8) |  |
| `PlotEx` | 8414-8528 | int (ImGuiPlotType, const char *, float (*)(void *, int), void *, int, int, const char *,… | GetCurrentWindow, GetID, CalcTextSize, CalcItemSize, ImVec2, CalcItemWidth, ImRect, operator+ (+19) |  |
| `ImGuiPlotArrayGetterData` | 8535 | void (const float *, int) |  |  |
| `Plot_ArrayGetter` | 8538-8543 | static float (void *, int) |  |  |
| `PlotLines` | 8545-8549 | void (const char *, const float *, int, int, const char *, float, float, ImVec2, int) | ImVec2, ImGuiPlotArrayGetterData, PlotEx, Plot_ArrayGetter |  |
| `PlotLines` | 8551-8554 | void (const char *, float (*)(void *, int), void *, int, int, const char *, float, float,… | ImVec2, PlotEx |  |
| `PlotHistogram` | 8556-8560 | void (const char *, const float *, int, int, const char *, float, float, ImVec2, int) | ImVec2, ImGuiPlotArrayGetterData, PlotEx, Plot_ArrayGetter |  |
| `PlotHistogram` | 8562-8565 | void (const char *, float (*)(void *, int), void *, int, int, const char *, float, float,… | ImVec2, PlotEx |  |
| `Value` | 8574-8577 | void (const char *, bool) | Text |  |
| `Value` | 8579-8582 | void (const char *, int) | Text |  |
| `Value` | 8584-8587 | void (const char *, unsigned int) | Text |  |
| `Value` | 8589-8601 | void (const char *, float, const char *) | ImFormatString, Text |  |
| `Update` | 8618-8627 | void (float, bool) | memset, CalcNextTotalWidth |  |
| `CalcNextTotalWidth` | 8629-8648 | void (bool) |  |  |
| `DeclColumns` | 8650-8658 | float (float, float, float, float) | ImMax, CalcNextTotalWidth |  |
| `BeginMenuBar` | 8664-8692 | bool () | GetCurrentWindow, BeginGroup, PushID, ImMax, MenuBarRect, ImRect, ClipWith, PushClipRect (+3) |  |
| `EndMenuBar` | 8694-8746 | void () | GetCurrentWindow, NavMoveRequestButNoResultYet, FocusWindow, SetNavID, NavMoveRequestForward, PopClipRect, PopID, back … |  |
| `BeginViewportSideBar` | 8751-8784 | bool (const char *, ImGuiViewport *, ImGuiDir, float, ImGuiWindowFlags) | FindWindowByName, GetMainViewport, GetBuildWorkRect, ImVec2, operator[], GetSize, SetNextWindowPos, SetNextWindowSize (… |  |
| `BeginMainMenuBar` | 8786-8809 | bool () | GetMainViewport, operator=, ImVec2, ImMax, GetFrameHeight, BeginViewportSideBar, End, BeginMenuBar |  |
| `EndMainMenuBar` | 8811-8829 | void () | ErrorLog, EndMenuBar, FocusTopMostWindowUnderOne, End |  |
| `IsRootOfOpenMenuSet` | 8831-8853 | static bool () | operator[], IsWindowChildOf |  |
| `BeginMenuEx` | 8855-9065 | bool (const char *, const char *, bool) | GetCurrentWindow, GetID, IsPopupOpen, contains, BeginPopupMenuEx, ClearFlags, push_back, CalcTextSize (+40) |  |
| `BeginMenu` | 9067-9070 | bool (const char *, bool) | BeginMenuEx |  |
| `EndMenu` | 9072-9088 | void () | NavMoveRequestButNoResultYet, ClosePopupToLevel, NavMoveRequestCancel, EndPopup |  |
| `MenuItemEx` | 9090-9165 | bool (const char *, const char *, const char *, bool, bool) | GetCurrentWindow, ImVec2, CalcTextSize, IsRootOfOpenMenuSet, PushItemFlag, PushID, BeginDisabled, PushStyleVarX (+15) |  |
| `MenuItem` | 9167-9170 | bool (const char *, const char *, bool, bool) | MenuItemEx |  |
| `MenuItem` | 9172-9181 | bool (const char *, const char *, bool *, bool) | MenuItemEx |  |
| `ImGuiTabBarSection` | 9214 | void () | memset |  |
| `ImGuiTabBar` | 9228-9233 | void () | memset |  |
| `TabItemGetSectionIdx` | 9235-9238 | static int (const ImGuiTabItem *) |  |  |
| `TabItemComparerBySection` | 9240-9249 | static int (const void *, const void *) | TabItemGetSectionIdx |  |
| `TabItemComparerByBeginOrder` | 9251-9256 | static int (const void *, const void *) |  |  |
| `GetTabBarFromTabBarRef` | 9258-9262 | static ImGuiTabBar *(const ImGuiPtrOrIndex &) | GetByIndex |  |
| `GetTabBarRefFromTabBar` | 9264-9270 | static ImGuiPtrOrIndex (ImGuiTabBar *) | Contains, ImGuiPtrOrIndex, GetIndex |  |
| `BeginTabBar` | 9272-9288 | bool (const char *, ImGuiTabBarFlags) | GetID, GetOrAddByKey, ImRect, BeginTabBarEx |  |
| `BeginTabBarEx` | 9290-9349 | bool (ImGuiTabBar *, const ImRect &, ImGuiTabBarFlags) | PushOverrideID, push_back, GetTabBarRefFromTabBar, operator=, ImVec2, ImQsort, TabItemComparerByBeginOrder, GetColorU32… |  |
| `EndTabBar` | 9351-9389 | void () | ErrorLog, TabBarLayout, ImMax, operator=, PopID, pop_back, empty, GetTabBarFromTabBarRef (+1) |  |
| `TabBarCalcScrollableWidth` | 9392-9395 | static float (ImGuiTabBar *, ImGuiTabBarSection *) | GetWidth |  |
| `TabBarLayout` | 9399-9639 | static void (ImGuiTabBar *) | ImGuiTabBarSection, operator[], operator=, TabItemGetSectionIdx, resize, ImQsort, TabItemComparerBySection, TabBarProce… |  |
| `TabBarCalcTabID` | 9642-9657 | static ImU32 (ImGuiTabBar *, const char *, ImGuiWindow *) | ImHashStr, KeepAliveID, GetID |  |
| `TabBarCalcMaxTabWidth` | 9659-9663 | static float () |  |  |
| `TabBarFindTabByID` | 9665-9672 | ImGuiTabItem *(ImGuiTabBar *, ImGuiID) | operator[] |  |
| `TabBarFindTabByOrder` | 9675-9680 | ImGuiTabItem *(ImGuiTabBar *, int) | operator[] |  |
| `TabBarGetCurrentTab` | 9682-9687 | ImGuiTabItem *(ImGuiTabBar *) | operator[] |  |
| `TabBarGetTabName` | 9689-9695 | const char *(ImGuiTabBar *, ImGuiTabItem *) |  |  |
| `TabBarRemoveTab` | 9698-9705 | void (ImGuiTabBar *, ImGuiID) | TabBarFindTabByID, erase |  |
| `TabBarCloseTab` | 9708-9730 | void (ImGuiTabBar *, ImGuiTabItem *) | TabBarQueueFocus |  |
| `TabBarScrollClamp` | 9732-9736 | static float (ImGuiTabBar *, float) | ImMin, GetWidth, ImMax |  |
| `TabBarScrollToTab` | 9739-9770 | static void (ImGuiTabBar *, ImGuiID, ImGuiTabBarSection *) | TabBarFindTabByID, TabBarGetTabOrder, TabBarCalcScrollableWidth, ImMax |  |
| `TabBarQueueFocus` | 9772-9775 | void (ImGuiTabBar *, ImGuiTabItem *) |  |  |
| `TabBarQueueFocus` | 9777-9782 | void (ImGuiTabBar *, const char *) | TabBarCalcTabID |  |
| `TabBarQueueReorder` | 9784-9790 | void (ImGuiTabBar *, ImGuiTabItem *, int) |  |  |
| `TabBarQueueReorderFromMousePos` | 9792-9826 | void (ImGuiTabBar *, ImGuiTabItem *, ImVec2) | index_from_ptr, operator[], TabBarQueueReorder |  |
| `TabBarProcessReorder` | 9828-9857 | bool (ImGuiTabBar *) | TabBarFindTabByID, TabBarGetTabOrder, operator[], ImGuiTabItem, memmove, operator=, MarkIniSettingsDirty |  |
| `TabBarScrollingButtons` | 9859-9920 | static ImGuiTabItem *(ImGuiTabBar *) | ImVec2, ImVec4, PushStyleColor, PushItemFlag, ImMax, operator=, ArrowButtonEx, PopItemFlag (+4) |  |
| `TabBarTabListPopupButton` | 9922-9958 | static ImGuiTabItem *(ImGuiTabBar *) | ImVec2, operator=, ImVec4, PushStyleColor, BeginCombo, PopStyleColor, operator[], TabBarGetTabName (+2) |  |
| `BeginTabItem` | 9973-9995 | bool (const char *, bool *, ImGuiTabItemFlags) | ErrorLog, TabItemEx, operator[], PushOverrideID |  |
| `EndTabItem` | 9997-10014 | void () | ErrorLog, operator[], PopID |  |
| `TabItemButton` | 10016-10030 | bool (const char *, ImGuiTabItemFlags) | ErrorLog, TabItemEx |  |
| `TabItemSpacing` | 10032-10047 | void (const char *, ImGuiTabItemFlags, float) | ErrorLog, SetNextItemWidth, TabItemEx |  |
| `TabItemEx` | 10049-10294 | bool (ImGuiTabBar *, const char *, bool *, ImGuiTabItemFlags, ImGuiWindow *) | ImGuiNextItemData, TabBarLayout, operator=, TabBarCalcTabID, ItemAdd, ImRect, TabBarFindTabByID, push_back (+35) |  |
| `SetTabItemClosed` | 10299-10310 | void (const char *) | TabBarCalcTabID, TabBarFindTabByID |  |
| `TabItemCalcSize` | 10312-10322 | ImVec2 (const char *, bool) | CalcTextSize, ImVec2, ImMin, TabBarCalcMaxTabWidth |  |
| `TabItemCalcSize` | 10324-10328 | ImVec2 (ImGuiWindow *) | ImVec2 |  |
| `TabItemBackground` | 10330-10353 | void (ImDrawList *, const ImRect &, ImGuiTabItemFlags, ImU32) | GetWidth, ImMax, ImMin, PathLineTo, ImVec2, PathArcToFast, PathFillConvex, PathStroke (+1) |  |
| `TabItemLabelAndCloseButton` | 10357-10448 | void (ImDrawList *, const ImRect &, ImGuiTabItemFlags, ImVec2, const char *, ImGuiID, ImG… | CalcTextSize, GetWidth, ImRect, ImVec2, ImMax, operator+, RenderBullet, GetCenter (+7) |  |

## `runtime/third_party/imgui/imstb_rectpack.h`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `stbrp_setup_heuristic` | 233-243 | static void (stbrp_context *, int) |  |  |
| `stbrp_setup_allow_out_of_mem` | 245-263 | static void (stbrp_context *, int) |  |  |
| `stbrp_init_target` | 265-288 | static void (stbrp_context *, int, int, stbrp_node *, int) | stbrp_setup_allow_out_of_mem |  |
| `stbrp__skyline_find_min_y` | 291-339 | static int (stbrp_context *, stbrp_node *, int, int, int *) |  |  |
| `stbrp__skyline_find_best_pos` | 347-447 | static stbrp__findresult (stbrp_context *, int, int) | stbrp__findresult, stbrp__skyline_find_min_y |  |
| `stbrp__skyline_pack_rectangle` | 449-526 | static stbrp__findresult (stbrp_context *, int, int) | stbrp__skyline_find_best_pos, stbrp__findresult |  |
| `rect_height_compare` | 528-537 | static int (const void *, const void *) |  |  |
| `rect_original_order` | 539-544 | static int (const void *, const void *) |  |  |
| `stbrp_pack_rects` | 546-584 | static int (stbrp_context *, stbrp_rect *, int) | ImQsort, rect_height_compare, stbrp__skyline_pack_rectangle, rect_original_order |  |

## `runtime/third_party/imgui/imstb_textedit.h`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `stb_text_locate_coord` | 410-467 | static int (ImGuiInputTextState *, float, float) | StbTexteditRow, STB_TEXTEDIT_STRINGLEN, STB_TEXTEDIT_LAYOUTROW, IMSTB_TEXTEDIT_GETNEXTCHARINDEX_IMPL, STB_TEXTEDIT_GETW… |  |
| `stb_textedit_click` | 470-485 | static void (ImGuiInputTextState *, STB_TexteditState *, float, float) | StbTexteditRow, STB_TEXTEDIT_LAYOUTROW, stb_text_locate_coord |  |
| `stb_textedit_drag` | 488-506 | static void (ImGuiInputTextState *, STB_TexteditState *, float, float) | StbTexteditRow, STB_TEXTEDIT_LAYOUTROW, stb_text_locate_coord |  |
| `stb_textedit_find_charpos` | 530-576 | static void (StbFindState *, ImGuiInputTextState *, int, int) | StbTexteditRow, STB_TEXTEDIT_STRINGLEN, STB_TEXTEDIT_LAYOUTROW, STB_TEXTEDIT_GETCHAR, IMSTB_TEXTEDIT_GETNEXTCHARINDEX_I… |  |
| `stb_textedit_clamp` | 581-592 | static void (ImGuiInputTextState *, STB_TexteditState *) | STB_TEXTEDIT_STRINGLEN |  |
| `stb_textedit_delete` | 595-600 | static void (ImGuiInputTextState *, STB_TexteditState *, int, int) | stb_text_makeundo_delete, STB_TEXTEDIT_DELETECHARS |  |
| `stb_textedit_delete_selection` | 603-616 | static void (ImGuiInputTextState *, STB_TexteditState *) | stb_textedit_clamp, stb_textedit_delete |  |
| `stb_textedit_sortselection` | 619-626 | static void (STB_TexteditState *) |  |  |
| `stb_textedit_move_to_first` | 629-637 | static void (STB_TexteditState *) | stb_textedit_sortselection |  |
| `stb_textedit_move_to_last` | 640-649 | static void (ImGuiInputTextState *, STB_TexteditState *) | stb_textedit_sortselection, stb_textedit_clamp |  |
| `stb_textedit_prep_selection_at_cursor` | 702-708 | static void (STB_TexteditState *) |  |  |
| `stb_textedit_cut` | 711-719 | static int (ImGuiInputTextState *, STB_TexteditState *) | stb_textedit_delete_selection |  |
| `stb_textedit_paste_internal` | 722-736 | static int (ImGuiInputTextState *, STB_TexteditState *, char *, int) | stb_textedit_clamp, stb_textedit_delete_selection, STB_TEXTEDIT_INSERTCHARS, stb_text_makeundo_insert |  |
| `stb_textedit_text` | 743-765 | static void (ImGuiInputTextState *, STB_TexteditState *, const char *, int) | STB_TEXTEDIT_STRINGLEN, stb_text_makeundo_replace, STB_TEXTEDIT_DELETECHARS, STB_TEXTEDIT_INSERTCHARS, stb_textedit_del… |  |
| `stb_textedit_key` | 768-1134 | static void (ImGuiInputTextState *, STB_TexteditState *, int) | stb_text_undo, stb_text_redo, stb_textedit_move_to_first, IMSTB_TEXTEDIT_GETPREVCHARINDEX_IMPL, stb_textedit_move_to_la… |  |
| `stb_textedit_flush_redo` | 1142-1146 | static void (StbUndoState *) |  |  |
| `stb_textedit_discard_undo` | 1149-1165 | static void (StbUndoState *) | memmove |  |
| `stb_textedit_discard_redo` | 1171-1199 | static void (StbUndoState *) | memmove |  |
| `stb_text_create_undo_record` | 1201-1223 | static StbUndoRecord *(StbUndoState *, int) | stb_textedit_flush_redo, stb_textedit_discard_undo |  |
| `stb_text_createundo` | 1225-1243 | static char *(StbUndoState *, int, int, int) | stb_text_create_undo_record |  |
| `stb_text_undo` | 1245-1311 | static void (ImGuiInputTextState *, STB_TexteditState *) | StbUndoRecord, operator=, stb_textedit_discard_redo, STB_TEXTEDIT_GETCHAR, STB_TEXTEDIT_DELETECHARS, STB_TEXTEDIT_INSER… |  |
| `stb_text_redo` | 1313-1362 | static void (ImGuiInputTextState *, STB_TexteditState *) | StbUndoRecord, operator=, STB_TEXTEDIT_GETCHAR, STB_TEXTEDIT_DELETECHARS, STB_TEXTEDIT_INSERTCHARS |  |
| `stb_text_makeundo_insert` | 1364-1367 | static void (STB_TexteditState *, int, int) | stb_text_createundo |  |
| `stb_text_makeundo_delete` | 1369-1377 | static void (ImGuiInputTextState *, STB_TexteditState *, int, int) | stb_text_createundo, STB_TEXTEDIT_GETCHAR |  |
| `stb_text_makeundo_replace` | 1379-1387 | static void (ImGuiInputTextState *, STB_TexteditState *, int, int, int) | stb_text_createundo, STB_TEXTEDIT_GETCHAR |  |
| `stb_textedit_clear_state` | 1390-1405 | static void (STB_TexteditState *, int) |  |  |
| `stb_textedit_initialize_state` | 1408-1411 | static void (STB_TexteditState *, int) | stb_textedit_clear_state |  |
| `stb_textedit_paste` | 1418-1421 | static int (ImGuiInputTextState *, STB_TexteditState *, const char *, int) | stb_textedit_paste_internal |  |

## `runtime/third_party/imgui/imstb_truetype.h`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `stbtt__buf_get8` | 1138-1143 | static stbtt_uint8 (stbtt__buf *) |  |  |
| `stbtt__buf_peek8` | 1145-1150 | static stbtt_uint8 (stbtt__buf *) |  |  |
| `stbtt__buf_seek` | 1152-1156 | static void (stbtt__buf *, int) |  |  |
| `stbtt__buf_skip` | 1158-1161 | static void (stbtt__buf *, int) | stbtt__buf_seek |  |
| `stbtt__buf_get` | 1163-1171 | static stbtt_uint32 (stbtt__buf *, int) | stbtt__buf_get8 |  |
| `stbtt__new_buf` | 1173-1181 | static stbtt__buf (const void *, size_t) | stbtt__buf |  |
| `stbtt__buf_range` | 1186-1193 | static stbtt__buf (const stbtt__buf *, int, int) | stbtt__new_buf, stbtt__buf |  |
| `stbtt__cff_get_index` | 1195-1207 | static stbtt__buf (stbtt__buf *) | stbtt__buf_get, stbtt__buf_get8, stbtt__buf_skip, stbtt__buf_range |  |
| `stbtt__cff_int` | 1209-1219 | static stbtt_uint32 (stbtt__buf *) | stbtt__buf_get8, stbtt__buf_get |  |
| `stbtt__cff_skip_operand` | 1221-1234 | static void (stbtt__buf *) | stbtt__buf_peek8, stbtt__buf_skip, stbtt__buf_get8, stbtt__cff_int |  |
| `stbtt__dict_get` | 1236-1249 | static stbtt__buf (stbtt__buf *, int) | stbtt__buf_seek, stbtt__buf_peek8, stbtt__cff_skip_operand, stbtt__buf_get8, stbtt__buf_range |  |
| `stbtt__dict_get_ints` | 1251-1257 | static void (stbtt__buf *, int, int, stbtt_uint32 *) | stbtt__dict_get, stbtt__cff_int |  |
| `stbtt__cff_index_count` | 1259-1263 | static int (stbtt__buf *) | stbtt__buf_seek, stbtt__buf_get |  |
| `stbtt__cff_index_get` | 1265-1277 | static stbtt__buf (stbtt__buf, int) | stbtt__buf_seek, stbtt__buf_get, stbtt__buf_get8, stbtt__buf_skip, stbtt__buf_range |  |
| `ttUSHORT` | 1291 | static stbtt_uint16 (stbtt_uint8 *) |  |  |
| `ttSHORT` | 1292 | static stbtt_int16 (stbtt_uint8 *) |  |  |
| `ttULONG` | 1293 | static stbtt_uint32 (stbtt_uint8 *) |  |  |
| `ttLONG` | 1294 | static stbtt_int32 (stbtt_uint8 *) |  |  |
| `stbtt__isfont` | 1299-1308 | static int (stbtt_uint8 *) |  |  |
| `stbtt__find_table` | 1311-1322 | static stbtt_uint32 (stbtt_uint8 *, stbtt_uint32, const char *) | ttUSHORT, ttULONG |  |
| `stbtt_GetFontOffsetForIndex_internal` | 1324-1341 | static int (unsigned char *, int) | stbtt__isfont, ttULONG, ttLONG |  |
| `stbtt_GetNumberOfFonts_internal` | 1343-1357 | static int (unsigned char *) | stbtt__isfont, ttULONG, ttLONG |  |
| `stbtt__get_subrs` | 1359-1370 | static stbtt__buf (stbtt__buf, stbtt__buf) | stbtt__buf, stbtt__dict_get_ints, stbtt__new_buf, operator=, stbtt__buf_range, stbtt__buf_seek, stbtt__cff_get_index |  |
| `stbtt__get_svg` | 1373-1386 | static int (stbtt_fontinfo *) | stbtt__find_table, ttULONG |  |
| `stbtt_InitFont_internal` | 1388-1499 | static int (stbtt_fontinfo *, unsigned char *, int) | operator=, stbtt__new_buf, stbtt__find_table, stbtt__buf, stbtt__buf_skip, stbtt__buf_seek, stbtt__buf_get8, stbtt__cff… |  |
| `stbtt_FindGlyphIndex` | 1501-1592 | static int (const stbtt_fontinfo *, int) | ttUSHORT, ttSHORT, ttULONG |  |
| `stbtt_GetCodepointShape` | 1594-1597 | static int (const stbtt_fontinfo *, int, stbtt_vertex **) | stbtt_GetGlyphShape, stbtt_FindGlyphIndex |  |
| `stbtt_setvertex` | 1599-1606 | static void (stbtt_vertex *, stbtt_uint8, stbtt_int32, stbtt_int32, stbtt_int32, stbtt_int32) |  |  |
| `stbtt__GetGlyfOffset` | 1608-1626 | static int (const stbtt_fontinfo *, int) | ttUSHORT, ttULONG |  |
| `stbtt_GetGlyphBox` | 1630-1644 | static int (const stbtt_fontinfo *, int, int *, int *, int *, int *) | stbtt__GetGlyphInfoT2, stbtt__GetGlyfOffset, ttSHORT |  |
| `stbtt_GetCodepointBox` | 1646-1649 | static int (const stbtt_fontinfo *, int, int *, int *, int *, int *) | stbtt_GetGlyphBox, stbtt_FindGlyphIndex |  |
| `stbtt_IsGlyphEmpty` | 1651-1661 | static int (const stbtt_fontinfo *, int) | stbtt__GetGlyphInfoT2, stbtt__GetGlyfOffset, ttSHORT |  |
| `stbtt__close_shape` | 1663-1677 | static int (stbtt_vertex *, int, int, int, stbtt_int32, stbtt_int32, stbtt_int32, stbtt_int32, s… | stbtt_setvertex |  |
| `stbtt__GetGlyphShapeTT` | 1679-1900 | static int (const stbtt_fontinfo *, int, stbtt_vertex **) | stbtt__GetGlyfOffset, ttSHORT, ttUSHORT, MemAlloc, stbtt__close_shape, stbtt_setvertex, sqrtf, stbtt_GetGlyphShape (+2) |  |
| `stbtt__track_vertex` | 1916-1923 | static void (stbtt__csctx *, stbtt_int32, stbtt_int32) |  |  |
| `stbtt__csctx_v` | 1925-1939 | static void (stbtt__csctx *, stbtt_uint8, stbtt_int32, stbtt_int32, stbtt_int32, stbtt_int32, st… | stbtt__track_vertex, stbtt_setvertex |  |
| `stbtt__csctx_close_shape` | 1941-1945 | static void (stbtt__csctx *) | stbtt__csctx_v |  |
| `stbtt__csctx_rmove_to` | 1947-1953 | static void (stbtt__csctx *, float, float) | stbtt__csctx_close_shape, stbtt__csctx_v |  |
| `stbtt__csctx_rline_to` | 1955-1960 | static void (stbtt__csctx *, float, float) | stbtt__csctx_v |  |
| `stbtt__csctx_rccurve_to` | 1962-1971 | static void (stbtt__csctx *, float, float, float, float, float, float) | stbtt__csctx_v |  |
| `stbtt__get_subr` | 1973-1985 | static stbtt__buf (stbtt__buf, int) | stbtt__cff_index_count, stbtt__new_buf, stbtt__cff_index_get, stbtt__buf |  |
| `stbtt__cid_get_glyph_subrs` | 1987-2013 | static stbtt__buf (const stbtt_fontinfo *, int) | stbtt__buf, stbtt__buf_seek, stbtt__buf_get8, stbtt__buf_skip, stbtt__buf_get, stbtt__new_buf, stbtt__get_subrs, stbtt_… |  |
| `stbtt__run_charstring` | 2015-2272 | static int (const stbtt_fontinfo *, int, stbtt__csctx *) | stbtt__buf, operator=, stbtt__cff_index_get, stbtt__buf_get8, stbtt__buf_skip, stbtt__csctx_rmove_to, stbtt__csctx_rlin… |  |
| `stbtt__GetGlyphShapeT2` | 2274-2289 | static int (const stbtt_fontinfo *, int, stbtt_vertex **) | stbtt__run_charstring, MemAlloc |  |
| `stbtt__GetGlyphInfoT2` | 2291-2300 | static int (const stbtt_fontinfo *, int, int *, int *, int *, int *) | stbtt__run_charstring |  |
| `stbtt_GetGlyphShape` | 2302-2308 | static int (const stbtt_fontinfo *, int, stbtt_vertex **) | stbtt__GetGlyphShapeTT, stbtt__GetGlyphShapeT2 |  |
| `stbtt_GetGlyphHMetrics` | 2310-2320 | static void (const stbtt_fontinfo *, int, int *, int *) | ttUSHORT, ttSHORT |  |
| `stbtt_GetKerningTableLength` | 2322-2335 | static int (const stbtt_fontinfo *) | ttUSHORT |  |
| `stbtt_GetKerningTable` | 2337-2362 | static int (const stbtt_fontinfo *, stbtt_kerningentry *, int) | ttUSHORT, ttSHORT |  |
| `stbtt__GetGlyphKernInfoAdvance` | 2364-2392 | static int (const stbtt_fontinfo *, int, int) | ttUSHORT, ttULONG, ttSHORT |  |
| `stbtt__GetCoverageIndex` | 2394-2450 | static stbtt_int32 (stbtt_uint8 *, int) | ttUSHORT |  |
| `stbtt__GetGlyphClass` | 2452-2496 | static stbtt_int32 (stbtt_uint8 *, int) | ttUSHORT |  |
| `stbtt__GetGlyphGPOSInfoAdvance` | 2501-2613 | static stbtt_int32 (const stbtt_fontinfo *, int, int) | ttUSHORT, stbtt__GetCoverageIndex, ttSHORT, stbtt__GetGlyphClass |  |
| `stbtt_GetGlyphKernAdvance` | 2615-2625 | static int (const stbtt_fontinfo *, int, int) | stbtt__GetGlyphGPOSInfoAdvance, stbtt__GetGlyphKernInfoAdvance |  |
| `stbtt_GetCodepointKernAdvance` | 2627-2632 | static int (const stbtt_fontinfo *, int, int) | stbtt_GetGlyphKernAdvance, stbtt_FindGlyphIndex |  |
| `stbtt_GetCodepointHMetrics` | 2634-2637 | static void (const stbtt_fontinfo *, int, int *, int *) | stbtt_GetGlyphHMetrics, stbtt_FindGlyphIndex |  |
| `stbtt_GetFontVMetrics` | 2639-2644 | static void (const stbtt_fontinfo *, int *, int *, int *) | ttSHORT |  |
| `stbtt_GetFontVMetricsOS2` | 2646-2655 | static int (const stbtt_fontinfo *, int *, int *, int *) | stbtt__find_table, ttSHORT |  |
| `stbtt_GetFontBoundingBox` | 2657-2663 | static void (const stbtt_fontinfo *, int *, int *, int *, int *) | ttSHORT |  |
| `stbtt_ScaleForPixelHeight` | 2665-2669 | static float (const stbtt_fontinfo *, float) | ttSHORT |  |
| `stbtt_ScaleForMappingEmToPixels` | 2671-2675 | static float (const stbtt_fontinfo *, float) | ttUSHORT |  |
| `stbtt_FreeShape` | 2677-2680 | static void (const stbtt_fontinfo *, stbtt_vertex *) | MemFree |  |
| `stbtt_FindSVGDoc` | 2682-2697 | static stbtt_uint8 *(const stbtt_fontinfo *, int) | stbtt__get_svg, ttUSHORT |  |
| `stbtt_GetGlyphSVG` | 2699-2714 | static int (const stbtt_fontinfo *, int, const char **) | stbtt_FindSVGDoc, ttULONG |  |
| `stbtt_GetCodepointSVG` | 2716-2719 | static int (const stbtt_fontinfo *, int, const char **) | stbtt_GetGlyphSVG, stbtt_FindGlyphIndex |  |
| `stbtt_GetGlyphBitmapBoxSubpixel` | 2726-2742 | static void (const stbtt_fontinfo *, int, float, float, float, float, int *, int *, int *, int *) | stbtt_GetGlyphBox, ImFloor, ceilf |  |
| `stbtt_GetGlyphBitmapBox` | 2744-2747 | static void (const stbtt_fontinfo *, int, float, float, int *, int *, int *, int *) | stbtt_GetGlyphBitmapBoxSubpixel |  |
| `stbtt_GetCodepointBitmapBoxSubpixel` | 2749-2752 | static void (const stbtt_fontinfo *, int, float, float, float, float, int *, int *, int *, int *) | stbtt_GetGlyphBitmapBoxSubpixel, stbtt_FindGlyphIndex |  |
| `stbtt_GetCodepointBitmapBox` | 2754-2757 | static void (const stbtt_fontinfo *, int, float, float, int *, int *, int *, int *) | stbtt_GetCodepointBitmapBoxSubpixel |  |
| `stbtt__hheap_alloc` | 2775-2794 | static void *(stbtt__hheap *, size_t, void *) | MemAlloc |  |
| `stbtt__hheap_free` | 2796-2800 | static void (stbtt__hheap *, void *) |  |  |
| `stbtt__hheap_cleanup` | 2802-2810 | static void (stbtt__hheap *, void *) | MemFree |  |
| `stbtt__new_active` | 2862-2878 | static stbtt__active_edge *(stbtt__hheap *, stbtt__edge *, int, float, void *) | stbtt__hheap_alloc |  |
| `stbtt__handle_clipped_edge` | 3033-3068 | static void (float *, int, stbtt__active_edge *, float, float, float, float) |  |  |
| `stbtt__sized_trapezoid_area` | 3070-3075 | static float (float, float, float) |  |  |
| `stbtt__position_trapezoid_area` | 3077-3080 | static float (float, float, float, float, float) | stbtt__sized_trapezoid_area |  |
| `stbtt__sized_triangle_area` | 3082-3085 | static float (float, float) |  |  |
| `stbtt__fill_active_edges_new` | 3087-3302 | static void (float *, float *, int, stbtt__active_edge *, float) | stbtt__handle_clipped_edge, stbtt__position_trapezoid_area, stbtt__sized_triangle_area |  |
| `stbtt__rasterize_sorted_edges` | 3305-3400 | static void (stbtt__bitmap *, stbtt__edge *, int, int, int, int, void *) | MemAlloc, memset, stbtt__hheap_free, stbtt__new_active, stbtt__fill_active_edges_new, fabsf, stbtt__hheap_cleanup, MemF… |  |
| `stbtt__sort_edges_ins_sort` | 3407-3423 | static void (stbtt__edge *, int) | stbtt__edge, operator= |  |
| `stbtt__sort_edges_quicksort` | 3425-3485 | static void (stbtt__edge *, int) | stbtt__edge, operator=, stbtt__sort_edges_quicksort |  |
| `stbtt__sort_edges` | 3487-3491 | static void (stbtt__edge *, int) | stbtt__sort_edges_quicksort, stbtt__sort_edges_ins_sort |  |
| `stbtt__rasterize` | 3498-3553 | static void (stbtt__bitmap *, stbtt__point *, int *, int, float, float, float, float, int, int, … | MemAlloc, stbtt__sort_edges, stbtt__rasterize_sorted_edges, MemFree |  |
| `stbtt__add_point` | 3555-3560 | static void (stbtt__point *, int, float, float) |  |  |
| `stbtt__tesselate_curve` | 3563-3581 | static int (stbtt__point *, int *, float, float, float, float, float, float, float, int) | stbtt__tesselate_curve, stbtt__add_point |  |
| `stbtt__tesselate_cubic` | 3583-3623 | static void (stbtt__point *, int *, float, float, float, float, float, float, float, float, floa… | sqrtf, stbtt__tesselate_cubic, stbtt__add_point |  |
| `stbtt_FlattenCurves` | 3626-3701 | static stbtt__point *(stbtt_vertex *, int, float, int **, int *, void *) | MemAlloc, stbtt__add_point, stbtt__tesselate_curve, stbtt__tesselate_cubic, MemFree |  |
| `stbtt_Rasterize` | 3703-3714 | static void (stbtt__bitmap *, float, stbtt_vertex *, int, float, float, float, float, int, int, … | stbtt_FlattenCurves, stbtt__rasterize, MemFree |  |
| `stbtt_FreeBitmap` | 3716-3719 | static void (unsigned char *, void *) | MemFree |  |
| `stbtt_GetGlyphBitmapSubpixel` | 3721-3759 | static unsigned char *(const stbtt_fontinfo *, float, float, float, float, int, int *, int *, in… | stbtt__bitmap, stbtt_GetGlyphShape, MemFree, stbtt_GetGlyphBitmapBoxSubpixel, MemAlloc, stbtt_Rasterize |  |
| `stbtt_GetGlyphBitmap` | 3761-3764 | static unsigned char *(const stbtt_fontinfo *, float, float, int, int *, int *, int *, int *) | stbtt_GetGlyphBitmapSubpixel |  |
| `stbtt_MakeGlyphBitmapSubpixel` | 3766-3783 | static void (const stbtt_fontinfo *, unsigned char *, int, int, int, float, float, float, float,… | stbtt_GetGlyphShape, stbtt__bitmap, stbtt_GetGlyphBitmapBoxSubpixel, stbtt_Rasterize, MemFree |  |
| `stbtt_MakeGlyphBitmap` | 3785-3788 | static void (const stbtt_fontinfo *, unsigned char *, int, int, int, float, float, int) | stbtt_MakeGlyphBitmapSubpixel |  |
| `stbtt_GetCodepointBitmapSubpixel` | 3790-3793 | static unsigned char *(const stbtt_fontinfo *, float, float, float, float, int, int *, int *, in… | stbtt_GetGlyphBitmapSubpixel, stbtt_FindGlyphIndex |  |
| `stbtt_MakeCodepointBitmapSubpixelPrefilter` | 3795-3798 | static void (const stbtt_fontinfo *, unsigned char *, int, int, int, float, float, float, float,… | stbtt_MakeGlyphBitmapSubpixelPrefilter, stbtt_FindGlyphIndex |  |
| `stbtt_MakeCodepointBitmapSubpixel` | 3800-3803 | static void (const stbtt_fontinfo *, unsigned char *, int, int, int, float, float, float, float,… | stbtt_MakeGlyphBitmapSubpixel, stbtt_FindGlyphIndex |  |
| `stbtt_GetCodepointBitmap` | 3805-3808 | static unsigned char *(const stbtt_fontinfo *, float, float, int, int *, int *, int *, int *) | stbtt_GetCodepointBitmapSubpixel |  |
| `stbtt_MakeCodepointBitmap` | 3810-3813 | static void (const stbtt_fontinfo *, unsigned char *, int, int, int, float, float, int) | stbtt_MakeCodepointBitmapSubpixel |  |
| `stbtt_BakeFontBitmap_internal` | 3821-3865 | static int (unsigned char *, int, float, unsigned char *, int, int, int, int, stbtt_bakedchar *) | stbtt_fontinfo, stbtt_InitFont, memset, stbtt_ScaleForPixelHeight, stbtt_FindGlyphIndex, stbtt_GetGlyphHMetrics, stbtt_… |  |
| `stbtt_GetBakedQuad` | 3867-3886 | static void (const stbtt_bakedchar *, int, int, int, float *, float *, stbtt_aligned_quad *, int) | ImFloor |  |
| `stbtt_PackBegin` | 3965-3995 | static int (stbtt_pack_context *, unsigned char *, int, int, int, int, void *) | MemAlloc, MemFree, stbrp_init_target, memset |  |
| `stbtt_PackEnd` | 3997-4001 | static void (stbtt_pack_context *) | MemFree |  |
| `stbtt_PackSetOversampling` | 4003-4011 | static void (stbtt_pack_context *, unsigned int, unsigned int) |  |  |
| `stbtt_PackSetSkipMissingCodepoints` | 4013-4016 | static void (stbtt_pack_context *, int) |  |  |
| `stbtt__h_prefilter` | 4020-4080 | static void (unsigned char *, int, int, int, unsigned int) | memset |  |
| `stbtt__v_prefilter` | 4082-4142 | static void (unsigned char *, int, int, int, unsigned int) | memset |  |
| `stbtt__oversample_shift` | 4144-4154 | static float (int) |  |  |
| `stbtt_PackFontRangesGatherRects` | 4157-4190 | static int (stbtt_pack_context *, const stbtt_fontinfo *, stbtt_pack_range *, int, stbrp_rect *) | stbtt_ScaleForPixelHeight, stbtt_ScaleForMappingEmToPixels, stbtt_FindGlyphIndex, stbtt_GetGlyphBitmapBoxSubpixel |  |
| `stbtt_MakeGlyphBitmapSubpixelPrefilter` | 4192-4213 | static void (const stbtt_fontinfo *, unsigned char *, int, int, int, float, float, float, float,… | stbtt_MakeGlyphBitmapSubpixel, stbtt__h_prefilter, stbtt__v_prefilter, stbtt__oversample_shift |  |
| `stbtt_PackFontRangesRenderIntoRects` | 4216-4303 | static int (stbtt_pack_context *, const stbtt_fontinfo *, stbtt_pack_range *, int, stbrp_rect *) | stbtt_ScaleForPixelHeight, stbtt_ScaleForMappingEmToPixels, stbtt__oversample_shift, stbtt_FindGlyphIndex, stbtt_GetGly… |  |
| `stbtt_PackFontRangesPackRects` | 4305-4308 | static void (stbtt_pack_context *, stbrp_rect *, int) | stbrp_pack_rects |  |
| `stbtt_PackFontRanges` | 4310-4344 | static int (stbtt_pack_context *, const unsigned char *, int, stbtt_pack_range *, int) | stbtt_fontinfo, MemAlloc, stbtt_InitFont, stbtt_GetFontOffsetForIndex, stbtt_PackFontRangesGatherRects, stbtt_PackFontR… |  |
| `stbtt_PackFontRange` | 4346-4356 | static int (stbtt_pack_context *, const unsigned char *, int, float, int, int, stbtt_packedchar … | stbtt_pack_range, stbtt_PackFontRanges |  |
| `stbtt_GetScaledFontVMetrics` | 4358-4369 | static void (const unsigned char *, int, float, float *, float *, float *) | stbtt_fontinfo, stbtt_InitFont, stbtt_GetFontOffsetForIndex, stbtt_ScaleForPixelHeight, stbtt_ScaleForMappingEmToPixels… |  |
| `stbtt_GetPackedQuad` | 4371-4396 | static void (const stbtt_packedchar *, int, int, int, float *, float *, stbtt_aligned_quad *, in… | ImFloor |  |
| `stbtt__ray_intersect_bezier` | 4406-4468 | static int (float *, float *, float *, float *, float *, float (*)[2]) | sqrtf |  |
| `equal` | 4470-4473 | static int (float *, float *) |  |  |
| `stbtt__compute_crossings_x` | 4475-4541 | static int (float, float, int, stbtt_vertex *) | fmodf, equal, stbtt__ray_intersect_bezier |  |
| `stbtt__cuberoot` | 4543-4549 | static float (float) | ImPow |  |
| `stbtt__solve_cubic` | 4552-4581 | static int (float, float, float, float *) | sqrtf, stbtt__cuberoot, acos, cos |  |
| `stbtt_GetGlyphSDF` | 4583-4766 | static unsigned char *(const stbtt_fontinfo *, float, int, int, unsigned char, float, int *, int… | stbtt_GetGlyphBitmapBoxSubpixel, stbtt_GetGlyphShape, MemAlloc, sqrtf, stbtt__compute_crossings_x, fabsf, stbtt__solve_… |  |
| `stbtt_GetCodepointSDF` | 4768-4771 | static unsigned char *(const stbtt_fontinfo *, float, int, int, unsigned char, float, int *, int… | stbtt_GetGlyphSDF, stbtt_FindGlyphIndex |  |
| `stbtt_FreeSDF` | 4773-4776 | static void (unsigned char *, void *) | MemFree |  |
| `stbtt__CompareUTF8toUTF16_bigendian_prefix` | 4784-4821 | static stbtt_int32 (stbtt_uint8 *, stbtt_int32, stbtt_uint8 *, stbtt_int32) |  |  |
| `stbtt_CompareUTF8toUTF16_bigendian_internal` | 4823-4826 | static int (char *, int, char *, int) | stbtt__CompareUTF8toUTF16_bigendian_prefix |  |
| `stbtt_GetFontNameString` | 4830-4849 | static const char *(const stbtt_fontinfo *, int *, int, int, int, int) | stbtt__find_table, ttUSHORT |  |
| `stbtt__matchpair` | 4851-4896 | static int (stbtt_uint8 *, stbtt_uint32, stbtt_uint8 *, stbtt_int32, stbtt_int32, stbtt_int32) | ttUSHORT, stbtt__CompareUTF8toUTF16_bigendian_prefix, stbtt_CompareUTF8toUTF16_bigendian_internal |  |
| `stbtt__matches` | 4898-4925 | static int (stbtt_uint8 *, stbtt_uint32, stbtt_uint8 *, stbtt_int32) | strlen, stbtt__isfont, stbtt__find_table, ttUSHORT, stbtt__matchpair |  |
| `stbtt_FindMatchingFont_internal` | 4927-4936 | static int (unsigned char *, char *, stbtt_int32) | stbtt_GetFontOffsetForIndex, stbtt__matches |  |
| `stbtt_BakeFontBitmap` | 4943-4948 | static int (const unsigned char *, int, float, unsigned char *, int, int, int, int, stbtt_bakedc… | stbtt_BakeFontBitmap_internal |  |
| `stbtt_GetFontOffsetForIndex` | 4950-4953 | static int (const unsigned char *, int) | stbtt_GetFontOffsetForIndex_internal |  |
| `stbtt_GetNumberOfFonts` | 4955-4958 | static int (const unsigned char *) | stbtt_GetNumberOfFonts_internal |  |
| `stbtt_InitFont` | 4960-4963 | static int (stbtt_fontinfo *, const unsigned char *, int) | stbtt_InitFont_internal |  |
| `stbtt_FindMatchingFont` | 4965-4968 | static int (const unsigned char *, const char *, int) | stbtt_FindMatchingFont_internal |  |
| `stbtt_CompareUTF8toUTF16_bigendian` | 4970-4973 | static int (const char *, int, const char *, int) | stbtt_CompareUTF8toUTF16_bigendian_internal |  |

---

_Generated by `tools/map_docs.py`; do not edit._
