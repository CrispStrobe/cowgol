#!/usr/bin/env python3
"""Measure and execute the owned Z80 assembler on both native CP/M hosts.

This gate builds the same archz80.cow source for 8080 and Z80 guests, checks
its actual static image/workspace capacity, and executes seven independently
specified finite assembler cases on each guest. The optional native cpmemu
loads a COM directly and emulates BDOS against host files; this is explicitly
not a real CCP/OS disk-boot or physical-hardware qualification.

By default, reuse already-built tools and fail if any prerequisite is absent.
Use --build to run the recorded native build targets first. A supplied owned
assembler is an explicit input and is never silently rebuilt by this script.

Example after building the recorded prerequisites:
    python3 tests/cowasmz80/qualify-hosted.py --no-build \
        --assembler bin/cowasm-for-z80-with-nncgen \
        --output .obj/cowasmz80-hosted-attempt1

The output directory must not exist. Every command and case is checkpointed;
a failure leaves its logs, artifacts and partial receipt for inspection.
"""

from __future__ import annotations

import argparse
from datetime import datetime, timezone
import hashlib
import importlib.util
import json
import os
from pathlib import Path
import platform
import re
import signal
import subprocess
import sys
import time


ROOT = Path(__file__).resolve().parents[2]
SOURCE = ROOT / "src/cowasm/archz80.cow"
TPA_END = 0xe400
BUILD_TARGETS = [
    "bin/cowfe-for-16bit-with-nncgen",
    "bin/cowbe-for-z80-with-ncgen",
    "bin/cowbe-for-8080-with-ncgen",
    "bin/cowlink-for-ncpmz-with-ncgen",
    "bin/cowlink-for-ncpm-with-ncgen",
    "rt/cpmz/+cowgolcoo",
    "rt/cpm/+cowgolcoo",
    "bin/zmac",
    "bin/cpmemu",
]
TOOL_PATHS = {
    "frontend": (
        "bin/cowfe-for-16bit-with-nncgen",
        ".obj/src/cowfe/+cowfe-for-16bit-with-nncgen/cowfe-for-16bit-with-nncgen",
    ),
    "backendZ80": (
        "bin/cowbe-for-z80-with-ncgen",
        ".obj/src/cowbe/+cowbe-for-z80-with-ncgen/cowbe-for-z80-with-ncgen",
    ),
    "backend8080": (
        "bin/cowbe-for-8080-with-ncgen",
        ".obj/src/cowbe/+cowbe-for-8080-with-ncgen/cowbe-for-8080-with-ncgen",
    ),
    "linkerZ80": (
        "bin/cowlink-for-ncpmz-with-ncgen",
        ".obj/src/cowlink/+cowlink-for-ncpmz-with-ncgen/cowlink-for-ncpmz-with-ncgen",
    ),
    "linker8080": (
        "bin/cowlink-for-ncpm-with-ncgen",
        ".obj/src/cowlink/+cowlink-for-ncpm-with-ncgen/cowlink-for-ncpm-with-ncgen",
    ),
    "referenceAssembler": ("bin/zmac", ".obj/third_party/zmac/+zmac/zmac"),
    "referenceEmulator": ("bin/cpmemu", ".obj/tools/cpmemu/+cpmemu/cpmemu"),
}
VALID_SOURCE = """org 100h
ld sp,TOP+128
ld a,42
rst 0
dword 4294967295,2147483648,-2147483648,4294967295/3
ld b,(ix-128)
set 7,(iy+127)
TOP:
ws equ TOP+128
LOMEM equ ws+8
end
"""
VALID_BYTES = bytes.fromhex(
    "319d013e2ac7 ffffffff 00000080 00000080 55555555 dd4680 fdcb7ffe"
)
INVALID_SOURCE = "org 100h\nld a,4294967295\nend\n"
SHRINKING_SOURCE = """org 100h
db 10/(finish-258)
if 1-enabled
ds 1
endif
finish: ret
enabled equ gate
gate equ 1
end
"""
# On an intermediate pass finish=258; after the conditional shrinks it is 257.
# The final quotient is -10, followed by RET. No retained-assembler output is
# used as the expected result for any of the guest execution cases.
SHRINKING_BYTES = bytes.fromhex("f6c9")
COMPATIBILITY_SOURCE = """org 100h
assert __end-__start == 8
assert __start+8 <= __end
assert __start
assert -1 <= 4294967295
assert 4294967295 == 4294967295
__start:
mvi a,42
sta __value
mvi m,255
__value: db 0
__end: ret
defm "Ab$'c""D",0
defm 'E"f''G',255
end
"""
# MVI A,42; STA 0107h; MVI M,255; DB 0; RET, then exact quoted data.
# Assertions emit no bytes; quoted strings preserve case and both delimiters.
COMPATIBILITY_BYTES = bytes.fromhex("3e2a 320701 36ff 00 c9 4162242763224400 4522662747ff")
FALSE_ASSERTIONS = {
    "false-assert-equality": "org 100h\nassert __value == -1\n__value equ 4294967295\nend\n",
    "false-assert-ordering": "org 100h\nassert __value <= -1\n__value equ 4294967295\nend\n",
}
BATCH_PROMOTION_SOURCE = ("org 100h\n" + "jr far\n" * 130
                          + "jr nz,near\nnop\nnear:\n"
                          + ("db " + ",".join(["0"] * 16) + "\n") * 16
                          + "far: ret\nend\n")
