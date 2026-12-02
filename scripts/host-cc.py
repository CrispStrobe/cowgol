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
import re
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


def compiler_environment():
    environment = dict(os.environ)
    # LLVM's diagnostic/debug environment can inject driver options or write
    # extra outputs independently of argv. It is not part of this provider.
    for name in ("CPATH", "C_INCLUDE_PATH", "CPLUS_INCLUDE_PATH", "OBJC_INCLUDE_PATH",
                 "LIBRARY_PATH", "COMPILER_PATH", "GCC_EXEC_PREFIX", "CCC_OVERRIDE_OPTIONS",
                 "CLANG_CONFIG_FILE_USER_DIR", "CLANG_CONFIG_FILE_SYSTEM_DIR",
                 "DEPENDENCIES_OUTPUT", "SUNPRO_DEPENDENCIES", "CC_LOG_DIAGNOSTICS_FILE",
                 "CC_PRINT_OPTIONS_FILE", "CC_PRINT_HEADERS_FILE", "CC_PRINT_PROC_STAT_FILE"):
        environment.pop(name, None)
    return environment


def output(words):
    result = subprocess.run(words, capture_output=True, text=True, timeout=30,
                            env=compiler_environment())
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
    if len(clang) != 1 or len(linker) != 1:
        raise ValueError("COWGOL_CLANG and COWGOL_LLD must each name one executable without options")
    clang_version, lld_version = output([*clang, "--no-default-config", "--version"]), output([*linker, "--version"])
    if "clang version" not in clang_version.lower() or "LLD" not in lld_version:
        raise ValueError("normal native C toolchain requires Clang and LLVM LLD")
    resource = Path(output([*clang, "--no-default-config", "-print-resource-dir"]))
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
        builtin_path = output([*clang, "--no-default-config", f"--target={arch}-linux-musl", "--rtlib=compiler-rt",
                               "--print-libgcc-file-name"])
    runtime["compiler-rt"] = require_file(Path(builtin_path),
        "LLVM compiler-rt builtins (install the matching libclang-rt development package "
        "or set COWGOL_COMPILER_RT)")
    if not runtime["compiler-rt"].name.startswith("libclang_rt.builtins"):
        raise ValueError("COWGOL_COMPILER_RT must select LLVM's builtins archive")
    return {"clang": clang, "lld": linker[0], "clangVersion": clang_version.splitlines()[0],
            "linkerVersion": lld_version.splitlines()[0], "architecture": arch, "machine": machine,
            "resource": resource, "include": include.resolve(), "runtime": runtime}


def file_identity(path):
    path = Path(path).resolve(strict=True)
    digest = hashlib.sha256()
    size = 0
    with path.open("rb") as stream:
        for block in iter(lambda: stream.read(1024 * 1024), b""):
            digest.update(block)
            size += len(block)
    return {"path": str(path), "size": size, "sha256": digest.hexdigest()}


def header_identity(root):
    root = Path(root).resolve(strict=True)
    records = []

    def visit(directory, ancestors):
        real = directory.resolve(strict=True)
        if real in ancestors:
            raise ValueError(f"recursive header directory: {directory}")
        for path in sorted(directory.iterdir()):
            if path.is_dir():
                visit(path, ancestors | {real})
            elif path.is_file():
                identity = file_identity(path)
                records.append({"path": path.relative_to(root).as_posix(),
                                "size": identity["size"], "sha256": identity["sha256"]})
            else:
                raise ValueError(f"header input is not a regular file: {path}")

    visit(root, set())
    return {"path": str(root), "fileCount": len(records),
            "sha256": hashlib.sha256(json.dumps(records, sort_keys=True,
                                                separators=(",", ":")).encode()).hexdigest()}


