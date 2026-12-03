#!/usr/bin/env python3
"""Package the existing native Cowgol CP/M compiler as portable WASM tools.

The stage selection is adapted from Brickwright's build-cowgol-cpm-wasm.sh
(BSD-3-Clause), revision e55997f8a7b9449e0d230a97048832d10e80b88f. This driver
rebuilds the stages from this checkout instead of consuming an old service
bundle. The packaged board adapter consumes the existing bw-board machine;
neither a CPU emulator nor CP/M operating-system images are bundled here.
"""

import argparse
import base64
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
sys.dont_write_bytecode = True
SPEC = importlib.util.spec_from_file_location("cowgol_compile", ROOT / "scripts/compile.py")
CGEN = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(CGEN)
COMPONENT_SPEC = importlib.util.spec_from_file_location("cpm_components", ROOT / "scripts/cpm-wasm-components.py")
COMPONENTS = importlib.util.module_from_spec(COMPONENT_SPEC)
COMPONENT_SPEC.loader.exec_module(COMPONENTS)
STAGES = {
    "cowfe-16bit": ("cowfe", "cowfe-for-16bit-with-nncgen"),
    "cowbe-z80": ("cowbe", "cowbe-for-z80-with-ncgen"),
    "cowbe-8080": ("cowbe", "cowbe-for-8080-with-ncgen"),
    "cowlink-ncpmz": ("cowlink", "cowlink-for-ncpmz-with-ncgen"),
    "cowlink-ncpm": ("cowlink", "cowlink-for-ncpm-with-ncgen"),
    "cowasm-8080": ("cowasm", "cowasm-for-8080-with-nncgen"),
    "cowasm-z80": ("cowasm", "cowasm-for-z80-with-nncgen"),
}
TOOLS = tuple(STAGES)
REFERENCE_TOOLS = (*TOOLS, "zmac")
ASSEMBLER_SELECTION = COMPONENTS.package_contract()["assemblerSelection"]
RUNTIME_LICENSES = {
    "COPYING.emscripten": "LICENSE",
    "COPYING.musl": "system/lib/libc/musl/COPYRIGHT",
    "COPYING.compiler-rt": "system/lib/compiler-rt/LICENSE.TXT",
    "COPYING.libcxx": "system/lib/libcxx/LICENSE.TXT",
    "COPYING.libcxxabi": "system/lib/libcxxabi/LICENSE.TXT",
}
FILES = (*sorted(COMPONENTS.package_contract()["files"]), "manifest.json")


