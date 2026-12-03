#!/usr/bin/env python3
"""Build and execute original-source Cgen stages on a native Apple host.

This explicit Apple Clang cohort is distinct from the normal Linux provider.
No SDK package is published or qualified by this source-build receipt.
SPDX-License-Identifier: BSD-2-Clause
"""

import argparse
import ast
import hashlib
import json
import os
from pathlib import Path
import runpy
import shlex
import subprocess
import sys


ROOT = Path(__file__).resolve().parents[1]
APPLE = runpy.run_path(str(ROOT / "scripts/apple_cgen_host.py"))
METADATA = runpy.run_path(str(ROOT / "scripts/repository_metadata.py"))
TOOLS = ("cowfe", "cowbe", "cowlink", "cowwrap")


def stage(tool, generation):
    return f"cowwrap-with-{generation}" if tool == "cowwrap" else f"{tool}-for-cgen-with-{generation}"


def fixture_names():
    # Read the owning fixture declaration without importing and materialising
    # the native build graph or duplicating the list in this qualification.
    tree = ast.parse((ROOT / "tests/build.py").read_text())
    declarations = [node for node in tree.body if isinstance(node, ast.Assign)
                    and any(isinstance(target, ast.Name) and target.id == "TESTS" for target in node.targets)]
    if len(declarations) != 1:
        raise ValueError("missing or ambiguous native fixture declaration")
    names = ast.literal_eval(declarations[0].value)
    if not isinstance(names, list) or not names or len(names) != len(set(names)) or not all(isinstance(n, str) for n in names):
        raise ValueError("invalid native fixture declaration")
    return names


def source_inputs(snapshot):
    prefixes = ("bootstrap/", "build/", "include/", "rt/", "scripts/", "src/", "tests/", "tools/newgen/", "third_party/lemon/")
    roots = ("build.py", "config.py", "native_targets.py", "requirements-build.txt", ".github/workflows/desktop-cgen.yml")
    return [{"path": name, "sha256": APPLE["digest"](ROOT / name)}
            for name in snapshot["trackedFiles"] if name in roots or name.startswith(prefixes)]


