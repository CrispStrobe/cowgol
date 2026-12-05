#!/usr/bin/env python3
"""Compile Cowgol through the checked-in cgen bootstrap, without cross tools.

The bootstrap is intentionally identified as such: this convenience driver does
not rebuild the compiler's current Cowgol sources or enable its other backends.
All subprocesses use argument vectors, including paths containing spaces.
"""

import argparse
import contextlib
import hashlib
import json
import os
from pathlib import Path
import re
import runpy
import shlex
import shutil
import subprocess
import sys
import tempfile


ROOT = Path(__file__).resolve().parents[1]
# These drivers are also loaded by filename from other scripts and tests.
# Read the helper source directly instead of sharing an import/.pyc cache.
command_file_inputs = runpy.run_path(str(ROOT / "scripts/provider_identity.py"))["command_file_inputs"]
C_FLAGS = ["-std=gnu99", "-O2", "-fno-strict-aliasing", "-fwrapv"]
# This driver is also shipped in the small standalone CP/M source archive.
WINDOWS_PE_FLAGS = ("-mno-incremental-linker-compatible", "-Wl,/Brepro")
TOOLS = ("cowfe", "cowbe", "cowlink")
HOST_EXE_SUFFIX = ".exe" if os.name == "nt" else ""
AVR_PROFILES = {
    "arduino-uno": {"mcu": "atmega328p", "heap": 512, "flash": 32256, "static": 1536},
    # Classic Nano with the 2 KiB serial bootloader, not the Uno Optiboot limit.
    "arduino-nano": {"mcu": "atmega328p", "heap": 512, "flash": 30720, "static": 1536},
    # Bare chip: full 16 KiB flash, 1 KiB SRAM and no board bootloader.
    # The upper 512 bytes of SRAM are reserved for the C stack.
    "atmega168p": {"mcu": "atmega168p", "heap": 128, "flash": 16384, "static": 512},
    # Mega 2560 with the stock 8 KiB bootloader. SRAM starts at 0x200;
    # reserve its upper 1 KiB for the C stack independently of the arena.
    "arduino-mega": {"mcu": "atmega2560", "heap": 1024, "flash": 253952, "static": 7168},
}


def default_host_cc():
    """The normal native C route; legacy/system compilers remain explicit."""
    return shlex.join([sys.executable, str(ROOT / "scripts/host-cc.py")])


def compiler_command(value):
    """Accept a literal executable path or a command in the host's quoting syntax."""
    if value == default_host_cc():
        return [sys.executable, str(ROOT / "scripts/host-cc.py")]
    if os.path.isfile(value):
        return [value]
    if os.name != "nt":
        return shlex.split(value)

    import ctypes
    from ctypes import wintypes
    split = ctypes.windll.shell32.CommandLineToArgvW
    split.argtypes = [wintypes.LPCWSTR, ctypes.POINTER(ctypes.c_int)]
    split.restype = ctypes.POINTER(wintypes.LPWSTR)
    free = ctypes.windll.kernel32.LocalFree
    free.argtypes = [wintypes.HLOCAL]
    free.restype = wintypes.HLOCAL
    count = ctypes.c_int()
    # argv[0] has special parsing rules. Parse every user-supplied word as
    # an ordinary argument, including a quoted path ending in a backslash.
    words = split("cowgol " + value, ctypes.byref(count))
    if not words:
        raise ctypes.WinError()
    try:
        return words[1:count.value]
    finally:
        free(words)


def native_build_command(legacy_make=None):
    selected = legacy_make if legacy_make is not None else os.environ.get("MAKE")
    if selected is not None:
        # Preserve the shell entry point's historical literal executable path
        # behavior while also accepting explicit command vectors with options.
        words = [selected] if Path(selected).is_file() else shlex.split(selected)
        if not words:
            raise ValueError("explicit legacy make command must not be empty")
        return words
    return [sys.executable, str(ROOT / "scripts/build-native.py")]


def same_path(first, second):
    """Compare names, symlinks and existing hardlinks without creating files."""
    return (first.resolve() == second.resolve() or
            (first.exists() and second.exists() and first.samefile(second)))


