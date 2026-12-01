#!/usr/bin/env python3
"""Inventory public emitted 8080/Z80 and BIOS source against pinned uz80as.

The immutable A03 portable package remains the compiler producer. Unchanged
inputs and a separate, deliberately limited directive/EOF derivative are both
attempted. This is diagnostic research, not a provider qualification or an
arbitrary assembly translator. Every actual process and failed output survives.
"""

from __future__ import annotations

import argparse
from collections import Counter
import json
import os
from pathlib import Path
import platform
import re
import shutil
import subprocess
import sys
import tempfile

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
import importlib.util
SPEC = importlib.util.spec_from_file_location("a04b_inventory_oracle", HERE / "qualify_uz80as.py")
U = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(U)
Q = U.Q
I = Q.module(HERE / "inventory.py", "a04a_retained_package_inventory")
A = Q.module(ROOT / "scripts/assemble-8080.py", "a04b_owned_layout_contract")
NAME = r"[A-Za-z_.$][A-Za-z_0-9.$]*"
DIRECTIVE = re.compile(r"^(\s*(?:" + NAME + r":\s*)?)(org|end|db|defb|dw|defw|ds|defs)\b(.*)$", re.I)
EQUATE = re.compile(r"^(\s*" + NAME + r"(?::)?\s+)(equ)\b(.*)$", re.I)


def public_cohort():
    inputs = I.public_inputs()
    common = [(name, path) for name, path in inputs if not name.startswith("inline-")]
    cohort = [{"id": "i8080-" + name, "cpu": "i8080", "target": "cpm8080", "source": path}
              for name, path in common]
    cohort += [{"id": "z80-" + name, "cpu": "z80", "target": "cpmz80", "source": path}
               for name, path in inputs]
    cohort.append({"id": "z80-bios", "cpu": "z80", "target": None,
                   "source": "tools/cpmemu/biosbdos.z80"})
    return cohort


def limited_derivative(original: bytes, *, exports=()):
    """Adapt only this public inventory's directive spelling and EOF framing.

    Instruction text, register aliases, branch widths, expressions, label case
    and string quoting are unchanged. Only a terminal CP/M EOF marker (followed
    by whitespace) is removed; executable text after a marker is not discarded.
    The non-emitting export directive supplies explicit layout evidence.
    """
    text = original.decode("utf-8")
    if not text:
        raise ValueError("empty assembly cannot be an inventory derivative")
    if any(not re.fullmatch(NAME, name) for name in exports):
        raise ValueError("invalid explicit layout export")
    transformations = []
    eof = text.find("\x1a")
    if eof >= 0:
        if text[eof + 1:].strip(" \t\r\n"):
            raise ValueError("limited derivative refuses nonterminal CP/M EOF")
        transformations.append({"rule": "Remove terminal CP/M EOF marker and trailing whitespace only.",
                                "originalLine": text[:eof].count("\n") + 1})
        text = text[:eof]
    lines, mapping = [], []
    end_index = None
    original_line_count = len(original.decode("utf-8").splitlines()) or 1
    for number, line in enumerate(text.splitlines(), 1):
        # Comment splitting is quote-aware; inserted fill operands precede the
        # comment, and no bytes inside strings/comments are rewritten.
        code = I.without_comment(line)
        comment = line[len(code):]
        match = EQUATE.match(code) or DIRECTIVE.match(code)
        if match:
            prefix, op, args = match.groups()
            op = op.lower()
            mapped = {"defb": "db", "defw": "dw", "defs": "ds"}.get(op, op)
            if mapped == "ds":
                stripped = args.rstrip()
                trailing = args[len(stripped):]
                rewritten = prefix + ".fill" + stripped + ",0" + trailing + comment
                rule = "DS/DEFS count -> .FILL count,0; explicit zero bytes preserve trailing storage."
            else:
                rewritten = prefix + "." + mapped + args + comment
                rule = "ORG/END/DB/DEFB/DW/DEFW/EQU -> dotted uz80as directive; operands unchanged."
            transformations.append({"rule": rule, "originalLine": number,
                                    "before": line, "after": rewritten})
            line = rewritten
            if mapped == "end" and end_index is None:
                end_index = len(lines)
        lines.append(line)
        mapping.append(number)
    if end_index is None:
        end_index = len(lines)
        lines.append("\t.end")
        mapping.append(original_line_count)
        transformations.append({"rule": "Append non-emitting .END at physical EOF.",
                                "originalLine": original_line_count})
    if exports:
        lines.insert(end_index, "\t.export " + ",".join(exports))
        mapping.insert(end_index, mapping[end_index])
        transformations.append({"rule": "Insert non-emitting .EXPORT for the requested layout symbols before .END.",
                                "symbols": list(exports), "originalLine": mapping[end_index]})
    derivative = ("\n".join(lines) + "\n").encode("utf-8")
    transformations.append({"rule": "Use LF line endings and a final newline in the derivative only."})
    return derivative, {"profile": "reviewed-public-directives-eof-v1", "original": {
        "size": len(original), "sha256": Q.sha256(original)}, "derivative": {
        "size": len(derivative), "sha256": Q.sha256(derivative)},
        "referenceLineToOriginal": mapping, "transformations": transformations,
        "notTransformed": ["mnemonics", "JR relaxation", "register aliases", "expressions",
                           "label case/placement", "string quoting", "DWORD", "mutable SET"]}


