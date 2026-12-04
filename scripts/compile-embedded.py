#!/usr/bin/env python3
"""Compile Cowgol for named Arduino SDK boards using pinned PlatformIO platforms.

Default output is a firmware artifact directory. --emit project exports a
rebuildable PlatformIO source project; --emit c emits target C needing host.cpp.
No command in this driver uploads to hardware.
"""
import argparse
from bisect import bisect_left
import hashlib
import importlib.util
import json
import os
from pathlib import Path
import shlex
import shutil
import struct
import subprocess
import sys
import tempfile
import zipfile

ROOT = Path(__file__).resolve().parents[1]
RUNTIME = ROOT / "rt/embedded"
BOARDS = json.loads((RUNTIME / "boards.json").read_text())["boards"]
SPEC = importlib.util.spec_from_file_location("cowgol_cgen", ROOT / "scripts/compile.py")
CGEN = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(CGEN)


def command(value, default=None):
    result = shlex.split(value) if value else default
    if not result:
        raise ValueError("command must name an executable")
    return result


def target_c(generated, heap_size, host="the exported Arduino host.cpp"):
    prefix = '#include "cowgol.h"\n'
    if not generated.startswith(prefix):
        raise ValueError("unexpected C backend output")
    notice = (ROOT / "COPYING").read_text().replace("*/", "* /")
    header = (RUNTIME / "runtime.h").read_text()
    types = (RUNTIME / "cowgol.h").read_text().replace('#include "runtime.h"', "")
    runtime = (RUNTIME / "runtime.c").read_text().replace('#include "runtime.h"', "")
    return (f"/* Cowgol target C; link with {host}.\n"
            + notice + "\n*/\n" + f"#define COWGOL_RAM_SIZE {heap_size}\n"
            + header + "\n" + types + "\n" + runtime + "\n" + generated[len(prefix):])


def profile_header(board):
    # STM32's public port encoding is independent of variant array ordering:
    # PA0..15 -> 0..15, PB0..15 -> 16..31, PC13 -> 45.
    native = lambda pin: (f"P{'ABC'[pin // 16]}{pin % 16}" if board["id"] == "stm32" else str(pin))
    cases = "\n".join(f"    case {pin}: return {native(pin)};" for pin in board["inputPins"])
    output = " || ".join(f"pin == {pin}" for pin in board["outputPins"])
    pulls = [pin for pin in board["outputPins"] if not (board["id"] == "esp8266" and pin == 16)]
    pullup = " || ".join(f"pin == {pin}" for pin in pulls)
    return ("/* Generated board pin contract. SPDX-License-Identifier: BSD-2-Clause */\n"
            + f"#define COWGOL_USB_CONSOLE {int(board['id'] == 'pybadge')}\n"
            + f"static int32_t cowgol_native_pin(int32_t pin) {{\n  switch (pin) {{\n{cases}\n"
              "    default: return -1;\n  }\n}\n"
            + f"static bool cowgol_output_pin(int32_t pin) {{ return {output}; }}\n"
            + f"static bool cowgol_pullup_pin(int32_t pin) {{ return {pullup}; }}\n")


def project_config(board):
    # Disable Arduino native USB on ESP32 variants: Serial means UART0 on each
    # selected development board, matching the explicitly documented connector.
    flags = ["-fno-strict-aliasing", "-fwrapv", "-Werror=implicit-function-declaration"]
    # The implicit declaration flag applies to C only via build_src_flags;
    # GCC accepts it for C++ as a warning, so use a source build script instead.
    flags.remove("-Werror=implicit-function-declaration")
    if board["id"].startswith("esp32"):
        flags.append("-DARDUINO_USB_CDC_ON_BOOT=0")
    return ("[platformio]\ndefault_envs = cowgol\n\n[env:cowgol]\n"
            + f"platform = {board['platform']}\nboard = {board['board']}\nframework = arduino\n"
            + f"upload_protocol = {board['uploadProtocol']}\nmonitor_speed = 115200\n"
            + f"board_upload.maximum_size = {board['applicationFlash']}\n"
            + f"board_upload.maximum_ram_size = {board['ram'] - board['stackReservation']}\n"
            + "build_flags =\n    " + "\n    ".join(flags) + "\n"
            + "extra_scripts = post:export.py\n")


