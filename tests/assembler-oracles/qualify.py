#!/usr/bin/env python3
"""Opt-in A04a comparisons of reviewed Z80 fixtures, never a build provider.

Every expected byte comes from z80_cases.py's independent ISA/layout facts.
The reference tool must be the externally built pinned, no-Lua package.
Neither its accepted-invalid inputs nor its publication behavior define
Cowgol's contract. All tool files remain isolated under a fresh receipt.
"""

from __future__ import annotations

import argparse
import hashlib
import importlib.util
import json
import math
import os
from pathlib import Path
import platform
import re
import shutil
import signal
import subprocess
import sys
import tempfile
import tarfile
import time


ROOT = Path(__file__).resolve().parents[2]
PIN = "ccc7c1747cead633fe82ae9a0922254683e5bc90"
SOURCE_TREE = "8ba3343ee82974d158825d06d0a6f36ee8fa3e31"
SOURCE_INVENTORY_SHA256 = "449d84c2f9a9e4dbd0aef7f1c4fbc93d1be8e3a9ea0a107d939e970c79904884"
FLAGS = ["--nologo", "--syntax=aFw", "--color=off", "--fullpath=on",
         "--msg=all", "--utc", "--cleanonerror"]
OUTPUT_LIMIT = 1024 * 1024
PREVIOUS = {"program.bin": b"previous published image\n",
            "program.lst": b"previous published listing\n",
            "program.json": b"previous published metadata\n"}


