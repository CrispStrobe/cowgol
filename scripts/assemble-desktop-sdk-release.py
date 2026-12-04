#!/usr/bin/env python3
"""Assemble four verified desktop SDK archives locally; never execute or publish them.

Supply the actual producer checkout commit/tree and the independently trusted
SHA-256 of each original Actions artifact. A version names the output set; it
does not create a tag, a GitHub release, a signature, or a new qualification.
SPDX-License-Identifier: BSD-2-Clause
"""

import argparse
import hashlib
import io
import json
import os
from pathlib import Path, PurePosixPath
import re
import runpy
import sys
import tempfile
import zipfile

ROOT = Path(__file__).resolve().parents[1]
SDK = runpy.run_path(str(ROOT / "scripts/desktop-sdk-driver.py"))
QUALIFY = runpy.run_path(str(ROOT / "tests/qualify_desktop_sdk.py"))
# Same exclusive directory publication used by the existing native oracle builders.
publish_directory = runpy.run_path(str(ROOT / "scripts/build-sjasmplus-oracle.py"))["publish_directory"]
HOSTS = {"linux-x86_64": ("Linux", "x86_64", "X64"), "linux-aarch64": ("Linux", "aarch64", "ARM64"),
         "macos-x86_64": ("Darwin", "x86_64", "X64"), "macos-arm64": ("Darwin", "arm64", "ARM64")}
CONTROLS = {"emit-c-without-provider", "missing-final-provider", "invalid-cowgol", "included-source-alias",
            "failing-final-provider", "false-success-nonnative", "false-success-wrong-architecture",
            "corrupt-runtime", "missing-runtime", "wrong-host-manifest"}
OUTPUT_POLICY = {"stdout": "exact", "referenceNewlines": "CRLF to LF", "exitStatus": 0, "stderr": "empty"}
APPLE_LOGS = "cowgol/cowgol/.obj/desktop-apple-evidence/"
APPLE_SDK = "_temp/cowgol-desktop-sdk-qualification/"
MIB = 1024 * 1024
HASH = re.compile(r"[0-9a-f]{64}")
EMPTY_HASH = hashlib.sha256(b"").hexdigest()


def require(ok, message):
    if not ok:
        raise ValueError(message)


def sha(data):
    return hashlib.sha256(data).hexdigest()


def records_digest(rows, key):
    """Hash decoded, ordered records independent of JSON layout or host ordering."""
    ordered = sorted(rows, key=lambda row: row[key])
    return sha(json.dumps(ordered, sort_keys=True, separators=(",", ":")).encode())


def json_object(data):
    value = json.loads(data, object_pairs_hook=SDK["no_duplicate_members"])
    require(isinstance(value, dict), "expected a JSON object")
    return value


def bounded_file(path, limit):
    require(path.is_file() and not path.is_symlink(), f"expected a regular file: {path}")
    with path.open("rb") as stream:
        require(0 < os.fstat(stream.fileno()).st_size <= limit, f"invalid file size: {path}")
        data = stream.read(limit + 1)
    require(0 < len(data) <= limit, f"file exceeds size limit: {path}")
    return data


def member(archive, name, limit):
    info = archive.getinfo(name)
    require(0 < info.file_size <= limit, f"invalid archive member size: {name}")
    return archive.read(info)


def indexed(rows, key):
    require(isinstance(rows, list), f"expected a list of {key} records")
    result = {}
    for row in rows:
        require(isinstance(row, dict) and isinstance(row.get(key), str) and row[key] not in result,
                f"invalid or duplicate {key} record")
        result[row[key]] = row
    return result


def receipt(data, scope, source):
    r = json_object(data)
    require(type(r.get("schemaVersion")) is int and r["schemaVersion"] == 1 and r.get("passed") is True
            and "failure" not in r and r.get("scope") == scope and r.get("sourceCommit") == source["commit"]
            and r.get("fixtureOutputPolicy") == OUTPUT_POLICY, f"inconsistent {scope} receipt")
    return r


def expected_executions():
    suite = {}
    for name in QUALIFY["fixture_names"]():
        raw = (ROOT / "tests" / (name + ".good")).read_bytes()
        suite[name] = (raw.replace(b"\r\n", b"\n"), sha(raw))
    sdk = {"suite-" + name: case for name, case in suite.items()}
    # These five executions have no referenceSha256 field in the producer receipt.
    sdk.update({
        "hello-extracted": (b"Hello, world!\n", None),
        "hello-relocated-recovery": (b"Hello, world!\n", None),
        "arithmetic-relocated": (suite["divrem-32bit-s"][0], None),
        "argv-relocated": ("00: 'two words'\n01: 'Grüße'\nDone.\n".encode(), None),
        "files-relocated": (b"file write recovered\n", None),
    })
    return suite, sdk


