#!/usr/bin/env python3
"""Supplementary A04a inventory of unchanged public compiler/BIOS assembly.

The immutable, already-qualified A03 package generates the assembly. It is not
rebuilt or relabelled as the current compiler. Every original input and every
actual tool result is retained; no syntax translation or guest execution occurs.
Reference rejections/mismatches are inventory findings, never provider passes.
"""

from __future__ import annotations

import argparse
import ast
from collections import Counter
import hashlib
import importlib.util
import json
from pathlib import Path, PurePosixPath
import platform
import re
import shutil
import stat
import subprocess
import sys
import zipfile


ROOT = Path(__file__).resolve().parents[2]
PACKAGE_SHA256 = "25c8e0a26cb10b2b0b33d34337251bc88b9028c71c19108fc847b403a2af4ba4"
PACKAGE_COMMIT = "a56c9ee3f8900d46adbe5abdb56e2fb603242384"
PREFIX = "cowgol-cpm-wasm-tools/"
SPEC = importlib.util.spec_from_file_location("a04_inventory_qualify", Path(__file__).with_name("qualify.py"))
QUALIFY = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(QUALIFY)
DIRECTIVES = set("org equ db defb dw defw dword ds defs if else endif title end defm assert".split())
MNEMONICS = set("ld push pop ex exx ldi ldir ldd lddr cpi cpir cpd cpdr add adc sub sbc and or xor cp inc dec daa cpl neg ccf scf nop halt di ei im rlca rla rrca rra rlc rl rrc rr sla sra srl rld rrd bit set res jp jr djnz call ret reti retn rst in ini inir ind indr out outi otir outd otdr".split())


def record(path):
    return {"path": str(path), **QUALIFY.file_record(path)}


def write_json(path, value):
    QUALIFY.write_json(path, value)


def checked_relative(text):
    path = PurePosixPath(text)
    if not text or path.is_absolute() or any(part in ("", ".", "..") for part in path.parts):
        raise ValueError(f"unsafe archive member: {text}")
    return path


def extract_package(archive, destination):
    archive_record = record(archive)
    if archive_record["sha256"] != PACKAGE_SHA256:
        raise ValueError("portable package differs from the reviewed A03 archive")
    with zipfile.ZipFile(archive) as source:
        members = source.infolist()
        names = [entry.filename for entry in members]
        if len(set(names)) != len(names) or any(not name.startswith(PREFIX) for name in names):
            raise ValueError("duplicate or unexpected package ZIP member")
        data = {}
        for entry in members:
            relative = entry.filename[len(PREFIX):]
            checked_relative(relative)
            mode = (entry.external_attr >> 16) & 0xffff
            if entry.is_dir() or stat.S_ISLNK(mode) or entry.file_size > 32 * 1024 * 1024:
                raise ValueError(f"invalid package ZIP member: {entry.filename}")
            data[relative] = source.read(entry)
        manifest = json.loads(data["manifest.json"])
        if (manifest.get("schemaVersion") != 1 or manifest.get("target") != "cowgol-cpm-wasm-tools"
                or manifest.get("sourceCommit") != PACKAGE_COMMIT or manifest.get("sourceDirty") is not False):
            raise ValueError("portable compiler producer identity mismatch")
        files = manifest["files"]
        paths = [entry["path"] for entry in files]
        if len(paths) != len(set(paths)) or set(paths) | {"manifest.json"} != set(data):
            raise ValueError("portable compiler payload inventory mismatch")
        for item in files:
            content = data[item["path"]]
            if len(content) != item["size"] or QUALIFY.sha256(content) != item["sha256"]:
                raise ValueError(f"portable compiler payload mismatch: {item['path']}")
        # A previous matching extraction is reusable; different bytes never get
        # overwritten. All archive payloads were verified before executing any.
        if destination.exists():
            found = {str(path.relative_to(destination)): path for path in destination.rglob("*") if path.is_file()}
            if set(found) != set(data) or any(path.is_symlink() or path.read_bytes() != data[name]
                                             for name, path in found.items()):
                raise ValueError("existing package extraction differs; use a fresh extraction directory")
        else:
            destination.mkdir(parents=True)
            for name, content in data.items():
                path = destination / name
                path.parent.mkdir(parents=True, exist_ok=True)
                path.write_bytes(content)
    return {"archive": archive_record, "manifest": record(destination / "manifest.json"),
            "sourceCommit": PACKAGE_COMMIT, "sourceDirty": False,
            "compilerVersion": manifest["compilerVersion"], "verifiedPayloads": files,
            "newPackageBuild": False}


