#!/usr/bin/env python3
"""Qualify the native owned Z80 assembler against real Cowgol programs.

Every entry in tests/build.py's TESTS list is compiled from its unchanged
source. Both assemblers receive the same generated assembly; their images
must match, and both must execute successfully with the independent .good
output. Only CRLF is normalized. The BIOS and explicitly requested extra
compiler assemblies have separate, build-only acceptance records.

Use --no-build to reuse a separately recorded native build. No missing tool,
timeout, failed command, byte mismatch or changed input is a successful skip.
The output directory must be empty so a new attempt cannot erase old evidence.
"""

from __future__ import annotations

import argparse
import ast
from datetime import datetime, timezone
import hashlib
import json
import os
from pathlib import Path
import platform
import re
import shlex
import shutil
import signal
import subprocess
import sys
import time


ROOT = Path(__file__).resolve().parents[2]
FIXTURES = Path(__file__).resolve().parent / "fixtures"
RUNTIME = ROOT / ".obj/rt/cpmz/+cowgolcoo/cowgol.coo"
BUILD_TARGETS = [
    "bin/cowfe-for-16bit-with-nncgen", "bin/cowbe-for-z80-with-ncgen",
    "bin/cowlink-for-ncpmz-with-ncgen", "rt/cpmz/+cowgolcoo",
    "bin/zmac", "bin/cpmemu",
]
TOOL_PATHS = {
    "frontend": (BUILD_TARGETS[0], ".obj/src/cowfe/+cowfe-for-16bit-with-nncgen/cowfe-for-16bit-with-nncgen"),
    "backend": (BUILD_TARGETS[1], ".obj/src/cowbe/+cowbe-for-z80-with-ncgen/cowbe-for-z80-with-ncgen"),
    "linker": (BUILD_TARGETS[2], ".obj/src/cowlink/+cowlink-for-ncpmz-with-ncgen/cowlink-for-ncpmz-with-ncgen"),
    "reference": ("bin/zmac", ".obj/third_party/zmac/+zmac/zmac"),
    "emulator": ("bin/cpmemu", ".obj/tools/cpmemu/+cpmemu/cpmemu"),
    "owned": ("bin/cowasm-for-z80-with-nncgen", ".obj/src/cowasm/+cowasm-for-z80-with-nncgen/cowasm-for-z80-with-nncgen"),
}


def now():
    return datetime.now(timezone.utc).isoformat()


def relative(path):
    path = Path(path).resolve()
    try:
        return str(path.relative_to(ROOT))
    except ValueError:
        return str(path)


def identity(path):
    path = Path(path).resolve()
    data = path.read_bytes()
    return {"path": relative(path), "size": len(data),
            "sha256": hashlib.sha256(data).hexdigest()}


def git(*arguments):
    return subprocess.check_output(["git", *arguments], cwd=ROOT, text=True).strip()


def source_identity():
    status = git("status", "--porcelain=v1", "--untracked-files=all").splitlines()
    return {"commit": git("rev-parse", "HEAD"), "tree": git("rev-parse", "HEAD^{tree}"),
            "dirty": bool(status), "status": status,
            "referenceAssemblerTree": git("rev-parse", "HEAD:third_party/zmac"),
            "referenceEmulatorTree": git("rev-parse", "HEAD:tools/cpmemu"),
            "referenceCpuTree": git("rev-parse", "HEAD:third_party/z80ex")}


def native_fixtures():
    """Read the declared list without importing or materializing a build graph."""
    module = ast.parse((ROOT / "tests/build.py").read_text())
    matches = [node for node in module.body if isinstance(node, ast.Assign)
               and any(isinstance(target, ast.Name) and target.id == "TESTS" for target in node.targets)]
    if len(matches) != 1:
        raise ValueError("tests/build.py must declare exactly one literal TESTS list")
    names = ast.literal_eval(matches[0].value)
    if (not isinstance(names, list) or not names
            or any(not isinstance(name, str) or not re.fullmatch(r"[a-z0-9][a-z0-9-]*", name) for name in names)
            or len(set(names)) != len(names)):
        raise ValueError("invalid or duplicate native fixture name")
    return [(name, ROOT / f"tests/{name}.test.cow", ROOT / f"tests/{name}.good") for name in names]


