#!/usr/bin/env python3
"""licenses/: one folder with the licence text of every third-party part, copied from where each part keeps it.

    python -I tools/sync_licenses.py            write licenses/
    python -I tools/sync_licenses.py --check    exit 1 when a copy differs, is missing, or a licence file has no copy

Parts fetched into work/deps (tools/fetch_deps.py) are not in the repository; their notices are taken from the headers
there, and --check skips them when the headers are absent.
"""
import argparse
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]

# (file in licenses/, source, what it covers). A source ending in a code suffix gives its first comment naming a copyright.
ENTRIES = (
    ("fastball-LICENSE.txt", "LICENSE", "this repository's own code (upstream Fastball)"),
    ("totk-recomp-LICENSE.txt", "runtime/core/LICENSE.totk-recomp", "TotK PC Recomp: generator, runtime, graphics, audio, menu"),
    ("astral-recomp-LICENSE.txt", "runtime/core/LICENSE.astral-recomp", "Astral Chain PC Recomp: `audout:u`"),
    ("xlate-LICENSE.txt", "tools/xlate/LICENSE", "the shader translator project in `tools/xlate/`"),
    ("ryujinx-LICENSE.txt", "tools/vendor/ryujinx/LICENSE.txt", "Ryujinx: shader translator and audio algorithms"),
    ("ryujinx-spv-generator-LICENSE.txt", "tools/vendor/ryujinx/src/Spv.Generator/LICENSE", "Ryujinx's Spv.Generator"),
    ("imgui-LICENSE.txt", "runtime/third_party/imgui/LICENSE.txt", "Dear ImGui"),
    ("fsr1-LICENSE.txt", "runtime/shaders/ffx/LICENSE.txt", "AMD FidelityFX FSR 1 headers"),
    ("fsr-sdk-LICENSE.md", "runtime/third_party/ffx/LICENSE.md", "AMD FSR SDK API headers"),
    ("renderdoc-LICENSE.txt", "runtime/gfx/renderdoc_app.h", "RenderDoc in-application API header"),
    ("roboto-LICENSE.txt", "runtime/gfx/ui/fonts/LICENSE-Roboto.txt", "Roboto font (Apache-2.0)"),
    ("SDL3-LICENSE.txt", "work/deps/include/SDL3/SDL.h", "SDL 3 (zlib), fetched, `SDL3.dll` sits next to the game"),
    ("vma-LICENSE.txt", "work/deps/include/vma/vk_mem_alloc.h", "Vulkan Memory Allocator, fetched"),
    ("Vulkan-Headers-NOTICE.txt", "work/deps/include/vulkan/vulkan_core.h",
     "Vulkan-Headers (Apache-2.0 OR MIT), fetched; the Apache-2.0 text is in `roboto-LICENSE.txt`"),
)
# Vendored code names this path for Ryujinx's audio algorithms (runtime/core/audio_effects.c, audio_reverb.c).
EXTRA = (("runtime/third_party/licenses/Ryujinx-Audio.txt", "tools/vendor/ryujinx/LICENSE.txt"),)
CODE = (".h", ".c", ".cpp")


def text_of(source):
    data = (ROOT / source).read_bytes().replace(b"\r\n", b"\n")
    if Path(source).suffix not in CODE:
        return data
    # the first comment that names a copyright: a run of // lines or one /* ... */ block
    for comment in re.finditer(rb"(?:^//[^\n]*\n)+|/\*(?s:.*?)\*/", data, re.M):
        if b"opyright" in comment.group(0):
            return comment.group(0).strip() + b"\n"
    raise ValueError(f"{source}: no licence comment")


def index():
    rows = "".join(f"| [{name}]({name}) | {what} | `{source}` |\n" for name, source, what in ENTRIES)
    return ("# Licence texts\n\n"
            "Copies of the licence text of each third-party part, written by `python -I tools/sync_licenses.py`; do not edit\n"
            "them here. Sources, versions and the files each part went into are in\n"
            "[THIRD_PARTY_NOTICES.md](../THIRD_PARTY_NOTICES.md). The parts only a setup release carries (llvm-mingw,\n"
            "Python, NumPy, lz4, Ninja) and the DLLs the setup downloads from NVIDIA and AMD are not copied here.\n\n"
            "| File | Covers | Copied from |\n| --- | --- | --- |\n" + rows).encode()


def outputs():
    """{path to write: bytes, or None when its source is a fetched file that is not here}."""
    out = {"licenses/README.md": index()}
    for name, source, _ in ENTRIES:
        here = (ROOT / source).is_file()
        if not here and not source.startswith("work/"):
            raise ValueError(f"{source}: missing")
        out[f"licenses/{name}"] = text_of(source) if here else None
    for target, source in EXTRA:
        out[target] = text_of(source)
    return out


def uncovered():
    """Licence files in the repository that no entry copies."""
    files = subprocess.run(["git", "-C", str(ROOT), "ls-files"], capture_output=True, text=True, check=True).stdout
    known = {source for _, source, _ in ENTRIES} | {t for t, _ in EXTRA}
    return [f for f in files.splitlines()
            if not f.startswith("licenses/") and Path(f).name.upper().startswith(("LICENSE", "COPYING")) and f not in known]


def main():
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("--check", action="store_true")
    a = ap.parse_args()
    problems, skipped = [], 0
    for rel, data in outputs().items():
        path = ROOT / rel
        if data is None:
            skipped += 1
            if not path.is_file():
                problems.append(f"{rel}: missing, and its source is not here to write it (run tools/fetch_deps.py)")
        elif not a.check:
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_bytes(data)
        elif not path.is_file() or path.read_bytes().replace(b"\r\n", b"\n") != data:
            problems.append(f"{rel}: differs from its source or is missing")
    problems += [f"{f}: a licence file with no copy in licenses/" for f in uncovered()]
    for p in problems:
        print(p)
    print(f"{len(outputs())} files, {skipped} from absent fetched sources, {len(problems)} problems")
    return 1 if problems else 0


if __name__ == "__main__":
    sys.exit(main())
