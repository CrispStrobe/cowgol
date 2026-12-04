#!/usr/bin/env python3
"""Compile Cowgol to a standalone wasm32 WASI command or Brickwright module.

This uses the checked-in cgen bootstrap, followed by Emscripten. The result is
one real .wasm file with no generated JavaScript dependency. Source/compiler
errors leave an existing output untouched.
"""

import argparse
import importlib.util
import os
from pathlib import Path
import shlex
import subprocess
import sys
import tempfile


ROOT = Path(__file__).resolve().parents[1]
SDK_SPEC = importlib.util.spec_from_file_location("wasm_sdk", ROOT / "scripts/wasm_sdk.py")
SDK = importlib.util.module_from_spec(SDK_SPEC)
SDK_SPEC.loader.exec_module(SDK)
PAGE_SIZE = 65536
WASI_IMPORTS = {
    "args_get", "args_sizes_get", "environ_get", "environ_sizes_get",
    "fd_close", "fd_fdstat_get", "fd_read", "fd_seek", "fd_write", "proc_exit",
}
BRICKWRIGHT_IMPORTS = {
    "cowgol_bw_pin_mode", "cowgol_bw_digital_write", "cowgol_bw_digital_read",
    "cowgol_bw_analog_write", "cowgol_bw_analog_read", "cowgol_bw_delay",
    "cowgol_bw_millis", "cowgol_bw_canvas_clear", "cowgol_bw_canvas_pixel",
    "cowgol_bw_canvas_line", "cowgol_bw_canvas_rect", "cowgol_bw_canvas_circle",
    "cowgol_bw_canvas_text", "cowgol_bw_canvas_present", "cowgol_bw_digital_toggle",
    "cowgol_bw_go_to", "cowgol_bw_pen_down", "cowgol_bw_pen_up",
    "cowgol_bw_pen_colour", "cowgol_bw_pen_size", "cowgol_bw_move",
    "cowgol_bw_turn", "cowgol_bw_point_direction", "cowgol_bw_x",
    "cowgol_bw_y", "cowgol_bw_direction", "cowgol_bw_print_number",
    "cowgol_bw_print_text",
}


def run(command, verbose=False):
    result = subprocess.run([str(item) for item in command], capture_output=True,
                            text=True, errors="replace")
    if verbose or result.returncode:
        sys.stderr.write(result.stdout)
        sys.stderr.write(result.stderr)
    if result.returncode:
        raise RuntimeError(f"{Path(command[0]).name} exited with status {result.returncode}")

    return result.stdout


class Reader:
    """The small subset of the wasm binary format needed for contract checks."""

    def __init__(self, data):
        self.data, self.offset = data, 0

    def take(self, count):
        end = self.offset + count
        if end > len(self.data):
            raise ValueError("truncated WebAssembly module")
        value = self.data[self.offset:end]
        self.offset = end
        return value

    def u32(self):
        value = 0
        for shift in range(0, 35, 7):
            byte = self.take(1)[0]
            if shift == 28 and byte & 0xf0:
                raise ValueError("invalid WebAssembly u32")
            value |= (byte & 0x7f) << shift
            if not byte & 0x80:
                return value
        raise ValueError("invalid WebAssembly u32")

    def string(self):
        return self.take(self.u32()).decode("utf-8")

    def finished(self):
        return self.offset == len(self.data)


def validate_module(data, profile, memory_size):
    """Reject unexpected host dependencies and unbounded/imported memory.

    Emscripten's standalone custom imports require undefined-symbol handling.
    Rather than silently accepting arbitrary undefined C functions, inspect
    the emitted module and allow only the documented WASI/Brickwright ABI.
    The execution tests also validate/instantiate the module in a wasm engine.
    """
    module = Reader(data)
    if module.take(8) != b"\0asm\x01\0\0\0":
        raise ValueError("compiler did not emit a WebAssembly 1 module")
    imports, memories, exports = [], [], {}
    while not module.finished():
        section_id = module.take(1)[0]
        section = Reader(module.take(module.u32()))
        if section_id == 2:
            for _ in range(section.u32()):
                namespace, name, kind = section.string(), section.string(), section.take(1)[0]
                if kind != 0:
                    raise ValueError("the wasm target permits only function imports")
                section.u32()  # Function type index.
                allowed = namespace == "wasi_snapshot_preview1" and name in WASI_IMPORTS
                if profile == "brickwright":
                    allowed |= namespace == "brickwright" and name in BRICKWRIGHT_IMPORTS
                if not allowed:
                    raise ValueError(f"unsupported WebAssembly import: {namespace}.{name}")
                imports.append((namespace, name))
        elif section_id == 5:
            for _ in range(section.u32()):
                flags = section.u32()
                if flags != 1:
                    raise ValueError("wasm memory must have explicit 32-bit min/max bounds")
                memories.append((section.u32(), section.u32()))
        elif section_id == 7:
            for _ in range(section.u32()):
                name, kind, index = section.string(), section.take(1)[0], section.u32()
                exports[name] = (kind, index)
        else:
            continue
        if not section.finished():
            raise ValueError("unexpected trailing bytes in WebAssembly section")
    pages = memory_size // PAGE_SIZE
    if memories != [(pages, pages)]:
        raise ValueError("compiler did not honor the fixed WebAssembly memory bound")
    if exports.get("memory") != (2, 0) or exports.get("_start", (None,))[0] != 0:
        raise ValueError("WebAssembly command must export memory and _start")
    return imports