def arguments(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("-o", "--output-dir", type=Path,
                        help="default: dist/cpm-wasm-tools, or dist/cpm-wasm-reference for the reference variant")
    parser.add_argument("--emcc", default=os.environ.get("EMCC", "emcc"))
    parser.add_argument("--emxx", default=os.environ.get("EMXX"),
                        help="Emscripten C++ linker (default: em++ beside emcc)")
    parser.add_argument("--emscripten-root", type=Path)
    parser.add_argument("--make", default=os.environ.get("MAKE"),
                        help="explicit legacy Make driver; default uses Python/Ninja")
    parser.add_argument("--jobs", type=int, default=2)
    parser.add_argument("--memory-size", type=lambda v: int(v, 0), default=64 * 1024 * 1024)
    parser.add_argument("--stack-size", type=lambda v: int(v, 0), default=1024 * 1024)
    parser.add_argument("--verbose", action="store_true")
    parser.add_argument("--include-zmac-reference", action="store_true",
                        help="build the explicitly optional reference variant, including zmac and its notices")
    args = parser.parse_args(argv)
    if args.output_dir is None:
        args.output_dir = ROOT / ("dist/cpm-wasm-reference" if args.include_zmac_reference else "dist/cpm-wasm-tools")
    for name in ("emcc", "make"):
        if getattr(args, name) is not None and not shlex.split(getattr(args, name)):
            parser.error(f"--{name} must name a command")
    if args.emxx is not None and not shlex.split(args.emxx):
        parser.error("--emxx must name a command")
    if not 1 <= args.jobs <= 256:
        parser.error("--jobs must be in 1..256")
    if not 8 * 1024 * 1024 <= args.memory_size <= 2**31 or args.memory_size % 65536:
        parser.error("--memory-size must be a multiple of 65536 from 8 MiB to 2 GiB")
    if args.stack_size < 65536 or args.stack_size % 16 or args.stack_size + 4 * 1024 * 1024 >= args.memory_size:
        parser.error("--stack-size must be a multiple of 16, at least 64 KiB, and leave 4 MiB")
    return args


def run(command, *, cwd=ROOT, verbose=False):
    command = [str(word) for word in command]
    result = subprocess.run(command, cwd=cwd, capture_output=True, text=True, errors="replace")
    if verbose or result.returncode:
        print("+ " + shlex.join(command), file=sys.stderr)
        sys.stderr.write(result.stdout)
        sys.stderr.write(result.stderr)
    if result.returncode:
        raise RuntimeError(f"{Path(command[0]).name} exited with status {result.returncode}")
    return result.stdout


def record(path, name):
    data = path.read_bytes()
    return {"path": name, "size": len(data), "sha256": hashlib.sha256(data).hexdigest()}


def source_files(variant="production"):
    return [ROOT / name for name in COMPONENTS.source_names(ROOT, variant)]


def sdk_root(args):
    candidates = [args.emscripten_root] if args.emscripten_root else []
    for word in shlex.split(args.emcc):
        located = shutil.which(word)
        path = Path(located or word)
        if path.is_file():
            candidates.append(path.resolve().parent)
    for candidate in candidates:
        if candidate and all((candidate / name).is_file() for name in RUNTIME_LICENSES.values()):
            return candidate.resolve()
    raise ValueError("cannot locate Emscripten runtime notices; pass --emscripten-root")


def runtime_bundle(source):
    paths = list((source / "rt").glob("*.coh"))
    for family in ("cpm", "cpmz"):
        paths.extend((source / "rt" / family).glob("*.coh"))
    files = {}
    for path in sorted(paths):
        files["/cowgol/" + path.relative_to(source).as_posix()] = {
            "encoding": "base64", "content": base64.b64encode(path.read_bytes()).decode("ascii")}
    for family in ("cpm", "cpmz"):
        path = source / f".obj/rt/{family}/+cowgolcoo/cowgol.coo"
        files[f"/cowgol/rt/{family}/cowgol.coo"] = {
            "encoding": "base64", "content": base64.b64encode(path.read_bytes()).decode("ascii")}
    return {"schemaVersion": 1, "backend": "cowgol-native-cpm", "files": files}


def archive_inputs(inputs, output):
    with output.open("wb") as stream:
        with gzip.GzipFile(fileobj=stream, filename="", mode="wb", mtime=0) as compressed:
            with tarfile.open(fileobj=compressed, mode="w") as archive:
                for path in sorted(inputs.rglob("*")):
                    if not path.is_file():
                        continue
                    data = path.read_bytes()
                    info = tarfile.TarInfo("cowgol-cpm-wasm-inputs/" + path.relative_to(inputs).as_posix())
                    info.size = len(data)
                    info.mode = 0o644
                    archive.addfile(info, io.BytesIO(data))


def main(argv=None):
    args = arguments(argv)
    try:
        variant = "reference" if args.include_zmac_reference else "production"
        contract = COMPONENTS.package_contract(variant)
        files = (*sorted(contract["files"]), "manifest.json")
        output = args.output_dir.resolve()
        outputs = [output / name for name in files]
        for path in outputs:
            if path.is_symlink():
                raise ValueError(f"artifact output must not be a symlink: {path}")
        CGEN.validate_output_files(outputs)
        sources = source_files(variant)
        for destination in outputs:
            if any(CGEN.same_path(destination, path) for path in sources):
                raise ValueError(f"artifact output aliases a build source: {destination}")
        if output.is_dir():
            extra = sorted(path.name for path in output.iterdir() if path.name not in files)
            if extra:
                raise ValueError(f"artifact directory contains unmanifested files: {extra}")
        sdk = sdk_root(args)
        for destination in outputs:
            if any(CGEN.same_path(destination, sdk / name) for name in RUNTIME_LICENSES.values()):
                raise ValueError(f"artifact output aliases a runtime license source: {destination}")
        initial = [record(path, path.relative_to(ROOT).as_posix()) for path in sources]
        source_state = COMPONENTS.REPOSITORY.snapshot(ROOT)
        revision, dirty = source_state["commit"], source_state["dirty"]
        emcc = shlex.split(args.emcc)
        emxx = shlex.split(args.emxx) if args.emxx else [str(sdk / "em++")]
        version = run(emcc + ["--version"]).splitlines()[0]
        # Keep intermediates out of the source status check. Publication stages
        # its own same-filesystem copies beside the final destinations.
        work_root = ROOT / ".obj"
        work_root.mkdir(parents=True, exist_ok=True)
        with tempfile.TemporaryDirectory(prefix="cowgol-cpm-compiler-", dir=work_root) as temporary:
            work = Path(temporary)
            source = work / "source"
            for path in sources:
                destination = source / path.relative_to(ROOT)
                destination.parent.mkdir(parents=True, exist_ok=True)
                shutil.copy2(path, destination)
            # Check the copied bytes, including races while the snapshot was
            # being taken. All later code generation consumes only this copy.
            copied = [record(source / item["path"], item["path"]) for item in initial]
            if copied != initial:
                raise ValueError("source changed while taking the compiler input snapshot")
            # Resolve the original-source frontend inside the copied snapshot,
            # so compilation cannot read the live checkout behind the snapshot.
            build_command = (shlex.split(args.make) if args.make is not None else
                             [sys.executable, str(source / "scripts/build-native.py")])
            run(build_command + [f"NINJAFLAGS=-j{args.jobs}",
                f"COWGOL_INCLUDE_ZMAC_REFERENCE={int(args.include_zmac_reference)}",
                "cpm-package-inputs"], cwd=source, verbose=args.verbose)
            inputs = work / "inputs"
            inputs.mkdir()
            for name, (area, target) in STAGES.items():
                generated = source / f".obj/src/{area}/+src/{area}/+{target}/cowlink/{target}.c"
                shutil.copy2(generated, inputs / f"{name}.c")
            shutil.copy2(source / "rt/cgen/cowgol.h", inputs / "cowgol.h")
            if args.include_zmac_reference:
                for name in ("mio.c", "mio.h", "zi80dis.cpp", "zi80dis.h"):
                    shutil.copy2(source / "third_party/zmac" / name, inputs / name)
                for name in ("parser.c", "parser.h"):
                    shutil.copy2(source / ".obj/third_party/zmac/+parser" / name, inputs / name)
            (inputs / "runtime.json").write_text(json.dumps(runtime_bundle(source), indent=2) + "\n")
            for name, original in COMPONENTS.COPIED_SOURCES.items():
                if name in contract["generated"]:
                    shutil.copy2(source / original, inputs / name)
            for name, relative in RUNTIME_LICENSES.items():
                shutil.copy2(sdk / relative, inputs / name)
            config = {"schemaVersion": 1, "tools": list(contract["tools"]), "packageVariant": variant,
                      "assemblerSelection": contract["assemblerSelection"], "memoryBytes": args.memory_size,
                      "stackBytes": args.stack_size, "compilerVersion": version,
                      "sourceCommit": revision, "sourceDirty": dirty,
                      "sourceRepository": "https://github.com/CrispStrobe/cowgol"}
            (inputs / "build.json").write_text(json.dumps(config, indent=2) + "\n")
            generated_inputs = [record(path, path.relative_to(inputs).as_posix())
                                for path in sorted(inputs.iterdir()) if path.is_file()]
            payload = work / "payload"
            command = [sys.executable, inputs / "rebuild.py", "-o", payload,
                       "--emcc", shlex.join(emcc), "--emxx", shlex.join(emxx)]
            if args.verbose:
                command.append("--verbose")
            run(command, cwd=inputs, verbose=args.verbose)
            archive_inputs(inputs, payload / "sources.tar.gz")
            final_state = COMPONENTS.REPOSITORY.snapshot(ROOT)
            changed = (revision != final_state["commit"]
                       or COMPONENTS.source_names(ROOT, variant) != [item["path"] for item in initial]
                       or initial != [record(path, path.relative_to(ROOT).as_posix()) for path in sources])
            manifest = {**config, "target": "cowgol-cpm-wasm-tools", "targets": ["cpmz80", "cpm8080"],
                        "sourceDirty": dirty or final_state["dirty"] or changed, "sourceChangedDuringBuild": changed,
                        "sourceInputs": initial, "generatedInputs": generated_inputs,
                        "files": [record(payload / name, name) for name in files if name != "manifest.json"]}
            manifest["componentManifest"] = COMPONENTS.inventory(
                manifest, json.loads((payload / "runtime.json").read_text()),
                source_root=source, expected_sources=[item["path"] for item in initial])
            COMPONENTS.verify_source_bindings(source,
                {path.name: path.read_bytes() for path in inputs.iterdir() if path.is_file()},
                manifest["componentManifest"])
            (payload / "manifest.json").write_text(json.dumps(manifest, indent=2) + "\n")
            CGEN.publish_outputs((payload / name, output / name) for name in files)
        print(output)
        return 0
    except (OSError, RuntimeError, ValueError) as error:
        print(f"cowgol CP/M WASM tools: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
