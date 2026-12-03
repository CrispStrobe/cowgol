#!/usr/bin/env python3
"""Recheck necessary ELF load mapping conditions, without running a guest.

This is an independent review oracle, not the production ELF validator.
It does not establish real 16/64 KiB kernel execution.
"""
import hashlib
import json
from pathlib import Path
import struct

ROOT = Path(__file__).resolve().parent
receipt = json.loads((ROOT / "receipt.json").read_text())
expected = {
    "llvm-4k.elf": {4096: True, 16384: False, 65536: False},
    "gnu-default.elf": {4096: True, 16384: True, 65536: True},
    "llvm-64k.elf": {4096: True, 16384: True, 65536: True},
}
results = {}
for artifact in receipt["results"]:
    name = artifact["file"]
    data = (ROOT / name).read_bytes()
    assert hashlib.sha256(data).hexdigest() == artifact["sha256"], name
    assert data[:7] == b"\x7fELF\x01\x01\x01", name
    phoff = struct.unpack_from("<I", data, 28)[0]
    phsize, phcount = struct.unpack_from("<HH", data, 42)
    assert phsize == 32, name
    segments = [struct.unpack_from("<8I", data, phoff + phsize * n)
                for n in range(phcount)]
    loads = [segment for segment in segments if segment[0] == 1]
    results[name] = {}
    for page in (4096, 16384, 65536):
        congruent = all(s[1] % page == s[2] % page for s in loads)
        assert congruent == expected[name][page], (name, page)
        ranges = sorted((s[2] // page * page,
                         (s[2] + s[5] + page - 1) // page * page)
                        for s in loads)
        separate = all(a[1] <= b[0] for a, b in zip(ranges, ranges[1:]))
        results[name][page] = {
            "allLoadFileOffsetsCongruent": congruent,
            "loadPageRangesSeparate": separate,
            "linuxMapFileOffsets": [s[1] - s[2] % page for s in loads],
        }
print(json.dumps(results, indent=2))