def artifact_records(directory):
    return [{"path": path.name, **Q.file_record(path)} for path in sorted(directory.iterdir())
            if path.is_file() and not path.is_symlink()]


def assemble(source, binary, kind, cpu, directory, *, origin, cpm=False, mapping=None, exports=(), original=None):
    directory.mkdir()
    (directory / "program.asm").write_bytes(source)
    command = ([str(binary), "program.asm", "-o", "program.bin", "-l", "program.lst", "-m", "program.json"]
               if kind == "owned" else [str(binary), "-t", cpu, "-f", "00",
                                         "program.asm", "program.bin", "program.lst", "program.exp"])
    process = Q.run_command(command, directory, timeout=30)
    stdout = (directory / "stdout.log").read_text(errors="replace")
    stderr = (directory / "stderr.log").read_text(errors="replace")
    logs = stdout + stderr
    source_line_count = len(source.splitlines())
    original_line_count = len(original.splitlines()) if original is not None else None

    def original_line(number):
        if not 1 <= number <= source_line_count:
            return None
        if mapping is None:
            return number
        if number > len(mapping):
            return None
        mapped = mapping[number - 1]
        if (type(mapped) is not int or mapped < 1
                or original_line_count is not None and mapped > original_line_count):
            return None
        return mapped

    located = [{"line": int(line), "message": message,
                "originalLine": original_line(int(line))}
               for line, message in re.findall(r"program\.asm:(\d+):\s+([^\n]+)", logs)]
    errors = [entry for entry in located if not entry["message"].lower().startswith("warning:")]
    if kind == "owned":
        errors = [entry for entry in errors if entry["message"].lower().startswith("error")]
    source_errors = [entry for entry in errors if entry["originalLine"] is not None]
    progress = (r"Pass [12] completed\." if kind == "reference" else
                r"(?:CP/M Assembler \(C\) 2020 David Given; \d+kB free|"
                r"Cowgol Z80 Assembler, derived from \(C\) 2020 David Given; \d+kB free|"
                r"Pass \d+|Finished with \d+kB free)")
    result = {"process": process, "source": {"size": len(source), "sha256": Q.sha256(source)},
              "locatedDiagnostics": located, "layoutValid": False}
    code = process["returncode"]
    if process["termination"] or code < 0:
        result["status"] = "infrastructure-failure"
    elif code != 0:
        result["status"] = ("rejected" if code == 1 and source_errors
                            and len(source_errors) == len(errors) else "unexpected-tool-failure")
    elif stderr.strip() or errors or any(
            not re.fullmatch(progress, line) for line in stdout.splitlines() if line):
        result["status"] = "unexpected-diagnostic-with-zero-exit"
    else:
        try:
            data = Q.checked_child(directory, "program.bin").read_bytes()
            Q.checked_child(directory, "program.lst")
            if kind == "owned":
                metadata = json.loads(Q.checked_child(directory, "program.json").read_text(),
                                      object_pairs_hook=A.unique_members)
                A.validate_metadata(data, metadata, cpu)
                if metadata["origin"] != origin:
                    raise ValueError("owned origin disagrees with expected image contract")
                if cpm:
                    result["cpmLayout"] = A.validate_cpm_metadata(data, metadata, source.decode(), architecture=cpu)
                result["layout"] = metadata
            else:
                symbols = U.reference_evidence(directory, source.decode(), origin)
                if not data or len(data) + origin > 65536:
                    raise ValueError("reference image is empty or outside its raw address span")
                result["layout"] = {"origin": origin, "imageSize": len(data), "imageEnd": origin + len(data),
                                    "symbols": symbols, "cpmLayoutVerified": False}
                if exports:
                    if any(name.upper() not in symbols for name in exports):
                        raise ValueError("reference omitted requested layout export")
                    top, ws, lomem = (symbols[name] for name in ("TOP", "WS", "LOMEM"))
                    metadata = {"schemaVersion": 1, "architecture": cpu, "origin": origin,
                        "imageSize": len(data), "imageEnd": origin + len(data),
                        "initialSP": int.from_bytes(data[1:3], "little") if len(data) >= 3 and data[0] == 0x31 else None,
                        "symbols": {"TOP": top, "WS": ws, "LOMEM": lomem},
                        "stackBytes": ws - top, "workspaceBytes": lomem - ws}
                    result["cpmLayout"] = A.validate_cpm_metadata(data, metadata, original.decode(), architecture=cpu)
                    result["layout"]["cpmLayoutVerified"] = True
            result["layoutValid"] = True
            result["status"] = "assembled"
        except (OSError, ValueError, KeyError) as error:
            required = ("program.bin", "program.lst", "program.json" if kind == "owned" else "program.exp")
            intact = all((directory / name).is_file() and not (directory / name).is_symlink() for name in required)
            result["status"] = "invalid-output-or-layout" if intact else "missing-or-unsafe-output"
            result["validationError"] = str(error)
    if not (directory / "program.asm").is_file() or (directory / "program.asm").read_bytes() != source:
        result["status"] = "input-damaged"
    result["artifacts"] = artifact_records(directory)
    Q.write_json(directory / "result.json", result)
    return result