# 130 JP instructions target 0389h. The following conditional JR stays short
# with displacement +1, followed by NOP, 256 initialized bytes and RET.
BATCH_PROMOTION_BYTES = bytes.fromhex("c38903") * 130 + bytes.fromhex("200100") + bytes(256) + b"\xc9"
LIMITATIONS = [
    "Execution uses optional native cpmemu with direct COM loading and host-backed BDOS, not real CCP/OS disk boot.",
    "Only the seven finite assembler inputs per guest host are executed; unrestricted self-assembly or corpus-sized inputs are not qualified.",
    "Measured guest images are qualification artifacts, not new default build exports.",
]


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
    return {
        "commit": git("rev-parse", "HEAD"),
        "tree": git("rev-parse", "HEAD^{tree}"),
        "dirty": bool(status),
        "status": status,
        "referenceAssemblerTree": git("rev-parse", "HEAD:third_party/zmac"),
        "referenceEmulatorTree": git("rev-parse", "HEAD:tools/cpmemu"),
        "referenceCpuTree": git("rev-parse", "HEAD:third_party/z80ex"),
    }


def source_inventory():
    paths = {SOURCE, Path(__file__).resolve(), ROOT / "scripts/compile-retro.py",
             ROOT / "scripts/assemble-8080.py", ROOT / "src/toolchains.py",
             ROOT / "src/build.py", ROOT / "Makefile", ROOT / "build.py",
             ROOT / "config.py", ROOT / "native_targets.py"}
    for folder in ("src/cowasm", "src/cowfe", "src/cowbe", "src/cowlink",
                   "src/cowwrap", "bootstrap", "include", "rt/cpm",
                   "rt/cpmz", "rt/cgen", "tools/newgen", "build"):
        paths.update(path for path in (ROOT / folder).rglob("*")
                     if path.is_file() and "__pycache__" not in path.parts)
    paths.update((ROOT / "rt").glob("*.coh"))
    paths.update((ROOT / "scripts").glob("*.lua"))
    paths.update((ROOT / "src").glob("*.tab"))
    return {relative(path): identity(path) for path in sorted(paths)}


def require(condition, message):
    if not condition:
        raise ValueError(message)


def unique_members(pairs):
    result = {}
    for name, value in pairs:
        if name in result:
            raise ValueError(f"duplicate metadata member: {name}")
        result[name] = value
    return result


def resolve_tool(name, candidates):
    for candidate in candidates:
        path = ROOT / candidate
        if path.is_file() and os.access(path, os.X_OK):
            return path.resolve()
    raise FileNotFoundError(f"missing executable {name}; checked: {', '.join(candidates)}")


