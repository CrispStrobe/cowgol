#!/usr/bin/env python3
"""Package the Cowgol EM44 and EM22 compiler stages as portable WASM tools.

The package compiles Cowgol source to readable ACK EM (.e) in a browser,
worker or Node, exactly as scripts/build-em.py does natively: cowfe, cowbe
and cowlink for the selected model, linked with the model's runtime object.
It stops at EM. Encoding, linking and execution belong to ACK's own WASM
package (externalEm), which is not bundled here.

The stages are the host (ncgen) compilers' generated C, rebuilt from this
checkout by scripts/build-native.py and compiled with Emscripten. The
runtime objects are wrapped by the same checkout's native cowwrap.
"""

import argparse
import base64
import hashlib
import importlib.util
import json
import os
from pathlib import Path
import shlex
import shutil
import subprocess
import sys
import tempfile


ROOT = Path(__file__).resolve().parents[1]
sys.dont_write_bytecode = True
SPEC = importlib.util.spec_from_file_location("cowgol_compile", ROOT / "scripts/compile.py")
CGEN = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(CGEN)
METADATA_SPEC = importlib.util.spec_from_file_location("cowgol_repository_metadata",
                                                       ROOT / "scripts/repository_metadata.py")
REPOSITORY = importlib.util.module_from_spec(METADATA_SPEC)
METADATA_SPEC.loader.exec_module(REPOSITORY)

# model: (compiler architecture, runtime directory, readable-EM header)
MODELS = {
    "em44": ("em", "rt/em", " mes 2,4,4"),
    "em22": ("em22", "rt/em22", " mes 2,2,2"),
}
STAGES = {f"{tool}-{model}": (tool, f"{tool}-for-{arch}-with-ncgen")
          for model, (arch, _, _) in MODELS.items() for tool in ("cowfe", "cowbe", "cowlink")}
# This board changes Cowgol's linked workspace/heap layout. Its frontend,
# backend and wrapped runtime object are shared with standard EM22.
STC89_RUNTIME = "rt/em22-stc89"
STAGES["cowlink-stc89"] = ("cowlink", "cowlink-for-stc89-with-ncgen")
TOOLS = tuple(STAGES)
NATIVE_GOALS = [f"bin/{target}" for _, target in STAGES.values()] + ["bin/cowwrap-with-ncgen"]
# Only C is linked, so the C++ library notices do not apply.
SDK_NOTICES = {
    "COPYING.emscripten": "LICENSE",
    "COPYING.musl": "system/lib/libc/musl/COPYRIGHT",
    "COPYING.compiler-rt": "system/lib/compiler-rt/LICENSE.TXT",
}
FILES = tuple(sorted({f"{tool}.{extension}" for tool in TOOLS for extension in ("mjs", "wasm")}
                     | {"cowgol-em.mjs", "cowgol-em-debug.mjs", "runtime.json", "COPYING", *SDK_NOTICES})) + ("manifest.json",)
HOST = "rt/em-wasm/compiler-host.mjs"
DEBUG_HOST = "rt/em-wasm/debug-session.mjs"


def arguments(argv=None):
    parser = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    parser.add_argument("-o", "--output-dir", type=Path, default=ROOT / "dist/em-wasm-tools")
    parser.add_argument("--emcc", default=os.environ.get("EMCC", "emcc"))
    parser.add_argument("--emscripten-root", type=Path,
                        help="directory holding the SDK notices (default: beside emcc)")
    parser.add_argument("--build-var", action="append", default=[], metavar="NAME=VALUE",
                        help="variable for scripts/build-native.py, for example CC=gcc or AR=ar")
    parser.add_argument("--jobs", type=int, default=2)
    parser.add_argument("--memory-size", type=lambda value: int(value, 0), default=64 * 1024 * 1024,
                        help="fixed memory per compiler instance (default: 64 MiB)")
    parser.add_argument("--stack-size", type=lambda value: int(value, 0), default=1024 * 1024)
    parser.add_argument("--verbose", action="store_true")
    args = parser.parse_args(argv)
    if not shlex.split(args.emcc):
        parser.error("--emcc must name a compiler")
    for assignment in args.build_var:
        if "=" not in assignment or not assignment.split("=", 1)[0]:
            parser.error("--build-var takes NAME=VALUE")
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


def sdk_root(args):
    candidates = [args.emscripten_root] if args.emscripten_root else []
    for word in shlex.split(args.emcc):
        located = shutil.which(word)
        path = Path(located or word)
        if path.is_file():
            candidates.append(path.resolve().parent)
    for candidate in candidates:
        if candidate and all((candidate / name).is_file() for name in SDK_NOTICES.values()):
            return candidate.resolve()
    raise ValueError("cannot locate the Emscripten notices; pass --emscripten-root")


def generated_c(target):
    area = target.split("-", 1)[0]
    return ROOT / f".obj/src/{area}/+src/{area}/+{target}/cowlink/{target}.c"


def runtime_sources(root=ROOT):
    """The .coh files a compilation may include, for every model."""
    paths = list((root / "rt").glob("*.coh"))
    for _, directory, _ in MODELS.values():
        paths.extend((root / directory).glob("*.coh"))
    paths.extend((root / STC89_RUNTIME).glob("*.coh"))
    return sorted(paths)


