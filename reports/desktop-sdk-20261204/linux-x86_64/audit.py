#!/usr/bin/env python3
"""Audit the preserved ed295e70 Linux x86-64 artifact without replaying its binaries."""
import argparse
import ast
import hashlib
import io
import json
from pathlib import Path, PurePosixPath
import re
import stat
import struct
import zipfile

from dulwich.object_store import iter_tree_contents
from dulwich.repo import Repo

HEAD = "ed295e700efdbdda202e9a24933da4400e856221"
PREVIEW = "f117140d1210c9ea22fea2fb5cf2e3873a71d2cb"
BASE = "8879575e15cb4313b99487f7c0a280fc94ac1fde"
TREE = "f1fbb13411ba262a55e6afaacdefec4c10fafc25"
STAGES = ("cowfe", "cowbe", "cowlink", "cowwrap")


def sha(data):
    return hashlib.sha256(data).hexdigest()


def unique(pairs):
    result = {}
    for key, value in pairs:
        assert key not in result, ("duplicate JSON member", key)
        result[key] = value
    return result


def parse(data):
    return json.loads(data, object_pairs_hook=unique)


def members(archive):
    names = archive.namelist()
    assert len(names) == len(set(names))
    total = 0
    for item in archive.infolist():
        name = item.filename
        assert name and str(PurePosixPath(name)) == name and not name.startswith("/")
        assert ".." not in PurePosixPath(name).parts and "\\" not in name and not item.is_dir()
        assert item.file_size <= 64 * 1024 * 1024
        total += item.file_size
    assert total <= 256 * 1024 * 1024
    return {name: archive.read(name) for name in names}


def elf(data, machine=62):
    assert data[:7] == b"\x7fELF\x02\x01\x01"
    assert struct.unpack_from("<HHI", data, 16) == (2, machine, 1)
    entry, offset = struct.unpack_from("<QQ", data, 24)
    header, size, count = struct.unpack_from("<HHH", data, 52)
    assert header == 64 and size == 56 and 0 < count <= 4096 and offset + size * count <= len(data)
    segments = [struct.unpack_from("<IIQQQQQQ", data, offset + size * i) for i in range(count)]
    assert all(s[0] not in (2, 3) and s[2] + s[5] <= len(data) for s in segments)
    assert any(s[0] == 1 and s[1] & 1 and s[3] <= entry < s[3] + s[5] for s in segments)
    return {"bytes": len(data), "sha256": sha(data), "format": "ELF64 little-endian",
            "machine": machine, "type": "ET_EXEC", "executableEntryValidated": True,
            "noDynamicOrInterpreterSegment": True}