def describe(config):
    # Version strings and executable paths are insufficient cache identities:
    # an installation can replace tool bytes or headers in place.
    return {"schemaVersion": 1, "profile": "clang-lld-static-musl",
            "architecture": config["architecture"], "compiler": config["clang"],
            "compilerVersion": config["clangVersion"], "linker": config["lld"],
            "linkerVersion": config["linkerVersion"], "muslInclude": str(config["include"]),
            "providerInputs": [dict(name=name, **file_identity(path)) for name, path in
                               (("clang", config["clang"][0]), ("lld", config["lld"]))],
            "headerTrees": [dict(name=name, **header_identity(path)) for name, path in
                            (("musl", config["include"]), ("clang", config["resource"] / "include"))],
            "runtimeInputs": [dict(name=name, **file_identity(path))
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


def validate_arguments(arguments):
    """Accept the maintained C driver surface, with one controlled output.

    Forwarded compiler/linker options, config files, response files, plugins,
    dependency/diagnostic outputs and arbitrary -f/-m modes can bypass staging
    or replace the selected provider. Additional compiler contracts use CC.
    """
    single = {"-c", "-E", "-P", "-S", "-w", "-pedantic", "-pedantic-errors",
              "-pthread", "-ansi", "-fwrapv", "-fno-wrapv", "-ffreestanding",
              "-ffunction-sections", "-fdata-sections", "-fPIC", "-fpic",
              "-fno-pic", "-fno-PIC", "-fno-ident", "-fno-addrsig", "-fno-plt",
              "-fstack-protector-strong", "-fstack-protector-all"}
    features = {"strict-aliasing", "common", "builtin", "omit-frame-pointer",
                "unwind-tables", "asynchronous-unwind-tables", "stack-protector"}
    linker_flags = {"--start-group", "--end-group", "--gc-sections", "--no-gc-sections"}
    takes_value = {"-o", "-I", "-D", "-U", "-isystem", "-iquote", "-include", "-imacros", "-x"}
    source_inputs = []
    i = 0
    while i < len(arguments):
        word = arguments[i]
        if word in takes_value:
            if i + 1 >= len(arguments) or not arguments[i + 1] or arguments[i + 1].startswith("-"):
                raise ValueError(f"native C option {word} requires a value")
            value = arguments[i + 1]
            # Clang expands response files before parsing options, including
            # tokens that this parser treats as option values. The output is
            # replaced with an absolute staging path below; all other values
            # reach Clang unchanged and must not introduce new arguments.
            if word != "-o" and value.startswith("@"):
                raise ValueError("response-file option values require an explicit CC/--cc provider")
            if word == "-x" and value != "c":
                raise ValueError("normal native driver accepts only C language overrides")
            if word in ("-include", "-imacros"):
                source_inputs.append(Path(value))
            i += 2
            continue
        if word.startswith("-Wl,"):
            if not set(word[4:].split(",")) <= linker_flags:
                raise ValueError("linker option changes the normal output contract; use explicit CC/--cc")
        elif word.startswith(("-Wa,", "-Wp,")) or word.startswith("@"):
            raise ValueError("forwarded/response options require an explicit CC/--cc provider")
        elif word in single or re.fullmatch(r"-O(?:[0-3gsz]|fast)?|-g(?:[0-3]|dwarf-[2-5]|line-tables-only)?", word):
            pass
        elif word.startswith("-W") and not word.startswith(("-Wl", "-Wa,", "-Wp,")):
            pass
        elif word.startswith("-std=") and re.fullmatch(r"-std=(?:gnu|c)[a-z0-9]+|-std=iso9899:[0-9]+", word):
            pass
        elif word.removeprefix("-fno-").removeprefix("-f") in features and word.startswith("-f"):
            pass
        elif any(word.startswith(prefix) and len(word) > len(prefix) for prefix in ("-I", "-D", "-U")):
            pass
        elif word.startswith("-"):
            raise ValueError(f"option changes the normal C toolchain contract: {word}; use explicit CC/--cc")
        else:
            if not word:
                raise ValueError("native C input must be a named file")
            source_inputs.append(Path(word))
        i += 1
    return source_inputs


def compile_c(config, arguments):
    source_inputs = validate_arguments(arguments)
    locations = [i for i, word in enumerate(arguments) if word == "-o"]
    if len(locations) != 1 or locations[0] + 1 >= len(arguments):
        raise ValueError("native C driver requires exactly one '-o OUTPUT' argument")
    position = locations[0] + 1
    destination = Path(arguments[position])
    if str(destination) == "-" or destination.is_symlink():
        raise ValueError("native C output must be a named regular file, not a symlink")
    destination = destination.resolve()
    if destination.exists() and (not destination.is_file() or destination.stat().st_nlink != 1):
        raise ValueError("native C output must be a regular file without hardlink aliases")
    provider_inputs = [Path(config["clang"][0]), Path(config["lld"]), *config["runtime"].values()]
    for path in provider_inputs:
        if destination == Path(path).resolve() or (destination.exists() and path.is_file() and
                                                  destination.samefile(path)):
            raise ValueError("native C output aliases a toolchain input")
    for directory in (config["include"], config["resource"] / "include"):
        if destination.is_relative_to(Path(directory).resolve()):
            raise ValueError("native C output would modify toolchain headers")
    # Bind explicit translation units, object/archive inputs and forced headers.
    # Included headers found through -I retain the compiler's ordinary semantics.
    snapshots = []
    for source in source_inputs:
        if not source.is_file():
            raise ValueError(f"native C input must be an existing regular file: {source}")
        if source.resolve() == destination or (destination.exists() and source.samefile(destination)):
            raise ValueError("native C output aliases an input file")
        snapshots.append((source, file_identity(source)))
    stage = "preprocess" if "-E" in arguments else "assembly" if "-S" in arguments else "object" if "-c" in arguments else "link"
    flags = ["--no-default-config", f"--target={config['architecture']}-linux-musl", "-fintegrated-as", "-nostdinc",
             "-isystem", str(config["include"]), "-isystem", str(config["resource"] / "include")]
    environment = compiler_environment()
    destination.parent.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(prefix="cowgol-native-", dir=destination.parent) as directory:
        candidate = Path(directory) / destination.name
        words = list(arguments)
        words[position] = str(candidate)
        if stage == "link":
            runtime = config["runtime"]
            words = ["-nostdlib", "-static", f"--ld-path={config['lld']}",
                     str(runtime["crt1.o"]), str(runtime["crti.o"]), *words,
                     # A caller's -x c applies to following inputs. Restore
                     # suffix-based handling for our object/archive inputs.
                     "-x", "none",
                     "-Wl,--start-group", str(runtime["libc.a"]), str(runtime["compiler-rt"]),
                     "-Wl,--end-group", str(runtime["crtn.o"])]
        result = subprocess.run([*config["clang"], *flags, *words], env=environment)
        if result.returncode:
            return result.returncode if result.returncode > 0 else 128 - result.returncode
        if not candidate.is_file() or candidate.is_symlink() or candidate.stat().st_nlink != 1:
            raise ValueError("native compiler reported success without producing an output")
        if stage in ("link", "object"):
            verify_elf(candidate, config["machine"], relocatable=stage == "object")
        for source, identity in snapshots:
            if file_identity(source) != identity:
                raise ValueError(f"native C input changed during compilation: {source}")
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