def write_project(directory, text, board):
    (directory / "src").mkdir(parents=True)
    (directory / "include").mkdir()
    (directory / "src/program.c").write_text(text)
    shutil.copyfile(RUNTIME / "host.cpp", directory / "src/host.cpp")
    shutil.copyfile(RUNTIME / "runtime.h", directory / "include/runtime.h")
    (directory / "include/profile.h").write_text(profile_header(board))
    (directory / "platformio.ini").write_text(project_config(board))
    (directory / "board.json").write_text(json.dumps(board, indent=2) + "\n")
    shutil.copyfile(RUNTIME / "export.py", directory / "export.py")
    shutil.copyfile(RUNTIME / "THIRD_PARTY.md", directory / "THIRD_PARTY.md")
    shutil.copyfile(ROOT / "COPYING", directory / "COPYING")
    (directory / "README.txt").write_text(
        "Cowgol firmware project for " + board["name"] + "\n"
        "Install PlatformIO Core 6.1.18, then: pio run -e cowgol\n"
        "Upload only when hardware is attached: pio run -e cowgol -t upload\n"
        "Add --upload-port PORT where needed. Upload tools and probes must match the board.\n"
        "Console: " + board["console"] + "; 115200 baud.\n"
        "Program runs once in setup(); loop keeps the SDK alive afterward.\n"
        "No physical board qualification is implied by a successful build.\n"
        "Read board.json for pins, limits, supported and unsupported calls.\n"
        "Read THIRD_PARTY.md for SDK component licenses and rebuilding information.\n")


def zip_files(path, files):
    with zipfile.ZipFile(path, "w", compression=zipfile.ZIP_DEFLATED) as archive:
        for name, data in sorted(files.items()):
            # Fixed ZIP timestamps make content packaging reproducible.
            item = zipfile.ZipInfo(name, (2020, 1, 1, 0, 0, 0))
            item.compress_type = zipfile.ZIP_DEFLATED
            item.external_attr = 0o644 << 16
            archive.writestr(item, data)


def validate_elf(data, board):
    if len(data) < 52 or data[:7] != b"\x7fELF\x01\x01\x01":
        raise ValueError("SDK output must be little-endian ELF32")
    kind, machine, version = struct.unpack_from("<HHI", data, 16)
    if (kind, machine, version) != (2, board["machine"], 1):
        raise ValueError("SDK output architecture does not match the selected board")
    entry, phoff = struct.unpack_from("<II", data, 24)
    ehsize, phsize, count = struct.unpack_from("<HHH", data, 40)
    if ehsize != 52 or phsize != 32 or not 1 <= count <= 128 or phoff + count * phsize > len(data):
        raise ValueError("SDK ELF program headers are invalid")
    executable = False
    for index in range(count):
        ptype, offset, addr, physical, filesz, memsz, flags, align = struct.unpack_from("<8I", data, phoff + index * phsize)
        if ptype != 1:
            continue
        if filesz > memsz or offset + filesz > len(data) or addr + memsz > 0x100000000:
            raise ValueError("SDK ELF load segment has invalid bounds")
        if flags & 1 and addr <= (entry & ~1 if machine == 40 else entry) < addr + filesz:
            executable = True
    if not executable:
        raise ValueError("SDK ELF entry is not file-backed executable code")


def validate_ihex(data, board):
    base = 0
    ended = False
    used = False
    ranges = []
    for line in data.decode("ascii").splitlines():
        if not line.startswith(":") or ended:
            raise ValueError("invalid SDK Intel HEX record")
        row = bytes.fromhex(line[1:])
        if len(row) < 5 or len(row) != row[0] + 5 or sum(row) & 255:
            raise ValueError("invalid SDK Intel HEX checksum or length")
        size, addr, kind = row[0], int.from_bytes(row[1:3], "big"), row[3]
        if kind == 0:
            address = base + addr
            if address < board["flashOrigin"] or address + size > board["flashOrigin"] + board["applicationFlash"]:
                raise ValueError("SDK HEX exceeds application flash")
            if size:
                position = bisect_left(ranges, (address, address + size))
                if ((position and ranges[position - 1][1] > address)
                        or (position < len(ranges) and ranges[position][0] < address + size)):
                    raise ValueError("SDK HEX contains overlapping data")
                ranges.insert(position, (address, address + size))
            used |= size > 0
        elif kind == 1:
            if size != 0 or addr != 0:
                raise ValueError("invalid HEX end record")
            ended = True
        elif kind == 4:
            if size != 2 or addr != 0:
                raise ValueError("invalid HEX linear address record")
            base = int.from_bytes(row[4:6], "big") << 16
        elif kind in (3, 5):
            if size != 4 or addr != 0:
                raise ValueError("invalid HEX entry record")
        else:
            raise ValueError("unsupported HEX record")
    if not ended or not used:
        raise ValueError("SDK HEX lacks data or end record")


