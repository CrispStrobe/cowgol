#!/usr/bin/env python3
"""Build native reference COM bytes for the portable compiler qualification.

The browser receives source and reference bytes from this manifest and must
compile them itself. No browser result is inferred from a native build.
"""
import argparse
import hashlib
import json
from pathlib import Path
import re
import subprocess
import sys
import tempfile

ROOT = Path(__file__).resolve().parents[2]
TARGETS = ("cpmz80", "cpm8080")


def run(command, **kwargs):
    result = subprocess.run([str(item) for item in command], capture_output=True,
                            text=True, errors="replace", timeout=360, **kwargs)
    if result.returncode:
        raise RuntimeError(result.stdout + result.stderr)
    return result.stdout


def record(data):
    return {"bytes": len(data), "sha256": hashlib.sha256(data).hexdigest()}


def revision(directory):
    return run(["git", "rev-parse", "HEAD"], cwd=directory).strip()


def source_files(board):
    """Hash the actual relative ES-module import closure, including the CPU."""
    pending = [board / "src/z80-machine.js", board / "src/cpm-system.js"]
    seen = set()
    pattern = re.compile(r'''(?:\bfrom\s*|\bimport\s*\(\s*|\bimport\s*)['"](\.[^'"]+)['"]''')
    while pending:
        path = pending.pop().resolve()
        if path in seen:
            continue
        if not path.is_relative_to(board) or not path.is_file():
            raise ValueError(f"machine dependency escapes checkout or is missing: {path}")
        seen.add(path)
        for relative in pattern.findall(path.read_text()):
            pending.append(path.parent / relative)
    seen.update(board / name for name in (
        "package.json", "roms/cpm/cpm22-64k.bin", "roms/cpm/bios.bin"))
    return sorted(seen)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--output", type=Path, default=ROOT / ".obj/cpm-wasm-native")
    parser.add_argument("--board", type=Path, required=True)
    parser.add_argument("--no-build", action="store_true")
    args = parser.parse_args()
    output = args.output.resolve()
    output.mkdir(parents=True, exist_ok=True)
    definitions = json.loads((Path(__file__).with_name("cases.json")).read_text())
    cases = []
    for item in [*definitions["cases"], definitions["loop"]]:
        case = dict(item)
        if "sourceFile" in case:
            case["source"] = (ROOT / case["sourceFile"]).read_text()
        case.setdefault("filename", "program.cow")
        case["sourceSha256"] = hashlib.sha256(case["source"].encode()).hexdigest()
        case["native"] = {}
        case.setdefault("targets", list(TARGETS))
        if not case["targets"] or not set(case["targets"]).issubset(TARGETS):
            raise ValueError(f"invalid scenario targets: {case['id']}")
        cases.append(case)
    for target in TARGETS:
        if not args.no_build:
            # Keep the retained native assembler as an explicit differential
            # reference for both owned assembler paths in the package.
            run([sys.executable, ROOT / "scripts/compile-retro.py", "--target", target,
                 "--assembler", "zmac", "--build-only"], cwd=ROOT)
        for case in cases:
            if target not in case["targets"]:
                continue
            with tempfile.TemporaryDirectory(prefix="cpm-reference-", dir=output) as temporary:
                work = Path(temporary)
                for name, text in case.get("files", {}).items():
                    path = work / name
                    path.parent.mkdir(parents=True, exist_ok=True)
                    path.write_text(text)
                source = work / case["filename"]
                source.parent.mkdir(parents=True, exist_ok=True)
                source.write_text(case["source"])
                path = output / f"{target}-{case['id']}.com"
                command = [sys.executable, ROOT / "scripts/compile-retro.py", source,
                           "--target", target, "--assembler", "zmac", "--no-build", "-o", path]
                for directory in case.get("includeDirs", []):
                    command.extend(["-I", work / directory])
                # The portable API includes the project root after explicit dirs.
                command.extend(["-I", work])
                run(command, cwd=ROOT)
                case["native"][target] = {"path": path.name, "assembler": "zmac", **record(path.read_bytes())}
    board = args.board.resolve()
    if run(["git", "status", "--porcelain", "--untracked-files=no"], cwd=board).strip():
        raise ValueError("bw-board reference checkout must have clean tracked files")
    files = {path.relative_to(board).as_posix(): record(path.read_bytes()) for path in source_files(board)}
    manifest = {"schemaVersion": 1, "sourceCommit": revision(ROOT),
                "sourceDirty": bool(run(["git", "status", "--porcelain", "--untracked-files=no"], cwd=ROOT).strip()),
                "board": {"commit": revision(board), "files": files},
                "nativeAssemblerSelection": {target: "zmac" for target in TARGETS},
                "targets": list(TARGETS), "cases": cases[:-1], "loop": cases[-1]}
    path = output / "manifest.json"
    path.write_text(json.dumps(manifest, indent=2) + "\n")
    print(json.dumps({"manifest": str(path), "nativePrograms": sum(len(case["native"]) for case in cases),
                      "sourceCommit": manifest["sourceCommit"], "boardCommit": manifest["board"]["commit"]}))


if __name__ == "__main__":
    main()
