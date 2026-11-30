"""Reject malformed firmware metadata before packaging or publishing images.

These synthetic byte fixtures exercise validators without a cross toolchain.
They are not evidence of CPU, SDK or physical-board execution.
"""
import importlib.util
import json
from pathlib import Path
import struct
import tempfile
import unittest
import zipfile


ROOT = Path(__file__).resolve().parents[1]


def driver(name):
    spec = importlib.util.spec_from_file_location(name, ROOT / "scripts" / name)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


EMBEDDED = driver("compile-embedded.py")
RISCV = driver("compile-riscv.py")
RP2040 = driver("compile-rp2040.py")


def ihex(kind, address=0, payload=b""):
    data = bytes([len(payload)]) + address.to_bytes(2, "big") + bytes([kind]) + payload
    return ":" + (data + bytes([-sum(data) & 255])).hex().upper() + "\n"


def elf_image(module):
    """Minimal valid load image for the validator, with an empty second segment."""
    origin = module.ORIGIN
    entry = getattr(module, "ENTRY", origin)
    arm = module is RP2040
    payload = bytearray(0xc4 if arm else 4)
    if arm:
        struct.pack_into("<II", payload, 0, module.RAM_END, entry)
    blob = bytearray(0x100 + len(payload))
    blob[:7] = b"\x7fELF\x01\x01\x01"
    struct.pack_into("<HHIIIIIHHHHHH", blob, 16,
                     2, 40 if arm else 243, 1, entry, 52, 0,
                     0x05000200 if arm else 1, 52, 32, 2, 0, 0, 0)
    struct.pack_into("<8I", blob, 52, 1, 0x100, origin, origin,
                     len(payload), len(payload), 5, 1)
    struct.pack_into("<8I", blob, 84, 1, 0, origin + 0x1000, origin + 0x1000,
                     0, 0, 6, 1)
    blob[0x100:] = payload
    return blob


class FirmwareImageValidationTests(unittest.TestCase):
    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory(prefix="cowgol image validation ")
        self.addCleanup(self.temporary.cleanup)
        self.work = Path(self.temporary.name)

    def bundle(self, name, *, offset=None, extra=None):
        board = EMBEDDED.BOARDS[name]
        extension = board["formats"][0]
        data = (ihex(0, payload=b"\x01\x02") + ihex(1)).encode() if extension == "hex" else b"firmware bytes"
        source = self.work / ("firmware." + extension)
        source.write_bytes(data)
        images = [{"source": str(source), "offset": board["flashOrigin"] if offset is None else offset}]
        if extra:
            (self.work / extra).write_bytes(b"unexpected image")
            images.append({"source": str(self.work / extra), "offset": 0x1000})
        metadata = {"board": name, "mcu": board["mcu"], "images": images}
        (self.work / "cowgol-images.json").write_text(json.dumps(metadata))
        return board

    def test_fixed_flash_origins_are_preserved(self):
        for name in ("microbit-v2", "esp8266", "stm32", "pybadge"):
            with self.subTest(board=name):
                board = self.bundle(name)
                archive = self.work / "firmware.zip"
                EMBEDDED.firmware_bundle(self.work, board, archive)
                with zipfile.ZipFile(archive) as bundle:
                    metadata = json.loads(bundle.read("flash.json"))
                    self.assertEqual(metadata["images"][0]["offset"], board["flashOrigin"])

    def test_wrong_fixed_flash_offsets_preserve_previous_bundle(self):
        # In particular, offset zero must not turn a PyBadge application into
        # an image that overwrites its reserved bootloader.
        for name in ("microbit-v2", "esp8266", "stm32", "pybadge"):
            origin = EMBEDDED.BOARDS[name]["flashOrigin"]
            for offset in (0 if origin else 1, origin + 4, True, False):
                with self.subTest(board=name, offset=offset):
                    board = self.bundle(name, offset=offset)
                    archive = self.work / "firmware.zip"
                    archive.write_bytes(b"previous firmware")
                    with self.assertRaisesRegex(ValueError, "offset|origin"):
                        EMBEDDED.firmware_bundle(self.work, board, archive)
                    self.assertEqual(archive.read_bytes(), b"previous firmware")

    def test_undeclared_board_images_are_rejected(self):
        for name in ("microbit-v2", "esp8266", "stm32", "pybadge"):
            with self.subTest(board=name):
                board = self.bundle(name, extra="bootloader.bin")
                with self.assertRaisesRegex(ValueError, "unexpected|complete|file set"):
                    EMBEDDED.firmware_bundle(self.work, board, self.work / "firmware.zip")

    def test_sdk_hex_rejects_overlapping_data_and_bad_entry_addresses(self):
        board = EMBEDDED.BOARDS["microbit-v2"]
        valid = ihex(0, payload=b"abcd") + ihex(0, 4, b"efgh") + ihex(5, payload=bytes(4)) + ihex(1)
        EMBEDDED.validate_ihex(valid.encode(), board)
        malformed = (
            ihex(0, payload=b"abcd") + ihex(0, payload=b"abcd") + ihex(1),
            ihex(0, payload=b"abcd") + ihex(0, 3, b"different") + ihex(1),
            ihex(0, payload=b"abcd") + ihex(4, payload=bytes(2)) + ihex(0, 1, b"xy") + ihex(1),
            ihex(0, payload=b"abcd") + ihex(5, 1, bytes(4)) + ihex(1),
            ihex(0, payload=b"abcd") + ihex(3, 1, bytes(4)) + ihex(1),
        )
        for index, data in enumerate(malformed):
            with self.subTest(case=index), self.assertRaisesRegex(ValueError, "overlap|entry"):
                EMBEDDED.validate_ihex(data.encode(), board)

    def test_zero_memory_elf_segments_cannot_hide_file_bytes(self):
        for module in (RISCV, RP2040):
            with self.subTest(target=module.__name__):
                data = elf_image(module)
                module.read_elf(data)
                # A PT_LOAD with filesz > memsz is invalid even when memsz=0.
                struct.pack_into("<II", data, 84 + 16, 1, 0)
                with self.assertRaisesRegex(ValueError, "bounds|segment"):
                    module.read_elf(data)


if __name__ == "__main__":
    unittest.main()
