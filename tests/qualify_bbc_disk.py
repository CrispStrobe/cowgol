#!/usr/bin/env python3
"""Verify the BBC self-host disk's DFS catalogue, sectors and exported members.

Optionally compare an independently built disk and execute the files extracted
from the image using the Tube MOS file model.
SPDX-License-Identifier: BSD-2-Clause
"""
import argparse
import hashlib
import json
import re
from pathlib import Path
import struct
import tempfile


SECTOR = 256
SECTORS = 800
MEMBERS = {
    "!boot": "!boot",
    "cowfe": "cowfe.com",
    "cowbe": "cowbe.com",
    "cowlink": "cowlink.com",
    "o.cowgol": "cowgol.coo",
    "h.cowgol": "cowgol.coh",
    "h.common": "common.coh",
    "w.source": "mandel.cow",
}
PROGRAMS = {"cowfe", "cowbe", "cowlink"}


def sha256(data):
    return hashlib.sha256(data).hexdigest()


def read_catalogue(image):
    if len(image) != SECTORS * SECTOR:
        raise ValueError("incorrect BBC disk image size")
    if image[:8] + image[256:260] != b"Disk".ljust(12, b"\0"):
        raise ValueError("incorrect BBC disk title")
    count = image[261]
    if count != 8 * len(MEMBERS) or image[262:264] != bytes((0x30 | (SECTORS >> 8), SECTORS & 255)):
        raise ValueError("incorrect DFS file count, boot option or geometry")
    if any(image[8 + count:256]) or any(image[264 + count:512]):
        raise ValueError("unexpected data in unused catalogue slots")

    members = {}
    next_sector = SECTORS
    for offset in range(8, 8 + count, 8):
        leaf = image[offset:offset + 7].rstrip(b" ").decode("ascii")
        directory = chr(image[offset + 7])
        name = leaf if directory == "$" else directory + "." + leaf
        if name not in MEMBERS or name in members:
            raise ValueError(f"unexpected or repeated DFS filename {name!r}")
        load, execute, length, high, start = struct.unpack_from("<HHHBB", image, 256 + offset)
        load |= ((high >> 2) & 3) << 16
        execute |= (high >> 6) << 16
        start |= (high & 3) << 8
        length |= ((high >> 4) & 3) << 16
        address = 0x400 if name in PROGRAMS else 0x3ffff
        if (load, execute) != (address, address):
            raise ValueError(f"invalid load or execution address for {name}")
        begin = start * SECTOR
        end = begin + length
        if start < 2 or not length or end > next_sector * SECTOR:
            raise ValueError(f"invalid or overlapping DFS extent for {name}")
        if any(image[end:next_sector * SECTOR]):
            raise ValueError(f"nonzero data outside DFS extent for {name}")
        members[name] = (start, image[begin:end])
        next_sector = start
    if any(image[2 * SECTOR:next_sector * SECTOR]):
        raise ValueError("nonzero data before first DFS extent")
    return members


def qualify(disk, exports=None, reference=None, tubeemu=None, *, expected_sha256=None):
    image = disk.read_bytes()
    digest = sha256(image)
    if expected_sha256 is not None:
        if not re.fullmatch(r"[0-9a-fA-F]{64}", expected_sha256):
            raise ValueError("expected SHA-256 must contain 64 hexadecimal digits")
        if digest != expected_sha256.lower():
            raise ValueError(f"disk SHA-256 differs from expected value (got {digest})")
    elif exports is None:
        exports = disk.with_suffix("")
    members = read_catalogue(image)
    receipt = {"imageBytes": len(image), "imageSha256": digest,
               "bootOption": 3, "sectors": SECTORS, "members": {}}
    for name, (start, data) in members.items():
        if exports is not None and data != (exports / MEMBERS[name]).read_bytes():
            raise ValueError(f"DFS member {name} differs from its exported input")
        receipt["members"][name] = {"startSector": start, "bytes": len(data), "sha256": sha256(data)}
    if reference is not None:
        original = reference.read_bytes()
        if original != image:
            raise ValueError("candidate differs from reference disk image")
        receipt["referenceSha256"] = sha256(original)
    if tubeemu is not None:
        from bbc_disk_guest import run_guest
        with tempfile.TemporaryDirectory(prefix="cowgol-bbc-guest-") as tmp:
            extracted = Path(tmp)
            for name, (_, data) in members.items():
                (extracted / name).write_bytes(data)
            receipt["guestExecution"] = run_guest(tubeemu.resolve(), extracted)
    return receipt


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("disk", type=Path)
    parser.add_argument("--exports", type=Path, help="compare exported inputs (defaults to the sibling disk directory unless a digest is supplied)")
    parser.add_argument("--expected-sha256", help="verify a downloaded disk using a trusted SHA-256")
    parser.add_argument("--reference", type=Path, help="require byte equality with this independent build")
    parser.add_argument("--tubeemu", type=Path, help="compile and run the packaged Mandelbrot from extracted files")
    parser.add_argument("--output", type=Path)
    args = parser.parse_args()
    try:
        result = qualify(args.disk, args.exports, args.reference, args.tubeemu,
                         expected_sha256=args.expected_sha256)
        receipt = json.dumps(result, indent=2) + "\n"
        if args.output:
            args.output.write_text(receipt)
        else:
            print(receipt, end="")
    except (OSError, ValueError) as error:
        parser.exit(1, f"BBC DFS qualification failed: {error}\n")


if __name__ == "__main__":
    main()