def validate_output_files(outputs):
    """Reject predictable publication conflicts before changing any output."""
    paths = [Path(path).resolve() for path in outputs]
    for index, path in enumerate(paths):
        if path.exists() and not path.is_file():
            raise ValueError(f"output path must be a regular file: {path}")
        for parent in path.parents:
            if parent.exists() and not parent.is_dir():
                raise ValueError(f"output parent must be a directory: {parent}")
        for other in paths[:index]:
            if same_path(path, other):
                raise ValueError("output paths must be different files")
            if path.is_relative_to(other) or other.is_relative_to(path):
                raise ValueError("output files must not contain one another")
    return paths


def publish_outputs(pairs):
    """Prepare every file before atomically replacing each destination.

    Invalid destinations and failures copying any candidate leave all existing
    outputs untouched. Final renames are individually atomic; the collection is
    not a transaction against a crash or a concurrent filesystem mutation.
    """
    pairs = list(pairs)
    destinations = validate_output_files(destination for _, destination in pairs)
    with contextlib.ExitStack() as stack:
        pending = []
        for (source, _), destination in zip(pairs, destinations):
            destination.parent.mkdir(parents=True, exist_ok=True)
            directory = stack.enter_context(tempfile.TemporaryDirectory(
                prefix=".cowgol-publish-", dir=destination.parent))
            candidate = Path(directory) / "artifact"
            shutil.copy2(source, candidate)
            pending.append((candidate, destination))
        for candidate, destination in pending:
            candidate.replace(destination)


def run(command, verbose=False):
    result = subprocess.run(command, stdout=subprocess.PIPE, stderr=subprocess.PIPE,
                            text=True, encoding="utf-8" if os.name == "nt" else None,
                            errors="replace")
    if verbose or result.returncode:
        sys.stderr.write(result.stdout)
        sys.stderr.write(result.stderr)
    if result.returncode:
        raise RuntimeError(f"{Path(command[0]).name} exited with status {result.returncode}")


def native_c_flags(compiler, extra=()):
    # Explicit providers can also target MinGW, firmware, or a different OS.
    # Probe only the Windows Clang driver and honor target options from the caller.
    if (sys.platform == "win32" and
            re.fullmatch(r"clang(?:-[0-9]+)?(?:\.exe)?", Path(compiler[0]).name, re.IGNORECASE)):
        target = subprocess.run([*compiler, *extra, "-dumpmachine"], capture_output=True)
        if target.returncode == 0 and re.fullmatch(rb"x86_64-[^-\s]+-windows-msvc[0-9.]*",
                                                   target.stdout.strip()):
            return [*C_FLAGS, *WINDOWS_PE_FLAGS]
    return C_FLAGS


def build_bootstrap(build_dir, compiler, verbose=False):
    directory = build_dir / "bootstrap"
    directory.mkdir(parents=True, exist_ok=True)
    binaries = {}
    provider_inputs = json.dumps(command_file_inputs("bootstrap-cc", compiler), sort_keys=True).encode()
    flags = native_c_flags(compiler)
    for tool in TOOLS:
        source = ROOT / "bootstrap" / f"{tool}-cgen.bootstrap.c"
        binary = directory / (tool + HOST_EXE_SUFFIX)
        stamp = directory / (binary.name + ".sha256")
        digest = hashlib.sha256()
        # A command's spelling is not its identity: explicit wrappers and
        # executables may be replaced without changing size or timestamps.
        digest.update(provider_inputs)
        for item in (source, ROOT / "rt/cgen/cowgol.h"):
            digest.update(item.read_bytes())
        if compiler == shlex.split(default_host_cc()):
            digest.update((ROOT / "scripts/host-cc.py").read_bytes())
            # A different musl/LLVM installation must not reuse a compiler
            # produced by a previous provider with the same command spelling.
            described = subprocess.run(compiler + ["--describe"], capture_output=True)
            if described.returncode:
                raise RuntimeError(described.stderr.decode(errors="replace").strip())
            digest.update(described.stdout)
        digest.update(json.dumps(compiler + flags).encode())
        signature = digest.hexdigest()
        if not binary.is_file() or not stamp.is_file() or stamp.read_text() != signature:
            # Publish a complete executable atomically. Concurrent build requests
            # may do duplicate work but cannot execute a half-written compiler.
            with tempfile.TemporaryDirectory(prefix=f"{tool}-", dir=directory) as temporary:
                candidate = Path(temporary) / binary.name
                run(compiler + flags + ["-I", str(ROOT / "rt/cgen"),
                    str(source), "-o", str(candidate)], verbose)
                candidate.replace(binary)
                marker = Path(temporary) / "stamp"
                marker.write_text(signature)
                marker.replace(stamp)
        binaries[tool] = str(binary)
    return binaries


