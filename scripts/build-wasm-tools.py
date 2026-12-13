#!/usr/bin/env python3
"""Build browser/worker/Node Cowgol compiler tools with an in-memory filesystem.

The three checked-in cgen bootstrap programs become modular ES modules with
paired .wasm files. They compile Cowgol to C in WebAssembly. The optional
CrispLLVM composition modules use a separately verified compiler package to
finish a WASI console application in the same worker.
"""

import argparse
import importlib.util
import json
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
TOOLS = ("cowfe", "cowbe", "cowlink")
HOST_MODULES = {
    "cowgol.mjs": "compiler-host.mjs",
    "crispllvm.mjs": "crispllvm.mjs",
    "crispllvm-compiler.mjs": "crispllvm-compiler.mjs",
    "crispllvm-compiler-worker.mjs": "crispllvm-compiler-worker.mjs",
}
FILES = tuple(f"{tool}.{extension}" for tool in TOOLS for extension in ("mjs", "wasm")) + (
    "runtime.json", *HOST_MODULES, "crispllvm-package.json", "COPYING", SDK.INVENTORY, SDK.ALLOCATOR_NOTICE, *SDK.NOTICES)
SPEC = importlib.util.spec_from_file_location("cowgol_compile", ROOT / "scripts/compile.py")
CGEN = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(CGEN)


def parse_args(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("-o", "--output-dir", type=Path, default=ROOT / "dist/brickwright/wasm-tools")
    parser.add_argument("--emcc", default=os.environ.get("EMCC", "emcc"))
    parser.add_argument("--memory-size", type=lambda value: int(value, 0), default=64 * 1024 * 1024,
                        help="fixed memory per compiler instance (default: 64 MiB)")
    parser.add_argument("--stack-size", type=lambda value: int(value, 0), default=1024 * 1024)
    parser.add_argument("--verbose", action="store_true")
    args = parser.parse_args(argv)
    if not shlex.split(args.emcc):
        parser.error("--emcc must name a compiler")
    if args.memory_size < 8 * 1024 * 1024 or args.memory_size > 2**31 or args.memory_size % 65536:
        parser.error("--memory-size must be a multiple of 65536 between 8 MiB and 2 GiB")
    if args.stack_size < 65536 or args.stack_size % 16 or args.stack_size + 4 * 1024 * 1024 >= args.memory_size:
        parser.error("--stack-size must be a multiple of 16, at least 64 KiB, and leave room for the 4 MiB runtime arena")
    return args


def runtime_bundle():
    paths = sorted({ROOT / "COPYING", *(ROOT / "rt").glob("*.coh"),
                    *(ROOT / "rt/cgen").glob("*.coh"), ROOT / "rt/cgen/cowgol.h",
                    ROOT / "rt/cgen/brickwright.h", ROOT / "rt/cgen/brickwright-console.h"})
    return {
        "schemaVersion": 1,
        "backend": "checked-in-cgen-bootstrap",
        "virtualRoot": "/cowgol",
        "files": {"/cowgol/" + path.relative_to(ROOT).as_posix(): path.read_text() for path in paths},
    }


def main(argv=None):
    args = parse_args(argv)
    try:
        output = args.output_dir.resolve()
        for name in FILES:
            if (output / name).is_symlink():
                raise ValueError(f"artifact output must not be a symlink: {output / name}")
        CGEN.validate_output_files(output / name for name in FILES)
        output.parent.mkdir(parents=True, exist_ok=True)
        with tempfile.TemporaryDirectory(prefix="cowgol-wasm-tools-", dir=output.parent) as temporary:
            work = Path(temporary)
            modules = {}
            SDK.check_compiler(args.emcc)
            SDK.copy_notices(work)
            for tool in TOOLS:
                command = shlex.split(args.emcc) + [
                    "-std=gnu99", "-O2", "-Wl,--trace", "-fno-strict-aliasing", "-fwrapv",
                    "-I", str(ROOT / "rt/cgen"),
                    str(ROOT / f"bootstrap/{tool}-cgen.bootstrap.c"),
                    "-sMODULARIZE=1", "-sEXPORT_ES6=1", "-sENVIRONMENT=web,worker,node",
                    "-sFORCE_FILESYSTEM=1", "-sINVOKE_RUN=0", "-sEXIT_RUNTIME=0",
                    "-sEXPORTED_RUNTIME_METHODS=FS,callMain",
                    "-sALLOW_MEMORY_GROWTH=0", "-sABORTING_MALLOC=0",
                    f"-sINITIAL_MEMORY={args.memory_size}", f"-sTOTAL_STACK={args.stack_size}",
                    "-o", str(work / f"{tool}.mjs"),
                ]
                result = subprocess.run(command, capture_output=True, text=True, errors="replace")
                if args.verbose or result.returncode:
                    sys.stderr.write(result.stdout)
                    sys.stderr.write(result.stderr)
                if result.returncode:
                    raise RuntimeError(f"{tool} WebAssembly compilation failed with status {result.returncode}")
                if not (work / f"{tool}.mjs").is_file() or (work / f"{tool}.wasm").read_bytes()[:8] != b"\0asm\x01\0\0\0":
                    raise ValueError(f"{tool} did not produce its ES module and WebAssembly binary")
                modules[tool + ".wasm"] = SDK.link_inputs(result.stdout, work / (tool + ".wasm"))
            SDK.write_inventory(work / SDK.INVENTORY, modules)
            (work / "runtime.json").write_text(json.dumps(runtime_bundle(), indent=2) + "\n")
            for name, source in HOST_MODULES.items():
                (work / name).write_bytes((ROOT / "rt/cgen-wasm" / source).read_bytes())
            (work / "crispllvm-package.json").write_bytes((ROOT / "scripts/crispllvm-package.json").read_bytes())
            (work / "COPYING").write_bytes((ROOT / "COPYING").read_bytes())
            # Finish every compilation before replacing any published artifact.
            CGEN.publish_outputs((work / name, output / name) for name in FILES)
        return 0
    except (OSError, RuntimeError, ValueError) as error:
        print(f"cowgol wasm tools: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