def parse_args(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("source", type=Path)
    parser.add_argument("-o", "--output", type=Path, required=True)
    parser.add_argument("--profile", choices=("wasi", "brickwright"), default="wasi",
                        help="wasi: portable console; brickwright: typed host imports")
    parser.add_argument("--link-inventory", type=Path, help="record SDK archive members used for this module")
    parser.add_argument("--emcc", default=os.environ.get("EMCC", "emcc"))
    parser.add_argument("--bootstrap-cc", default=os.environ.get("HOSTCC", shlex.join([sys.executable, str(ROOT / "scripts/host-cc.py")])))
    parser.add_argument("--build-dir", type=Path, default=ROOT / ".obj/brickwright")
    parser.add_argument("-I", "--include", action="append", type=Path, default=[])
    parser.add_argument("--ram-size", type=lambda value: int(value, 0), default=65536,
                        help="Cowgol runtime arena bytes; does not cap C malloc separately")
    parser.add_argument("--memory-size", type=lambda value: int(value, 0), default=16 * 1024 * 1024,
                        help="fixed linear memory bytes, multiple of 65536 (default: 16 MiB)")
    parser.add_argument("--stack-size", type=lambda value: int(value, 0), default=65536)
    parser.add_argument("--verbose", action="store_true")
    args = parser.parse_args(argv)
    if args.memory_size < 4 * PAGE_SIZE or args.memory_size > 2**31 or args.memory_size % PAGE_SIZE:
        parser.error("--memory-size must be a multiple of 65536 between 262144 and 2147483648")
    if args.stack_size < 1024 or args.stack_size % 16 or args.stack_size >= args.memory_size:
        parser.error("--stack-size must be a multiple of 16, at least 1024, and below --memory-size")
    if args.ram_size < 8 or args.ram_size % 8:
        parser.error("--ram-size must be a positive multiple of eight")
    if args.ram_size + args.stack_size >= args.memory_size:
        parser.error("runtime arena and stack must leave memory for program data and the C heap")
    if not shlex.split(args.emcc) or not shlex.split(args.bootstrap_cc):
        parser.error("--emcc and --bootstrap-cc must name compilers")
    if args.output.resolve() == args.source.resolve() or (
            args.output.exists() and args.source.exists() and args.output.samefile(args.source)):
        parser.error("output must not overwrite the Cowgol source")
    if args.link_inventory:
        for path in (args.source, args.output):
            if (args.link_inventory.is_symlink() or args.link_inventory.resolve() == path.resolve()
                    or (args.link_inventory.exists() and path.exists() and args.link_inventory.samefile(path))):
                parser.error("--link-inventory must be separate from source and output")
    return args


def main(argv=None):
    args = parse_args(argv)
    try:
        output = args.output.resolve()
        output.parent.mkdir(parents=True, exist_ok=True)
        with tempfile.TemporaryDirectory(prefix="cowgol-wasm-", dir=output.parent) as temporary:
            work = Path(temporary)
            generated, wasm = work / "program.c", work / "program.wasm"
            command = [
                sys.executable, ROOT / "scripts/compile.py", args.source.resolve(),
                "--emit", "c", "-o", generated, "--bootstrap-cc", args.bootstrap_cc,
                "--build-dir", args.build_dir.resolve(), "--no-posix", "--no-args",
                "--ram-size", str(args.ram_size), "--with-brickwright",
                "--profile", "embedded-console" if args.profile == "wasi" else "host",
            ]
            for directory in args.include:
                command += ["-I", directory.resolve()]
            command += ["-I", ROOT / "rt/cgen-wasm"]
            if args.verbose:
                command += ["--verbose"]
            run(command, args.verbose)
            command = shlex.split(args.emcc) + [
                "-std=gnu99", "-O2", "-fno-strict-aliasing", "-fwrapv",
                "-sSTANDALONE_WASM=1", "-sALLOW_MEMORY_GROWTH=0", "-sABORTING_MALLOC=0",
                f"-sINITIAL_MEMORY={args.memory_size}", f"-sTOTAL_STACK={args.stack_size}",
                f"-DCOWGOL_WASM_MEMORY_SIZE={args.memory_size}UL",
                "-include", str(ROOT / "rt/cgen/brickwright-wasm.h"),
            ]
            if args.profile == "brickwright":
                command += [
                    "-DCOWGOL_WASM_BRICKWRIGHT=1",
                    "-sERROR_ON_UNDEFINED_SYMBOLS=0", "-sWARN_ON_UNDEFINED_SYMBOLS=0",
                ]
            if args.link_inventory:
                SDK.check_compiler(args.emcc)
                command.append("-Wl,--trace")
            command += [str(generated), "-o", str(wasm)]
            trace = run(command, args.verbose)
            validate_module(wasm.read_bytes(), args.profile, args.memory_size)
            if args.link_inventory:
                inventory = work / SDK.INVENTORY
                SDK.write_inventory(inventory, {output.name: SDK.link_inputs(trace, wasm)})
                spec = importlib.util.spec_from_file_location("cowgol_compile", ROOT / "scripts/compile.py")
                cgen = importlib.util.module_from_spec(spec)
                spec.loader.exec_module(cgen)
                cgen.publish_outputs([(wasm, output), (inventory, args.link_inventory)])
            else:
                wasm.replace(output)
        return 0
    except (OSError, RuntimeError, ValueError) as error:
        print(f"cowgol wasm: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