def check_log(archive, name, expected):
    info = archive.getinfo(name)
    require(info.file_size == len(expected) and archive.read(info) == expected,
            f"archived execution output differs: {name}")


def executions(r, expected, digest_field, archive, log_dir, *, sdk):
    fixtures, commands = indexed(r["fixtures"], "name"), indexed(r["commands"], "label")
    require(fixtures.keys() == expected.keys() and all(f.get("passed") is True for f in fixtures.values()),
            "fixture membership or result differs from the qualification suite")
    for name, f in fixtures.items():
        label = name + "-execute"
        command = commands[label]
        stdout, reference_sha = expected[name]
        require(reference_sha is None or f.get("referenceSha256") == reference_sha,
                f"fixture reference differs: {name}")
        check_log(archive, log_dir + label + ".stdout", stdout)
        check_log(archive, log_dir + label + ".stderr", b"")
        require(type(command["returncode"]) is int and command["returncode"] == 0
                and (not sdk or command["timedOut"] is False)
                and command["stderrSha256"] == EMPTY_HASH
                and command["stdoutSha256"] == f[digest_field] == sha(stdout), f"fixture execution differs: {name}")
    return commands


def verify_sdk(data, scratch, source, host):
    # Only the CONSUMER CHECKOUT's trusted verifier runs, never bin/cowgol from an artifact.
    with zipfile.ZipFile(io.BytesIO(data)) as z:
        names = z.namelist()
        require(len(names) == len(set(names)) and set(names) == SDK["required_paths"](host[0]) | {"manifest.json"},
                "unexpected desktop SDK payload membership")
    pkg = scratch / "extracted"
    QUALIFY["extract"](io.BytesIO(data), pkg)
    manifest = SDK["verify_package"](pkg, check_host=False)
    require(manifest["source"] == source and manifest["host"] == {"system": host[0], "architecture": host[1]}
            and manifest["provider"].get("architecture") == host[1]
            and manifest.get("defaultPayloadPolicySatisfied") is False,
            "SDK host, provider, policy or source mismatch")
    return manifest, json_object((pkg / "BUILD.json").read_bytes())


def inspect_artifact(archive, host_id, source, scratch, suite, sdk_cases):
    host = HOSTS[host_id]
    apple = host[0] == "Darwin"
    base = APPLE_SDK if apple else ""
    names = archive.namelist()
    require(len(names) <= 8192 and len(set(names)) == len(names), "duplicate or excessive artifact members")
    sdk_bytes = member(archive, base + "archives/sdk-a.zip", 32*MIB)
    require(sdk_bytes == member(archive, base + "archives/sdk-b.zip", 32*MIB), "repeat SDK archives differ")
    raw = member(archive, base + "receipt.json", 8*MIB)
    manifest, build = verify_sdk(sdk_bytes, scratch, source, host)
    digest = sha(sdk_bytes)
    r = receipt(raw, "extracted and relocated native Cgen SDK", source)
    require(r["archive"] == {"bytes": len(sdk_bytes), "sha256": digest, "secondSha256": digest, "byteIdenticalRebuild": True}
            and r["archive"]["byteIdenticalRebuild"] is True and r["archiveSource"] == source
            and r["producer"] == build and r["payloadFiles"] == len(manifest["files"])
            and r["producerCopy"]["sourceCommit"] == source["commit"] and r["producerCopy"]["sourceDirty"] is False
            and r["nativeSuiteExecutions"] == len(suite)
            and all(r[key] is True for key in ("producerHiddenBeforeConsumption", "relocated", "producerStillHidden"))
            and r["host"] == dict(zip(("system", "architecture", "runnerArchitecture"), host)),
            "SDK receipt does not bind this archive, host, relocation or source")
    commands = executions(r, sdk_cases, "stdoutSha256", archive, base + "logs/", sdk=True)
    controls = indexed(r["controls"], "name")
    require(controls.keys() == CONTROLS, "incomplete SDK qualification controls")
    for name, control in controls.items():
        command = commands[name]
        success = name == "emit-c-without-provider"
        require(control["passed"] is True and HASH.fullmatch(control["sha256" if success else "preservedSha256"])
                and command["timedOut"] is False and type(command["returncode"]) is int
                and ((command["returncode"] == 0) if success else (command["returncode"] > 0)),
                f"SDK qualification control failed: {name}")
    result = {"host": host_id, "sha256": digest, "size": len(sdk_bytes),
              "sdkReceiptSha256": sha(raw), "provider": manifest["provider"]["profile"],
              "sdkExecutions": len(sdk_cases), "controls": len(controls),
              "sourceInventorySha256": records_digest(build["sourceFiles"], "path"),
              "bootstrapFixedPointsSha256": records_digest(build["bootstrapFixedPoints"], "stage")}
    if apple:
        apple_raw = member(archive, APPLE_LOGS + "receipt.json", 8*MIB)
        a = receipt(apple_raw, "native Apple Cgen original-source build and execution", source)
        observed = a["provider"]["host"]
        require(a["sourceDirty"] is False and a["provider"] == manifest["provider"]
                and observed["translated"] in ("", "0") and all(observed.get(k) == v for k, v in r["host"].items()),
                "Apple provider/source or native host mismatch")
        executions(a, suite, "expectedSha256", archive, APPLE_LOGS, sdk=False)
        points = indexed(a["fixedPoints"], "tool")
        require(set(points) == set(SDK["TOOLS"]) and all(
            points[p["stage"]]["checkedInBootstrapMatches"] is True and points[p["stage"]]["sha256"] == p["sha256"]
            for p in build["bootstrapFixedPoints"]), "Apple source and SDK bootstrap fixed points disagree")
        result.update(appleSourceReceiptSha256=sha(apple_raw), appleSourceExecutions=len(suite))
    return sdk_bytes, result


