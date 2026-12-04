"""Cross-build Cowgol, boot the raw flash bytes, and model the used STM32F103 registers.

Test-only dependencies: Unicorn 2.1.4 and pyelftools 0.33. CPU execution uses
the actual linked Thumb instructions. The model delivers SysTick at WFI and
models USART/GPIO registers; real peripheral timings require a physical board.
"""
import hashlib
import json
import os
from pathlib import Path
import struct
import subprocess
import sys
import tempfile
import unittest

from elftools.elf.elffile import ELFFile
from unicorn import Uc, UC_ARCH_ARM, UC_MODE_THUMB, UC_MODE_MCLASS, UC_HOOK_CODE, UC_HOOK_MEM_READ, UC_HOOK_MEM_WRITE
from unicorn.arm_const import UC_CPU_ARM_CORTEX_M3, UC_ARM_REG_SP, UC_ARM_REG_LR, UC_ARM_REG_PC

ROOT = Path(__file__).resolve().parents[2]
FLASH = 0x08000000
RAM = 0x20000000
USART = 0x40013800
GPIO = 0x40010800
SYST = 0xe000e010


class Firmware:
    def __init__(self, folder):
        self.cpu = Uc(UC_ARCH_ARM, UC_MODE_MCLASS | UC_MODE_THUMB)
        self.cpu.ctl_set_cpu_model(UC_CPU_ARM_CORTEX_M3)
        for addr, size in ((FLASH, 65536), (RAM, 20480), (0x40010000, 0x12000), (0xe000e000, 4096)):
            self.cpu.mem_map(addr, size)
        self.cpu.mem_write(RAM, bytes([0xa5]) * 20480)
        image = (folder / "program.bin").read_bytes()
        self.cpu.mem_write(FLASH, image)
        sp, self.entry = struct.unpack_from("<II", image)
        self.cpu.reg_write(UC_ARM_REG_SP, sp)
        self.systick, = struct.unpack_from("<I", image, 15 * 4)
        with (folder / "program.elf").open("rb") as stream:
            table = ELFFile(stream).get_section_by_name(".symtab")
            self.halted = table.get_symbol_by_name("cowgol_embedded_halted")[0]["st_value"]
            self.status = table.get_symbol_by_name("cowgol_embedded_status")[0]["st_value"]
        self.tx = bytearray()
        self.rx = bytearray(b"Q")
        self.gpio_edges = []
        self.tick_count = 0
        self.wfi = None
        self.cpu.hook_add(UC_HOOK_MEM_WRITE, self.write, begin=0x40010000, end=0x40021fff)
        self.cpu.hook_add(UC_HOOK_MEM_READ, self.read, begin=USART, end=USART + 7)
        self.cpu.hook_add(UC_HOOK_CODE, self.instruction)

    def word(self, addr):
        return int.from_bytes(self.cpu.mem_read(addr, 4), "little")

    def put(self, addr, value):
        self.cpu.mem_write(addr, struct.pack("<I", value))

    def read(self, cpu, access, addr, size, value, data):
        if addr == USART:
            self.put(addr, 0xc0 | (0x20 if self.rx else 0))
        elif addr == USART + 4:
            self.put(addr, self.rx.pop(0))

    def write(self, cpu, access, addr, size, value, data):
        if addr == USART + 4:
            self.tx.append(value & 255)
        for port in (GPIO, GPIO + 0x400, GPIO + 0x800):
            if addr == port + 0x10:  # BSRR sets/resets latched bits, reflected on IDR.
                odr = (self.word(port + 0xc) & ~(value >> 16)) | (value & 65535)
                self.put(port + 0xc, odr)
                self.put(port + 8, odr)
                self.gpio_edges.append((port, odr))

    def instruction(self, cpu, addr, size, data):
        if size == 2 and cpu.mem_read(addr, 2) == b"\x30\xbf":
            self.wfi = addr
            cpu.emu_stop()

    def run(self):
        pc = self.entry
        for _ in range(32):
            self.wfi = None
            self.cpu.emu_start(pc | 1, 0, timeout=2000000, count=150000)
            if self.wfi is None:
                raise AssertionError("firmware failed to halt or await a tick within its CPU budget")
            if self.cpu.mem_read(self.halted, 1) == b"\x01":
                return self.word(self.status)
            if self.word(SYST) != 7 or self.word(SYST + 4) != 7999:
                raise AssertionError("guest awaited a tick without enabling the HSI millisecond timer")
            pc = self.wfi + 2
            state = self.cpu.context_save()
            return_to = FLASH + 65532
            self.cpu.reg_write(UC_ARM_REG_LR, return_to | 1)
            self.cpu.emu_start(self.systick, return_to, timeout=100000, count=100)
            if self.cpu.reg_read(UC_ARM_REG_PC) != return_to:
                raise AssertionError("SysTick handler failed to return")
            self.cpu.context_restore(state)
            self.tick_count += 1
        raise AssertionError("firmware exceeded the modeled tick budget")