def sha256(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def file_record(path: Path) -> dict:
    data = path.read_bytes()
    return {"size": len(data), "sha256": sha256(data)}


def write_json(path: Path, value) -> None:
    path.write_text(json.dumps(value, indent=2, sort_keys=True) + "\n")


def module(path: Path, name: str):
    spec = importlib.util.spec_from_file_location(name, path)
    loaded = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(loaded)
    return loaded


def checked_child(root: Path, relative: str) -> Path:
    if not isinstance(relative, str) or not relative:
        raise ValueError("empty payload path")
    path = Path(relative)
    if path.is_absolute() or any(p in (".", "..") for p in path.parts):
        raise ValueError(f"unsafe payload path: {relative}")
    # Resolve the selected root as well as the child: macOS temporary paths
    # may traverse /var -> /private/var. Payload links remain checked below.
    root = root.resolve(strict=True)
    result = root / path
    if result.is_symlink() or not result.is_file() or root not in result.resolve().parents:
        raise ValueError(f"missing or unsafe payload: {relative}")
    return result


def check_package(package: Path) -> tuple[Path, dict]:
    package = package.resolve(strict=True)
    manifest_path = checked_child(package, "manifest.json")
    manifest = json.loads(manifest_path.read_text())
    if manifest.get("schemaVersion") != 1 or manifest.get("kind") != "cowgol-sjasmplus-native-oracle":
        raise ValueError("unsupported SjASMPlus oracle package")
    if manifest.get("source", {}).get("commit") != PIN:
        raise ValueError("SjASMPlus source is not the reviewed immutable pin")
    options = manifest.get("build", {}).get("options", {})
    if options.get("USE_LUA") != 0 or options.get("USE_BUNDLED_LUA") != 0:
        raise ValueError("SjASMPlus package must have Lua disabled")
    executable = manifest.get("executable", {})
    binary = checked_child(package, executable.get("path", ""))
    if file_record(binary) != {key: executable.get(key) for key in ("size", "sha256")}:
        raise ValueError("SjASMPlus executable hash/size mismatch")
    if not os.access(binary, os.X_OK):
        raise ValueError("SjASMPlus executable is not executable")
    payloads = manifest.get("payloads", [])
    if not isinstance(payloads, list):
        raise ValueError("invalid SjASMPlus payload inventory")
    names = [entry.get("path") for entry in payloads if isinstance(entry, dict)]
    required = {"sjasmplus", "sources.tar.gz", "LICENSE.md", "NOTICE.txt", "build.stdout",
                "build.stderr", "version.stdout", "version.stderr", "no-lua.asm",
                "no-lua.stdout", "no-lua.stderr"}
    if len(names) != len(payloads) or len(names) != len(set(names)) or not required.issubset(names):
        raise ValueError("incomplete or duplicate SjASMPlus payload inventory")
    for payload in payloads:
        path = checked_child(package, payload.get("path", ""))
        if file_record(path) != {key: payload.get(key) for key in ("size", "sha256")}:
            raise ValueError(f"SjASMPlus payload hash/size mismatch: {payload['path']}")
    if executable.get("path") != "sjasmplus" or executable.get("version") != "1.24.1":
        raise ValueError("unexpected SjASMPlus executable/version identity")
    version = (package / "version.stdout").read_bytes() + (package / "version.stderr").read_bytes()
    if version.decode().strip() != "1.24.1":
        raise ValueError("SjASMPlus version evidence disagrees")
    probe = manifest.get("noLuaProbe", {})
    if (type(probe.get("status")) is not int or probe["status"] == 0
            or probe.get("expectedDiagnostic") != "Unrecognized instruction: lua"
            or b"Unrecognized instruction: lua" not in (package / "no-lua.stderr").read_bytes()
            or (package / "no-lua.asm").read_bytes() != b"\torg 0\n\tlua\n\tendlua\n"):
        raise ValueError("missing or inconsistent runtime no-Lua evidence")
    for name in ("cxx", "make"):
        tool = manifest.get("build", {}).get("toolchain", {}).get(name, {})
        if (not tool.get("path") or not tool.get("version")
                or not re.fullmatch(r"[0-9a-f]{64}", tool.get("sha256", ""))):
            raise ValueError(f"missing {name} toolchain identity")
    source = manifest["source"]
    inventory = source.get("files")
    if not isinstance(inventory, list) or not inventory:
        raise ValueError("missing pinned source inventory")
    canonical = json.dumps(inventory, sort_keys=True, separators=(",", ":"), ensure_ascii=False).encode()
    if (source.get("tree") != SOURCE_TREE or source.get("manifestSha256") != SOURCE_INVENTORY_SHA256
            or sha256(canonical) != SOURCE_INVENTORY_SHA256):
        raise ValueError("source inventory differs from the reviewed pinned closure")
    expected_members = {"sjasmplus/" + entry["path"]: entry for entry in inventory}
    license_entry = expected_members.get("sjasmplus/LICENSE.md", {})
    if file_record(package / "LICENSE.md") != {key: license_entry.get(key) for key in ("size", "sha256")}:
        raise ValueError("standalone license differs from the pinned source notice")
    with tarfile.open(package / "sources.tar.gz", "r:gz") as archive:
        members = archive.getmembers()
        names = [entry.name for entry in members]
        if len(set(names)) != len(names) or set(names) != set(expected_members):
            raise ValueError("source archive member inventory disagrees")
        for member in members:
            expected = expected_members[member.name]
            if not member.isfile() or member.size != expected["size"] or member.size > 8 * 1024 * 1024:
                raise ValueError(f"invalid source archive member: {member.name}")
            data = archive.extractfile(member).read()
            if sha256(data) != expected["sha256"]:
                raise ValueError(f"source archive differs from pinned input: {member.name}")
    return binary, manifest


def clean_environment(work: Path) -> dict[str, str]:
    # No SJASMPLUSOPTS, shell startup, locale-specific formatting, or host
    # include-path settings are inherited by the external assembler.
    return {"PATH": os.environ.get("PATH", os.defpath), "LC_ALL": "C",
            "LANG": "C", "TZ": "UTC", "TMPDIR": str(work)}


def run_command(command: list[str], work: Path, timeout: float = 10,
                output_limit: int = OUTPUT_LIMIT) -> dict:
    """Retain finite diagnostics and kill the process group on a breached bound."""
    if not math.isfinite(timeout) or not 0 < timeout <= 60 or output_limit <= 0:
        raise ValueError("process bounds must be finite and positive; timeout at most 60s")
    stdout, stderr = work / "stdout.log", work / "stderr.log"
    started = time.monotonic()
    reason = None
    with stdout.open("wb") as out, stderr.open("wb") as err:
        process = subprocess.Popen(command, cwd=work, env=clean_environment(work),
                                   stdout=out, stderr=err, start_new_session=True)
        while process.poll() is None:
            if time.monotonic() - started > timeout:
                reason = "timeout"
            elif stdout.stat().st_size + stderr.stat().st_size > output_limit:
                reason = "diagnostic-limit"
            if reason:
                try:
                    os.killpg(process.pid, signal.SIGKILL)
                except ProcessLookupError:
                    pass
                except PermissionError:
                    # Darwin can deny a group signal when only a zombie is
                    # left. Reap an exited child, then require the group to be
                    # gone. Probe without delivering a signal to a reused ID.
                    if process.poll() is None:
                        raise
                    try:
                        os.killpg(process.pid, 0)
                    except ProcessLookupError:
                        pass
                    else:
                        raise
                process.wait(timeout=5)
                break
            time.sleep(0.01)
        code = process.wait(timeout=5)
    total = stdout.stat().st_size + stderr.stat().st_size
    if total > output_limit:
        reason = reason or "diagnostic-limit"
        # Preserve a bounded prefix and the exact observed pre-truncation size.
        remaining = output_limit
        for path in (stdout, stderr):
            with path.open("r+b") as stream:
                size = min(path.stat().st_size, remaining)
                stream.truncate(size)
                remaining -= size
    return {"command": command, "returncode": code, "termination": reason,
            "seconds": round(time.monotonic() - started, 6),
            "diagnosticBytesObserved": total,
            "stdout": file_record(stdout), "stderr": file_record(stderr),
            "environment": {"LC_ALL": "C", "LANG": "C", "TZ": "UTC",
                            "SJASMPLUSOPTS": None}}


def validate_case(case: dict) -> None:
    if not re.fullmatch(r"[a-z0-9][a-z0-9-]*", case.get("id", "")):
        raise ValueError("unsafe or missing case id")
    for key in ("owned_source", "reference_source", "category", "rationale"):
        if not isinstance(case.get(key), str) or not case[key]:
            raise ValueError(f"{case['id']}: missing {key}")
    for prefix in ("owned", "reference"):
        if case.get(prefix + "_status") not in ("success", "reject"):
            raise ValueError(f"{case['id']}: invalid {prefix} status")
    original_lines = case["owned_source"].splitlines()
    mapping = case.get("line_map", [])
    if len(mapping) != len(case["reference_source"].splitlines()):
        raise ValueError(f"{case['id']}: incomplete source line mapping")
    if any(type(n) is not int or n < 1 or n > len(original_lines) for n in mapping):
        raise ValueError(f"{case['id']}: invalid original source line")
    if case["reference_source"] != case["owned_source"] and not case.get("translation_rules"):
        raise ValueError(f"{case['id']}: unrecorded derivative source")
    if case["owned_status"] == "success":
        bytes.fromhex(case["expected_hex"])
    if case["reference_status"] == "success":
        bytes.fromhex(case.get("reference_hex", case.get("expected_hex", "")))


def mismatch(actual: bytes, expected: bytes, case: dict) -> dict | None:
    if actual == expected:
        return None
    offset = next((i for i, (a, b) in enumerate(zip(actual, expected)) if a != b),
                  min(len(actual), len(expected)))
    span = next((item for item in case.get("byte_spans", [])
                 if item["offset"] <= offset < item["offset"] + item["length"]), None)
    return {"offset": offset, "actualSize": len(actual), "expectedSize": len(expected),
            "actualByte": actual[offset] if offset < len(actual) else None,
            "expectedByte": expected[offset] if offset < len(expected) else None,
            "sourceSpan": span, "originalSourceSha256": sha256(case["owned_source"].encode())}


def symbol_values(work: Path, kind: str, source: str) -> dict[str, int]:
    if kind == "reference":
        values = {}
        for line in (work / "program.sym").read_text().splitlines():
            match = re.fullmatch(r"([^\s:]+):\s+EQU\s+0x([0-9a-fA-F]+)", line.strip())
            if match:
                values[match.group(1).upper()] = int(match.group(2), 16)
        return values
    metadata = json.loads((work / "program.json").read_text())
    values = {key.upper(): value for key, value in metadata["symbols"].items()
              if value is not None}
    lines = source.splitlines()
    for line in (work / "program.lst").read_text().splitlines():
        match = re.match(r"(\d+):\s+([0-9a-fA-F]{4,8}):", line)
        if not match:
            continue
        number, address = int(match.group(1)), int(match.group(2), 16)
        if number <= len(lines):
            label = re.match(r"^([A-Za-z_][A-Za-z_0-9]*):(?:\s|$)", lines[number - 1])
            if label:
                values[label.group(1).upper()] = address
    return values


def assemble_case(case: dict, kind: str, binary: Path, work: Path,
                  timeout: float, *, original: bool = False) -> dict:
    work.mkdir()
    source = case["owned_source" if original else kind + "_source"]
    (work / "program.asm").write_bytes(source.encode())
    expected_status = case["original_reference_status"] if original else case[kind + "_status"]
    if kind == "owned" and expected_status == "reject":
        for name, previous in PREVIOUS.items():
            (work / name).write_bytes(previous)
    if kind == "owned":
        command = [str(binary), "program.asm", "-o", "program.bin", "-l", "program.lst",
                   "-m", "program.json"]
    else:
        command = [str(binary), *FLAGS, "--raw=program.bin", "--lst=program.lst",
                   "--sym=program.sym", "program.asm"]
    result = run_command(command, work, timeout)
    result["expectedStatus"] = expected_status
    result["source"] = file_record(work / "program.asm")
    problems = []
    if result["termination"]:
        problems.append(result["termination"])
    if expected_status == "success":
        if result["returncode"] != 0:
            problems.append("unexpected nonzero exit")
        image = work / "program.bin"
        if not image.is_file():
            problems.append("missing output image despite successful expectation")
        else:
            wanted = bytes.fromhex(case.get("reference_hex", case.get("expected_hex", ""))
                                   if kind == "reference" else case["expected_hex"])
            result["byteMismatch"] = mismatch(image.read_bytes(), wanted, case)
            if result["byteMismatch"]:
                problems.append("independent expected bytes disagree")
        try:
            values = symbol_values(work, kind, source)
            result["observedSymbols"] = values
            for name, expected in case.get("expected_symbols", {}).items():
                if values.get(name.upper()) != expected:
                    problems.append(f"symbol {name} differs from independently expected {expected}")
            if kind == "owned":
                meta = json.loads((work / "program.json").read_text())
                if meta.get("architecture") != "z80" or meta.get("schemaVersion") != 1:
                    problems.append("invalid owned metadata architecture/schema")
                if meta.get("origin") != case.get("expected_origin", 0x100):
                    problems.append("owned origin disagrees with independently expected address")
                if image.is_file() and (meta.get("imageSize") != image.stat().st_size
                                       or meta.get("imageEnd", 0) - meta.get("origin", 0) != image.stat().st_size):
                    problems.append("owned metadata extent disagrees with actual output")
                result["layout"] = meta
        except (OSError, ValueError, KeyError) as error:
            problems.append(f"missing or invalid layout/symbol evidence: {error}")
    else:
        if result["returncode"] != 1:
            problems.append("expected diagnosed rejection exit 1, not success or a crash")
        diagnostic = case.get(kind + "_diagnostic") if not original else None
        logs = (work / "stdout.log").read_text(errors="replace") + (work / "stderr.log").read_text(errors="replace")
        located_error = (r"program\.asm:\d+:\s+error" if kind == "owned"
                         else r"program\.asm\(\d+\):\s+error:")
        if not re.search(located_error, logs, flags=re.IGNORECASE):
            problems.append("rejection lacks an error located in the original input")
        if diagnostic and diagnostic.lower() not in logs.lower():
            problems.append("expected diagnostic not observed")
        if kind == "owned":
            preserved = all((work / name).is_file() and (work / name).read_bytes() == previous
                            for name, previous in PREVIOUS.items())
            result["previousOutputsPreserved"] = preserved
            if not preserved:
                problems.append("rejected owned input modified earlier output")
    result["outputs"] = {name: file_record(work / name)
                         for name in ("program.bin", "program.lst", "program.json", "program.sym")
                         if (work / name).is_file()}
    result["problems"] = problems
    result["passed"] = not problems
    write_json(work / "result.json", result)
    return result


def git_identity() -> dict:
    def git(*args):
        return subprocess.check_output(["git", "-C", str(ROOT), *args], text=True).strip()
    return {"commit": git("rev-parse", "HEAD"), "tree": git("rev-parse", "HEAD^{tree}"),
            "trackedChanges": git("status", "--short", "--untracked-files=no"),
            "fixtureSha256": sha256((ROOT / "tests/assembler-oracles/z80_cases.py").read_bytes()),
            "runnerSha256": sha256(Path(__file__).read_bytes()),
            "assemblerSourceSha256": sha256((ROOT / "src/cowasm/archz80.cow").read_bytes())}


def write_failure_control(reference: Path, stage: Path, timeout: float) -> dict:
    """A blocked raw destination must fail, preserve input and remain a directory.

    This tests the real I/O failure independently of legal source encoding.
    No platform-specific /dev/full or inferred zero-exit success is needed.
    """
    work = stage / "output-write-control"
    work.mkdir()
    source = b"\torg 100h\n\tnop\n\tend\n"
    (work / "program.asm").write_bytes(source)
    (work / "blocked.bin").mkdir()
    (work / "blocked.bin/previous").write_bytes(b"previous")
    result = run_command([str(reference), *FLAGS, "--raw=blocked.bin", "program.asm"], work, timeout)
    result["sourcePreserved"] = ((work / "program.asm").is_file()
                                 and (work / "program.asm").read_bytes() == source)
    result["destinationPreserved"] = ((work / "blocked.bin/previous").is_file()
                                      and (work / "blocked.bin/previous").read_bytes() == b"previous")
    result["writeErrorObserved"] = "error: opening file for write: blocked.bin" in (work / "stderr.log").read_text(errors="replace")
    result["passed"] = (result["returncode"] == 1 and not result["termination"] and result["writeErrorObserved"]
                        and result["sourcePreserved"] and result["destinationPreserved"])
    write_json(work / "result.json", result)
    return result


def qualify(package: Path, owned: Path, output: Path, timeout: float = 10) -> dict:
    if not math.isfinite(timeout) or timeout <= 0 or timeout > 60:
        raise ValueError("timeout must be in (0, 60] seconds")
    reference, manifest = check_package(package)
    owned = owned.resolve(strict=True)
    if not owned.is_file() or not os.access(owned, os.X_OK):
        raise ValueError("missing executable owned assembler")
    cases = module(Path(__file__).with_name("z80_cases.py"), "z80_oracle_cases").cases()
    ids = set()
    for case in cases:
        validate_case(case)
        if case["id"] in ids:
            raise ValueError("duplicate fixture id")
        ids.add(case["id"])
    if not cases:
        raise ValueError("empty requested oracle cohort")
    output = output.absolute()
    if os.path.lexists(output):
        raise FileExistsError(f"refusing to overwrite previous qualification: {output}")
    output.parent.mkdir(parents=True, exist_ok=True)
    stage = Path(tempfile.mkdtemp(prefix=f".{output.name}-staging-", dir=output.parent))
    try:
        write_json(stage / "sjasmplus-manifest.json", manifest)
        write_json(stage / "cases.json", cases)
        receipt = {"schemaVersion": 1, "scope": "A04a optional native reviewed-fixture Z80 oracle",
                   "cowgol": git_identity(), "host": {"system": platform.system(),
                   "architecture": platform.machine(), "python": platform.python_version()},
                   "ownedExecutable": {"path": str(owned), **file_record(owned)},
                   "referenceExecutable": {"path": str(reference), **file_record(reference)},
                   "sourcePin": PIN, "referenceFlags": FLAGS, "cases": [],
                   "exclusions": ["production assembler selection", "arbitrary assembly translation",
                                  "WASM package", "private corpus adoption", "physical hardware"]}
        for case in cases:
            work = stage / case["id"]
            work.mkdir()
            row = {"id": case["id"], "category": case["category"],
                   "rationale": case["rationale"], "translationRules": case["translation_rules"],
                   "referenceLineToOriginal": case["line_map"],
                   "owned": assemble_case(case, "owned", owned, work / "owned", timeout),
                   "reference": assemble_case(case, "reference", reference, work / "reference", timeout)}
            if "original_reference_status" in case:
                row["originalReference"] = assemble_case(case, "reference", reference,
                                                         work / "original-reference", timeout, original=True)
            row["passed"] = all(value["passed"] for key, value in row.items()
                                if key in ("owned", "reference", "originalReference"))
            row["strictByteComparison"] = (case["owned_status"] == case["reference_status"] == "success"
                                          and case.get("reference_hex", case["expected_hex"]) == case["expected_hex"])
            receipt["cases"].append(row)
            print(f"{'PASS' if row['passed'] else 'FAIL'} {case['id']}", flush=True)
        receipt["writeFailureControl"] = write_failure_control(reference, stage, timeout)
        receipt["summary"] = {"cases": len(cases), "passed": sum(r["passed"] for r in receipt["cases"]),
                              "strictByteComparisons": sum(r["strictByteComparison"] and r["passed"] for r in receipt["cases"]),
                              "characterizations": sum(r["category"] == "characterization" for r in receipt["cases"])}
        receipt["passed"] = all(r["passed"] for r in receipt["cases"]) and receipt["writeFailureControl"]["passed"]
        write_json(stage / "receipt.json", receipt)
        builder = module(ROOT / "scripts/build-sjasmplus-oracle.py", "sjasmplus_oracle_builder")
        builder.publish_directory(stage, output)
        stage = None
        return receipt
    except Exception as error:
        # A failed comparison is evidence. Keep raw child files even when an
        # unexpected I/O/metadata error prevents completion of the full cohort.
        if stage is not None:
            write_json(stage / "fatal-error.json", {"passed": False, "error": str(error),
                                                    "type": type(error).__name__})
            print(f"incomplete failed attempt retained at {stage}", file=sys.stderr)
            stage = None
        raise
    finally:
        if stage is not None:
            shutil.rmtree(stage)


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--sjasmplus-package", required=True, type=Path)
    parser.add_argument("--owned-assembler", required=True, type=Path)
    parser.add_argument("--output-dir", required=True, type=Path)
    parser.add_argument("--timeout", type=float, default=10)
    args = parser.parse_args()
    try:
        receipt = qualify(args.sjasmplus_package, args.owned_assembler, args.output_dir, args.timeout)
    except (OSError, ValueError, RuntimeError, tarfile.TarError, subprocess.SubprocessError) as error:
        print(f"oracle qualification failed: {error}", file=sys.stderr)
        return 2
    print(json.dumps(receipt["summary"], sort_keys=True))
    return 0 if receipt["passed"] else 1


if __name__ == "__main__":
    raise SystemExit(main())
