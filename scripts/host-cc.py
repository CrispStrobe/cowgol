#!/usr/bin/env python3
"""Compile native C with Clang, LLD and an explicitly selected musl runtime.

This is the bounded Linux C toolchain for Cowgol's normal build. It never
searches for GCC, GNU ld, glibc or libgcc as fallbacks. Other host toolchains
remain available through the callers' explicit CC/--cc overrides.
SPDX-License-Identifier: BSD-2-Clause
"""

import hashlib
import json
import os
from pathlib import Path
import platform
import shlex
import shutil
import struct
import subprocess
import sys
import tempfile


ARCHITECTURES = {"x86_64": ("x86_64", 62), "amd64": ("x86_64", 62),
                 "aarch64": ("aarch64", 183), "arm64": ("aarch64", 183)}


def command(name, default):
    words = shlex.split(os.environ.get(name, default))
    if not words or not shutil.which(words[0]):
        raise ValueError(f"{name} requires {default}; no legacy tool fallback is used")
    # Keep the invoked filename: LLVM's driver mode can depend on argv[0].
    words[0] = os.path.abspath(shutil.which(words[0]))
    return words


def output(words):
    result = subprocess.run(words, capture_output=True, text=True, timeout=30)
    if result.returncode:
        raise ValueError(f"tool probe failed: {shlex.join(words)}\n{result.stderr}")
    return result.stdout.strip()


def require_file(path, description):
    if not path.is_file():
        raise ValueError(f"missing {description}: {path}")
    return path.resolve()


def configuration():
    if platform.system() != "Linux" or platform.machine().lower() not in ARCHITECTURES:
        raise ValueError("normal native C builds require Linux x86_64/aarch64 with musl; "
                         "select CC/--cc explicitly for another host toolchain")
    arch, machine = ARCHITECTURES[platform.machine().lower()]
    clang = command("COWGOL_CLANG", "clang")
    linker = command("COWGOL_LLD", "ld.lld")
    if len(linker) != 1:
        raise ValueError("COWGOL_LLD must name one linker executable")
    clang_version, lld_version = output([*clang, "--version"]), output([*linker, "--version"])
    if "clang version" not in clang_version.lower() or "LLD" not in lld_version:
        raise ValueError("normal native C toolchain requires Clang and LLVM LLD")
    resource = Path(output([*clang, "-print-resource-dir"]))
    require_file(resource / "include/stddef.h", "Clang builtin headers")
    prefix = Path(os.environ.get("COWGOL_MUSL_ROOT", "/usr")).resolve()
    candidates = [(prefix / f"include/{arch}-linux-musl", prefix / f"lib/{arch}-linux-musl"),
                  (prefix / "include", prefix / "lib")]
    for include, library in candidates:
        if (include / "bits/alltypes.h").is_file() and (library / "libc.a").is_file():
            break
    else:
        raise ValueError("musl development files are required; install musl-dev or set "
                         "COWGOL_MUSL_ROOT to its prefix (no system-libc fallback)")
    runtime = {name: require_file(library / name, "musl runtime input")
               for name in ("crt1.o", "crti.o", "libc.a", "crtn.o")}
    builtin_path = os.environ.get("COWGOL_COMPILER_RT")
    if not builtin_path:
        builtin_path = output([*clang, f"--target={arch}-linux-musl", "--rtlib=compiler-rt",
                               "--print-libgcc-file-name"])
    runtime["compiler-rt"] = require_file(Path(builtin_path),
        "LLVM compiler-rt builtins (install the matching libclang-rt development package "
        "or set COWGOL_COMPILER_RT)")
    if not runtime["compiler-rt"].name.startswith("libclang_rt.builtins"):
        raise ValueError("COWGOL_COMPILER_RT must select LLVM's builtins archive")
    return {"clang": clang, "lld": linker[0], "clangVersion": clang_version.splitlines()[0],
            "linkerVersion": lld_version.splitlines()[0], "architecture": arch, "machine": machine,
            "resource": resource, "include": include.resolve(), "runtime": runtime}


def describe(config):
    return {"schemaVersion": 1, "profile": "clang-lld-static-musl",
            "architecture": config["architecture"], "compiler": config["clang"],
            "compilerVersion": config["clangVersion"], "linker": config["lld"],
            "linkerVersion": config["linkerVersion"], "muslInclude": str(config["include"]),
            "runtimeInputs": [{"name": name, "path": str(path), "size": path.stat().st_size,
                               "sha256": hashlib.sha256(path.read_bytes()).hexdigest()}
                              for name, path in config["runtime"].items()]}


