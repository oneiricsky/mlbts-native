#!/usr/bin/env python3
"""Sample an AMD card's clocks, load, power and temperature through the driver's ADL library (read only).

    python -I tools/gpu_clock.py                      one sample
    python -I tools/gpu_clock.py --seconds 120 --every 0.25 --out samples.csv
"""
import argparse
import ctypes as c
import sys
import time

# ADLSensorType indices (AMD Display Library SDK, adl_defines.h)
SENSORS = {"gfx_mhz": 1, "mem_mhz": 2, "edge_c": 8, "activity_pct": 19, "asic_w": 23, "hotspot_c": 27}


class Sensor(c.Structure):
    _fields_ = [("supported", c.c_int), ("value", c.c_int)]


class LogData(c.Structure):
    _fields_ = [("size", c.c_int), ("sensors", Sensor * 256)]


def open_adl():
    adl = c.WinDLL("atiadlxx.dll")
    alloc_t = c.WINFUNCTYPE(c.c_void_p, c.c_int)
    keep = []

    def alloc(n):
        b = c.create_string_buffer(n)
        keep.append(b)
        return c.addressof(b)

    cb = alloc_t(alloc)
    ctx = c.c_void_p()
    if adl.ADL2_Main_Control_Create(cb, 1, c.byref(ctx)) != 0:
        sys.exit("ADL did not start")
    return adl, ctx, (cb, keep)


def sample(adl, ctx, adapter):
    d = LogData()
    d.size = c.sizeof(LogData)
    if adl.ADL2_New_QueryPMLogData_Get(ctx, adapter, c.byref(d)) != 0:
        return None
    return {k: d.sensors[i].value if d.sensors[i].supported else None for k, i in SENSORS.items()}


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--seconds", type=float, default=0)
    ap.add_argument("--every", type=float, default=0.25)
    ap.add_argument("--out")
    a = ap.parse_args()
    adl, ctx, keep = open_adl()
    n = c.c_int()
    adl.ADL2_Adapter_NumberOfAdapters_Get(ctx, c.byref(n))
    adapter = next((i for i in range(n.value) if (s := sample(adl, ctx, i)) and s["gfx_mhz"] is not None), None)
    if adapter is None:
        sys.exit("no adapter answers the sensor query")
    if not a.seconds:
        print(adapter, sample(adl, ctx, adapter))
        return
    end = time.time() + a.seconds
    with open(a.out, "w", encoding="utf-8") as f:
        f.write("time," + ",".join(SENSORS) + "\n")
        while time.time() < end:
            s = sample(adl, ctx, adapter)
            if s:
                f.write("%.3f,%s\n" % (time.time(), ",".join("" if s[k] is None else str(s[k]) for k in SENSORS)))
                f.flush()
            time.sleep(a.every)


if __name__ == "__main__":
    main()