def source_inventory(fixtures, extra_assemblies):
    # Hash the actual permitted compiler/runtime/test sources, including a new
    # untracked pilot. Record zmac's Git tree and executable, not its source.
    paths = {ROOT / "tests/build.py", ROOT / "tests/_framework.coh", Path(__file__).resolve(),
             ROOT / "src/toolchains.py", ROOT / "src/build.py", ROOT / "Makefile",
             ROOT / "build.py", ROOT / "config.py", ROOT / "native_targets.py",
             ROOT / ".github/workflows/ccpp.yml"}
    pilot_workflow = ROOT / ".github/workflows/cowasm-z80.yml"
    if pilot_workflow.exists():
        paths.add(pilot_workflow)
    for folder in ("src/cowasm", "src/cowfe", "src/cowbe", "src/cowlink", "src/cowwrap",
                   "bootstrap", "include", "rt/cpmz", "rt/cgen", "tools/newgen", "build"):
        paths.update(path for path in (ROOT / folder).rglob("*")
                     if path.is_file() and "__pycache__" not in path.parts)
    paths.update((ROOT / "scripts").glob("*.lua"))
    paths.update((ROOT / "rt").glob("*.coh"))
    paths.update((ROOT / "src").glob("*.tab"))
    paths.add(ROOT / "tools/cpmemu/biosbdos.z80")
    for _, source, expected in fixtures:
        paths.update((source, expected))
    paths.update(extra_assemblies)
    return {relative(path): identity(path) for path in sorted(paths)}


def unique_members(pairs):
    result = {}
    for name, value in pairs:
        if name in result:
            raise ValueError(f"duplicate metadata member: {name}")
        result[name] = value
    return result


def listing_symbol(listing, name):
    matches = re.findall(r"(?mi)^" + re.escape(name) + r"[ \t]+([0-9a-f]+)[ \t]*\r?$", listing)
    if len(matches) != 1:
        raise ValueError(f"reference listing does not identify exactly one {name} symbol")
    return int(matches[0], 16)


def independent_layout(data, assembly, *, bios=False):
    """Derive expected metadata from bytes and the compiler's textual contract."""
    origin = 0xff00 if bios else 0x100
    if not data or origin + len(data) > (0x10000 if bios else 0xe400):
        raise ValueError("empty image or image exceeds the required address range")
    result = {"schemaVersion": 1, "architecture": "z80", "origin": origin,
              "imageEnd": origin + len(data), "imageSize": len(data),
              "initialSP": None, "symbols": {"TOP": None, "WS": None, "LOMEM": None},
              "stackBytes": None, "workspaceBytes": None}
    if bios:
        if not re.search(r"(?mi)^\s*org\s+0xff00\b", assembly):
            raise ValueError("reference BIOS source no longer declares origin 0xff00")
        # OUT (ff),A; OR A; RET precede cold-start JP at FBASE+4.
        if data[:5] != bytes.fromhex("d3 ff b7 c9 c3"):
            raise ValueError("BIOS entry no longer matches the independent FBASE contract")
        return result
    if len(data) < 3 or data[0] != 0x31:
        raise ValueError("COM startup is not LD SP,nn")
    stack = int.from_bytes(data[1:3], "little")
    top = stack - 128
    matches = re.findall(r"(?m)^ws equ TOP\+128\s*\nLOMEM equ ws\+([0-9]+)\s*$", assembly)
    if len(matches) != 1 or not 0x103 <= top <= origin + len(data):
        raise ValueError("COM does not contain its complete live code and canonical workspace layout")
    workspace_bytes = int(matches[0])
    lomem = stack + workspace_bytes
    if lomem + 8 > 0xe400:
        raise ValueError("COM stack/workspace leaves no required allocator headroom")
    result.update(initialSP=stack, symbols={"TOP": top, "WS": stack, "LOMEM": lomem},
                  stackBytes=128, workspaceBytes=workspace_bytes)
    return result