def assemble(args):
    require(re.fullmatch(r"(?:0|[1-9][0-9]{0,8})(?:\.(?:0|[1-9][0-9]{0,8})){2}", args.version),
            "version must be X.Y.Z without leading zeros")
    require(all(re.fullmatch(r"[0-9a-f]{40}", v) for v in (args.source_commit, args.source_tree)),
            "source commit/tree must be full lowercase Git object IDs")
    source = {"commit": args.source_commit, "tree": args.source_tree, "dirty": False}
    index_path = args.input_index.absolute()
    index = json_object(bounded_file(index_path, MIB))
    require(type(index.get("schemaVersion")) is int and index["schemaVersion"] == 1, "unknown release index schema")
    rows = indexed(index["artifacts"], "host")
    require(rows.keys() == HOSTS.keys(), "index must select each of the four desktop hosts exactly once")
    output = args.output.absolute()
    require(not os.path.lexists(output) and output.parent.is_dir(), "output must be new with an existing parent")
    suite, sdk_cases = expected_executions()
    index_dir = index_path.parent.resolve()
    assets = []
    with tempfile.TemporaryDirectory(prefix=".cowgol-release-", dir=output.parent) as directory:
        staging = Path(directory) / "release"
        staging.mkdir()
        for host, row in sorted(rows.items()):
            path = PurePosixPath(row["path"])
            require(not path.is_absolute() and ".." not in path.parts and str(path) == row["path"]
                    and path.parts and "\\" not in row["path"], "artifact path must be relative to the index")
            original = index_dir / path
            require(original.resolve(strict=True).is_relative_to(index_dir), "artifact path escaped the index directory")
            trusted = row["sha256"].removeprefix("sha256:")
            data = bounded_file(original, 64*MIB)
            require(HASH.fullmatch(trusted) and sha(data) == trusted, f"artifact SHA-256 mismatch: {host}")
            host_work = Path(directory) / host
            host_work.mkdir()
            with zipfile.ZipFile(io.BytesIO(data)) as archive:
                sdk, asset = inspect_artifact(archive, host, source, host_work, suite, sdk_cases)
            filename = f"cowgol-sdk-{args.version}-{host}.zip"
            (staging / filename).write_bytes(sdk)
            assets.append(dict(asset, filename=filename, artifactSha256=trusted))
        for key in ("sourceInventorySha256", "bootstrapFixedPointsSha256"):
            require(len({asset[key] for asset in assets}) == 1, f"hosts disagree on {key} for the selected source tree")
        release = {"schemaVersion": 1, "product": SDK["PRODUCT"], "version": args.version,
                   "source": source, "assets": assets, "defaultPayloadPolicySatisfied": False,
                   "scope": "Offline assembly of SDK bytes verified against their desktop qualification receipts. The version names this set; no tag or remote release was created.",
                   "trust": "Outer artifact checksums and checkout identity must come from a trusted source. Receipts report their original executions; assembly does not rerun them or authenticate a publisher."}
        metadata = (json.dumps(release, sort_keys=True, indent=2) + "\n").encode()
        (staging / "release.json").write_bytes(metadata)
        hashes = {a["filename"]: a["sha256"] for a in assets}
        hashes["release.json"] = sha(metadata)
        (staging / "SHA256SUMS").write_text("".join(f"{v}  {k}\n" for k, v in sorted(hashes.items())), encoding="ascii")
        publish_directory(staging, output)
    print(f"Assembled {len(assets)} desktop SDKs in {output}")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    for option in ("version", "source-commit", "source-tree"):
        parser.add_argument("--" + option, required=True)
    for option in ("input-index", "output"):
        parser.add_argument("--" + option, type=Path, required=True)
    args = parser.parse_args()
    try:
        assemble(args)
    except (OSError, ValueError, TypeError, KeyError, AttributeError, RuntimeError, zipfile.BadZipFile) as error:
        parser.exit(1, f"cowgol SDK release: {error}\n")


if __name__ == "__main__":
    main()
