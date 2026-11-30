#!/usr/bin/env python3
"""Generate public CP/M replay fixtures and verify each independent native oracle.

All programs are literal instruction probes from Cowgol's own regression tests.
No historical corpus applications or external application data are included.
"""

import argparse
import hashlib
import json
from pathlib import Path
import subprocess
import sys
import tempfile


ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "tests"))
import test_cpmemu_bdos_files as bdos
from test_cpmemu_memory import memory_cases


def sha(data):
    return hashlib.sha256(data).hexdigest()


def bdos_cases():
    cases = []

    def add(name, image, files, final_files):
        cases.append({"name": name, "program": image, "stdin": b"", "files": files,
                      "status": 0, "stdout": f"PASS {name}\r\n".encode(), "stderr": b"",
                      "final_files": final_files})

    for operation in bdos.OPERATIONS:
        for state in ("missing", "deleted", "renamed"):
            files = {"data.bin": bdos.ORIGINAL} if state != "missing" else {}
            final_files = {"renamed.bin": bdos.ORIGINAL} if state == "renamed" else {}
            add(state + "_" + operation, bdos.missing_image(state, operation), files, final_files)
        expected = (bdos.ORIGINAL + bdos.WRITTEN if operation in ("write_random", "write_random_zero")
                    else bdos.WRITTEN if operation == "write_sequential" else bdos.ORIGINAL)
        add("existing_" + operation, bdos.existing_image(operation),
            {"data.bin": bdos.ORIGINAL}, {"data.bin": expected})
    add("create_write_close", bdos.create_image(), {}, {"data.bin": bdos.WRITTEN})
    return cases


def native_result(emulator, case):
    # Keep the COM outside the mapped working directory: it is a loaded image,
    # not an extra drive file that would pollute complete-filesystem checks.
    with tempfile.TemporaryDirectory(prefix="cowgol-public-cpm-") as temporary:
        directory = Path(temporary)
        program = directory / "probe.com"
        program.write_bytes(case["program"])
        work = directory / "drive"
        work.mkdir()
        for name, data in case["files"].items():
            (work / name).write_bytes(data)
        result = subprocess.run([str(emulator), "--", str(program)], cwd=work,
                                input=case["stdin"], capture_output=True, timeout=5)
        files = {path.relative_to(work).as_posix(): path.read_bytes()
                 for path in work.rglob("*") if path.is_file()}
        actual = {"status": result.returncode, "stdout": result.stdout,
                  "stderr": result.stderr, "files": files}
        expected = {"status": case["status"], "stdout": case["stdout"],
                    "stderr": case["stderr"], "files": case["final_files"]}
        mismatch = [field for field in expected if actual[field] != expected[field]]
        if mismatch:
            raise ValueError(f"native {case['name']} disagrees with independent oracle: {', '.join(mismatch)}; "
                             f"status={result.returncode}, stderr={result.stderr!r}")
        return actual


def prepare(emulator, output):
    groups = [("bdos-files", "tests/test_cpmemu_bdos_files.py", bdos_cases()),
              ("memory", "tests/test_cpmemu_memory.py", memory_cases())]
    # Execute and compare every case before creating any purported reference.
    observed = []
    for group, source, cases in groups:
        for case in cases:
            observed.append((group, source, case, native_result(emulator, case)))

    output.mkdir(parents=True, exist_ok=True)
    (output / "assets").mkdir(exist_ok=True)
    assets = {}

    def asset(data, origin):
        digest = sha(data)
        name = "assets/" + digest + ".bin"
        path = output / name
        if path.exists() and path.read_bytes() != data:
            raise ValueError("existing content-addressed asset disagrees with its hash: " + name)
        if not path.exists():
            path.write_bytes(data)
        record = {"path": name, "bytes": len(data), "sha256": digest}
        stored = assets.setdefault(name, {**record, "origins": []})
        if origin not in stored["origins"]:
            stored["origins"].append(origin)
        return record

    def files(values, origin):
        return [{"name": name, "asset": asset(data, {**origin, "file": name})}
                for name, data in sorted(values.items())]

    source_paths = [Path(__file__).resolve(), ROOT / "tests/test_cpmemu_bdos_files.py",
                    ROOT / "tests/test_cpmemu_memory.py"]
    manifest = {
        "schemaVersion": 1, "kind": "cowgol-cpm-corpus-replay",
        "license": {"spdx": "BSD-2-Clause", "scope": "Public original Cowgol regression probes and their expected data."},
        "provenance": {
            "repository": "CrispStrobe/cowgol",
            "sources": [{"path": path.relative_to(ROOT).as_posix(), "bytes": path.stat().st_size,
                         "sha256": sha(path.read_bytes())} for path in source_paths],
            "nativeEmulator": {"bytes": emulator.stat().st_size, "sha256": sha(emulator.read_bytes())},
            "expectations": "Independent status, byte streams and complete output-file oracles from the regression sources; native execution must match every field before nativeReference is written.",
            "errorCases": "Expected nonzero guest statuses are passing regression oracles, not negative application controls.",
        },
        "programs": [], "scenarios": [],
    }
    for group, source, case, actual in observed:
        identifier = group + "/" + case["name"]
        origin = {"source": source, "case": case["name"]}
        image = asset(case["program"], {**origin, "field": "program"})
        manifest["programs"].append({"id": identifier, "image": image,
                                     "description": case["name"].replace("_", " "),
                                     "source": origin})

        def result_fields(result, kind):
            return {"status": result["status"],
                    "stdout": asset(result["stdout"], {**origin, "kind": kind, "field": "stdout"}),
                    "stderr": asset(result["stderr"], {**origin, "kind": kind, "field": "stderr"}),
                    "files": files(result["files"], {**origin, "kind": kind})}

        expected = result_fields({**case, "files": case["final_files"]}, "independent-expected")
        reference = result_fields(actual, "observed-native")
        reference.update(oraclePassed=True, oracleMismatches=[])
        manifest["scenarios"].append({
            "id": identifier, "programId": identifier,
            "kind": "expected-error-regression" if case["status"] else "positive-regression",
            "argv": [], "stdin": asset(case["stdin"], {**origin, "field": "stdin"}),
            "files": files(case["files"], {**origin, "kind": "input"}),
            "expected": expected, "expectedOraclePass": True, "nativeReference": reference,
        })
    manifest["assets"] = sorted(assets.values(), key=lambda entry: entry["path"])
    manifest["summary"] = {
        "programRecipes": len(manifest["programs"]),
        "uniqueImages": len({program["image"]["sha256"] for program in manifest["programs"]}),
        "scenarios": len(observed), "positiveCases": len(observed), "negativeControls": 0,
        "assets": len(assets), "assetBytes": sum(entry["bytes"] for entry in assets.values()),
    }
    (output / "manifest.json").write_text(json.dumps(manifest, indent=2) + "\n")
    return manifest["summary"]


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--emulator", type=Path, required=True,
                        help="native emulator whose results must match independent expected values")
    parser.add_argument("--output", type=Path, default=ROOT / ".obj/cpmemu-wasm-fixtures")
    args = parser.parse_args(argv)
    try:
        emulator = args.emulator.resolve()
        if not emulator.is_file():
            raise ValueError("native emulator does not exist: " + str(emulator))
        print(json.dumps(prepare(emulator, args.output.resolve()), indent=2))
        return 0
    except (OSError, ValueError, subprocess.TimeoutExpired) as error:
        print("public CP/M fixtures: " + str(error), file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