def public_inputs():
    tree = ast.parse((ROOT / "tests/build.py").read_bytes().decode())
    declarations = [node for node in tree.body if isinstance(node, ast.Assign)
                    and any(isinstance(target, ast.Name) and target.id == "TESTS" for target in node.targets)]
    if len(declarations) != 1:
        raise ValueError("native TESTS declaration is ambiguous")
    names = ast.literal_eval(declarations[0].value)
    if not isinstance(names, list) or len(names) != len(set(names)) or any(
            not isinstance(name, str) or not re.fullmatch(r"[a-z0-9][a-z0-9-]*", name) for name in names):
        raise ValueError("native TESTS list is invalid")
    inputs = [("native-" + name, "tests/" + name + ".test.cow") for name in names]
    inputs += [("example-helloworld", "examples/helloworld.cow"),
               ("inline-indexed-long", "tests/cowasmz80/fixtures/indexed-long.cow"),
               ("inline-unsigned-dword", "tests/cowasmz80/fixtures/unsigned-dword.cow")]
    return inputs


def without_comment(line):
    """Lexical inventory only; this deliberately is not an assembly parser."""
    quote = None
    index = 0
    while index < len(line):
        char = line[index]
        if quote:
            if char == quote:
                if index + 1 < len(line) and line[index + 1] == quote:
                    index += 2
                    continue
                quote = None
        elif char == ";":
            return line[:index]
        elif char in "\"'" and (index == 0 or not line[index - 1].isalnum()):
            quote = char
        index += 1
    return line


def syntax_inventory(source):
    mnemonics, directives, aliases = Counter(), Counter(), []
    unclassified, controls, label_lines = [], [], 0
    for number, line in enumerate(source.splitlines(), 1):
        text = without_comment(line).strip()
        if "\x1a" in text:
            controls.append({"line": number, "kind": "cpm-eof", "column": line.index("\x1a") + 1})
            text = text.split("\x1a", 1)[0].strip()
        if not text:
            continue
        label = re.match(r"^[A-Za-z_.$][\w.$]*:\s*", text)
        if label:
            label_lines += 1
            text = text[label.end():]
            if not text:
                continue
        fields = text.split(None, 2)
        first = fields[0].lower()
        if len(fields) >= 2 and fields[1].lower() in ("equ", "set"):
            directives[fields[1].lower()] += 1
        elif first in DIRECTIVES:
            directives[first] += 1
        elif first in MNEMONICS:
            mnemonics[first] += 1
            if re.match(r"(?i)^(push|pop)\s+[bdh]$", text):
                aliases.append({"line": number, "kind": "stack-pair-alias", "text": text})
            elif re.match(r"(?i)^(sub|and|or|xor)\s+a\s*,", text):
                aliases.append({"line": number, "kind": "explicit-accumulator-alias", "text": text})
        else:
            unclassified.append({"line": number, "text": text})
    return {"mnemonics": dict(sorted(mnemonics.items())),
            "directives": dict(sorted(directives.items())), "labelLines": label_lines,
            "aliases": aliases, "controlMarkers": controls, "unclassified": unclassified,
            "scope": "lexical count of unchanged assembly, not accepted-syntax or execution proof"}