def audit(args):
    ARTIFACT, RUN, JOB = args.artifact_id, args.run_id, args.job_id
    assert min(ARTIFACT, RUN, JOB) > 0
    raw = args.artifact.read_bytes()
    metadata = parse(args.metadata.read_bytes())
    api = metadata.get("githubArtifact", metadata)
    assert api["id"] == ARTIFACT
    assert api["size_in_bytes"] == len(raw) and api["digest"] == "sha256:" + sha(raw)
    assert api["workflow_run"]["head_sha"] == HEAD and api["workflow_run"]["id"] == RUN
    job_api = parse(args.job_metadata.read_bytes())
    assert job_api["head"] == HEAD and job_api["expectedTree"] == TREE
    assert job_api["job"]["id"] == JOB and job_api["job"]["run_id"] == RUN
    assert job_api["job"]["status"] == "completed" and job_api["job"]["conclusion"] == "success"
    assert job_api["job"]["name"] == 'desktop-sdk-linux-x86_64'
    assert job_api["job"].get("head_sha", HEAD) == HEAD
    log = args.job_log.read_text(encoding="utf-8-sig")
    assert re.search(r"Image: ubuntu-24\.04\s*$", log, re.MULTILINE) and PREVIEW in log
    checkout = re.search(r"HEAD is now at ([0-9a-f]+) Merge " + re.escape(HEAD) + " into " + re.escape(BASE), log)
    assert checkout and len(checkout[1]) >= 7 and PREVIEW.startswith(checkout[1])
    assert [int(x) for x in re.findall(r"Ran (\d+) tests? in", log)] == [12, 26]
    with zipfile.ZipFile(io.BytesIO(raw)) as outer:
        outer_data = members(outer)
    receipt = parse(outer_data["receipt.json"])
    first, second = outer_data["archives/sdk-a.zip"], outer_data["archives/sdk-b.zip"]
    assert first == second and len(first) == receipt["archive"]["bytes"]
    assert sha(first) == receipt["archive"]["sha256"] == receipt["archive"]["secondSha256"]
    assert receipt["archive"]["byteIdenticalRebuild"] is True
    with zipfile.ZipFile(io.BytesIO(first)) as archive, Repo(args.repository) as repo:
        payload = members(archive)
        manifest, build = parse(payload["manifest.json"]), parse(payload["BUILD.json"])
        assert manifest["product"] == "cowgol-desktop-cgen-sdk" and manifest["schemaVersion"] == build["schemaVersion"] == 1
        source = {"commit": PREVIEW, "tree": TREE, "dirty": False}
        assert repo[PREVIEW.encode()].tree.decode() == repo[HEAD.encode()].tree.decode() == TREE
        assert [p.decode() for p in repo[PREVIEW.encode()].parents] == [BASE, HEAD]
        assert manifest["source"] == build["source"] == receipt["archiveSource"] == source
        assert receipt["sourceCommit"] == PREVIEW and manifest["host"] == {"system": "Linux", "architecture": "x86_64"}
        assert receipt["host"] == {"system": "Linux", "architecture": "x86_64", "runnerArchitecture": "X64"}
        assert receipt["producer"] == build and build["provider"] == manifest["provider"]
        assert manifest["defaultPayloadPolicySatisfied"] is False
        provider = manifest["provider"]
        assert provider["profile"] == "clang-lld-static-musl" and provider["architecture"] == "x86_64"
        assert build["hostToolchain"]["defaultCProvider"] == provider
        assert build["hostToolchain"]["nativeRuntime"] == "static-musl-compiler-rt"
        for key, expected in (("providerInputs", {"clang", "lld"}),
                              ("runtimeInputs", {"crt1.o", "crti.o", "crtn.o", "libc.a", "compiler-rt"}),
                              ("headerTrees", {"musl", "clang"})):
            assert {r["name"] for r in provider[key]} == expected
            assert all(Path(r["path"]).is_absolute() and re.fullmatch(r"[0-9a-f]{64}", r["sha256"]) for r in provider[key])
        rows = {r["path"]: r for r in manifest["files"]}
        required = {"BUILD.json", "README.txt", "COPYING", "bin/cowgol", "examples/helloworld.cow",
                    "libexec/host-cc.py", "licenses/COPYING.musl", "licenses/COPYING.compiler-rt"}
        required.update("libexec/" + s for s in STAGES)
        required.update("rt/" + n for n in ("brickwright-console.coh", "common-file.coh", "common.coh", "fileio.coh", "malloc.coh", "strings.coh"))
        required.update("rt/cgen/" + n for n in ("argv.coh", "brickwright.coh", "cowgol.coh", "file.coh", "malloc.coh", "cowgol.h"))
        assert set(rows) == required and len(rows) == len(manifest["files"]) == 24
        assert rows["bin/cowgol"]["executable"] is True and all(rows["libexec/" + stage]["executable"] is True for stage in STAGES)
        assert set(payload) == required | {"manifest.json"} and archive.namelist() == sorted(payload)
        for item in archive.infolist():
            mode = item.external_attr >> 16
            assert stat.S_ISREG(mode) and stat.S_IMODE(mode) in (0o644, 0o755)
            assert item.date_time == (1980, 1, 1, 0, 0, 0)
            if item.filename != "manifest.json":
                assert rows[item.filename] == {"path": item.filename, "size": len(payload[item.filename]),
                    "sha256": sha(payload[item.filename]), "executable": bool(mode & 0o111)}
        git = {e.path.decode(): e for e in iter_tree_contents(repo.object_store, TREE.encode())}
        sources = {r["path"]: r for r in build["sourceFiles"]}
        assert len(sources) == len(build["sourceFiles"]) and set(sources) == {n for n in git if not n.startswith("reports/")}
        links = []
        for name, row in sources.items():
            entry = git[name]
            data = repo[entry.sha].data
            assert row["size"] == len(data) and row["sha256"] == sha(data) and row["gitBlob"] == entry.sha.decode()
            assert hashlib.sha1(b"blob " + str(len(data)).encode() + b"\0" + data).hexdigest() == row["gitBlob"]
            if stat.S_ISLNK(entry.mode):
                assert row["type"] == "symlink" and row["linkTarget"] == data.decode() and not Path(data.decode()).is_absolute()
                links.append({"path": name, "target": data.decode(), "gitBlob": row["gitBlob"], "sha256": row["sha256"]})
            else:
                assert stat.S_ISREG(entry.mode)
        assert receipt["producerCopy"]["trackedSymlinks"] == links
        assert receipt["producerCopy"]["sourceCommit"] == PREVIEW and receipt["producerCopy"]["sourceDirty"] is False
        mapping = {"bin/cowgol": "scripts/desktop-sdk-driver.py", "COPYING": "COPYING",
                   "examples/helloworld.cow": "examples/helloworld.cow", "libexec/host-cc.py": "scripts/host-cc.py",
                   "licenses/COPYING.musl": "rt/cgen-host/COPYING.musl", "licenses/COPYING.compiler-rt": "rt/cgen-host/COPYING.compiler-rt"}
        mapping.update((n, n) for n in required if n.startswith("rt/"))
        for target, original in mapping.items():
            assert payload[target] == repo[git[original].sha].data
        images = [{"stage": stage, **elf(payload["libexec/" + stage])} for stage in STAGES]
        points = build["bootstrapFixedPoints"]
        assert len(points) == 4 and {p["stage"] for p in points} == set(STAGES)
        for point in points:
            stage = point["stage"]
            name = "bootstrap/" + ("cowwrap.bootstrap.c" if stage == "cowwrap" else stage + "-cgen.bootstrap.c")
            assert point["ncgenEqualsNncgenEqualsBootstrap"] is True and point["sha256"] == sha(repo[git[name].sha].data)
        commands = {r["label"]: r for r in receipt["commands"]}
        assert len(commands) == len(receipt["commands"]) == 116
        for name, row in commands.items():
            assert row["timedOut"] is False
            for stream in ("stdout", "stderr"):
                assert sha(outer_data["logs/" + name + "." + stream]) == row[stream + "Sha256"]
        for label in ("build-a", "build-b"):
            stdout = outer_data["logs/" + label + ".stdout"]
            published = parse(stdout[stdout.rfind(b"\n{\n") + 1:])
            assert commands[label]["returncode"] == 0 and published["source"] == source
            assert published["sha256"] == sha(first) and published["size"] == len(first)
            assert published["bootstrapFixedPoints"] == points
        declaration = ast.parse(repo[git["tests/build.py"].sha].data.decode())
        suite = next(ast.literal_eval(n.value) for n in declaration.body if isinstance(n, ast.Assign)
                     and any(isinstance(t, ast.Name) and t.id == "TESTS" for t in n.targets))
        expected_names = ["hello-extracted"] + ["suite-" + n for n in suite] + ["hello-relocated-recovery", "arithmetic-relocated", "argv-relocated", "files-relocated"]
        fixtures = {r["name"]: r for r in receipt["fixtures"]}
        assert len(suite) == receipt["nativeSuiteExecutions"] == 46 and len(fixtures) == 51
        assert [f["name"] for f in receipt["fixtures"]] == expected_names
        expected, normalized = {}, []
        for name in suite:
            raw_reference = repo[git["tests/" + name + ".good"].sha].data
            expected["suite-" + name] = raw_reference.replace(b"\r\n", b"\n")
            assert fixtures["suite-" + name]["referenceSha256"] == sha(raw_reference)
            if raw_reference != expected["suite-" + name]:
                normalized.append(name)
        assert normalized == ["nested-calls"]
        expected.update({"hello-extracted": b"Hello, world!\n", "hello-relocated-recovery": b"Hello, world!\n",
            "arithmetic-relocated": repo[git["tests/divrem-32bit-s.good"].sha].data,
            "argv-relocated": "00: 'two words'\n01: 'Grüße'\nDone.\n".encode(), "files-relocated": b"file write recovered\n"})
        for name in expected_names:
            row = commands[name + "-execute"]
            assert row["returncode"] == commands[name + "-compile"]["returncode"] == 0
            assert outer_data["logs/" + name + "-execute.stdout"] == expected[name]
            assert outer_data["logs/" + name + "-execute.stderr"] == b""
            assert fixtures[name]["passed"] is True and fixtures[name]["stdoutSha256"] == sha(expected[name])
            assert Path(row["command"][0]).name == "program" and Path(row["command"][0]).parent.name == name
            assert row["command"][1:] == (["two words", "Grüße"] if name == "argv-relocated" else [])
        for row in receipt["consumerInputs"]:
            assert row["sha256"] == sha(repo[git[row["path"]].sha].data)
        controls = {r["name"]: r for r in receipt["controls"]}
        diagnostics = {"missing-final-provider": b"--cc must name", "invalid-cowgol": b"exited with status",
            "included-source-alias": b"must not overwrite an input", "failing-final-provider": b"intentional final compiler failure",
            "false-success-nonnative": b"native program must", "false-success-wrong-architecture": b"static ELF64 executable for the SDK architecture",
            "corrupt-runtime": b"payload identity differs", "missing-runtime": b"inventory refers to absent files", "wrong-host-manifest": b"host mismatch"}
        assert set(controls) == set(diagnostics) | {"emit-c-without-provider"} and len(controls) == 10
        for name, diagnostic in diagnostics.items():
            assert controls[name]["passed"] is True and commands[name]["returncode"] != 0
            assert diagnostic in outer_data["logs/" + name + ".stdout"] + outer_data["logs/" + name + ".stderr"]
            sentinel = b"const sample_value := 7;\n" if name == "included-source-alias" else b"previous published output\0\xff\n"
            assert controls[name]["preservedSha256"] == sha(sentinel)
        assert controls["emit-c-without-provider"]["passed"] is True and commands["emit-c-without-provider"]["returncode"] == 0
        wrong = bytearray(outer_data["control providers/wrong architecture image"])
        elf(wrong, 183)
        struct.pack_into("<H", wrong, 18, 62)
        assert sha(wrong) == fixtures["hello-extracted"]["imageSha256"]
        assert receipt["passed"] is True and all(receipt[k] is True for k in ("producerHiddenBeforeConsumption", "producerStillHidden", "relocated"))
    result = {"schemaVersion": 1, "scope": "Exact-candidate hosted native Linux x86-64 SDK qualification for ed295e70",
        "auditPassed": True, "countsAsCurrentCandidateGate": True, "gateJob": "desktop-sdk-linux-x86_64", "candidateHead": HEAD, "actualCheckout": PREVIEW, "sourceTree": TREE,
        "sourceBinding": {"mergeParents": [BASE, HEAD], "headAndPreviewTreesEqual": True, "nonReportSourceRecords": len(sources),
            "allSourceRowsMatchGitBlobBytes": True, "internalSymlinks": len(links), "copiedPayloadsMatchGit": len(mapping)},
        "github": {"artifactId": ARTIFACT, "workflowRunId": RUN, "jobId": JOB, "jobConclusion": "success",
            "artifactBytes": len(raw), "artifactSha256": sha(raw), "githubDigestMatches": True,
            "runnerImage": "ubuntu-24.04", "host": receipt["host"], "fullJobLogSha256": sha(args.job_log.read_bytes())},
        "sdkArchive": {"bytesEach": len(first), "sha256": sha(first), "sameProducerByteIdentical": True,
            "members": len(payload), "payloads": len(rows), "mandatoryMembershipBytesModesAndTimesVerified": True,
            "noticesMatchCommittedSources": True, "defaultPayloadPolicySatisfied": False},
        "nativeStages": images, "bootstrapFixedPoints": {"fourRecordsBindCommittedBootstrapHashes": True,
            "bothSuccessfulProducerLogsBindSameRecords": True, "records": points,
            "generatedCFilesUploadedForIndependentThreeWayRecomparison": False},
        "provider": {"profile": provider["profile"], "compilerVersion": provider["compilerVersion"], "linkerVersion": provider["linkerVersion"],
            "providerRuntimeAndHeaderIdentityInventoriesConsistent": True, "hostedProviderFilesAvailableForRehash": False},
        "qualification": {"passed": True, "receiptSha256": sha(outer_data["receipt.json"]), "commands": len(commands),
            "fullCommandLogFilesRehashed": 2 * len(commands), "nativeExecutionsWithExactLogs": len(fixtures), "owningNativeFixtures": len(suite),
            "allNativeExecutionsExitZeroExactStdoutEmptyStderr": True, "consumerInputHashRecordsBoundToGit": len(receipt["consumerInputs"]),
            "rawReferenceHashesVerified": len(suite), "referenceCRLFCanonicalizedCases": normalized, "controls": sorted(controls),
            "controlRefusalsAndPreservationHashesVerified": True, "producerHiddenAndRelocationRecorded": True,
            "allConsumerBinariesAvailableForIndependentRehash": False,
            "wrongArchitectureControlImageHeaderVerified": True, "reversingKnownCpuMutationMatchesOriginalHelloReceiptHash": True},
        "focusedControls": {"methodsInFullJobLog": 38, "producer": 12, "driver": 26, "scope": "Exact candidate's Linux control suites"},
        "limitations": ["This audit qualifies only the Linux x86-64 desktop job for exact ed295e70/f1fbb134; other platform jobs and the complete PR gate require their separate evidence.",
            "The uploaded artifact contains four packaged compiler binaries but not all generated consumer binaries, raw three-generation C outputs, installed provider files, or the final consumer result.bin; those unavailable bytes were not independently rehashed.",
            "Actual native execution, relocation, preserved outputs, standalone C emission and the binary round trip are supported by the exact-source harness receipt and complete hashed command logs; no emulator replay was performed.",
            "Source and package hashes establish byte consistency, not publisher authenticity, a complete toolchain license audit or cross-host reproducibility."]}
    args.output.write_text(json.dumps(result, indent=2) + "\n")
    print(json.dumps({"audit": str(args.output), "passed": True, "source": PREVIEW,
                      "stageImages": len(images), "nativeExecutions": len(fixtures), "controls": len(controls)}, indent=2))


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    for name in ("repository", "artifact", "metadata", "job-metadata", "job-log", "output"):
        parser.add_argument("--" + name, required=True, type=Path)
    for name in ("artifact-id", "run-id", "job-id"):
        parser.add_argument("--" + name, required=True, type=int)
    audit(parser.parse_args())
