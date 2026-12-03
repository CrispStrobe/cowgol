#!/usr/bin/env python3
"""Build a separate GPL Z80Ex-based CP/M emulator for Node, browsers and workers.

This is an execution tool for COM images, not the BSD Cowgol application host.
It packages its licenses and complete local build sources alongside the module.
The native comparison runner is optional and is never part of the web package.
"""

import argparse
import gzip
import hashlib
import importlib.util
import io
import json
import os
from pathlib import Path
import shlex
import shutil
import subprocess
import sys
import tarfile
import tempfile


ROOT = Path(__file__).resolve().parents[1]
# Loading the shared publication helpers must not create an untracked source
# cache before the provenance snapshot in a clean source checkout.
sys.dont_write_bytecode = True
RUNTIME_LICENSES = {
    "COPYING.emscripten": "LICENSE",
    "COPYING.musl": "system/lib/libc/musl/COPYRIGHT",
    "COPYING.compiler-rt": "system/lib/compiler-rt/LICENSE.TXT",
}
FILES = ("cpmemu.mjs", "cpmemu.wasm", "cpm-host.mjs", "COPYING",
         "COPYING.z80ex", *RUNTIME_LICENSES, "sources.tar.gz", "manifest.json")
SPEC = importlib.util.spec_from_file_location("cowgol_compile", ROOT / "scripts/compile.py")
CGEN = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(CGEN)
ASSEMBLER_SPEC = importlib.util.spec_from_file_location(
    "cowgol_assemble_8080", ROOT / "scripts/assemble-8080.py")
ASSEMBLER = importlib.util.module_from_spec(ASSEMBLER_SPEC)
ASSEMBLER_SPEC.loader.exec_module(ASSEMBLER)
DEFINITIONS = ("-DZ80EX_VERSION_STR=1.1.21", "-DZ80EX_VERSION_MAJOR=1",
               "-DZ80EX_VERSION_MINOR=1", "-DZ80EX_API_REVISION=21")