def assemble(source, binary, kind, output):
    output.mkdir()
    if kind == "owned":
        command = [str(binary), str(source), "-o", "program.bin", "-l", "program.lst", "-m", "program.json"]
    else:
        command = [str(binary), *QUALIFY.FLAGS, "--raw=program.bin", "--lst=program.lst", "--sym=program.sym", str(source)]
    run = QUALIFY.run_command(command, output, timeout=30)
    image = output / "program.bin"
    diagnostics = (output / "stdout.log").read_bytes() + (output / "stderr.log").read_bytes()
    if run["termination"] or run["returncode"] < 0:
        status = "infrastructure-failure"
    elif run["returncode"] != 0:
        located_error = (rb"program\.asm:\d+:\s+error" if kind == "owned"
                         else rb"program\.asm\(\d+\):\s+error:")
        status = "rejected" if run["returncode"] == 1 and re.search(located_error, diagnostics, re.I) else "unexpected-tool-failure"
    elif not image.is_file():
        status = "missing-output"
    else:
        status = "assembled"
    return {"status": status, "process": run,
            "artifacts": [record(path) for path in sorted(output.iterdir()) if path.is_file()]}


def mismatch(actual, expected):
    if actual == expected:
        return None
    offset = next((i for i, (a, b) in enumerate(zip(actual, expected)) if a != b), min(len(actual), len(expected)))
    return {"offset": offset, "actualSize": len(actual), "expectedSize": len(expected),
            "actualByte": actual[offset] if offset < len(actual) else None,
            "expectedByte": expected[offset] if offset < len(expected) else None}


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--package", type=Path, required=True, help="retained A03 portable compiler ZIP")
    parser.add_argument("--owned-assembler", type=Path, required=True)
    parser.add_argument("--sjasmplus-package", type=Path, required=True)
    parser.add_argument("--output-dir", type=Path, required=True)
    parser.add_argument("--extract-dir", type=Path)
    args = parser.parse_args(argv)
    output = args.output_dir.resolve()
    if output.exists() and any(output.iterdir()):
        raise ValueError("inventory output directory must be fresh; previous evidence is preserved")
    node = shutil.which("node")
    if not node:
        raise ValueError("Node is required for the selected portable-source inventory")
    owned = args.owned_assembler.resolve(strict=True)
    reference, reference_manifest = QUALIFY.check_package(args.sjasmplus_package)
    extraction = (args.extract_dir or output.parent / "a04a-inventory-package").resolve()
    package_identity = extract_package(args.package.resolve(strict=True), extraction)
    output.mkdir(parents=True, exist_ok=True)
    inputs = public_inputs()
    snapshots = output / "inputs"
    input_records = []
    for relative in ["tests/build.py", "tests/_framework.coh", "tools/cpmemu/biosbdos.z80", *[path for _, path in inputs]]:
        source = ROOT / relative
        target = snapshots / relative
        target.parent.mkdir(parents=True, exist_ok=True)
        target.write_bytes(source.read_bytes())
        input_records.append({"path": relative, **QUALIFY.file_record(target)})
    git = lambda *arguments: subprocess.check_output(["git", *arguments], cwd=ROOT, text=True).strip()
    receipt = {"schemaVersion": 1, "kind": "cowgol-a04a-source-inventory",
               "scope": "unchanged generated/native BIOS assembly; no translation, package rebuild or guest execution",
               "compilerPackage": package_identity,
               "inventoryCheckout": {"commit": git("rev-parse", "HEAD"), "tree": git("rev-parse", "HEAD^{tree}"),
                                     "dirty": bool(git("status", "--porcelain"))},
               "host": {"system": platform.system(), "machine": platform.machine(), "python": sys.version},
               "node": {**record(Path(node)), "version": subprocess.check_output([node, "--version"], text=True).strip()},
               "ownedAssembler": record(owned), "referencePackage": reference_manifest,
               "referenceFlags": QUALIFY.FLAGS, "inputs": input_records,
               "inventoryScripts": [record(Path(__file__)), record(Path(__file__).with_name("inventory-generate.mjs")),
                                    record(Path(__file__).with_name("qualify.py"))],
               "requestedCowgolInputs": len(inputs), "requestedAssemblyInputs": len(inputs) + 1,
               "guestExecuted": False, "providerQualified": False, "cases": []}
    aggregate_mnemonics, aggregate_directives = Counter(), Counter()
    for identifier, relative in [*inputs, ("bios", "tools/cpmemu/biosbdos.z80")]:
        case_dir = output / "cases" / identifier
        case_dir.mkdir(parents=True)
        case = {"id": identifier, "source": relative}
        if identifier == "bios":
            source = case_dir / "program.asm"
            source.write_bytes((snapshots / relative).read_bytes())
        else:
            generation = case_dir / "generation"
            generation.mkdir()
            request = generation / "request.json"
            write_json(request, {"filename": relative, "sourceFile": str(snapshots / relative),
                                 "files": {"tests/_framework.coh": str(snapshots / "tests/_framework.coh")}})
            case["generation"] = QUALIFY.run_command([
                node, str(Path(__file__).with_name("inventory-generate.mjs")),
                str(extraction), str(request), str(generation)], generation, timeout=60)
            source = generation / "program.asm"
            if case["generation"]["returncode"] != 0 or case["generation"]["termination"] or not source.is_file():
                case["status"] = "generation-failed"
                receipt["cases"].append(case)
                write_json(output / "receipt.json", receipt)
                continue
            case["portableCompilation"] = json.loads((generation / "compile.json").read_text())
            case["packagedImage"] = record(generation / "program.com")
        case["assembly"] = record(source)
        case["syntax"] = syntax_inventory(source.read_bytes().decode("utf-8"))
        aggregate_mnemonics.update(case["syntax"]["mnemonics"])
        aggregate_directives.update(case["syntax"]["directives"])
        for kind, binary in (("owned", owned), ("reference", reference)):
            case[kind] = assemble(source, binary, kind, case_dir / kind)
        if identifier != "bios" and case["owned"]["status"] == "assembled":
            case["ownedVsPackagedMismatch"] = mismatch((case_dir / "owned/program.bin").read_bytes(), (case_dir / "generation/program.com").read_bytes())
        if case["owned"]["status"] == case["reference"]["status"] == "assembled":
            case["referenceVsOwnedMismatch"] = mismatch((case_dir / "reference/program.bin").read_bytes(), (case_dir / "owned/program.bin").read_bytes())
            case["status"] = "bytes-equal" if case["referenceVsOwnedMismatch"] is None else "byte-mismatch"
        else:
            case["status"] = "reference-rejected" if case["owned"]["status"] == "assembled" and case["reference"]["status"] == "rejected" else "assembly-failed"
        receipt["cases"].append(case)
        write_json(output / "receipt.json", receipt)
    receipt["summary"] = {
        "caseStatuses": dict(sorted(Counter(case["status"] for case in receipt["cases"]).items())),
        "generatedCowgolInputs": sum("portableCompilation" in case for case in receipt["cases"]),
        "ownedMatchesPackaged": sum("ownedVsPackagedMismatch" in case and case["ownedVsPackagedMismatch"] is None for case in receipt["cases"]),
        "lexicallyUnclassifiedLines": sum(len(case.get("syntax", {}).get("unclassified", [])) for case in receipt["cases"]),
        "cpmEofMarkers": sum(len(case.get("syntax", {}).get("controlMarkers", [])) for case in receipt["cases"]),
        "mnemonics": dict(sorted(aggregate_mnemonics.items())), "directives": dict(sorted(aggregate_directives.items())),
    }
    receipt["complete"] = len(receipt["cases"]) == len(inputs) + 1 and all(case["status"] in ("bytes-equal", "byte-mismatch", "reference-rejected") for case in receipt["cases"])
    write_json(output / "receipt.json", receipt)
    print(json.dumps({"receipt": str(output / "receipt.json"), "complete": receipt["complete"], **receipt["summary"]}, indent=2))
    return 0 if receipt["complete"] else 1


if __name__ == "__main__":
    try:
        sys.exit(main())
    except (OSError, ValueError, KeyError) as error:
        print("inventory error: " + str(error), file=sys.stderr)
        sys.exit(1)
