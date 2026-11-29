# Licence texts

Copies of the licence text of each third-party part, written by `python -I tools/sync_licenses.py`; do not edit
them here. Sources, versions and the files each part went into are in
[THIRD_PARTY_NOTICES.md](../THIRD_PARTY_NOTICES.md). The parts only a setup release carries (llvm-mingw,
Python, NumPy, lz4, Ninja) and the DLLs the setup downloads from NVIDIA and AMD are not copied here.

| File | Covers | Copied from |
| --- | --- | --- |
| [fastball-LICENSE.txt](fastball-LICENSE.txt) | this repository's own code (upstream Fastball) | `LICENSE` |
| [totk-recomp-LICENSE.txt](totk-recomp-LICENSE.txt) | TotK PC Recomp: generator, runtime, graphics, audio, menu | `runtime/core/LICENSE.totk-recomp` |
| [astral-recomp-LICENSE.txt](astral-recomp-LICENSE.txt) | Astral Chain PC Recomp: `audout:u` | `runtime/core/LICENSE.astral-recomp` |
| [xlate-LICENSE.txt](xlate-LICENSE.txt) | the shader translator project in `tools/xlate/` | `tools/xlate/LICENSE` |
| [ryujinx-LICENSE.txt](ryujinx-LICENSE.txt) | Ryujinx: shader translator and audio algorithms | `tools/vendor/ryujinx/LICENSE.txt` |
| [ryujinx-spv-generator-LICENSE.txt](ryujinx-spv-generator-LICENSE.txt) | Ryujinx's Spv.Generator | `tools/vendor/ryujinx/src/Spv.Generator/LICENSE` |
| [imgui-LICENSE.txt](imgui-LICENSE.txt) | Dear ImGui | `runtime/third_party/imgui/LICENSE.txt` |
| [fsr1-LICENSE.txt](fsr1-LICENSE.txt) | AMD FidelityFX FSR 1 headers | `runtime/shaders/ffx/LICENSE.txt` |
| [fsr-sdk-LICENSE.md](fsr-sdk-LICENSE.md) | AMD FSR SDK API headers | `runtime/third_party/ffx/LICENSE.md` |
| [renderdoc-LICENSE.txt](renderdoc-LICENSE.txt) | RenderDoc in-application API header | `runtime/gfx/renderdoc_app.h` |
| [roboto-LICENSE.txt](roboto-LICENSE.txt) | Roboto font (Apache-2.0) | `runtime/gfx/ui/fonts/LICENSE-Roboto.txt` |
| [SDL3-LICENSE.txt](SDL3-LICENSE.txt) | SDL 3 (zlib), fetched, `SDL3.dll` sits next to the game | `work/deps/include/SDL3/SDL.h` |
| [vma-LICENSE.txt](vma-LICENSE.txt) | Vulkan Memory Allocator, fetched | `work/deps/include/vma/vk_mem_alloc.h` |
| [Vulkan-Headers-NOTICE.txt](Vulkan-Headers-NOTICE.txt) | Vulkan-Headers (Apache-2.0 OR MIT), fetched; the Apache-2.0 text is in `roboto-LICENSE.txt` | `work/deps/include/vulkan/vulkan_core.h` |