def generated_c(source, binaries, includes, verbose=False):
    with tempfile.TemporaryDirectory(prefix="cowgol-") as temporary:
        temporary = Path(temporary)
        cob, coo, output = (temporary / f"program.{extension}" for extension in ("cob", "coo", "c"))
        directories = [source.parent] + includes + [ROOT / "rt/cgen", ROOT / "rt"]
        # cowfe prepends include paths: pass these backwards so local and user
        # headers take precedence over target and common runtime headers.
        flags = [f"-I{directory.resolve().as_posix()}/" for directory in reversed(directories)]
        run([binaries["cowfe"]] + flags + [str(source), str(cob)], verbose)
        run([binaries["cowbe"], str(cob), str(coo)], verbose)
        run([binaries["cowlink"], "-o", str(output), str(coo)], verbose)
        return output.read_text(encoding="utf-8")


def standalone_c(text, args):
    definitions = []
    if args.no_main:
        definitions.append("#define COWGOL_NO_MAIN 1")
    if args.no_posix:
        definitions.append("#define COWGOL_NO_POSIX 1")
    if args.no_args:
        definitions.append("#define COWGOL_NO_ARGS 1")
    if args.ram_size is not None:
        definitions.append(f"#define COWGOL_RAM_SIZE {args.ram_size}")
    header = (ROOT / "rt/cgen/cowgol.h").read_text(encoding="utf-8")
    if args.with_brickwright:
        header += "\n" + (ROOT / "rt/cgen/brickwright.h").read_text(encoding="utf-8")
    if args.profile in AVR_PROFILES:
        if args.avr_console == "usart0":
            definitions.append("#define COWGOL_AVR_DIRECT_USART0 1")
        header += "\n" + (ROOT / "rt/cgen/brickwright-avr.h").read_text(encoding="utf-8")
    if args.profile == "embedded-console" or args.profile in AVR_PROFILES:
        header += "\n" + (ROOT / "rt/cgen/brickwright-console.h").read_text(encoding="utf-8")
    if not text.startswith('#include "cowgol.h"\n'):
        raise RuntimeError("unexpected cgen output: missing runtime include")
    license_text = (ROOT / "COPYING").read_text(encoding="utf-8").replace("*/", "* /")
    return ("/* Generated by the Cowgol cgen bootstrap. Bundled runtime license:\n"
            + license_text + "\n*/\n"
            + "\n".join(definitions) + "\n" + header + "\n"
            + text[len('#include "cowgol.h"\n'):])


