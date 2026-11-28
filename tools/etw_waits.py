#!/usr/bin/env python3
"""Record a short Windows kernel trace (context switches and who woke each thread, with stacks) in a running match.

    python -I tools/etw_waits.py --runs work/runs/<slot> --out work/scratch/etw/waits.etl     (as administrator)

Waits for a game run started after this tool to reach pitch selection, records, stops. The trace holds activity of
the whole machine for those seconds: it stays in work/ and is not shared. Needs the Windows Performance Toolkit.
"""
import argparse
import subprocess
import time
from pathlib import Path

XPERF = r"C:\Program Files (x86)\Windows Kits\10\Windows Performance Toolkit\xperf.exe"


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--runs", required=True)
    ap.add_argument("--out", required=True)
    ap.add_argument("--delay", type=float, default=20)
    ap.add_argument("--seconds", type=float, default=10)
    ap.add_argument("--timeout", type=float, default=400)
    a = ap.parse_args()
    out = Path(a.out).resolve()
    out.parent.mkdir(parents=True, exist_ok=True)
    status = out.with_suffix(".status.txt")

    def say(text):
        with status.open("a", encoding="utf-8") as f:
            f.write(time.strftime("%H:%M:%S ") + text + "\n")

    status.unlink(missing_ok=True)
    start = time.time()
    say("waiting for a match")
    while time.time() - start < a.timeout:
        logs = [p for p in Path(a.runs).glob("run-*/mlb.log") if p.stat().st_mtime > start]
        if logs and b"state = SELECT_PITCH" in max(logs, key=lambda p: p.stat().st_mtime).read_bytes():
            break
        time.sleep(2)
    else:
        say("no match arrived")
        return 1
    time.sleep(a.delay)
    kernel = out.with_suffix(".kernel.etl")
    r = subprocess.run([XPERF, "-on", "PROC_THREAD+LOADER+CSWITCH+DISPATCHER", "-stackwalk", "CSwitch+ReadyThread",
                        "-BufferSize", "1024", "-MinBuffers", "256", "-MaxBuffers", "1024", "-f", str(kernel)],
                       capture_output=True, text=True)
    say(f"start {r.returncode} {r.stdout.strip()} {r.stderr.strip()}")
    if r.returncode:
        return 1
    try:
        time.sleep(a.seconds)
    finally:
        r = subprocess.run([XPERF, "-d", str(out)], capture_output=True, text=True)
        say(f"stop {r.returncode} {r.stdout.strip()[-300:]} {r.stderr.strip()[-300:]}")
    say("done")
    return r.returncode


if __name__ == "__main__":
    raise SystemExit(main())
