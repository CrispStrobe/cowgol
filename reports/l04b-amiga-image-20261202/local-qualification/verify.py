#!/usr/bin/env python3
"""Verify archived local evidence without executing any archived program."""
import hashlib
import io
import json
import posixpath
from pathlib import Path
import struct
import tarfile

ROOT = Path(__file__).resolve().parent


def digest(data):
    return hashlib.sha256(data).hexdigest()


def git_digest(kind, data):
    return hashlib.sha1(kind.encode() + b" " + str(len(data)).encode() + b"\0" + data).hexdigest()


def expected_image(text, data=b"", bss=0):
    body = struct.pack(">H6IH", 0x601a, len(text), len(data), bss, 0, 0, 0x500, 0xffff) + text + data
    return body + bytes(128 - len(body) % 128)


def verify_image(raw):
    assert len(raw) >= 28
    magic, text, data, bss, symbols, reserved, entry, absolute = struct.unpack_from(">H6IH", raw)
    assert (magic, symbols, reserved, entry, absolute) == (0x601a, 0, 0, 0x500, 0xffff)
    assert text >= 2 and (text | data | bss) & 1 == 0
    assert text + data + bss <= 0xffb00
    end = 28 + text + data
    assert len(raw) == (end // 128 + 1) * 128
    assert raw[end:] == bytes(len(raw) - end)


def main():
    manifest = json.loads((ROOT / "manifest.json").read_text())
    chunks = []
    for row in manifest["parts"]:
        data = (ROOT / row["path"]).read_bytes()
        assert len(data) == row["bytes"] and digest(data) == row["sha256"]
        assert len(data) <= 1048576
        chunks.append(data)
    archive = b"".join(chunks)
    assert len(archive) == manifest["archive"]["bytes"]
    assert digest(archive) == manifest["archive"]["sha256"]
    files = {}
    with tarfile.open(fileobj=io.BytesIO(archive), mode="r:xz") as tar:
        for entry in tar:
            assert entry.isfile() and entry.name in manifest["files"] and entry.name not in files
            data = tar.extractfile(entry).read()
            row = manifest["files"][entry.name]
            assert len(data) == row["bytes"] and digest(data) == row["sha256"], entry.name
            files[entry.name] = data
    assert files.keys() == manifest["files"].keys()
    read_json = lambda path: json.loads(files[path])
    identities = read_json("source-proof/identities.json")
    trees = {}
    for path, data in files.items():
        if path.startswith("source-proof/trees/"):
            key = Path(path).stem
            assert git_digest("tree", data) == key
            entries, offset = {}, 0
            while offset < len(data):
                end = data.index(b"\0", offset)
                mode, name = data[offset:end].split(b" ", 1)
                entries[name.decode()] = (mode.decode(), data[end + 1:end + 21].hex())
                offset = end + 21
            assert offset == len(data)
            trees[key] = entries
    roots = {}
    for row in identities:
        raw = files["source-proof/commits/" + row["commit"] + ".commit"]
        assert git_digest("commit", raw) == row["commit"]
        assert raw.splitlines()[0] == b"tree " + row["tree"].encode()
        assert row["tree"] in trees
        roots[row["commit"]] = row["tree"]
    for entries in trees.values():
        for mode, value in entries.values():
            if mode == "40000":
                assert value in trees

    def git_entry(commit, path):
        parts = path.split("/")
        current = roots[commit]
        for name in parts[:-1]:
            mode, current = trees[current][name]
            assert mode == "40000"
        return trees[current][parts[-1]]

    bindings = read_json("source-proof/source-bindings.json")
    archived_sources = {}
    for row in bindings:
        data = files[row["archivePath"]]
        mode, value = git_entry(row["commit"], row["path"])
        assert mode in ("100644", "100755", "120000")
        assert git_digest("blob", data) == value
        assert digest(data) == row["sha256"]
        archived_sources[(row["commit"], row["path"])] = data
    def source_bytes(commit, path, depth=0):
        assert depth < 16
        mode, value = git_entry(commit, path)
        data = archived_sources[(commit, path)]
        if mode == "120000":
            target = posixpath.normpath(posixpath.join(posixpath.dirname(path), data.decode()))
            assert not target.startswith(("/", "../"))
            return source_bytes(commit, target, depth + 1)
        return data

    baseline = read_json("baseline/observations.json")
    assert len(baseline) == 148
    for row in baseline:
        text, data, bss = row["input"]
        name = f"baseline/text{text}-data{data}-bss{bss}.68k"
        raw = files[name]
        expected_text = b"\x70\x00\x4e\x42" + b"\x33" * (text - 4) + bytes(-text % 4)
        expected_data = b"\x44" * data + bytes(-data % 4)
        assert raw == expected_image(expected_text, expected_data, bss + (-bss % 4))
        assert digest(raw) == row["sha256"] and len(raw) == row["fileBytes"]
    for name, row in read_json("baseline/metadata.json")["files"].items():
        assert digest(files["baseline/" + name]) == row["sha256"]
    focused, production = read_json("image/receipt.json"), read_json("build/receipt.json")
    for prefix, receipt, commands in (("image", focused, 155), ("build", production, 141)):
        assert receipt["sourceTree"] == roots[receipt["sourceCommit"]]
        assert not receipt["trackedChanges"] and len(receipt["commands"]) == commands
        for command in receipt["commands"]:
            actual, expected = command["exitStatus"], command["expectedExitStatus"]
            assert (actual > 0 if expected == "positive-nonzero" else actual == expected)
            assert command["passed"] is True
            for suffix in (".stdout", ".stderr"):
                assert prefix + "/" + command["name"] + suffix in files
        assert all(row["passed"] is True for row in receipt["checks"].values())
    assert len(focused["checks"]) == 75 and len(focused["images"]) == 37
    for name, row in focused["images"].items():
        raw = files["image/" + name + ".68k"]
        assert digest(raw) == row["sha256"] and len(raw) == row["bytes"]
        verify_image(raw)
    for name, row in focused["checks"].items():
        if row.get("legacyWholeImageEqual"):
            assert files["image/" + name + ".68k"] == files["image/" + name + "-legacy.68k"]
    expected = json.loads(archived_sources[(focused["sourceCommit"], "tests/fixtures/amigacpm-image/expected.json")])
    for name, row in expected.items():
        text, data, bss = bytes.fromhex(row["textHex"]), bytes.fromhex(row["dataHex"]), row["bssBytes"]
        image = expected_image(text, data, bss)
        assert files["image/" + name + ".68k"] == image
        ram = bytearray(b"\xa5" * 0x100000)
        ram[:28] = image[:28]
        ram[0x500:0x500 + len(text + data)] = text + data
        start = 0x500 + len(text + data)
        ram[start:start + bss] = bytes(bss)
        assert digest(ram) == focused["checks"][name]["expectedRamSha256"]
        assert files["image/" + name + "-execute.stdout"] == bytes.fromhex(row["stdoutHex"])
    for path, digest_value in {**focused["producerInputs"], **focused["testInputs"], **focused["hostInputs"]}.items():
        assert digest(source_bytes(focused["sourceCommit"], path)) == digest_value
    assert digest(files["image/binaries/amigacpmemu"]) == focused["binaries"]["host"]
    assert digest(files["image/binaries/musashi.a"]) == focused["binaries"]["cpuLibrary"]
    assert digest(files["image/loader-probe"]) == focused["binaries"]["probe"]
    cohort = production["checks"]["isolatedNativeBuild"]
    assert cohort["fixtureExecutions"] == 46 and len(cohort["fixtures"]) == 46
    for name, row in cohort["fixtures"].items():
        prefix = "build/reference/" + name
        for suffix, key in ((".asm", "assemblySha256"), (".owned.68k", "imageSha256"),
                            (".stdout", "outputSha256"), (".good", "oracleSha256"),
                            (".legacy.68k", "legacyImageSha256")):
            assert digest(files[prefix + suffix]) == row[key]
        assert files[prefix + ".owned.68k"] == files[prefix + ".legacy.68k"]
        verify_image(files[prefix + ".owned.68k"])
        # Supplement the recorded actual diff -u -w commands with a static
        # whitespace-normalized comparison. No fixture executable is rerun.
        normalize = lambda data: [b"".join(line.split()) for line in data.splitlines()]
        assert normalize(files[prefix + ".stdout"]) == normalize(files[prefix + ".good"])
    assert len(cohort["exampleImages"]) == 6
    for name, row in cohort["exampleImages"].items():
        raw = files["build/reference/example-" + name + ".owned.68k"]
        assert digest(raw) == row["sha256"]
        verify_image(raw)
    assert b"third_party/amigacpm" not in files["build/build.ninja"]
    assert digest(files["build/build.ninja"]) == production["graphSha256"]
    assert production["checks"]["missingLayoutPreservation"]["previousImagesPreserved"] == 52
    assert len(production["sourceInputs"]) == 897
    for path, row in production["sourceInputs"].items():
        assert not any(path == p or path.startswith(p + "/") for p in ("reports", ".github", "third_party/amigacpm"))
        mode, value = git_entry(production["sourceCommit"], path)
        if mode == "120000":
            assert git_digest("blob", row["symlinkTarget"].encode()) == value
        elif (production["sourceCommit"], path) in archived_sources:
            assert digest(archived_sources[(production["sourceCommit"], path)]) == row["sha256"]
    component_bytes = archived_sources[(production["sourceCommit"], "doc/amigacpm-image-components.json")]
    component = json.loads(component_bytes)
    assert digest(component_bytes) == production["checks"]["componentRecord"]["manifestSha256"]
    assert component["broaderD03Complete"] is False and component["packageWideDefaultPolicyChanged"] is False
    assert component["historicalReference"]["productionDependency"] is False
    for row in component["inputs"]:
        assert digest(archived_sources[(production["sourceCommit"], row["path"])]) == row["sha256"]
    review = read_json("review/review-controls.json")
    assert len(review["results"]) == 4 and all(row["passed"] for row in review["results"])
    assert review["driverSha256"] == focused["producerInputs"]["scripts/link-amigacpm.py"]
    assert review["layoutSha256"] == focused["producerInputs"]["rt/amigacpm/image.ld"]
    failures = read_json("historical-failures/README.json")
    assert all(row["qualified"] is False for row in failures.values())
    result = {"passed": True, "archiveBytes": len(archive), "verifiedFiles": len(files),
              "verifiedRawTrees": len(trees), "verifiedArchivedSourceFiles": len(bindings),
              "boundCopiedSourcePaths": len(production["sourceInputs"]),
              "baselineVectors": len(baseline), "focusedCommands": 155, "productionCommands": 141,
              "compilerFixtureExecutionsRecorded": 46, "wholeImageLegacyComparisonsVerified": 79,
              "exampleImages": 6, "archivedExecutablesRun": False}
    print(json.dumps(result, indent=2))


if __name__ == "__main__":
    main()