def parse_args(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("source", nargs="?", type=Path, help="Cowgol source file")
    parser.add_argument("-o", "--output", type=Path)
    parser.add_argument("--emit", choices=("c", "native"), default="native")
    parser.add_argument("--bootstrap-only", action="store_true", help="build/cache the three compiler tools")
    parser.add_argument("--build-dir", type=Path, default=ROOT / ".obj/brickwright")
    parser.add_argument("--bootstrap-cc", default=os.environ.get("HOSTCC", default_host_cc()))
    parser.add_argument("--cc", default=None, help="C compiler (AVR profiles default to avr-gcc when available)")
    parser.add_argument("-I", "--include", action="append", type=Path, default=[])
    parser.add_argument("--host-source", action="append", type=Path, default=[])
    parser.add_argument("--cflag", action="append", default=[], help="additional C option (use --cflag=-DNAME)")
    parser.add_argument("--avr-console", choices=("stdio", "usart0"),
                        help="AVR console route (default: stdio; usart0 uses direct byte I/O)")
    parser.add_argument("--with-brickwright", action="store_true", help="declare the canvas and circuit host callbacks")
    parser.add_argument("--profile", choices=("host", "embedded-console", *AVR_PROFILES), default="host",
                        help="embedded-console: portable print callbacks; AVR profiles: 16 MHz UART/GPIO/delays with fixed MCU memory contracts")
    parser.add_argument("--no-main", action="store_true", help="host calls cmain() itself")
    parser.add_argument("--no-posix", action="store_true", help="omit POSIX file API headers (file.coh is unavailable)")
    parser.add_argument("--no-args", action="store_true", help="main(void), with a safe empty argv and no argv allocation")
    parser.add_argument("--ram-size", type=lambda value: int(value, 0), help="runtime arena bytes, multiple of eight")
    parser.add_argument("--verbose", action="store_true")
    args = parser.parse_args(argv)
    if args.cc is None:
        if os.environ.get("CC"):
            args.cc = os.environ["CC"]
        elif args.profile in AVR_PROFILES and shutil.which("avr-gcc"):
            args.cc = "avr-gcc"
        else:
            args.cc = default_host_cc()
    if args.avr_console and args.profile not in AVR_PROFILES:
        parser.error("--avr-console requires an AVR profile")
    if args.profile == "embedded-console":
        args.with_brickwright = True
        args.no_posix = True
        args.no_args = True
        if args.ram_size is None:
            args.ram_size = 65536
    if args.profile in AVR_PROFILES:
        profile = AVR_PROFILES[args.profile]
        if args.ram_size not in (None, profile["heap"]):
            parser.error(f"{args.profile} uses a fixed {profile['heap']}-byte arena")
        args.with_brickwright = args.no_posix = args.no_args = args.no_main = True
        args.ram_size = profile["heap"]
        args.include.append(ROOT / "rt/cgen-avr")
        if args.emit == "native":
            args.cflag += [f"-mmcu={profile['mcu']}", "-DF_CPU=16000000UL", "-Os",
                           "-ffunction-sections", "-fdata-sections", "-Wl,--gc-sections",
                           f"-Wl,--defsym=__TEXT_REGION_LENGTH__={profile['flash']}",
                           f"-Wl,--defsym=__DATA_REGION_LENGTH__={profile['static']}"]
    if not args.bootstrap_only and (args.source is None or args.output is None):
        parser.error("source and --output are required unless --bootstrap-only is used")
    if args.output:
        for source in (args.source, *args.host_source):
            if source and (args.output.resolve() == source.resolve() or
                           (args.output.exists() and source.exists() and args.output.samefile(source))):
                parser.error("output must not overwrite a source file")
    if args.ram_size is not None and (args.ram_size < 8 or args.ram_size % 8):
        parser.error("--ram-size must be a positive multiple of eight")
    if args.emit == "c" and args.host_source:
        parser.error("--host-source is only used with --emit native; compile the emitted C with your host separately")
    return args


def main(argv=None):
    args = parse_args(argv)
    try:
        compiler = compiler_command(args.bootstrap_cc)
        if not compiler:
            raise ValueError("--bootstrap-cc must name a C compiler")
        binaries = build_bootstrap(args.build_dir.resolve(), compiler, args.verbose)
        if args.bootstrap_only:
            return 0
        text = standalone_c(generated_c(args.source.resolve(), binaries, args.include, args.verbose), args)
        output = args.output.resolve()
        output.parent.mkdir(parents=True, exist_ok=True)
        with tempfile.TemporaryDirectory(prefix="cowgol-output-", dir=output.parent) as temporary:
            temporary = Path(temporary)
            source = temporary / "program.c"
            source.write_bytes(text.encode("utf-8"))
            if args.emit == "c":
                source.replace(output)
            else:
                compiler = compiler_command(args.cc)
                if not compiler:
                    raise ValueError("--cc must name a C compiler")
                suffix = "" if args.profile in AVR_PROFILES else HOST_EXE_SUFFIX
                binary = temporary / ("program" + suffix)
                flags = C_FLAGS if args.profile in AVR_PROFILES else native_c_flags(compiler, args.cflag)
                run(compiler + flags + args.cflag + ["-I", str(ROOT / "rt/cgen"), str(source)]
                    + [str(path.resolve()) for path in args.host_source] + ["-o", str(binary)], args.verbose)
                binary.replace(output)
        return 0
    except (OSError, RuntimeError, ValueError) as error:
        print(f"cowgol: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
