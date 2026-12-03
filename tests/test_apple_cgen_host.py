"""Independent rejection controls for Apple host and executable identities."""
import importlib.util
from pathlib import Path
import struct
import tempfile
import unittest

SPEC = importlib.util.spec_from_file_location("apple_cgen_host", Path(__file__).resolve().parents[1] / "scripts/apple_cgen_host.py")
APPLE = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(APPLE)


def string_command(command, name):
    header = 12 if command == 0xE else 24
    value = name.encode() + b"\0"
    size = (header + len(value) + 7) & ~7
    return struct.pack("<III", command, size, header) + b"\0" * (header - 12) + value + b"\0" * (size - header - len(value))


def specimen(architecture="arm64", *, cpu=None, kind=2, library="/usr/lib/libSystem.B.dylib", extra=b""):
    commands = (string_command(0xE, "/usr/lib/dyld") + string_command(0xC, library) +
                struct.pack("<6I", 0x32, 24, 1, 0x0F0000, 0x0F0000, 0) + extra)
    return struct.pack("<8I", 0xFEEDFACF, cpu or APPLE.CPU_TYPES[architecture], 0, kind,
                       3 + bool(extra), len(commands), 0, 0) + commands + b"code"


class AppleCgenHostTests(unittest.TestCase):
    def inspect(self, data, architecture="arm64"):
        with tempfile.TemporaryDirectory() as name:
            path = Path(name) / "program"
            path.write_bytes(data)
            return APPLE.inspect_macho(path, architecture)

    def test_both_native_executable_architectures(self):
        for architecture in APPLE.CPU_TYPES:
            with self.subTest(architecture=architecture):
                result = self.inspect(specimen(architecture), architecture)
                self.assertEqual(result["architecture"], architecture)
                self.assertEqual(result["libraries"], ["/usr/lib/libSystem.B.dylib"])

    def test_wrong_abi_or_non_executable_rejected(self):
        for data in (specimen(cpu=APPLE.CPU_TYPES["x86_64"]), specimen(kind=1), b"\xca\xfe\xba\xbe" + b"\0" * 100):
            with self.subTest(data=data[:16]):
                with self.assertRaises(ValueError):
                    self.inspect(data)

    def test_runtime_substitution_or_search_path_rejected(self):
        for data in (specimen(library="@rpath/libSystem.B.dylib"),
                     specimen(library="/opt/homebrew/lib/libextra.dylib"),
                     specimen(extra=struct.pack("<4I", 0x8000001C, 16, 12, 0))):
            with self.assertRaises(ValueError):
                self.inspect(data)

    def test_invalid_load_command_bounds_rejected(self):
        normal = specimen()
        for data in (normal[:28], normal[:60],
                     normal[:20] + struct.pack("<I", 0xFFFFFFFF) + normal[24:],
                     normal[:36] + struct.pack("<I", 0) + normal[40:],
                     normal[:40] + struct.pack("<I", 0xFFFFFFFF) + normal[44:]):
            with self.assertRaises(ValueError):
                self.inspect(data)

    def test_native_host_runner_and_translation_controls(self):
        native = {"system": "Darwin", "architecture": "arm64", "runnerArchitecture": "ARM64", "translated": "0"}
        self.assertEqual(APPLE.validate_host("arm64", native, require_runner=True), native)
        for changes in ({"system": "Linux"}, {"architecture": "x86_64"},
                        {"runnerArchitecture": "X64"}, {"runnerArchitecture": None},
                        {"translated": "1"}, {"translated": "unknown"}):
            with self.subTest(changes=changes):
                with self.assertRaises(ValueError):
                    APPLE.validate_host("arm64", dict(native, **changes), require_runner=True)


if __name__ == "__main__":
    unittest.main()