class Qualification:
    def __init__(self, args):
        self.args = args
        self.output = args.output.resolve()
        if self.output.exists() and any(self.output.iterdir()):
            raise ValueError(f"output directory is not empty; preserve it and select a fresh --output: {self.output}")
        self.output.mkdir(parents=True, exist_ok=True)
        self.receipt = {"schemaVersion": 1, "scope": "A03 native Z80 assembler pilot",
                        "startedAt": now(), "complete": False, "passed": False,
                        "host": {"platform": platform.platform(), "machine": platform.machine(),
                                 "python": sys.version},
                        "invocation": sys.argv, "source": source_identity(),
                        "toolPreparation": "reused; see tool hashes and separate producer evidence" if args.no_build else "built by recorded commands",
                        "outputComparison": "exact bytes after CRLF-to-LF normalization only",
                        "cases": [], "commands": [], "errors": []}
        self.save()

    def save(self):
        temporary = self.output / "receipt.json.tmp"
        temporary.write_text(json.dumps(self.receipt, indent=2) + "\n")
        temporary.replace(self.output / "receipt.json")

    def command(self, name, arguments, directory, *, cwd=ROOT, timeout=None):
        arguments = [str(argument) for argument in arguments]
        directory.mkdir(parents=True, exist_ok=True)
        stdout_path, stderr_path = directory / (name + ".stdout"), directory / (name + ".stderr")
        command = {"name": name, "argv": arguments, "cwd": str(cwd),
                   "startedAt": now(), "timeoutSeconds": timeout or self.args.compiler_timeout}
        start = time.monotonic()
        stdout = stderr = b""
        process = None
        try:
            process = subprocess.Popen(arguments, cwd=cwd, stdin=subprocess.DEVNULL,
                                       stdout=subprocess.PIPE, stderr=subprocess.PIPE,
                                       start_new_session=(os.name == "posix"))
            try:
                stdout, stderr = process.communicate(timeout=command["timeoutSeconds"])
                command["returncode"] = process.returncode
            except subprocess.TimeoutExpired:
                if os.name == "posix":
                    os.killpg(process.pid, signal.SIGKILL)
                else:
                    process.kill()
                stdout, stderr = process.communicate()
                command.update(returncode=process.returncode, timedOut=True)
        except OSError as error:
            command.update(returncode=None, error=str(error))
        command["elapsedSeconds"] = round(time.monotonic() - start, 6)
        stdout_path.write_bytes(stdout)
        stderr_path.write_bytes(stderr)
        command.update(stdout=identity(stdout_path), stderr=identity(stderr_path))
        command["passed"] = command.get("returncode") == 0 and not command.get("timedOut")
        self.receipt["commands"].append(command)
        self.save()
        return command, stdout, stderr

    def require_command(self, name, arguments, directory, **kwargs):
        record, stdout, stderr = self.command(name, arguments, directory, **kwargs)
        if not record["passed"]:
            raise RuntimeError(f"{name} failed: status={record['returncode']}, timeout={record.get('timedOut', False)}; see {relative(directory)}")
        return record, stdout, stderr

    def tools(self):
        if not self.args.no_build:
            make = shlex.split(os.environ.get("MAKE", "")) or [shutil.which("gmake") or "make"]
            targets = list(BUILD_TARGETS)
            if self.args.assembler is None:
                targets.append(TOOL_PATHS["owned"][0])
            self.require_command("build-tools", [*make, "-j", self.args.jobs, *targets],
                                 self.output / "build", timeout=self.args.build_timeout)
        selected = {}
        for role, choices in TOOL_PATHS.items():
            paths = [self.args.assembler.resolve()] if role == "owned" and self.args.assembler else [ROOT / path for path in choices]
            selected[role] = next((path.resolve() for path in paths if path.is_file() and os.access(path, os.X_OK)), None)
            if selected[role] is None:
                raise ValueError(f"missing executable {role}: " + ", ".join(str(path) for path in paths))
        if not RUNTIME.is_file() or not RUNTIME.stat().st_size:
            raise ValueError(f"missing native runtime object: {RUNTIME}")
        self.receipt["tools"] = {role: identity(path) for role, path in selected.items()}
        self.receipt["runtime"] = identity(RUNTIME)
        self.save()
        return selected

    def assemble(self, row, assembly, directory, *, expected=None, bios=False):
        source_text = assembly.read_text()
        before = identity(assembly)
        outputs = {}
        for role in ("owned", "reference"):
            binary = directory / (role + (".bin" if bios else ".com"))
            if role == "owned":
                metadata = directory / "owned-layout.json"
                arguments = [self.selected[role], assembly, "-o", binary, "-m", metadata]
            else:
                # The .cim suffix explicitly selects a raw image in zmac.
                binary = directory / "reference.cim"
                arguments = [self.selected[role], "-j", "-m", "-l", "-z", "-o", binary, assembly]
            record, stdout, _ = self.command(role + "-assemble", arguments, directory)
            if not record["passed"]:
                row["errors"].append(f"{role} assembly failed")
                continue
            try:
                data = binary.read_bytes()
                derived = independent_layout(data, source_text, bios=bios)
                if role == "owned":
                    actual_metadata = json.loads(metadata.read_text(), object_pairs_hook=unique_members)
                    # Canonical JSON also distinguishes booleans/floats from
                    # integers; Python's ordinary equality considers 1 == True.
                    if json.dumps(actual_metadata, sort_keys=True) != json.dumps(derived, sort_keys=True):
                        raise ValueError("owned layout metadata differs from independently derived bytes/source layout")
                    row["metadata"] = {"file": identity(metadata), "value": actual_metadata}
                else:
                    symbol = "bdos" if bios else "TOP"
                    expected_symbol = 0xff00 if bios else derived["symbols"]["TOP"]
                    if listing_symbol(stdout.decode("utf-8", errors="replace"), symbol) != expected_symbol:
                        raise ValueError(f"reference listing {symbol} does not match the independent layout")
                outputs[role] = (binary, data)
                row[role] = {"binary": identity(binary), "layout": derived, "layoutPassed": True}
            except (OSError, ValueError) as error:
                row["errors"].append(f"{role} output validation: {error}")
        if len(outputs) == 2:
            row["bytesEqual"] = outputs["owned"][1] == outputs["reference"][1]
            if not row["bytesEqual"]:
                left, right = outputs["owned"][1], outputs["reference"][1]
                row["firstDifferentOffset"] = next((offset for offset, (a, b) in enumerate(zip(left, right)) if a != b), min(len(left), len(right)))
                row["errors"].append("owned/reference image bytes differ")
        else:
            row["bytesEqual"] = False
        if expected is not None:
            for role, (binary, _) in outputs.items():
                run_directory = directory / (role + "-run")
                run_directory.mkdir()
                record, stdout, _ = self.command(role + "-execute", [self.selected["emulator"], binary],
                                                 directory, cwd=run_directory, timeout=self.args.execution_timeout)
                actual = stdout.replace(b"\r\n", b"\n")
                matches = actual == expected.replace(b"\r\n", b"\n")
                row[role]["execution"] = {"returncode": record["returncode"], "timedOut": record.get("timedOut", False),
                                           "outputMatches": matches, "stdout": record["stdout"], "stderr": record["stderr"],
                                           "normalizedOutput": actual.decode("utf-8", errors="replace"),
                                           "passed": record["passed"] and matches}
                if not record["passed"] or not matches:
                    row["errors"].append(f"{role} execution failed or independent expected output did not match")
        row["assemblyPreserved"] = identity(assembly) == before
        if not row["assemblyPreserved"]:
            row["errors"].append("assembly input changed")

    def case(self, name, source, expected_path=None, *, assembly_input=False, bios=False):
        directory = self.output / "cases" / name
        directory.mkdir(parents=True)
        row = {"name": name, "kind": "reference BIOS" if bios else "extra assembly, build only" if assembly_input else "Cowgol compilation and execution",
               "startedAt": now(), "passed": False, "errors": []}
        self.receipt["cases"].append(row)
        try:
            row["source"] = identity(source)
            expected = None
            if expected_path:
                expected = expected_path.read_bytes()
                (directory / "expected.good").write_bytes(expected)
                row["expectedOutput"] = {"source": identity(expected_path), "bytes": identity(directory / "expected.good"),
                                         "text": expected.decode("utf-8")}
            if assembly_input:
                assembly = directory / "program.asm"
                assembly.write_bytes(source.read_bytes())
            else:
                (directory / "source.cow").write_bytes(source.read_bytes())
                cob, coo, assembly = (directory / ("program." + suffix) for suffix in ("cob", "coo", "asm"))
                includes = [f"-I{path}/" for path in (ROOT / "rt", ROOT / "rt/cpmz", ROOT, source.parent)]
                self.require_command("frontend", [self.selected["frontend"], *includes, source, cob], directory)
                self.require_command("backend", [self.selected["backend"], cob, coo], directory)
                self.require_command("linker", [self.selected["linker"], "-o", assembly, coo, RUNTIME], directory)
            row["assembly"] = identity(assembly)
            self.assemble(row, assembly, directory, expected=expected, bios=bios)
            row["sourcePreserved"] = identity(source) == row["source"]
            if not row["sourcePreserved"]:
                row["errors"].append("original source changed")
        except (OSError, ValueError, RuntimeError) as error:
            row["errors"].append(str(error))
        row["passed"] = not row["errors"]
        row["finishedAt"] = now()
        self.save()
        print(f"{'PASS' if row['passed'] else 'FAIL'} {name}", flush=True)

    def run(self):
        fixtures = native_fixtures()
        contextual = [(name, FIXTURES / (name + ".cow"), FIXTURES / (name + ".good"))
                      for name in ("unsigned-dword", "indexed-long", "intel-aliases")]
        all_fixtures = fixtures + contextual
        self.receipt["requiredNativeFixtures"] = [name for name, _, _ in fixtures]
        self.receipt["requiredContexts"] = [name for name, _, _ in contextual]
        self.receipt["sourceInputs"] = source_inventory(all_fixtures, self.args.extra_assembly)
        self.selected = self.tools()
        for name, source, expected in all_fixtures:
            self.case(name, source, expected)
        self.case("bios", ROOT / "tools/cpmemu/biosbdos.z80", assembly_input=True, bios=True)
        for index, source in enumerate(self.args.extra_assembly):
            self.case(f"extra-{index + 1:02d}-{re.sub(r'[^A-Za-z0-9_-]', '_', source.stem)}",
                      source, assembly_input=True)
        after = source_inventory(all_fixtures, self.args.extra_assembly)
        self.receipt["sourceInputsPreserved"] = after == self.receipt["sourceInputs"]
        self.receipt["sourceAfter"] = source_identity()
        self.receipt["sourceRefPreserved"] = all(self.receipt["sourceAfter"][key] == self.receipt["source"][key]
                                                 for key in ("commit", "tree"))
        self.receipt["toolsPreserved"] = all(identity(path) == self.receipt["tools"][role]
                                              for role, path in self.selected.items()) and identity(RUNTIME) == self.receipt["runtime"]
        for key in ("sourceInputsPreserved", "sourceRefPreserved", "toolsPreserved"):
            if not self.receipt[key]:
                self.receipt["errors"].append(key + " failed")
        cases = self.receipt["cases"]
        self.receipt["summary"] = {"nativeFixtures": len(fixtures), "contexts": len(contextual), "biosCases": 1,
                                   "extraAssemblies": len(self.args.extra_assembly), "passed": sum(row["passed"] for row in cases),
                                   "failed": sum(not row["passed"] for row in cases), "skipped": 0,
                                   "executions": sum("execution" in row.get(role, {}) for row in cases for role in ("owned", "reference"))}
        self.receipt.update(complete=True, passed=all(row["passed"] for row in cases) and not self.receipt["errors"], finishedAt=now())
        self.save()
        print(json.dumps({"receipt": str(self.output / "receipt.json"), "passed": self.receipt["passed"],
                          "summary": self.receipt["summary"]}, indent=2))
        return 0 if self.receipt["passed"] else 1


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--assembler", type=Path, help="explicit already-built owned Z80 executable")
    parser.add_argument("--no-build", action="store_true", help="reuse and hash a separately qualified native build")
    parser.add_argument("--output", type=Path, default=ROOT / ".obj/cowasmz80-qualification")
    parser.add_argument("--extra-assembly", type=Path, action="append", default=[], help="also validate/compare an existing compiler-family Z80 assembly; build-only evidence")
    parser.add_argument("--jobs", type=int, default=4)
    parser.add_argument("--execution-timeout", type=float, default=10)
    parser.add_argument("--compiler-timeout", type=float, default=120)
    parser.add_argument("--build-timeout", type=float, default=1800)
    args = parser.parse_args(argv)
    if any(value <= 0 for value in (args.jobs, args.execution_timeout, args.compiler_timeout, args.build_timeout)):
        parser.error("job count and timeouts must be positive")
    args.extra_assembly = [path.resolve() for path in args.extra_assembly]
    qualification = None
    try:
        qualification = Qualification(args)
        return qualification.run()
    except (OSError, ValueError, RuntimeError, subprocess.SubprocessError) as error:
        if qualification is not None:
            qualification.receipt["errors"].append(str(error))
            qualification.receipt["finishedAt"] = now()
            qualification.save()
        print(f"Z80 qualification failed: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
