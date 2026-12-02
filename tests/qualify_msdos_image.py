#!/usr/bin/env python3
"""Qualify all maintained DOS fixtures and examples against explicit djlink.

This invokes the optional GPL reference solely for comparison. Production
selection is checked separately by the isolated selected-build test.
"""

import argparse
import ast
import hashlib
import importlib.util
import json
from pathlib import Path
import shutil
import struct
import subprocess
import sys

ROOT = Path(__file__).resolve().parents[1]
SPEC = importlib.util.spec_from_file_location("cowgol_dos_image", ROOT / "scripts/link-msdos.py")
DOS = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(DOS)


def run(command, *, cwd=ROOT, timeout=360):
    result = subprocess.run([str(x) for x in command], cwd=cwd, capture_output=True, timeout=timeout)
    if result.returncode:
        sys.stderr.buffer.write(result.stdout + result.stderr)
        raise RuntimeError(f"command failed ({result.returncode}): {command}")
    return result


def digest(data):
    return hashlib.sha256(data).hexdigest()


def mz(data):
    fields = struct.unpack_from("<14H", data)
    image = data[fields[4] * 16:]
    relocations = [struct.unpack_from("<HH", data, fields[12] + index * 4) for index in range(fields[3])]
    return image, {"ss": fields[7], "sp": fields[8], "ip": fields[10], "cs": fields[11], "relocations": relocations}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--output", type=Path, default=ROOT / ".obj/msdos-image-qualification")
    args = parser.parse_args()
    output = args.output.resolve()
    output.mkdir(parents=True, exist_ok=True)
    if any(output.iterdir()):
        parser.error("qualification output directory must be empty")
    native = run(["make", "check/msdos"])
    (output / "native.log").write_bytes(native.stdout + native.stderr)
    reference = run(["make", "bin/djlink", "bin/emu2"])
    (output / "reference-build.log").write_bytes(reference.stdout + reference.stderr)
    source_patterns = [ROOT / ".obj/tests/+tests/+tests/+tests-msdos", ROOT / ".obj/examples/+examples"]
    tests = sorted(source_patterns[0].glob("*/bin/cowlink/tests-msdos/*/bin.asm"))
    examples = sorted(source_patterns[1].glob("*-for-msdos/cowlink/*-for-msdos.asm"))
    definitions = ast.parse((ROOT / "tests/build.py").read_text())
    expected_tests = sorted(next(ast.literal_eval(node.value) for node in definitions.body
                                 if isinstance(node, ast.Assign)
                                 and any(isinstance(t, ast.Name) and t.id == "TESTS" for t in node.targets)))
    actual_tests = sorted(p.parent.name for p in tests)
    if actual_tests != expected_tests or len(tests) != 46 or len(examples) != 6:
        raise ValueError(f"unexpected DOS cohort: {len(tests)} fixtures, {len(examples)} examples")
    rows = []
    for index, source in enumerate(tests + examples):
        name = source.parent.name if index < len(tests) else source.stem.removesuffix("-for-msdos")
        work = output / (("fixture-" if index < len(tests) else "example-") + name)
        work.mkdir(parents=True)
        owned, reference, obj, mapfile = (work / name for name in ("owned.exe", "reference.exe", "reference.obj", "reference.map"))
        layout = DOS.assemble(source, owned)
        run(["nasm", "-f", "obj", "-o", obj, source])
        run([ROOT / "bin/djlink", "-o", reference, "-m", mapfile, obj])
        own_bytes, ref_bytes = owned.read_bytes(), reference.read_bytes()
        own_payload, own_state = mz(own_bytes)
        ref_payload, ref_state = mz(ref_bytes)
        if own_payload != ref_payload or own_state != ref_state:
            raise ValueError(f"DOS image or loader-state mismatch for {name}")
        row = {"name": name, "kind": "fixture" if index < len(tests) else "example",
               "sourceSha256": digest(source.read_bytes()), "ownedSha256": digest(own_bytes),
               "referenceSha256": digest(ref_bytes), "payloadSha256": digest(own_payload),
               "payloadBytes": len(own_payload), "layout": layout, "loaderState": own_state}
        if index < len(tests):
            good = (ROOT / "tests" / (name + ".good")).read_bytes().replace(b"\r\n", b"\n")
            for provider, binary in (("owned", owned), ("reference", reference)):
                observed = run([ROOT / "bin/emu2", binary], cwd=work, timeout=15).stdout.replace(b"\r\n", b"\n")
                (work / (provider + ".stdout")).write_bytes(observed)
                if observed != good:
                    raise ValueError(f"unexpected {provider} execution output for {name}")
            row["expectedOutputSha256"] = digest(good)
            row["executions"] = 2
        rows.append(row)
    receipt = {"schemaVersion": 1,
               "sourceCommit": run(["git", "rev-parse", "HEAD"]).stdout.decode().strip(),
               "sourceTree": run(["git", "rev-parse", "HEAD^{tree}"]).stdout.decode().strip(),
               "sourceDirty": bool(run(["git", "status", "--porcelain"]).stdout),
               "nasm": run(["nasm", "-v"]).stdout.decode().strip(),
               "python": sys.version.split()[0], "fixtureCount": len(tests), "exampleCount": len(examples),
               "identicalLoadedPayloads": len(rows), "identicalInitialLoaderStates": len(rows),
               "executionsAgainstIndependentExpectedOutput": 2 * len(tests),
               "headerDifferences": ["32-byte owned header versus 512-byte reference header",
                                     "owned minimum allocation reserves full 64 KiB near-data arena"],
               "rows": rows}
    (output / "receipt.json").write_text(json.dumps(receipt, indent=2) + "\n")
    print(json.dumps({key: value for key, value in receipt.items() if key != "rows"}, indent=2))


if __name__ == "__main__":
    try:
        main()
    except (OSError, RuntimeError, ValueError, subprocess.TimeoutExpired) as error:
        sys.exit(f"DOS image qualification: {error}")
