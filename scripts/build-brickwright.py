#!/usr/bin/env python3
"""Build named Brickwright artifacts using the same paths as GitHub Actions.

Run --list for target IDs, --matrix for the CI matrix, or --target ID.
Only a successful build publishes files; compiler failures preserve old artifacts.
"""
import argparse
import hashlib
import importlib.util
import json
import os
import runpy
from pathlib import Path
import shlex
import subprocess
import sys
import tempfile

ROOT = Path(__file__).resolve().parents[1]
CATALOG = ROOT / "doc/brickwright-targets.json"
SPEC = importlib.util.spec_from_file_location("cowgol_compile", ROOT / "scripts/compile.py")
CGEN = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(CGEN)
METADATA_SPEC = importlib.util.spec_from_file_location("cowgol_repository_metadata", ROOT / "scripts/repository_metadata.py")
REPOSITORY = importlib.util.module_from_spec(METADATA_SPEC)
METADATA_SPEC.loader.exec_module(REPOSITORY)


def targets():
    entries = json.loads(CATALOG.read_text())["buildTargets"]
    result = {}
    for entry in entries:
        name = entry["id"]
        if name in result or not name or any(c not in "abcdefghijklmnopqrstuvwxyz0123456789-" for c in name):
            raise ValueError(f"invalid or duplicate target ID: {name}")
        for filename in entry["files"]:
            if Path(filename).name != filename or filename in (".", "..", "manifest.json"):
                raise ValueError(f"invalid artifact filename: {filename}")
        result[name] = entry
    return result


def run(command):
    command = [str(part) for part in command]
    print("+ " + shlex.join(command), file=sys.stderr, flush=True)
    subprocess.run(command, cwd=ROOT, check=True)


def build(entry, output_root):
    destination = output_root / entry["id"]
    names = entry["files"] + ["manifest.json"]
    outputs = [destination / name for name in names]
    for path in outputs:
        if path.is_symlink():
            raise ValueError(f"artifact output must not be a symlink: {path}")
    CGEN.validate_output_files(outputs)
    output_root.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(prefix="." + entry["id"] + "-", dir=output_root) as directory:
        work = Path(directory)
        source = ROOT / entry["source"]
        kind = entry["kind"]
        command = [sys.executable, ROOT / entry["driver"]]
        if kind != "wasm-tools":
            command.append(source)
        if kind in ("cgen", "avr"):
            command += ["--profile", entry["profile"]]
            if kind == "avr":
                command += ["--avr-console", entry["avrConsole"]]
            c_name = next(name for name in entry["files"] if name.endswith(".c"))
            run(command + ["--emit", "c", "-o", work / c_name])
            if kind == "avr":
                compiler = os.environ.get("AVR_GCC", "avr-gcc")
                options = CGEN.parse_args([str(source), "--profile", entry["profile"], "--cc", compiler,
                                           "-o", str(work / "program.elf")])
                runtime = runpy.run_path(str(ROOT / "scripts/avr_runtime.py"))
                runtime["build"](work, CGEN.AVR_PROFILES[entry["profile"]], entry["avrConsole"], compiler,
                                 [*CGEN.C_FLAGS, *options.cflag], ROOT / "rt/cgen",
                                 os.environ.get("AVR_OBJCOPY", "avr-objcopy"))
            else:
                binary = next(name for name in entry["files"] if not name.endswith(".c"))
                run(command + ["-o", work / binary])
        elif kind == "eater6502":
            run(command + ["-o", work / "program.bin", "--labels", work / "program.labels"])
            run(command + ["--no-build", "--emit", "asm", "-o", work / "program.asm"])
        elif kind in ("riscv32", "rp2040"):
            run(command + ["-o", work / "program.elf", "--image-json", work / "program.image.json"])
            run(command + ["--emit", "bin", "-o", work / "program.bin"])
            run(command + ["--emit", "c", "-o", work / "program.c"])
        elif kind == "retro":
            command += ["--target", entry["profile"]]
            binary = next(name for name in entry["files"] if name.endswith((".com", ".exe")))
            run(command + ["-o", work / binary])
            run(command + ["--no-build", "--emit", "asm", "-o", work / "program.asm"])
        elif kind == "embedded":
            run(command + ["--board", entry["profile"], "-o", work])
        elif kind == "8051":
            run(command + ["--profile", entry["profile"], "-o", work])
        elif kind == "wasm":
            run(command + ["--profile", entry["profile"], "-o", work / "program.wasm",
                           "--link-inventory", work / "wasm-link-inputs.json"])
        elif kind == "wasm-tools":
            run(command + ["--output-dir", work])
        else:
            raise ValueError(f"unsupported build kind: {kind}")
        (work / "COPYING").write_bytes((ROOT / "COPYING").read_bytes())
        for original, name in entry.get("copyFiles", {}).items():
            if name not in entry["files"] or Path(name).name != name:
                raise ValueError("copy destination is not a declared artifact")
            (work / name).write_bytes((ROOT / original).read_bytes())
        source_state = REPOSITORY.snapshot(ROOT)
        metadata = {
            "schemaVersion": 1, "target": entry["id"], "buildPath": entry["buildPath"],
            "source": entry["source"], "profile": entry["profile"],
            "sourceCommit": source_state["commit"], "sourceDirty": source_state["dirty"],
            "files": [],
        }
        for name in entry["files"]:
            path = work / name
            if not path.is_file() or not path.stat().st_size:
                raise ValueError(f"build did not create nonempty {name}")
            data = path.read_bytes()
            metadata["files"].append({"path": name, "size": len(data),
                                      "sha256": hashlib.sha256(data).hexdigest()})
        (work / "manifest.json").write_text(json.dumps(metadata, indent=2) + "\n")
        if kind in ("wasm", "wasm-tools"):
            run([sys.executable, ROOT / "scripts/verify-brickwright-artifacts.py", work,
                 "--target", entry["id"], "--source-commit", source_state["commit"]])
        # Compilation and all format checks finish before touching old outputs.
        # The manifest is published last, so consumers can validate the whole set.
        CGEN.publish_outputs((work / name, destination / name) for name in names)
    print(destination)
    return destination


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    select = parser.add_mutually_exclusive_group(required=True)
    select.add_argument("--list", action="store_true")
    select.add_argument("--matrix", action="store_true")
    select.add_argument("--target")
    select.add_argument("--all", action="store_true")
    parser.add_argument("--workflow", help="filter --matrix by workflow filename")
    parser.add_argument("--output-dir", type=Path, default=ROOT / "dist/brickwright")
    args = parser.parse_args(argv)
    try:
        entries = targets()
        if args.list:
            print("\n".join(entries))
        elif args.matrix:
            selected = [entry for entry in entries.values()
                        if args.workflow is None or Path(entry["ciWorkflow"]).name == args.workflow]
            print(json.dumps({"include": [{"target": entry["id"], "group": entry["ciGroup"]}
                                          for entry in selected]}, separators=(",", ":")))
        elif args.all:
            for entry in entries.values():
                build(entry, args.output_dir.resolve())
        elif args.target not in entries:
            parser.error("unknown target " + args.target + "; use --list")
        else:
            build(entries[args.target], args.output_dir.resolve())
        return 0
    except (OSError, ValueError, subprocess.CalledProcessError) as error:
        print(f"cowgol artifacts: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