def qualify(args):
    provider = APPLE["apple_provider"](args.architecture, require_runner=args.require_runner, cc=args.cc)
    source = METADATA["snapshot"](ROOT)
    if source["dirty"]:
        raise ValueError("Apple Cgen qualification requires a clean source checkout")
    if args.source_commit and source["commit"] != args.source_commit:
        raise ValueError("qualification source does not match the requested commit")
    inputs = source_inputs(source)
    output = args.output.resolve()
    if output.exists():
        raise ValueError("qualification output must be a new directory")
    output.mkdir(parents=True)
    record = {"schemaVersion": 1, "scope": "native Apple Cgen original-source build and execution",
              "sourceCommit": source["commit"], "sourceDirty": False, "sourceInputs": inputs,
              "provider": provider, "commands": [], "fixedPoints": [], "compilerImages": [],
              "fixtures": [], "passed": False,
              "fixtureOutputPolicy": {"stdout": "exact", "referenceNewlines": "CRLF to LF",
                                      "exitStatus": 0, "stderr": "empty"}}
    environment = dict(os.environ)
    for key in ("MAKE", "CXX", "HOSTCXX", "COWGOL_BUILD_PROFILE", "COWGOL_BUILD_TARGETS", "COWGOL_CHECK_TARGETS"):
        environment.pop(key, None)
    environment.update(CC=shlex.join(provider["compiler"]), HOSTCC=shlex.join(provider["compiler"]),
                       AR=shlex.join(provider["archiver"]), HOSTAR=shlex.join(provider["archiver"]),
                       SDKROOT=provider["sdk"]["path"], CFLAGS="-g -O0 -fno-strict-aliasing -fwrapv",
                       HOSTCFLAGS="-g -O0 -fno-strict-aliasing -fwrapv", LDFLAGS="-g", HOSTLDFLAGS="-g",
                       COWGOL_NEWGEN_LEXER="owned", COWGOL_NG_PREPROCESSOR="owned")

    def run(label, command, *, cwd=ROOT, timeout=90, expected=None):
        command = [str(x) for x in command]
        result = subprocess.run(command, cwd=cwd, env=environment, stdin=subprocess.DEVNULL,
                                capture_output=True, timeout=timeout)
        (output / (label + ".stdout")).write_bytes(result.stdout)
        (output / (label + ".stderr")).write_bytes(result.stderr)
        record["commands"].append({"label": label, "command": command, "cwd": str(cwd),
                                   "returncode": result.returncode,
                                   "stdoutSha256": hashlib.sha256(result.stdout).hexdigest(),
                                   "stderrSha256": hashlib.sha256(result.stderr).hexdigest()})
        if result.returncode:
            raise ValueError(f"{label} failed with status {result.returncode}: {result.stderr[-2000:]!r}")
        if expected is not None and (result.stdout != expected or result.stderr):
            raise ValueError(f"{label} output differs: stdout={result.stdout!r}, stderr={result.stderr!r}")
        return result

    try:
        targets = ["bin/" + stage(tool, generation) for generation in ("ncgen", "nncgen") for tool in TOOLS]
        run("source-build", [sys.executable, ROOT / "scripts/build-native.py", "-j", str(args.jobs),
                             "--objdir", args.objdir, *targets], timeout=900)
        for tool in TOOLS:
            generated = [ROOT / args.objdir / f"src/{tool}/+src/{tool}/+{stage(tool, generation)}/cowlink/{stage(tool, generation)}.c"
                         for generation in ("ncgen", "nncgen")]
            checked = ROOT / "bootstrap" / ("cowwrap.bootstrap.c" if tool == "cowwrap" else tool + "-cgen.bootstrap.c")
            data = [path.read_bytes() for path in (*generated, checked)]
            if not data[0] or data[0] != data[1] or data[0] != data[2]:
                raise ValueError(f"{tool} original-source fixed point differs from the checked-in bootstrap")
            record["fixedPoints"].append({"tool": tool, "bytes": len(data[0]),
                                           "sha256": hashlib.sha256(data[0]).hexdigest(), "checkedInBootstrapMatches": True})
            for generation in ("ncgen", "nncgen"):
                binary = ROOT / "bin" / stage(tool, generation)
                record["compilerImages"].append({"path": str(binary.relative_to(ROOT)),
                                                  **APPLE["inspect_macho"](binary, args.architecture)})
        tools = {tool: ROOT / "bin" / stage(tool, "nncgen") for tool in TOOLS}
        fixture_root = output / "fixtures"
        fixture_root.mkdir()
        for name in fixture_names():
            case = fixture_root / name
            case.mkdir()
            source_file = ROOT / "tests" / (name + ".test.cow")
            cob, coo, cfile, binary = [case / ("program" + extension) for extension in (".cob", ".coo", ".c", "")]
            includes = [ROOT / "rt", ROOT / "rt/cgen", ROOT, ROOT / "tests"]
            run(name + "-frontend", [tools["cowfe"], *[f"-I{path}/" for path in includes], source_file, cob])
            run(name + "-backend", [tools["cowbe"], cob, coo])
            run(name + "-link", [tools["cowlink"], "-o", cfile, coo])
            run(name + "-cc", [*provider["compiler"], "-std=gnu99", "-O2", "-fno-strict-aliasing", "-fwrapv",
                               "-I", ROOT / "rt/cgen", cfile, "-o", binary])
            image = APPLE["inspect_macho"](binary, args.architecture)
            reference = (ROOT / "tests" / (name + ".good")).read_bytes()
            # The owning tests compare text; one retained .good uses CRLF.
            # Normalize only the reference, preserving exact native output.
            expected = reference.replace(b"\r\n", b"\n")
            run(name + "-execute", [binary], cwd=case, timeout=10, expected=expected)
            record["fixtures"].append({"name": name, "referenceSha256": hashlib.sha256(reference).hexdigest(),
                                        "expectedSha256": hashlib.sha256(expected).hexdigest(),
                                        "generatedCSha256": APPLE["digest"](cfile), "image": image, "passed": True})
        current = METADATA["snapshot"](ROOT)
        if current["commit"] != source["commit"] or current["dirty"] or source_inputs(current) != inputs:
            raise ValueError("source changed during Apple Cgen qualification")
        if APPLE["apple_provider"](args.architecture, require_runner=args.require_runner, cc=args.cc) != provider:
            raise ValueError("Apple provider changed during qualification")
        record["passed"] = True
        print(f"Apple Cgen: {len(record['fixtures'])} native fixtures and four checked-in bootstrap fixed points passed")
    finally:
        (output / "receipt.json").write_text(json.dumps(record, indent=2) + "\n")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--architecture", choices=tuple(APPLE["CPU_TYPES"]), required=True)
    parser.add_argument("--require-runner", action="store_true")
    parser.add_argument("--cc")
    parser.add_argument("--source-commit", default=os.environ.get("GITHUB_SHA"))
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--objdir", default=".obj/desktop-apple-cgen")
    parser.add_argument("--jobs", type=int, default=2)
    args = parser.parse_args()
    if not 1 <= args.jobs <= 256:
        parser.error("--jobs must be in 1..256")
    try:
        qualify(args)
    except (OSError, ValueError, subprocess.SubprocessError) as error:
        parser.exit(1, f"Apple Cgen qualification: {error}\n")


if __name__ == "__main__":
    main()