def firmware_bundle(build, board, destination):
    metadata = json.loads((build / "cowgol-images.json").read_text())
    if metadata["board"] != board["id"] or metadata["mcu"] != board["mcu"]:
        raise ValueError("SDK image metadata does not match board")
    esp32 = board["id"].startswith("esp32")
    required = {"firmware." + ext for ext in board["formats"]}
    if esp32:
        required |= {"bootloader.bin", "partitions.bin", "boot_app0.bin"}
    images, files, ranges = [], {}, []
    for image in metadata["images"]:
        source = Path(image["source"])
        filename = source.name
        if filename in files or filename not in required:
            raise ValueError("SDK returned an unexpected or duplicate image")
        data = source.read_bytes()
        offset = image["offset"]
        if not data or type(offset) is not int or offset < 0:
            raise ValueError("SDK returned empty firmware or an invalid offset")
        # Espressif32 supplies its complete flash map through the SDK. The
        # other profiles have one fixed application origin, including the
        # reserved bootloader region on PyBadge and STM32's mapped flash.
        if not esp32 and offset != board["flashOrigin"]:
            raise ValueError("SDK image offset does not match the board application origin")
        if filename.endswith(".hex"):
            validate_ihex(data, board)
        else:
            limit = board["flash"] if board["id"].startswith("esp") else board["flashOrigin"] + board["applicationFlash"]
            if offset + len(data) > limit:
                raise ValueError("SDK binary exceeds board flash")
            if esp32:
                if any(offset < stop and start < offset + len(data) for start, stop in ranges):
                    raise ValueError("SDK flash images overlap")
                ranges.append((offset, offset + len(data)))
        if filename == "firmware.bin" and len(data) > board["applicationFlash"]:
            raise ValueError("SDK application exceeds profile flash limit")
        files[filename] = data
        images.append({"path": filename, "offset": offset, "size": len(data), "sha256": hashlib.sha256(data).hexdigest()})
    if required != files.keys():
        raise ValueError("SDK did not produce the complete board flash set")
    metadata["images"] = images
    metadata["console"] = board["console"]
    metadata["baud"] = board["baud"]
    files["flash.json"] = (json.dumps(metadata, indent=2) + "\n").encode()
    files["THIRD_PARTY.md"] = (RUNTIME / "THIRD_PARTY.md").read_bytes()
    files["COPYING"] = (ROOT / "COPYING").read_bytes()
    zip_files(destination, files)
    return metadata


def publish_tree(source, destination):
    # Compilation and validation have completed before touching previous output.
    # Publish each file atomically, retaining unrelated files in existing folders.
    files = [item for item in sorted(source.rglob("*")) if item.is_file()]
    # Validate the complete publication set before changing anything. In
    # particular, an existing out/src symlink must not redirect program.c
    # into a source tree outside the requested output folder.
    for item in files:
        target = destination
        for part in item.relative_to(source).parts:
            target = target / part
            if target.is_symlink():
                raise ValueError("output tree must not contain symlink destinations")
    CGEN.publish_outputs((item, destination / item.relative_to(source)) for item in files)


def validate_stm32_flash(elf, image, board):
    """Check objcopy output against each file-backed PT_LOAD, including RAM's initializer."""
    validate_elf(elf, board)
    origin = board["flashOrigin"]
    if not 236 <= len(image) <= board["flash"]:
        raise ValueError("STM32 flash image exceeds its board bounds or lacks vectors")
    sp, reset = struct.unpack_from("<II", image)
    entry, phoff = struct.unpack_from("<II", elf, 24)
    if (sp != 0x20000000 + board["ram"] or reset != entry or not reset & 1 or
            not origin + 236 <= (reset & ~1) < origin + len(image)):
        raise ValueError("STM32 initial stack or Thumb reset vector is invalid")
    expected = bytearray(len(image))
    extents = []
    count, = struct.unpack_from("<H", elf, 44)
    for index in range(count):
        kind, offset, vma, paddr, size, memsz, flags, _ = struct.unpack_from("<8I", elf, phoff + index * 32)
        if kind != 1 or not memsz:
            continue
        in_flash = origin <= vma and vma + memsz <= origin + board["flash"]
        in_ram = 0x20000000 <= vma and vma + memsz <= sp - board["stackReservation"]
        if not ((in_flash and paddr == vma and not flags & 2) or (in_ram and not flags & 1)):
            raise ValueError("STM32 ELF segment outside the permitted flash/static RAM")
        if not size:
            continue
        start, end = paddr - origin, paddr + size - origin
        if not 0 <= start < end <= len(image) or any(start < b and a < end for a, b in extents):
            raise ValueError("STM32 ELF has overlapping or out-of-range flash data")
        expected[start:end] = elf[offset:offset + size]
        extents.append((start, end))
    if not extents or min(a for a, b in extents) != 0 or max(b for a, b in extents) != len(image) or expected != image:
        raise ValueError("STM32 BIN differs from ELF load bytes")
    return sp, reset


