#!/usr/bin/env python3
"""Rebuild the payload from the prepared inputs in sources.tar.gz.

Extract the archive, enter cowgol-cpm-wasm-inputs, then run:
  python3 rebuild.py --emcc /path/to/emcc --emxx /path/to/em++ -o ../payload
This reproduces the generated tools and adapters, not the source archive or
the outer provenance manifest. Native Cowgol regeneration uses the main
build-cpm-wasm-tools.py driver from the pinned source checkout.
"""
import argparse
import json
from pathlib import Path
import shlex
import shutil
import subprocess
import sys
import tempfile


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("-o", "--output-dir", type=Path, required=True)
    parser.add_argument("--emcc", default="emcc")
    parser.add_argument("--emxx", default="em++")
    parser.add_argument("--verbose", action="store_true")
    args = parser.parse_args()
    root = Path(__file__).resolve().parent
    config = json.loads((root / "build.json").read_text())
    if config.get("schemaVersion") != 1 or config.get("packageVariant") not in ("production", "reference"):
        parser.error("unsupported prepared compiler inputs")
    owned = ["cowfe-16bit", "cowbe-z80", "cowbe-8080", "cowlink-ncpmz", "cowlink-ncpm", "cowasm-8080", "cowasm-z80"]
    expected_tools = owned + (["zmac"] if config["packageVariant"] == "reference" else [])
    if config.get("tools") != expected_tools:
        parser.error("prepared tool set differs from selected package variant")
    reference_files = {"zmac.c", "mio.c", "mio.h", "zi80dis.cpp", "zi80dis.h", "parser.c", "parser.h",
                       "COPYING.zmac", "NOTICE.zmac", "COPYING.zmac-CC0", "COPYING.bison", "cowgol-cpm-reference.mjs"}
    if config["packageVariant"] == "production" and reference_files & {path.name for path in root.iterdir()}:
        parser.error("production inputs contain optional reference files")
    output = args.output_dir.resolve()
    if output.exists() and (not output.is_dir() or any(output.iterdir())):
        parser.error("--output-dir must be a new or empty directory")
    output.mkdir(parents=True, exist_ok=True)
    flags = ["-O2", "-fno-strict-aliasing", "-fwrapv", f"-ffile-prefix-map={root}=.",
             "-sMODULARIZE=1", "-sEXPORT_ES6=1", "-sENVIRONMENT=web,worker,node",
             "-sFORCE_FILESYSTEM=1", "-sINVOKE_RUN=0", "-sEXIT_RUNTIME=0",
             "-sEXPORTED_RUNTIME_METHODS=FS,callMain", "-sEXPORTED_FUNCTIONS=_main,_fflush",
             "-sDYNAMIC_EXECUTION=0", "-sALLOW_MEMORY_GROWTH=0", "-sABORTING_MALLOC=0",
             f"-sINITIAL_MEMORY={config['memoryBytes']}", f"-sTOTAL_STACK={config['stackBytes']}"]
    emcc, emxx = shlex.split(args.emcc), shlex.split(args.emxx)

    def run(command):
        result = subprocess.run([str(word) for word in command], cwd=root,
                                capture_output=True, text=True, errors="replace")
        if args.verbose or result.returncode:
            sys.stderr.write(result.stdout)
            sys.stderr.write(result.stderr)
        if result.returncode:
            raise RuntimeError(f"Emscripten exited with status {result.returncode}")

    try:
        for tool in config["tools"]:
            if tool == "zmac":
                with tempfile.TemporaryDirectory(prefix="zmac-objects-") as temporary:
                    work = Path(temporary)
                    for name, source, compiler in (("parser", "parser.c", emcc),
                                                   ("mio", "mio.c", emcc),
                                                   ("dis", "zi80dis.cpp", emxx)):
                        run(compiler + ["-O2", "-include", "unistd.h", "-I", root,
                            f"-ffile-prefix-map={root}=.", "-c", source, "-o", work / f"{name}.o"])
                    run(emxx + [work / f"{name}.o" for name in ("parser", "mio", "dis")]
                        + flags + ["-o", output / "zmac.mjs"])
            else:
                run(emcc + ["-std=gnu99", "-I", root, root / f"{tool}.c"]
                    + flags + ["-o", output / f"{tool}.mjs"])
            if (output / f"{tool}.wasm").read_bytes()[:8] != b"\0asm\x01\0\0\0":
                raise ValueError(f"{tool} did not produce a WebAssembly module")
        for path in root.iterdir():
            if path.name.startswith("COPYING") or path.name in ("NOTICE.zmac", "runtime.json", "cowgol-cpm.mjs", "board-host.mjs", "cowgol-cpm-reference.mjs"):
                shutil.copy2(path, output / path.name)
        return 0
    except (OSError, RuntimeError, ValueError) as error:
        print(f"cowgol prepared inputs: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