def runtime_bundle(objects, root=ROOT):
    """objects maps a model to its wrapped cowgol.coo bytes."""
    files = {"/cowgol/" + path.relative_to(root).as_posix(): path.read_text()
             for path in runtime_sources(root)}
    for model, (_, directory, _) in MODELS.items():
        files[f"/cowgol/{directory}/cowgol.coo"] = {
            "encoding": "base64", "content": base64.b64encode(objects[model]).decode("ascii")}
    models = {model: {"runtime": "/cowgol/" + directory, "header": header,
                      "stages": [f"{tool}-{model}" for tool in ("cowfe", "cowbe", "cowlink")]}
              for model, (_, directory, header) in MODELS.items()}
    return {"schemaVersion": 1, "backend": "cowgol-ack-em", "models": models, "files": dict(sorted(files.items()))}


def emcc_command(emcc, source, output, args):
    return emcc + [
        "-std=gnu99", "-O2", "-fno-strict-aliasing", "-fwrapv",
        "-I", str(ROOT / "rt/cgen"), str(source),
        "-sMODULARIZE=1", "-sEXPORT_ES6=1", "-sENVIRONMENT=web,worker,node",
        "-sFORCE_FILESYSTEM=1", "-sINVOKE_RUN=0", "-sEXIT_RUNTIME=0",
        "-sEXPORTED_RUNTIME_METHODS=FS,callMain",
        "-sALLOW_MEMORY_GROWTH=0", "-sABORTING_MALLOC=0",
        f"-sINITIAL_MEMORY={args.memory_size}", f"-sTOTAL_STACK={args.stack_size}",
        "-o", str(output),
    ]


def main(argv=None):
    args = arguments(argv)
    try:
        output = args.output_dir.resolve()
        outputs = [output / name for name in FILES]
        for path in outputs:
            if path.is_symlink():
                raise ValueError(f"artifact output must not be a symlink: {path}")
        CGEN.validate_output_files(outputs)
        if output.is_dir():
            extra = sorted(path.name for path in output.iterdir() if path.name not in FILES)
            if extra:
                raise ValueError(f"artifact directory contains unmanifested files: {extra}")
        sdk = sdk_root(args)
        emcc = shlex.split(args.emcc)
        version = run(emcc + ["--version"]).splitlines()[0]
        before = REPOSITORY.snapshot(ROOT)
        run([sys.executable, ROOT / "scripts/build-native.py", f"-j{args.jobs}", *args.build_var, *NATIVE_GOALS],
            verbose=args.verbose)
        output.parent.mkdir(parents=True, exist_ok=True)
        # Staging inside the checkout would count this build's own files as
        # untracked source when the second repository snapshot runs.
        with tempfile.TemporaryDirectory(prefix="cowgol-em-wasm-") as temporary:
            work = Path(temporary)
            inputs = []
            for tool, (_, target) in STAGES.items():
                source = generated_c(target)
                inputs.append(record(source, source.relative_to(ROOT).as_posix()))
                run(emcc_command(emcc, source, work / f"{tool}.mjs", args), verbose=args.verbose)
                if (work / f"{tool}.wasm").read_bytes()[:8] != b"\0asm\x01\0\0\0":
                    raise ValueError(f"{tool} did not produce a WebAssembly binary")
            objects = {}
            for model, (_, directory, _) in MODELS.items():
                wrapped = work / f"cowgol-{model}.coo"
                run([ROOT / "bin/cowwrap-with-ncgen", ROOT / directory / "cowgol.cos", wrapped])
                objects[model] = wrapped.read_bytes()
                wrapped.unlink()
            (work / "runtime.json").write_text(json.dumps(runtime_bundle(objects), indent=2) + "\n")
            shutil.copy2(ROOT / HOST, work / "cowgol-em.mjs")
            shutil.copy2(ROOT / DEBUG_HOST, work / "cowgol-em-debug.mjs")
            shutil.copy2(ROOT / "COPYING", work / "COPYING")
            for name, relative in SDK_NOTICES.items():
                shutil.copy2(sdk / relative, work / name)
            after = REPOSITORY.snapshot(ROOT)
            manifest = {
                "schemaVersion": 1, "target": "cowgol-em-wasm-tools", "models": list(MODELS),
                "output": "readable ACK EM for the selected target",
                "sourceDebugger": {"module": "cowgol-em-debug.mjs", "mode": "deterministic-replay",
                                   "locations": "main-file-statements", "models": ["em22", "em44"]},
                "readableEmProfiles": {"stc89": {"model": "em22", "linker": "cowlink-stc89",
                                                   "includeDirectory": "/cowgol/" + STC89_RUNTIME}},
                "ackInvocation": {"language": "em", "runtime": "c",
                                  "targets": {"em44": ["em44", "linux386"],
                                              "em22": ["em22", "cpm", "pc86", "msdos86"]}},
                "tools": list(TOOLS), "memoryBytes": args.memory_size, "stackBytes": args.stack_size,
                "compilerVersion": version, "sourceRepository": "https://github.com/CrispStrobe/cowgol",
                "sourceCommit": before["commit"],
                "sourceDirty": before["dirty"] or after["dirty"] or before["commit"] != after["commit"],
                "generatedInputs": inputs,
                "files": [record(work / name, name) for name in FILES if name != "manifest.json"],
            }
            (work / "manifest.json").write_text(json.dumps(manifest, indent=2) + "\n")
            # Finish every compilation before replacing any published artifact.
            CGEN.publish_outputs((work / name, output / name) for name in FILES)
        print(output)
        return 0
    except (OSError, RuntimeError, ValueError) as error:
        print(f"cowgol EM WASM tools: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
