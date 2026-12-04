#!/usr/bin/env python3
"""Verify a release download, relocate its SDK, then build and run its sample.
SPDX-License-Identifier: BSD-2-Clause
"""
import argparse
import hashlib
import json
import os
from pathlib import Path
import platform
import runpy
import subprocess
import sys
import tempfile

from qualify_desktop_sdk import digest

ROOT = Path(__file__).resolve().parents[1]
ASSEMBLER = runpy.run_path(str(ROOT / "scripts/assemble-desktop-sdk-release.py"))
HOSTS = ASSEMBLER["HOSTS"]


def qualify(folder, host, manifest_hash):
    # Read and check the same bytes we will parse and execute.
    raw = (folder / "release.json").read_bytes()
    if hashlib.sha256(raw).hexdigest() != manifest_hash:
        raise ValueError("release manifest digest differs from the assembled manifest")
    release = ASSEMBLER["json_object"](raw)
    system, arch, runner = HOSTS[host]
    if (platform.system(), platform.machine().lower()) != (system, arch):
        raise ValueError(f"this host does not match {host}")
    if os.environ.get("RUNNER_ARCH", runner) != runner:
        raise ValueError(f"runner architecture does not match {host}")
    if system == "Darwin":
        apple = runpy.run_path(str(ROOT / "scripts/apple_cgen_host.py"))
        apple["apple_provider"](arch, cc="/usr/bin/clang")

    filename = f"cowgol-sdk-{release['version']}-{host}.zip"
    entry, = [row for row in release["assets"] if row["host"] == host]
    if entry["filename"] != filename or Path(filename).name != filename:
        raise ValueError(f"unexpected release filename for {host}")
    archive = ASSEMBLER["bounded_file"](folder / filename, 32 * 1024 * 1024)
    if len(archive) != entry["size"] or hashlib.sha256(archive).hexdigest() != entry["sha256"]:
        raise ValueError(f"download differs from the assembled {host} SDK")

    with tempfile.TemporaryDirectory(prefix="cowgol-release-") as temp:
        work = Path(temp)
        sdk = work / "relocated SDK Größe"
        manifest, _ = ASSEMBLER["verify_sdk"](archive, work, release["source"], HOSTS[host])
        (work / "extracted").rename(sdk)
        driver = [sys.executable, sdk / "bin/cowgol"]
        program = work / "hello"
        subprocess.run([*driver, "--verify"], cwd=work, check=True, timeout=60, stdout=sys.stderr)
        compiler = ["--cc", "/usr/bin/clang"] if system == "Darwin" else []
        subprocess.run([*driver, sdk / "examples/helloworld.cow", "-o", program, *compiler],
                       cwd=work, check=True, timeout=120, stdout=sys.stderr)
        result = subprocess.run([program], cwd=work, timeout=10, capture_output=True, check=True)
        if result.stdout != b"Hello, world!\n" or result.stderr:
            raise ValueError(f"unexpected sample output: {result.stdout!r}, {result.stderr!r}")
        return {"version": release["version"], "host": host, "source": manifest["source"],
                "manifestSha256": manifest_hash, "sdkSha256": entry["sha256"],
                "programSha256": digest(program), "stdout": result.stdout.decode()}


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("folder", type=Path, help="directory containing release.json and the host SDK ZIP")
    parser.add_argument("--host", required=True, choices=HOSTS)
    parser.add_argument("--manifest-sha256", required=True, help="trusted digest from the release assembler")
    args = parser.parse_args()
    print(json.dumps(qualify(args.folder, args.host, args.manifest_sha256), indent=2))