def reference_outcome(attempt, owned_image, directory):
    if attempt["status"] != "assembled":
        return {"status": attempt["status"]}
    difference = I.mismatch((directory / "program.bin").read_bytes(), owned_image)
    return {"status": "bytes-equal" if difference is None else "byte-mismatch", "byteMismatch": difference}


def inventory(args):
    output = args.output_dir.absolute()
    if os.path.lexists(output):
        raise FileExistsError("inventory output must be a new path; previous evidence is preserved")
    node = shutil.which("node")
    if not node:
        raise ValueError("Node is required for this explicitly selected public source inventory")
    reference, reference_manifest = U.check_package(args.uz80as_package)
    owned = {cpu: path.resolve(strict=True) for cpu, path in
             (("i8080", args.owned_8080), ("z80", args.owned_z80))}
    if any(not path.is_file() or not os.access(path, os.X_OK) for path in owned.values()):
        raise ValueError("missing executable owned assembler")
    extraction = (args.extract_dir or output.parent / "a04b-inventory-package").resolve()
    package_identity = I.extract_package(args.package.resolve(strict=True), extraction)
    output.parent.mkdir(parents=True, exist_ok=True)
    stage = Path(tempfile.mkdtemp(prefix=f".{output.name}-staging-", dir=output.parent))
    try:
        cohort = public_cohort()
        snapshots = stage / "inputs"
        inputs = []
        for relative in sorted({"tests/build.py", "tests/_framework.coh", *[row["source"] for row in cohort]}):
            destination = snapshots / relative
            destination.parent.mkdir(parents=True, exist_ok=True)
            destination.write_bytes((ROOT / relative).read_bytes())
            inputs.append({"path": relative, **Q.file_record(destination)})
        git = lambda *values: subprocess.check_output(["git", "-C", str(ROOT), *values], text=True, timeout=15).strip()
        receipt = {"schemaVersion": 1, "kind": "cowgol-a04b-public-source-inventory",
            "scope": "unchanged emitted 8080/Z80 and BIOS source plus explicit limited directive/EOF derivatives",
            "compilerPackage": package_identity, "inventoryCheckout": {"commit": git("rev-parse", "HEAD"),
                "tree": git("rev-parse", "HEAD^{tree}"), "dirty": bool(git("status", "--porcelain"))},
            "host": {"system": platform.system(), "architecture": platform.machine(), "python": platform.python_version()},
            "node": {"path": node, **Q.file_record(Path(node)),
                "version": subprocess.check_output([node, "--version"], text=True, timeout=15).strip()},
            "ownedAssemblers": {cpu: {"path": str(path), **Q.file_record(path)} for cpu, path in owned.items()},
            "referencePackage": reference_manifest, "referenceFlags": {cpu: ["-t", cpu, "-f", "00"] for cpu in owned},
            "inputs": inputs, "scripts": [{"path": str(path.relative_to(ROOT)), **Q.file_record(path)} for path in
                (Path(__file__), HERE / "inventory-generate-uz80as.mjs", HERE / "inventory.py",
                 HERE / "qualify_uz80as.py", HERE / "qualify.py", ROOT / "scripts/assemble-8080.py")],
            "requestedCowgolInputs": sum(row["target"] is not None for row in cohort),
            "requestedAssemblyInputs": len(cohort), "newPackageBuild": False,
            "guestExecuted": False, "providerQualified": False, "cases": []}
        for row in cohort:
            case = dict(row)
            directory = stage / "cases" / case["id"]
            directory.mkdir(parents=True)
            if case["target"] is None:
                original = (snapshots / case["source"]).read_bytes()
                origin = 0xff00
            else:
                origin = 0x100
                generation = directory / "generation"
                generation.mkdir()
                request = generation / "request.json"
                Q.write_json(request, {"target": case["target"], "filename": case["source"],
                    "sourceFile": str(snapshots / case["source"]),
                    "files": {"tests/_framework.coh": str(snapshots / "tests/_framework.coh")}})
                case["generation"] = Q.run_command([node, str(HERE / "inventory-generate-uz80as.mjs"),
                    str(extraction), str(request), str(generation)], generation, timeout=60)
                if case["generation"]["returncode"] or case["generation"]["termination"]:
                    case["status"] = "generation-failed"
                    receipt["cases"].append(case)
                    Q.write_json(stage / "receipt.json", receipt)
                    continue
                original = Q.checked_child(generation, "program.asm").read_bytes()
                compiled = json.loads(Q.checked_child(generation, "compile.json").read_text())
                if compiled.get("status") != "compiled" or compiled.get("target") != case["target"]:
                    raise ValueError("generation receipt has inconsistent status/target")
                case["portableCompilation"] = compiled
                case["packagedImage"] = Q.file_record(Q.checked_child(generation, "program.com"))
            (directory / "original.asm").write_bytes(original)
            case["assembly"] = Q.file_record(directory / "original.asm")
            case["owned"] = assemble(original, owned[case["cpu"]], "owned", case["cpu"], directory / "owned",
                                     origin=origin, cpm=case["target"] is not None)
            case["unchangedReference"] = assemble(original, reference, "reference", case["cpu"],
                                                   directory / "unchanged-reference", origin=origin)
            exports = ("TOP", "ws", "LOMEM") if case["target"] is not None else ()
            derivative, transformation = limited_derivative(original, exports=exports)
            (directory / "derivative.asm").write_bytes(derivative)
            Q.write_json(directory / "derivative.json", transformation)
            case["derivative"] = transformation
            case["derivativeReference"] = assemble(derivative, reference, "reference", case["cpu"],
                directory / "derivative-reference", origin=origin, mapping=transformation["referenceLineToOriginal"],
                exports=exports, original=original)
            if case["owned"]["status"] == "assembled":
                image = (directory / "owned/program.bin").read_bytes()
                if case["target"] is not None:
                    case["ownedVsPackagedMismatch"] = I.mismatch(image, (directory / "generation/program.com").read_bytes())
                for key, path in (("unchangedReference", "unchanged-reference"), ("derivativeReference", "derivative-reference")):
                    case[key + "Comparison"] = reference_outcome(case[key], image, directory / path)
                case["status"] = "recorded"
            else:
                case["status"] = "owned-baseline-failed"
            receipt["cases"].append(case)
            Q.write_json(stage / "receipt.json", receipt)
            print(case["id"], case["status"],
                  case.get("unchangedReferenceComparison", {}).get("status"),
                  case.get("derivativeReferenceComparison", {}).get("status"), flush=True)
        receipt["summary"] = {"generatedCowgolInputs": sum("portableCompilation" in c for c in receipt["cases"]),
            "ownedValidatedImages": sum(c.get("owned", {}).get("status") == "assembled" for c in receipt["cases"]),
            "ownedMatchesPackaged": sum("ownedVsPackagedMismatch" in c and c["ownedVsPackagedMismatch"] is None for c in receipt["cases"]),
            "unchangedReference": dict(sorted(Counter(c.get("unchangedReferenceComparison", {}).get("status", c["status"]) for c in receipt["cases"]).items())),
            "directiveEofDerivative": dict(sorted(Counter(c.get("derivativeReferenceComparison", {}).get("status", c["status"]) for c in receipt["cases"]).items())),
            "byCpu": {cpu: {key: dict(sorted(Counter(c.get(key + "Comparison", {}).get("status", c["status"])
                    for c in receipt["cases"] if c["cpu"] == cpu).items()))
                for key in ("unchangedReference", "derivativeReference")} for cpu in owned}}
        # Rejections and byte/layout disagreements are inventory findings. A
        # completed inventory is never a successful provider qualification.
        complete_reference = {"assembled", "rejected", "invalid-output-or-layout", "unexpected-diagnostic-with-zero-exit"}
        receipt["complete"] = len(receipt["cases"]) == len(cohort) and all(
            c["status"] == "recorded" and c.get("ownedVsPackagedMismatch") is None and
            all(c[key]["status"] in complete_reference for key in ("unchangedReference", "derivativeReference"))
            for c in receipt["cases"])
        Q.write_json(stage / "receipt.json", receipt)
        U.B.publish_directory(stage, output)
        return receipt
    except Exception as error:
        Q.write_json(stage / "fatal-error.json", {"complete": False, "type": type(error).__name__, "error": str(error)})
        print(f"incomplete inventory retained at {stage}", file=sys.stderr)
        raise


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--package", required=True, type=Path, help="retained A03 portable compiler ZIP")
    parser.add_argument("--owned-8080", required=True, type=Path)
    parser.add_argument("--owned-z80", required=True, type=Path)
    parser.add_argument("--uz80as-package", required=True, type=Path)
    parser.add_argument("--output-dir", required=True, type=Path)
    parser.add_argument("--extract-dir", type=Path)
    args = parser.parse_args(argv)
    try:
        receipt = inventory(args)
    except (OSError, ValueError, KeyError, RuntimeError, subprocess.SubprocessError) as error:
        print(f"uz80as public inventory failed: {error}", file=sys.stderr)
        return 2
    print(json.dumps({"complete": receipt["complete"], **receipt["summary"]}, indent=2))
    return 0 if receipt["complete"] else 1


if __name__ == "__main__":
    sys.exit(main())
