#!/usr/bin/env python3
"""Execute small native COM programs against the real CP/M BDOS adapter.

Build bin/cpmemu first; CPMEMU can select an original or intermediate binary for
controlled before/after evidence. The test images are emitted as documented Z80
instruction bytes and need no assembler. Each case checks its own return codes,
FCB and DMA bytes, then prints an exact verdict and returns through warm boot.
"""

import os
from pathlib import Path
import subprocess
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[1]
CPMEMU = Path(os.environ.get("CPMEMU", ROOT / "bin/cpmemu")).resolve()
OPERATIONS = {"close": 16, "read_sequential": 20, "write_sequential": 21,
              "read_random": 33, "write_random": 34, "length": 35,
              "write_random_zero": 40}
ORIGINAL = bytes(range(128))
WRITTEN = bytes(255 - n for n in range(128))


def fcb(name="DATA    BIN"):
    return bytearray(bytes([1]) + name.encode() + bytes(24))


class Image:
    """Tiny literal instruction emitter with absolute label fixups."""
    def __init__(self):
        self.code = bytearray()
        self.labels = {}
        self.fixups = []

    def emit(self, *values):
        self.code.extend(values)

    def label(self, name):
        if name in self.labels:
            raise ValueError("duplicate image label")
        self.labels[name] = 0x100 + len(self.code)

    def address(self, opcode, label, offset=0):
        self.emit(opcode)
        self.fixups.append((len(self.code), label, offset))
        self.emit(0, 0)

    def bdos(self, number, target="fcb", expected=None):
        self.address(0x11, target)             # LD DE, target
        self.emit(0x0e, number, 0xcd, 5, 0)   # LD C,n; CALL 0005
        if expected is not None:
            self.equal_a(expected)
            self.emit(0x7d)                  # LD A,L
            self.equal_a(expected)
            self.emit(0x7c)                  # LD A,H
            self.equal_a(0)

    def equal_a(self, value):
        self.emit(0xfe, value)                # CP n
        self.address(0xc2, "fail")           # JP NZ, fail

    def equal_memory(self, label, data):
        for offset, value in enumerate(data):
            self.address(0x3a, label, offset) # LD A,(nn)
            self.equal_a(value)

    def restore_fcb(self):
        self.address(0x21, "template")       # LD HL, template
        self.address(0x11, "fcb")            # LD DE, fcb
        self.emit(0x01, 36, 0, 0xed, 0xb0)    # LD BC,36; LDIR

    def finish(self, name, data, dma, template=None, rename=None):
        self.bdos(9, "pass_message")
        self.emit(0xc3, 0, 0)                 # JP 0000 (warm boot, exit 0)
        self.label("fail")
        self.bdos(9, "fail_message")
        self.emit(0x16, 1, 0x0e, 108, 0xcd, 5, 0) # LD D,1; LD C,108; CALL 5
        self.emit(0xc3, 0, 0)                 # JP 0000 (warm boot, exit 1)
        for label, value in (("pass_message", f"PASS {name}\r\n$".encode()),
                             ("fail_message", f"FAIL {name}\r\n$".encode()),
                             ("fcb", data), ("dma", dma),
                             ("template", template or data), ("rename", rename or bytes(36))):
            self.label(label)
            self.code.extend(value)
        for index, label, offset in self.fixups:
            address = self.labels[label] + offset
            self.code[index:index+2] = address.to_bytes(2, "little")
        if 0x100 + len(self.code) >= 0xe400:
            raise ValueError("probe exceeds the native application area")
        return bytes(self.code)


def missing_image(state, operation):
    number = OPERATIONS[operation]
    name = state + "_" + operation
    image = Image()
    if state in ("deleted", "renamed"):
        image.bdos(15, expected=0)
        if state == "deleted":
            image.bdos(19, expected=0)
        else:
            image.bdos(23, "rename", expected=0)
    # Restore distinctive values after any successful OPEN or mutation. A
    # missing-file operation must neither advance records nor change buffers.
    sentinel = fcb()
    sentinel[12:] = bytes(range(0x40, 0x58))
    image.restore_fcb()
    image.bdos(26, "dma")
    image.bdos(number, expected=0xff)
    image.equal_memory("fcb", sentinel)
    image.equal_memory("dma", bytes([0xa5])*128)
    rename = fcb()
    rename[16:28] = bytes([1]) + b"RENAMED BIN"
    return image.finish(name, fcb(), bytes([0xa5])*128, template=sentinel, rename=rename)


