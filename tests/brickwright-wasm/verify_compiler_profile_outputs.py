#!/usr/bin/env python3
"""Execute profile C, compare native-driver bytes and reject missing callbacks.

Input must be the results of test_compiler_profiles.mjs or the browser harness.
Node reads the checked-in fixture definitions; a native C compiler executes C.
"""
import argparse
import json
from pathlib import Path
import subprocess
import sys
import tempfile

ROOT = Path(__file__).resolve().parents[2]
CFLAGS = ["-std=gnu99", "-O2", "-fno-strict-aliasing", "-fwrapv", "-Werror=implicit-function-declaration"]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("directory", type=Path)
    parser.add_argument("--build-dir", type=Path, default=ROOT / ".obj/c01-native-bootstrap")
    args = parser.parse_args()
    directory = args.directory.resolve()
    cases = json.loads((directory / "cases.json").read_text())
    source = (Path(__file__).with_name("compiler-profile-scenarios.mjs").resolve()).as_uri()
    script = f"import {{profileCases}} from {json.dumps(source)}; process.stdout.write(JSON.stringify(profileCases));"
    canonical = json.loads(subprocess.run(["node", "--input-type=module", "-e", script],
        check=True, capture_output=True, text=True, timeout=10).stdout)
    if cases != canonical:
        raise AssertionError("artifact cases do not match the checked-in profile fixtures and oracles")
    if {path.name for path in directory.glob("*.c")} != {case["name"] + ".c" for case in canonical}:
        raise AssertionError("artifact C files do not match the complete checked-in profile case set")
    passed, rejected = [], []
    for case in cases:
        with tempfile.TemporaryDirectory(prefix="cowgol C profile ") as temporary:
            work = Path(temporary)
            project = work / "project"
            source = project / case.get("filename", "program.cow")
            source.parent.mkdir(parents=True, exist_ok=True)
            source.write_text(case["source"])
            for name, content in case.get("files", {}).items():
                path = project / name
                path.parent.mkdir(parents=True, exist_ok=True)
                path.write_text(content)
            native_c = work / "native.c"
            command = [sys.executable, str(ROOT / "scripts/compile.py"), str(source), "--emit", "c",
                       "--profile", case["profile"], "--build-dir", str(args.build_dir.resolve()), "-o", str(native_c)]
            config = case.get("configuration", {})
            for option, flag in (("noMain", "--no-main"), ("noPosix", "--no-posix"),
                                 ("noArgs", "--no-args"), ("withBrickwright", "--with-brickwright")):
                if config.get(option):
                    command.append(flag)
            if "ramSize" in config:
                command += ["--ram-size", str(config["ramSize"])]
            for name in case.get("includePaths", []):
                command += ["-I", str(project / name)]
            # cowfe adds cwd before -I arguments. The explicit portable API
            # selects the source directory as cwd, independent of host cwd.
            subprocess.run(command, cwd=source.parent, check=True, capture_output=True, timeout=120)
            generated = directory / (case["name"] + ".c")
            if native_c.read_bytes() != generated.read_bytes():
                raise AssertionError(f"{case['name']}: portable C differs from native-driver C")
            build = ["cc", *CFLAGS, str(generated)]
            if "hostSource" in case:
                host = work / "host.c"
                host.write_text(case["hostSource"])
                build.append(str(host))
            program = work / "program"
            compiled = subprocess.run(build + ["-o", str(program)], capture_output=True, text=True, timeout=60)
            if "linkFails" in case:
                if compiled.returncode == 0 or case["linkFails"] not in compiled.stderr:
                    raise AssertionError(f"{case['name']}: absent callback was not rejected: {compiled.stderr}")
                rejected.append(case["name"])
                continue
            if compiled.returncode:
                raise AssertionError(f"{case['name']}: final C compilation failed: {compiled.stderr}")
            run = subprocess.run([str(program), *case.get("args", [])], input=case.get("input", ""),
                                 capture_output=True, text=True, timeout=10)
            if (run.returncode, run.stdout, run.stderr) != (0, case["expected"], ""):
                raise AssertionError(f"{case['name']}: status={run.returncode}, stdout={run.stdout!r}, stderr={run.stderr!r}")
            passed.append(case["name"])
    print(json.dumps({"nativeParity": len(cases), "executed": passed, "rejectedLink": rejected}, indent=2))


if __name__ == "__main__":
    main()