def build_direct_stm32(work, board, text, verbose):
    """Link two freestanding objects and extract the actual flash load image."""
    direct = ROOT / "rt/stm32f103"
    clang = shutil.which("clang")
    lld = shutil.which("ld.lld")
    objcopy = shutil.which("llvm-objcopy")
    if not all((clang, lld, objcopy)):
        raise ValueError("direct-llvm requires clang, ld.lld and llvm-objcopy on PATH")
    export = work / "firmware"
    export.mkdir()
    (export / "program.c").write_text(text)
    masks = []
    for key, name in (("inputPins", "input_pins"), ("outputPins", "output_pins")):
        values = [sum(1 << (pin % 16) for pin in board[key] if pin // 16 == port) for port in range(3)]
        masks.append(f"static const uint16_t {name}[3] = {{" + ", ".join(map(hex, values)) + "};")
    (work / "direct-pins.h").write_text("\n".join(masks) + "\n")
    headers = Path(subprocess.check_output([clang, "-print-resource-dir"], text=True).strip()) / "include"
    flags = ["--target=arm-none-eabi", "-mcpu=cortex-m3", "-mthumb", "-std=gnu11", "-Oz",
             "-ffreestanding", "-fno-builtin", "-fno-strict-aliasing", "-fwrapv",
             "-ffunction-sections", "-fdata-sections", "-Werror=implicit-function-declaration",
             "-nostdinc", "-isystem", headers, "-I", direct, "-I", RUNTIME, "-I", work]
    for src, obj in ((export / "program.c", "application.o"), (direct / "board.c", "board.o")):
        CGEN.run([clang, *flags, "-c", src, "-o", work / obj], verbose)
    subprocess.run([lld, "-T", direct / "flash.ld", "--gc-sections", "--no-undefined",
                    "--defsym", f"_stack_reservation={board['stackReservation']}",
                    "-Map=firmware/program.map", "application.o", "board.o", "-o", "firmware/program.elf"],
                   cwd=work, check=True)
    elf = (export / "program.elf").read_bytes()
    CGEN.run([objcopy, "-O", "binary", export / "program.elf", export / "program.bin"], verbose)
    image = (export / "program.bin").read_bytes()
    origin = board["flashOrigin"]
    sp, reset = validate_stm32_flash(elf, image, board)
    (export / "COPYING").write_bytes((ROOT / "COPYING").read_bytes())
    def digest(path):
        return hashlib.sha256(path.read_bytes()).hexdigest()
    receipt = {
        "board": board["board"], "mcu": board["mcu"], "provider": "direct-llvm",
        "console": board["console"], "baud": board["baud"], "resetClockHz": 8000000,
        "flashOrigin": origin, "flashBytes": board["flash"], "ramBytes": board["ram"],
        "initialStack": sp, "resetVector": reset, "arenaBytes": board["heapSize"],
        "stackReservation": board["stackReservation"],
        "tools": {Path(tool).name: subprocess.check_output([tool, "--version"], text=True).splitlines()[0]
                  for tool in (clang, lld, objcopy)},
        "inputs": {str(path.relative_to(ROOT)): digest(path) for path in
                   (direct / "board.c", direct / "flash.ld", direct / "string.h", RUNTIME / "boards.json",
                    RUNTIME / "runtime.h", RUNTIME / "runtime.c", RUNTIME / "cowgol.h")},
        "pinHeaderSha256": digest(work / "direct-pins.h"),
        "artifacts": {path.name: digest(path) for path in sorted(export.iterdir())},
    }
    (export / "board.json").write_text(json.dumps(receipt, indent=2) + "\n")
    return export


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("source", type=Path)
    parser.add_argument("--board", choices=BOARDS, required=True)
    parser.add_argument("--provider", choices=("arduino", "direct-llvm"), default="arduino")
    parser.add_argument("-o", "--output", type=Path, required=True)
    parser.add_argument("--emit", choices=("firmware", "project", "c"), default="firmware")
    parser.add_argument("--build-dir", type=Path, default=ROOT / ".obj/brickwright")
    parser.add_argument("--bootstrap-cc", default=os.environ.get("HOSTCC", CGEN.default_host_cc()))
    parser.add_argument("--pio", default=os.environ.get("PIO"), help="PlatformIO command; default: current Python -m platformio")
    parser.add_argument("--ram-size", type=lambda x: int(x, 0), help="bounded allocation arena; default is board-specific")
    parser.add_argument("-I", "--include", type=Path, action="append", default=[])
    parser.add_argument("--verbose", action="store_true")
    args = parser.parse_args(argv)
    direct = args.provider == "direct-llvm"
    if direct and (args.board != "stm32" or args.emit == "project"):
        parser.error("direct-llvm supports --board stm32 with --emit firmware or c")
    if direct and args.output.is_symlink():
        parser.error("direct output must not be a symlink")
    source, output = args.source.resolve(), args.output.resolve()
    if CGEN.same_path(source, output) or (args.emit != "c" and source.is_relative_to(output)):
        parser.error("output must not overwrite or contain the Cowgol source")
    board = dict(BOARDS[args.board])
    if args.ram_size is not None:
        board["heapSize"] = args.ram_size
    if not 32 <= board["heapSize"] <= board["ram"] - board["stackReservation"] or board["heapSize"] % 8:
        parser.error("--ram-size must be a multiple of eight between 32 and the board static RAM budget")
    try:
        binaries = CGEN.build_bootstrap(args.build_dir.resolve(), command(args.bootstrap_cc), args.verbose)
        generated = CGEN.generated_c(source, binaries, [*args.include, RUNTIME], args.verbose)
        text = target_c(generated, board["heapSize"], "rt/stm32f103/board.c" if direct else "the exported Arduino host.cpp")
        output.parent.mkdir(parents=True, exist_ok=True)
        with tempfile.TemporaryDirectory(prefix="cowgol-embedded-", dir=output.parent) as temporary:
            work = Path(temporary)
            if args.emit == "c":
                candidate = work / "program.c"
                candidate.write_text(text)
                candidate.replace(output)
                return 0
            if direct:
                built = build_direct_stm32(work, board, text, args.verbose)
                for path in built.iterdir():
                    if (output / path.name).is_symlink():
                        raise ValueError(f"direct artifact must not replace a symlink: {path.name}")
                if any((output / name).exists() for name in ("project.zip", "firmware.zip")):
                    raise ValueError("select a separate output directory for direct and Arduino firmware")
                CGEN.publish_outputs((path, output / path.name) for path in sorted(built.iterdir()))
                return 0
            project = work / "project"
            write_project(project, text, board)
            if args.emit == "project":
                publish_tree(project, output)
                return 0
            pio = command(args.pio, [sys.executable, "-m", "platformio"])
            CGEN.run(pio + ["run", "--project-dir", str(project), "--environment", "cowgol"], args.verbose)
            build = project / ".pio/build/cowgol"
            elf = (build / "firmware.elf").read_bytes()
            validate_elf(elf, board)
            export = work / "export"
            export.mkdir()
            (export / "program.elf").write_bytes(elf)
            (export / "program.c").write_text(text)
            images = firmware_bundle(build, board, export / "firmware.zip")
            board["flashImages"] = images["images"]
            board["toolPackages"] = images["toolPackages"]
            (project / "packages.json").write_text(json.dumps(images["toolPackages"], indent=2) + "\n")
            board["qualification"] = "cross-compiled; physical board execution is not implied"
            (export / "board.json").write_text(json.dumps(board, indent=2) + "\n")
            project_files = {str(path.relative_to(project)): path.read_bytes() for path in project.rglob("*")
                             if path.is_file() and ".pio" not in path.relative_to(project).parts}
            zip_files(export / "project.zip", project_files)
            publish_tree(export, output)
        return 0
    except (OSError, ValueError, RuntimeError, KeyError, struct.error, subprocess.CalledProcessError, zipfile.BadZipFile) as error:
        print(f"cowgol-embedded: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