def verify_elf(path, machine, *, relocatable=False):
    data = path.read_bytes()
    if len(data) < 64 or data[:7] != b"\x7fELF\x02\x01\x01":
        raise ValueError("native compiler did not produce the required ELF64 little-endian output")
    kind, actual_machine = struct.unpack_from("<HH", data, 16)
    if actual_machine != machine or kind != (1 if relocatable else 2):
        raise ValueError("native compiler produced the wrong ELF architecture or image kind")
    if relocatable:
        return
    offset = struct.unpack_from("<Q", data, 32)[0]
    size, count = struct.unpack_from("<HH", data, 54)
    if size != 56 or not count or offset + size * count > len(data):
        raise ValueError("invalid native ELF program-header table")
    loadable = False
    for index in range(count):
        kind = struct.unpack_from("<I", data, offset + index * size)[0]
        if kind in (2, 3):
            raise ValueError("normal native output must not have a dynamic loader or dynamic dependencies")
        loadable |= kind == 1
    if not loadable:
        raise ValueError("native ELF has no loadable program segment")


def compile_c(config, arguments):
    # These options change the fixed provider/runtime contract. A caller that
    # needs another contract must use its explicit compiler override instead.
    forbidden = ("--target", "-target", "--sysroot", "-isysroot", "-resource-dir",
                 "--gcc-toolchain", "-gcc-toolchain", "-fuse-ld", "--ld-path",
                 "-rtlib", "--rtlib", "-stdlib", "--stdlib", "-fno-integrated-as",
                 "-shared", "-pie", "-static-pie", "-m32", "-nostdlib", "-nodefaultlibs")
    if any(arg.startswith(forbidden) or arg.startswith("@") for arg in arguments):
        raise ValueError("option changes the normal C toolchain contract; use an explicit CC/--cc provider")
    locations = [i for i, word in enumerate(arguments) if word == "-o"]
    if len(locations) != 1 or locations[0] + 1 >= len(arguments):
        raise ValueError("native C driver requires exactly one '-o OUTPUT' argument")
    position = locations[0] + 1
    destination = Path(arguments[position])
    if str(destination) == "-" or destination.is_symlink():
        raise ValueError("native C output must be a named regular file, not a symlink")
    destination = destination.resolve()
    if destination.exists() and not destination.is_file():
        raise ValueError("native C output must be a regular file")
    for i, word in enumerate(arguments):
        if i in (position, position - 1) or word.startswith("-"):
            continue
        source = Path(word)
        if source.is_file() and (source.resolve() == destination or
                               (destination.exists() and source.samefile(destination))):
            raise ValueError("native C output aliases an input file")
    stage = "preprocess" if "-E" in arguments else "assembly" if "-S" in arguments else "object" if "-c" in arguments else "link"
    flags = [f"--target={config['architecture']}-linux-musl", "-fintegrated-as", "-nostdinc",
             "-isystem", str(config["include"]), "-isystem", str(config["resource"] / "include")]
    environment = dict(os.environ)
    for name in ("CPATH", "C_INCLUDE_PATH", "CPLUS_INCLUDE_PATH", "OBJC_INCLUDE_PATH",
                 "LIBRARY_PATH", "COMPILER_PATH", "GCC_EXEC_PREFIX"):
        environment.pop(name, None)
    destination.parent.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(prefix="cowgol-native-", dir=destination.parent) as directory:
        candidate = Path(directory) / destination.name
        words = list(arguments)
        words[position] = str(candidate)
        if stage == "link":
            runtime = config["runtime"]
            words = ["-nostdlib", "-static", f"--ld-path={config['lld']}",
                     str(runtime["crt1.o"]), str(runtime["crti.o"]), *words,
                     "-Wl,--start-group", str(runtime["libc.a"]), str(runtime["compiler-rt"]),
                     "-Wl,--end-group", str(runtime["crtn.o"])]
        result = subprocess.run([*config["clang"], *flags, *words], env=environment)
        if result.returncode:
            return result.returncode if result.returncode > 0 else 128 - result.returncode
        if not candidate.is_file() or candidate.is_symlink():
            raise ValueError("native compiler reported success without producing an output")
        if stage in ("link", "object"):
            verify_elf(candidate, config["machine"], relocatable=stage == "object")
        candidate.replace(destination)
    return 0


def main(argv=None):
    arguments = list(sys.argv[1:] if argv is None else argv)
    try:
        config = configuration()
        if arguments == ["--describe"]:
            print(json.dumps(describe(config), indent=2))
            return 0
        if arguments == ["--version"]:
            print(config["clangVersion"] + " (Cowgol static musl host profile)")
            return 0
        return compile_c(config, arguments)
    except (OSError, ValueError, subprocess.SubprocessError) as error:
        print(f"host-cc: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