def arguments(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("-o", "--output-dir", type=Path, default=ROOT / "dist/cpmemu-wasm")
    parser.add_argument("--emcc", default=os.environ.get("EMCC", "emcc"))
    parser.add_argument("--emscripten-root", type=Path,
                        help="SDK source root for runtime license notices (normally inferred from emcc)")
    parser.add_argument("--cc", default=os.environ.get("HOSTCC", "cc"))
    parser.add_argument("--cxx", default=os.environ.get("HOSTCXX", "c++"))
    parser.add_argument("--bison", default=os.environ.get("BISON", "bison"))
    parser.add_argument("--assembler", choices=("cowasmz80", "zmac"),
                        help="BIOS assembler (default: cowasmz80; --zmac selects the explicit reference)")
    selection = parser.add_mutually_exclusive_group()
    selection.add_argument("--cowasm", help="use an existing native cowasmz80 instead of building it")
    selection.add_argument("--zmac", help="use an existing native zmac instead of building it")
    parser.add_argument("--native-output", type=Path,
                        help="also publish a headless native comparison runner")
    parser.add_argument("--memory-size", type=int, default=16 * 1024 * 1024)
    parser.add_argument("--stack-size", type=int, default=1024 * 1024)
    parser.add_argument("--verbose", action="store_true")
    args = parser.parse_args(argv)
    for name in ("emcc", "cc", "cxx", "bison"):
        if not shlex.split(getattr(args, name)):
            parser.error(f"--{name} must name a command")
    for name in ("cowasm", "zmac"):
        if getattr(args, name) is not None and not shlex.split(getattr(args, name)):
            parser.error(f"--{name} must name a command")
    if args.assembler is None:
        args.assembler = "zmac" if args.zmac else "cowasmz80"
    if ((args.zmac and args.assembler != "zmac") or
            (args.cowasm and args.assembler != "cowasmz80")):
        parser.error("assembler command does not match --assembler selection")
    if args.memory_size < 8 * 1024 * 1024 or args.memory_size > 2**31 or args.memory_size % 65536:
        parser.error("--memory-size must be a multiple of 65536 from 8 MiB to 2 GiB")
    if args.stack_size < 65536 or args.stack_size % 16 or args.stack_size + 4 * 1024 * 1024 >= args.memory_size:
        parser.error("--stack-size must be a multiple of 16, at least 64 KiB, and leave 4 MiB for runtime state")
    return args


def run(command, verbose=False):
    result = subprocess.run([str(part) for part in command], cwd=ROOT,
                            capture_output=True, text=True, errors="replace")
    if verbose or result.returncode:
        print("+ " + shlex.join(str(part) for part in command), file=sys.stderr)
        sys.stderr.write(result.stdout)
        sys.stderr.write(result.stderr)
    if result.returncode:
        raise RuntimeError(f"{Path(command[0]).name} exited with status {result.returncode}")
    return result.stdout


def native_zmac(work, args, source_root=ROOT):
    if args.zmac:
        return shlex.split(args.zmac)
    source = source_root / "third_party/zmac"
    parser = work / "parser.c"
    run(shlex.split(args.bison) + [f"--defines={work / 'parser.h'}",
        f"--output={parser}", source / "zmac.y"], args.verbose)
    for name, filename in (("parser", parser), ("mio", source / "mio.c")):
        run(shlex.split(args.cc) + ["-std=gnu99", "-O2", "-I", source,
            "-c", filename, "-o", work / f"{name}.o"], args.verbose)
    run(shlex.split(args.cxx) + ["-O2", "-I", source, "-c", source / "zi80dis.cpp",
        "-o", work / "zi80dis.o"], args.verbose)
    run(shlex.split(args.cxx) + [work / f"{name}.o" for name in ("parser", "mio", "zi80dis")]
        + ["-o", work / "zmac"], args.verbose)
    return [str(work / "zmac")]


def native_cowasm(work, args, source_root=ROOT):
    if args.cowasm:
        return shlex.split(args.cowasm)
    executable = work / "cowasmz80"
    run([sys.executable, source_root / "scripts/compile.py",
         source_root / "src/cowasm/archz80.cow", "--build-dir", work / "bootstrap-build",
         "--bootstrap-cc", args.cc, "--cc", args.cc, "-o", executable], args.verbose)
    return [str(executable)]


def prepare_bios(work, args, source_root=ROOT):
    image = work / "biosbdos.cim"
    if args.assembler == "zmac":
        run(native_zmac(work, args, source_root) + ["-j", "-m", "-z", "-o", image,
            source_root / "tools/cpmemu/biosbdos.z80"], args.verbose)
    else:
        metadata = work / "bios-layout.json"
        run(native_cowasm(work, args, source_root) +
            [source_root / "tools/cpmemu/biosbdos.z80", "-o", image, "-m", metadata], args.verbose)
        layout = ASSEMBLER.validate_metadata(image.read_bytes(),
            json.loads(metadata.read_text(), object_pairs_hook=ASSEMBLER.unique_members), "z80")
        if layout["origin"] != 0xff00 or layout["imageEnd"] > 65536:
            raise ValueError("assembled BIOS must load in the 256-byte page at 0xff00")
    binary = image.read_bytes()
    if not binary or len(binary) > 256:
        raise ValueError("assembled BIOS must fit the 256-byte page at 0xff00")
    header = ("static const uint8_t biosbdosdata[] = {\n    "
              + ", ".join(f"0x{byte:02x}" for byte in binary)
              + "\n};\nstatic const int biosbdosdata_len = sizeof(biosbdosdata);\n")
    (work / "biosbdos.cim.h").write_text(header)
    include = work / "include"
    (include / "z80ex").mkdir(parents=True)
    for name in ("z80ex.h", "z80ex_dasm.h", "z80ex_common.h"):
        original = source_root / "third_party/z80ex/include" / name
        shutil.copy2(original, include / "z80ex" / name)
        shutil.copy2(original, include / name)
    return binary


def source_files(assembler="cowasmz80"):
    paths = {ROOT / "COPYING", ROOT / "scripts/compile.py",
             ROOT / "scripts/provider_identity.py",
             ROOT / "scripts/assemble-8080.py", Path(__file__).resolve()}
    directories = ["tools/cpmemu", "third_party/z80ex"]
    if assembler == "zmac":
        directories.append("third_party/zmac")
    else:
        # Complete bootstrap source closure: the archive rebuilds the BIOS
        # assembler from its reviewed Cowgol source with only a C compiler.
        paths.add(ROOT / "src/cowasm/archz80.cow")
        paths.update(ROOT / "bootstrap" / f"{tool}-cgen.bootstrap.c"
                     for tool in ("cowfe", "cowbe", "cowlink"))
        paths.update((ROOT / "rt").glob("*.coh"))
        directories.append("rt/cgen")
    for directory in directories:
        paths.update(path for path in (ROOT / directory).rglob("*")
                     if path.is_file() and "__pycache__" not in path.parts)
    return sorted(paths)


def file_record(path, name):
    data = path.read_bytes()
    return {"path": name, "size": len(data), "sha256": hashlib.sha256(data).hexdigest()}


def sources_archive(work, sources, source_root, assembler):
    # Stable timestamps/ownership make the same source archive byte-reproducible.
    with (work / "sources.tar.gz").open("wb") as output:
        with gzip.GzipFile(fileobj=output, filename="", mode="wb", mtime=0) as compressed:
            with tarfile.open(fileobj=compressed, mode="w") as archive:
                for path in sources:
                    data = path.read_bytes()
                    entry = tarfile.TarInfo("cowgol-cpmemu-sources/" + path.relative_to(source_root).as_posix())
                    entry.size = len(data)
                    entry.mode = 0o644
                    archive.addfile(entry, io.BytesIO(data))
                data = ("Build requirements: Python 3.10+, C compiler, Emscripten.\n"
                        + ("Explicit zmac reference additionally needs C++ and Bison.\n" if assembler == "zmac" else "")
                        + "Qualified SDK: Emscripten 3.1.64.\n"
                        f"From this directory: python3 scripts/build-cpmemu-wasm.py --assembler {assembler} -o dist/cpmemu-wasm\n"
                        "The package is separate from the BSD-only Cowgol application runner.\n"
                        "The linked Z80Ex CPU contains FUSE code and is GPL version 2.\n"
                        "See third_party/z80ex/COPYING and the source-file notices.\n").encode()
                entry = tarfile.TarInfo("cowgol-cpmemu-sources/BUILD.txt")
                entry.size = len(data)
                entry.mode = 0o644
                archive.addfile(entry, io.BytesIO(data))
                for name in RUNTIME_LICENSES:
                    data = (work / name).read_bytes()
                    entry = tarfile.TarInfo("cowgol-cpmemu-sources/toolchain-licenses/" + name)
                    entry.size = len(data)
                    entry.mode = 0o644
                    archive.addfile(entry, io.BytesIO(data))


def runtime_license_sources(args):
    candidates = []
    if args.emscripten_root is not None:
        candidates.append(args.emscripten_root.resolve())
    else:
        for word in shlex.split(args.emcc):
            located = shutil.which(word)
            path = Path(located or word)
            if path.is_file():
                candidates.append(path.resolve().parent)
    for root in candidates:
        if all((root / path).is_file() for path in RUNTIME_LICENSES.values()):
            return {name: root / path for name, path in RUNTIME_LICENSES.items()}
    raise ValueError("cannot locate Emscripten runtime license notices; pass --emscripten-root")


def main(argv=None):
    args = arguments(argv)
    try:
        output = args.output_dir.resolve()
        outputs = [output / name for name in FILES]
        if args.native_output:
            outputs.append(args.native_output.absolute())
        for path in outputs:
            if path.is_symlink():
                raise ValueError(f"artifact output must not be a symlink: {path}")
        CGEN.validate_output_files(outputs)
        sources = source_files(args.assembler)
        # A caller may deliberately select a path inside the checkout; do not
        # let a successful build replace any of its own source inputs (including
        # aliases through a symlink or hardlink).
        for destination in outputs:
            for source in sources:
                if CGEN.same_path(destination, source):
                    raise ValueError(f"artifact output aliases a build source: {destination}")
        runtime_licenses = runtime_license_sources(args)
        for destination in outputs:
            if any(CGEN.same_path(destination, source) for source in runtime_licenses.values()):
                raise ValueError(f"artifact output aliases a runtime license source: {destination}")
        revision = subprocess.run(["git", "rev-parse", "HEAD"], cwd=ROOT, capture_output=True, text=True)
        status = subprocess.run(["git", "status", "--porcelain", "--untracked-files=all"],
                                cwd=ROOT, capture_output=True, text=True)
        output.parent.mkdir(parents=True, exist_ok=True)
        with tempfile.TemporaryDirectory(prefix="cowgol-cpmemu-wasm-", dir=output.parent) as temporary:
            work = Path(temporary)
            # Compile and archive the same input snapshot. This also prevents
            # another editor's concurrent save from changing the packaged source
            # after the corresponding object has already been built.
            source_root = work / "source"
            for source in sources:
                target = source_root / source.relative_to(ROOT)
                target.parent.mkdir(parents=True, exist_ok=True)
                shutil.copy2(source, target)
            sources = [source_root / source.relative_to(ROOT) for source in sources]
            binary = prepare_bios(work, args, source_root)
            common = ["-std=gnu99", "-O2", "-fno-strict-aliasing", "-fwrapv",
                f"-ffile-prefix-map={source_root}=.", f"-ffile-prefix-map={work}=.",
                *DEFINITIONS, "-I", work, "-I", work / "include",
                "-I", source_root / "third_party/z80ex/include",
                source_root / "tools/cpmemu/wasm-main.c", source_root / "tools/cpmemu/biosbdos.c",
                source_root / "tools/cpmemu/fileio.c", source_root / "third_party/z80ex/z80ex.c"]
            emcc = shlex.split(args.emcc)
            version = run(emcc + ["--version"]).splitlines()[0]
            command = emcc + common + ["-DCPMEMU_WASM=1",
                "--js-library", source_root / "tools/cpmemu/wasm-library.js",
                "-sMODULARIZE=1", "-sEXPORT_ES6=1", "-sENVIRONMENT=web,worker,node",
                "-sFORCE_FILESYSTEM=1", "-sINVOKE_RUN=0", "-sEXIT_RUNTIME=0",
                "-sEXPORTED_RUNTIME_METHODS=FS,callMain",
                '-sEXPORTED_FUNCTIONS=["_main","_cpmemu_steps"]',
                "-sALLOW_MEMORY_GROWTH=0", "-sABORTING_MALLOC=0",
                f"-sINITIAL_MEMORY={args.memory_size}", f"-sTOTAL_STACK={args.stack_size}",
                "-o", work / "cpmemu.mjs"]
            run(command, args.verbose)
            if not (work / "cpmemu.mjs").is_file() or (work / "cpmemu.wasm").read_bytes()[:8] != b"\0asm\x01\0\0\0":
                raise ValueError("compiler did not produce an ES module and WebAssembly binary")
            if args.native_output:
                run(shlex.split(args.cc) + common + ["-o", work / "cpmemu-native"], args.verbose)
            shutil.copy2(source_root / "tools/cpmemu/cpm-host.mjs", work / "cpm-host.mjs")
            shutil.copy2(source_root / "COPYING", work / "COPYING")
            shutil.copy2(source_root / "third_party/z80ex/COPYING", work / "COPYING.z80ex")
            for name, source in runtime_licenses.items():
                shutil.copy2(source, work / name)
            sources_archive(work, sources, source_root, args.assembler)
            end_revision = subprocess.run(["git", "rev-parse", "HEAD"], cwd=ROOT,
                                          capture_output=True, text=True)
            status_command = ["git", "status", "--porcelain", "--untracked-files=all"]
            if work.is_relative_to(ROOT):
                # This exact temporary build tree did not exist when starting
                # status was captured. Exclude only our own generated files;
                # edits anywhere else in the checkout still mark the build.
                status_command += ["--", ".", ":(exclude,literal)" + work.relative_to(ROOT).as_posix()]
            end_status = subprocess.run(status_command,
                                        cwd=ROOT, capture_output=True, text=True)
            changed = (revision.stdout != end_revision.stdout or status.stdout != end_status.stdout)
            manifest = {
                "schemaVersion": 1, "target": "cpmemu-wasm", "cpu": "Z80Ex-1.1.21",
                "license": "GPL-2.0-only (linked Z80Ex CPU); Cowgol host sources BSD-2-Clause",
                "sourceCommit": revision.stdout.strip() if revision.returncode == 0 else None,
                "sourceDirty": (bool(status.stdout.strip()) or changed) if status.returncode == 0 else None,
                "sourceChangedDuringBuild": changed if revision.returncode == end_revision.returncode == 0 else None,
                "sourceRepository": "https://github.com/CrispStrobe/cowgol",
                "compilerVersion": version, "memoryBytes": args.memory_size,
                "stackBytes": args.stack_size, "defaultMaxSteps": 100000000,
                "stepUnit": "z80ex_step calls, including separate opcode prefixes",
                "maximumComBytes": 65020, "nativeDebugger": False,
                "bios": {"size": len(binary), "sha256": hashlib.sha256(binary).hexdigest(),
                         "assembler": args.assembler,
                         "externalAssembler": bool(args.cowasm or args.zmac)},
                "sources": [file_record(path, path.relative_to(source_root).as_posix()) for path in sources],
                "files": [file_record(work / name, name) for name in FILES if name != "manifest.json"],
            }
            (work / "manifest.json").write_text(json.dumps(manifest, indent=2) + "\n")
            pairs = [(work / name, output / name) for name in FILES]
            if args.native_output:
                pairs.insert(0, (work / "cpmemu-native", args.native_output))
            CGEN.publish_outputs(pairs)
        print(output)
        return 0
    except (OSError, RuntimeError, ValueError) as error:
        print(f"cowgol CP/M WASM: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