def existing_image(operation):
    image = Image()
    name = "existing_" + operation
    image.bdos(15, expected=0)
    # Open establishes extent=0, currentrecord=0 and recordcount=1.
    expected_fcb = fcb()
    expected_fcb[15] = 1
    original_fcb = fcb()
    if operation in ("write_random", "write_random_zero"):
        original_fcb[33] = expected_fcb[33] = 1
    if operation == "length":
        original_fcb[33:36] = bytes([0x4a, 0x7b, 0x9c])
        expected_fcb[33:36] = bytes([1, 0, 0])
    dma = WRITTEN
    image.bdos(26, "dma")
    # The existing length API reports through r[0:3], without defining A/HL
    # on success. Preserve that convention while checking all output fields.
    image.bdos(OPERATIONS[operation], expected=None if operation == "length" else 0)
    if operation in ("read_sequential", "write_sequential", "write_random", "write_random_zero"):
        expected_fcb[32] = 1
    if operation in ("write_random", "write_random_zero"):
        expected_fcb[15] = 2
    expected_dma = ORIGINAL if operation.startswith("read_") else dma
    image.equal_memory("fcb", expected_fcb)
    image.equal_memory("dma", expected_dma)
    return image.finish(name, original_fcb, dma)


def create_image():
    image = Image()
    image.bdos(22, expected=0)
    image.bdos(26, "dma")
    image.bdos(21, expected=0)
    image.bdos(16, expected=0)
    expected_fcb = fcb()
    expected_fcb[15] = expected_fcb[32] = 1
    image.equal_memory("fcb", expected_fcb)
    return image.finish("create_write_close", fcb(), WRITTEN)


class CpmemuBdosFileTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        if not CPMEMU.is_file():
            raise RuntimeError(f"Build cpmemu before testing: {CPMEMU}")

    def invoke(self, name, binary, fixture):
        with tempfile.TemporaryDirectory(prefix="cpmemu BDOS files ") as temporary:
            work = Path(temporary)
            (work / "probe.com").write_bytes(binary)
            if fixture:
                (work / "data.bin").write_bytes(ORIGINAL)
            result = subprocess.run([str(CPMEMU), "probe.com"], cwd=work,
                                    input=b"", capture_output=True, timeout=5)
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
            self.assertEqual(result.stdout, f"PASS {name}\r\n".encode())
            self.assertEqual(result.stderr, b"")
            return {p.name: p.read_bytes() for p in work.iterdir() if p.name != "probe.com"}

    def missing(self, state, operation):
        files = self.invoke(state + "_" + operation, missing_image(state, operation), state != "missing")
        self.assertEqual(files, {"renamed.bin": ORIGINAL} if state == "renamed" else {})

    def existing(self, operation):
        files = self.invoke("existing_" + operation, existing_image(operation), True)
        expected = (ORIGINAL + WRITTEN if operation in ("write_random", "write_random_zero")
                    else WRITTEN if operation == "write_sequential" else ORIGINAL)
        self.assertEqual(files, {"data.bin": expected})

    def test_create_write_close(self):
        self.assertEqual(self.invoke("create_write_close", create_image(), False), {"data.bin": WRITTEN})


# Every function/state is a separately reported and independently launched COM
# case; one expected failure cannot mask later BDOS paths in a shared process.
def missing_test(state, operation):
    def test(self):
        self.missing(state, operation)
    return test


def existing_test(operation):
    def test(self):
        self.existing(operation)
    return test


for _operation in OPERATIONS:
    for _state in ("missing", "deleted", "renamed"):
        setattr(CpmemuBdosFileTests, "test_" + _state + "_" + _operation, missing_test(_state, _operation))
    setattr(CpmemuBdosFileTests, "test_existing_" + _operation, existing_test(_operation))


if __name__ == "__main__":
    unittest.main()