class Qualification:
    def __init__(self, output, timeout, report):
        self.output = output
        self.timeout = timeout
        self.report = report
        (output / "commands").mkdir()
        self.save()

    def save(self):
        temporary = self.output / "qualification.json.tmp"
        temporary.write_text(json.dumps(self.report, indent=2) + "\n")
        temporary.replace(self.output / "qualification.json")

    def command(self, label, arguments):
        arguments = [str(argument) for argument in arguments]
        index = len(self.report["commands"])
        prefix = self.output / "commands" / f"{index:03d}-{label}"
        stdout_path = prefix.with_suffix(".stdout")
        stderr_path = prefix.with_suffix(".stderr")
        stdout_path.write_bytes(b"")
        stderr_path.write_bytes(b"")
        record = {
            "label": label, "arguments": arguments, "cwd": str(ROOT),
            "startedAt": now(), "status": "running",
            "stdout": str(stdout_path.relative_to(self.output)),
            "stderr": str(stderr_path.relative_to(self.output)),
        }
        self.report["commands"].append(record)
        self.save()
        started = time.monotonic()
        process = None
        try:
            process = subprocess.Popen(arguments, cwd=ROOT, stdout=subprocess.PIPE,
                                       stderr=subprocess.PIPE, start_new_session=(os.name == "posix"))
            try:
                stdout, stderr = process.communicate(timeout=self.timeout)
            except subprocess.TimeoutExpired:
                if os.name == "posix":
                    os.killpg(process.pid, signal.SIGKILL)
                else:
                    process.kill()
                stdout, stderr = process.communicate()
                stdout_path.write_bytes(stdout)
                stderr_path.write_bytes(stderr)
                record["timedOut"] = True
                raise TimeoutError(f"{label} exceeded {self.timeout} seconds")
            stdout_path.write_bytes(stdout)
            stderr_path.write_bytes(stderr)
            record["returncode"] = process.returncode
            require(process.returncode == 0, f"{label} failed with status {process.returncode}; see recorded logs")
            record["status"] = "passed"
            return stdout.decode("utf-8", errors="replace")
        except Exception as error:
            record["status"] = "failed"
            record["error"] = str(error)
            raise
        finally:
            record["durationSeconds"] = time.monotonic() - started
            record["finishedAt"] = now()
            if process is not None:
                record["returncode"] = process.returncode
            self.save()

    def case(self, row, name, work, source, check):
        case_dir = work / name
        case_dir.mkdir()
        source_path = case_dir / "input.asm"
        source_path.write_text(source)
        record = {"id": name, "status": "running", "source": identity(source_path)}
        row["cases"].append(record)
        self.save()
        try:
            check(case_dir, record)
            record["status"] = "passed"
        except Exception as error:
            record["status"] = "failed"
            record["error"] = str(error)
            raise
        finally:
            record["artifacts"] = [identity(path) for path in sorted(case_dir.iterdir()) if path.is_file()]
            self.save()


def load_retro_validator():
    spec = importlib.util.spec_from_file_location("cowasm_hosted_retro", ROOT / "scripts/compile-retro.py")
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


def completed(stdout):
    require("Finished with" in stdout and "error" not in stdout,
            "guest did not report successful assembler completion")