class DirectBluePill(unittest.TestCase):
    def setUp(self):
        temporary = tempfile.TemporaryDirectory()
        self.addCleanup(temporary.cleanup)
        self.work = Path(temporary.name)
        self.output = self.work / "firmware"

    def build(self, source, *args, success=True):
        result = subprocess.run([sys.executable, ROOT / "scripts/compile-embedded.py", source,
                                 "--board", "stm32", "--provider", "direct-llvm",
                                 "--bootstrap-cc", os.environ.get("HOSTCC", "cc"),
                                 "--build-dir", ROOT / ".obj/brickwright", "-o", self.output, *args],
                                capture_output=True, text=True, timeout=120)
        if success:
            self.assertEqual(result.returncode, 0, result.stderr)
        else:
            self.assertNotEqual(result.returncode, 0)
        return result

    def fixture(self, source):
        path = self.work / "probe.cow"
        path.write_text('include "cowgol.coh";\ninclude "brickwright.coh";\n' + source)
        return path

    def test_reset_console_and_inventory(self):
        self.build(ROOT / "examples/brickwright/embedded-console.cow")
        board = json.loads((self.output / "board.json").read_text())
        self.assertEqual(set(board["linkInputs"]), {"application.o", "board.o"})
        self.assertEqual(board["linkedArchives"], [])
        self.assertEqual(board["licenseFile"], "COPYING")
        for name, expected in board["artifacts"].items():
            self.assertEqual(hashlib.sha256((self.output / name).read_bytes()).hexdigest(), expected)
        guest = Firmware(self.output)
        self.assertEqual(guest.run(), 0)
        self.assertEqual(guest.tx, b"Cowgol embedded console\n-2147483648\n2147483647\n21\nno arguments\n")
        self.assertEqual(guest.word(0xe000ed08), FLASH)
        self.assertEqual(guest.word(0x40021018) & 0x401c, 0x401c)
        self.assertEqual(guest.word(GPIO + 4) & 0xff0, 0x4a0)
        self.assertEqual(guest.word(USART + 8), 69)
        self.assertEqual(guest.word(USART + 12), 0x200c)

    def test_gpio_rx_and_tick(self):
        self.build(self.fixture("""
bw_pin_mode(45, 1); bw_digital_write(45, 1);
if bw_digital_read(45) != 1 then ExitWithError(); end if;
bw_digital_toggle(45);
if bw_digital_read(45) != 0 then ExitWithError(); end if;
bw_pin_mode(0, 2);
if bw_digital_read(0) != 1 then ExitWithError(); end if;
print_char(get_char());
if get_char() != 255 then ExitWithError(); end if;
var start := bw_millis(); bw_delay(3);
if bw_millis() - start != 3 then ExitWithError(); end if;
"""))
        guest = Firmware(self.output)
        self.assertEqual(guest.run(), 0)
        self.assertEqual(guest.tx, b"Q")
        self.assertEqual(guest.gpio_edges, [(GPIO + 0x800, 0), (GPIO + 0x800, 8192),
                                            (GPIO + 0x800, 0), (GPIO, 1)])
        self.assertEqual(guest.word(GPIO + 0x804) >> 20 & 15, 2)
        self.assertEqual(guest.word(GPIO) & 15, 8)
        self.assertEqual(guest.tick_count, 3)

    def test_reserved_pin_and_failed_build_preserve_output(self):
        path = self.fixture("bw_pin_mode(9, 1);")
        self.build(path)
        guest = Firmware(self.output)
        self.assertEqual(guest.run(), 1)
        self.assertEqual(guest.tx, b"Cowgol: pin is outside this board profile\n")
        self.assertEqual(guest.gpio_edges, [])
        before = {p.name: p.read_bytes() for p in self.output.iterdir()}
        oversized = self.fixture("var data: int32[3500]; data[1] := 123; bw_print_number(data[1]);")
        result = self.build(oversized, "--ram-size", "8192", success=False)
        self.assertIn("static RAM exceeds stack reservation", result.stderr)
        self.assertEqual({p.name: p.read_bytes() for p in self.output.iterdir()}, before)
        self.build(self.fixture('bw_print_text("recovered");'))
        recovered = Firmware(self.output)
        self.assertEqual(recovered.run(), 0)
        self.assertEqual(recovered.tx, b"recovered\n")


if __name__ == "__main__":
    unittest.main()