def record_file_bytes(actual, expected):
    # These runtimes write complete 128-byte CP/M records. Permit exactly the
    # final record's zero fill, not extra records or arbitrary trailing bytes.
    expected_size = ((len(expected) + 127) // 128) * 128
    require(len(actual) == expected_size, "guest file has an unexpected CP/M record count")
    require(actual[:len(expected)] == expected, "guest output does not match independently expected bytes")
    require(not any(actual[len(expected):]), "unexpected nonzero bytes after guest image")
    return actual


def expected_file(path, expected):
    return record_file_bytes(path.read_bytes(), expected)


def metadata_file(path, expected):
    actual = path.read_bytes()
    # WriteMetadata emits JSON followed only by the file runtime's zero fill;
    # it does not append a text EOF marker. Check the same record-size contract
    # before parsing, including rejection of an appended all-zero record.
    payload = actual.rstrip(b"\0")
    record_file_bytes(actual, payload)
    metadata = json.loads(payload.decode(), object_pairs_hook=unique_members)
    # Python equality treats True == 1 and 29.0 == 29. Canonical JSON keeps
    # those distinct and rejects nonfinite numeric tokens explicitly.
    require(json.dumps(metadata, sort_keys=True, allow_nan=False)
            == json.dumps(expected, sort_keys=True, allow_nan=False),
            "guest metadata differs from independent layout oracle")
    return metadata


def qualify_host(gate, tools, owned, host, runtime, backend, linker, retro):
    work = gate.output / host
    work.mkdir()
    row = {"host": host, "status": "running", "cases": [],
           "runtime": identity(runtime), "source": identity(SOURCE),
           "executionRoute": LIMITATIONS[0]}
    gate.report["hosts"].append(row)
    gate.save()
    try:
        cob, coo, assembly, image_path = [work / f"assembler.{suffix}" for suffix in ("cob", "coo", "asm", "cim")]
        runtime_directory = ROOT / "rt" / ("cpmz" if host == "cpmz80" else "cpm")
        gate.command(host + "-frontend", [tools["frontend"], f"-I{ROOT / 'rt'}/",
                                          f"-I{runtime_directory}/", SOURCE, cob])
        gate.command(host + "-backend", [backend, cob, coo])
        link_output = gate.command(host + "-linker", [linker, "-o", assembly, coo, runtime])
        listing = gate.command(host + "-zmac", [tools["referenceAssembler"], "-j", "-m", "-l",
                                                "-z" if host == "cpmz80" else "-8",
                                                "-o", image_path, assembly])
        image = image_path.read_bytes()
        top = retro.parse_top(listing)
        retro.validate_cpm(image, assembly.read_text(), TPA_END, expected_top=top)
        matches = re.findall(r"#0: (\d+) bytes", link_output)
        require(len(matches) == 1, "linker must report exactly one workspace size")
        workspace = int(matches[0])
        workspace_end = top + 128 + workspace
        row.update({
            "assembly": identity(assembly), "image": identity(image_path),
            "top": top, "initialSP": image[1] | (image[2] << 8),
            "workspaceBytes": workspace, "workspaceEnd": workspace_end,
            "allocatorHeadroomBelowTpaEnd": TPA_END - workspace_end,
            "tpaEnd": TPA_END, "staticLayoutValidated": True,
        })
        gate.save()
        if host == "cpmz80":
            owned_image, metadata = work / "assembler.owned.bin", work / "assembler.owned.json"
            gate.command(host + "-owned", [owned, assembly, "-o", owned_image, "-m", metadata])
            require(owned_image.read_bytes() == image, "owned and retained assemblers differ on the guest tool image")
            row["ownedAssemblerExactImageBytes"] = True
            row["ownedImage"] = identity(owned_image)
            row["ownedMetadata"] = identity(metadata)
            gate.save()

        def execute(case_dir, name):
            return gate.command(host + "-" + name, [tools["referenceEmulator"], "-p", f"A={case_dir}",
                                                     "--", image_path, "INPUT.ASM", "-o", "OUTPUT.BIN",
                                                     "-m", "LAYOUT.JSN"])

        def valid_case(case_dir, record):
            completed(execute(case_dir, "valid"))
            emitted = expected_file(case_dir / "output.bin", VALID_BYTES)
            expected_metadata = {
                "schemaVersion": 1, "architecture": "z80", "origin": 256,
                "imageEnd": 285, "imageSize": 29, "initialSP": 413,
                "symbols": {"TOP": 285, "WS": 413, "LOMEM": 421},
                "stackBytes": 128, "workspaceBytes": 8,
            }
            metadata = metadata_file(case_dir / "layout.jsn", expected_metadata)
            record.update({"completed": True, "expectedImageHex": VALID_BYTES.hex(),
                           "fileBytes": len(emitted), "metadata": metadata})

        gate.case(row, "wide-indexed-valid", work, VALID_SOURCE, valid_case)
        valid_dir = work / "wide-indexed-valid"

        def invalid_case(case_dir, record):
            previous_image = (valid_dir / "output.bin").read_bytes()
            previous_metadata = (valid_dir / "layout.jsn").read_bytes()
            (case_dir / "output.bin").write_bytes(previous_image)
            (case_dir / "layout.jsn").write_bytes(previous_metadata)
            stdout = execute(case_dir, "invalid-wide-byte")
            require("INPUT.ASM:2:" in stdout and "byte value out of range" in stdout
                    and "Finished with" not in stdout, "guest did not report the expected located byte-range failure")
            require((case_dir / "output.bin").read_bytes() == previous_image,
                    "failed guest assembly replaced the prior image")
            require((case_dir / "layout.jsn").read_bytes() == previous_metadata,
                    "failed guest assembly replaced the prior metadata")
            record.update({"expectedDiagnostic": True, "priorImageAndMetadataPreserved": True,
                           "previousImageSha256": hashlib.sha256(previous_image).hexdigest(),
                           "previousMetadataSha256": hashlib.sha256(previous_metadata).hexdigest()})

        gate.case(row, "invalid-wide-byte", work, INVALID_SOURCE, invalid_case)

        def shrinking_case(case_dir, record):
            completed(execute(case_dir, "shrinking-forward-division"))
            expected_file(case_dir / "output.bin", SHRINKING_BYTES)
            metadata = metadata_file(case_dir / "layout.jsn", {
                "schemaVersion": 1, "architecture": "z80", "origin": 256,
                "imageEnd": 258, "imageSize": 2, "initialSP": None,
                "symbols": {"TOP": None, "WS": None, "LOMEM": None},
                "stackBytes": None, "workspaceBytes": None,
            })
            record.update({"completed": True, "expectedImageHex": SHRINKING_BYTES.hex(),
                           "metadata": metadata})

        gate.case(row, "shrinking-forward-division", work, SHRINKING_SOURCE, shrinking_case)

        def compatibility_case(case_dir, record):
            completed(execute(case_dir, "intel-aliases-assertions"))
            emitted = expected_file(case_dir / "output.bin", COMPATIBILITY_BYTES)
            metadata = metadata_file(case_dir / "layout.jsn", {
                "schemaVersion": 1, "architecture": "z80", "origin": 256,
                "imageEnd": 279, "imageSize": 23, "initialSP": None,
                "symbols": {"TOP": None, "WS": None, "LOMEM": None},
                "stackBytes": None, "workspaceBytes": None,
            })
            record.update({"completed": True, "expectedImageHex": COMPATIBILITY_BYTES.hex(),
                           "fileBytes": len(emitted), "metadata": metadata})

        gate.case(row, "intel-aliases-assertions", work, COMPATIBILITY_SOURCE, compatibility_case)

        def false_assertion_case(case_dir, record):
            previous_image = (valid_dir / "output.bin").read_bytes()
            previous_metadata = (valid_dir / "layout.jsn").read_bytes()
            (case_dir / "output.bin").write_bytes(previous_image)
            (case_dir / "layout.jsn").write_bytes(previous_metadata)
            stdout = execute(case_dir, record["id"])
            require("INPUT.ASM:2:" in stdout and "assertion failed" in stdout
                    and "Finished with" not in stdout,
                    "guest did not report the expected located assertion failure")
            require((case_dir / "output.bin").read_bytes() == previous_image,
                    "failed guest assertion replaced the prior image")
            require((case_dir / "layout.jsn").read_bytes() == previous_metadata,
                    "failed guest assertion replaced the prior metadata")
            record.update({"expectedDiagnostic": True, "priorImageAndMetadataPreserved": True,
                           "previousImageSha256": hashlib.sha256(previous_image).hexdigest(),
                           "previousMetadataSha256": hashlib.sha256(previous_metadata).hexdigest()})

        for name, source in FALSE_ASSERTIONS.items():
            gate.case(row, name, work, source, false_assertion_case)

        def batch_promotion_case(case_dir, record):
            completed(execute(case_dir, "batch-forward-relaxation"))
            emitted = expected_file(case_dir / "output.bin", BATCH_PROMOTION_BYTES)
            metadata = metadata_file(case_dir / "layout.jsn", {
                "schemaVersion": 1, "architecture": "z80", "origin": 256,
                "imageEnd": 906, "imageSize": 650, "initialSP": None,
                "symbols": {"TOP": None, "WS": None, "LOMEM": None},
                "stackBytes": None, "workspaceBytes": None,
            })
            record.update({"completed": True, "expectedImageHex": BATCH_PROMOTION_BYTES.hex(),
                           "fileBytes": len(emitted), "metadata": metadata})

        gate.case(row, "batch-forward-relaxation", work, BATCH_PROMOTION_SOURCE, batch_promotion_case)
        row["status"] = "passed"
    except Exception as error:
        row["status"] = "failed"
        row["error"] = str(error)
        raise
    finally:
        gate.save()


def parse_arguments():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--assembler", type=Path, required=True, help="actual owned native Z80 assembler executable")
    parser.add_argument("--output", type=Path, required=True, help="new directory for artifacts, logs and incremental receipt")
    parser.add_argument("--timeout", type=float, default=120, help="seconds allowed for each command (default: 120)")
    build = parser.add_mutually_exclusive_group()
    build.add_argument("--build", dest="build", action="store_true", help="build the recorded native prerequisites")
    build.add_argument("--no-build", dest="build", action="store_false", help="reuse prerequisites and fail if any are missing (default)")
    parser.set_defaults(build=False)
    args = parser.parse_args()
    if args.timeout <= 0:
        parser.error("--timeout must be positive")
    args.assembler = args.assembler.resolve()
    args.output = args.output.resolve()
    if args.output.exists():
        parser.error("--output already exists; choose a fresh directory to preserve previous attempts")
    return args


def main():
    args = parse_arguments()
    start_source = source_identity()
    args.output.mkdir(parents=True, exist_ok=False)
    report = {
        "schemaVersion": 1, "scope": "native CP/M guest-host capacity and finite assembler execution",
        "status": "running", "startedAt": now(), "sourceStart": start_source,
        "environment": {"system": platform.system(), "machine": platform.machine(),
                        "python": platform.python_version()},
        "buildRequested": args.build, "buildTargets": BUILD_TARGETS,
        "commands": [], "hosts": [], "limitations": LIMITATIONS,
    }
    gate = Qualification(args.output, args.timeout, report)
    try:
        inventory = source_inventory()
        report["sourceFiles"] = inventory
        gate.save()
        require(args.assembler.is_file() and os.access(args.assembler, os.X_OK),
                f"missing supplied owned assembler executable: {args.assembler}")
        if args.build:
            gate.command("native-prerequisites", [os.environ.get("MAKE", "make"), *BUILD_TARGETS])
        tools = {name: resolve_tool(name, candidates) for name, candidates in TOOL_PATHS.items()}
        tools["ownedAssembler"] = args.assembler
        runtimes = {host: ROOT / f".obj/rt/{runtime}/+cowgolcoo/cowgol.coo"
                    for host, runtime in (("cpmz80", "cpmz"), ("cpm8080", "cpm"))}
        for host, path in runtimes.items():
            require(path.is_file(), f"missing runtime object for {host}: {path}")
        report["tools"] = {name: identity(path) for name, path in tools.items()}
        report["runtimes"] = {host: identity(path) for host, path in runtimes.items()}
        gate.save()
        retro = load_retro_validator()
        qualify_host(gate, tools, args.assembler, "cpmz80", runtimes["cpmz80"],
                     tools["backendZ80"], tools["linkerZ80"], retro)
        qualify_host(gate, tools, args.assembler, "cpm8080", runtimes["cpm8080"],
                     tools["backend8080"], tools["linker8080"], retro)
        require(source_inventory() == inventory, "source inputs changed during qualification")
        require(all(identity(tools[name]) == recorded for name, recorded in report["tools"].items()),
                "a compiler, assembler or emulator executable changed during qualification")
        require(all(identity(runtimes[host]) == recorded for host, recorded in report["runtimes"].items()),
                "a runtime object changed during qualification")
        report["sourceEnd"] = source_identity()
        report["status"] = "passed"
        report["casesPassed"] = sum(len(host["cases"]) for host in report["hosts"])
        print(json.dumps({"status": "passed", "hosts": len(report["hosts"]),
                          "cases": report["casesPassed"], "output": str(args.output)}, indent=2))
        return 0
    except Exception as error:
        report["status"] = "failed"
        report["error"] = str(error)
        print(f"hosted Z80 assembler qualification failed: {error}", file=sys.stderr)
        return 1
    finally:
        report["finishedAt"] = now()
        try:
            report["sourceEnd"] = source_identity()
        except (OSError, subprocess.SubprocessError) as error:
            report["sourceEndError"] = str(error)
        gate.save()


if __name__ == "__main__":
    sys.exit(main())
