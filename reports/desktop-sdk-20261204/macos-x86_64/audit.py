#!/usr/bin/env python3
"""Audit both exact ed295e70 Intel macOS cohorts without replaying their binaries."""
import argparse
import ast
import hashlib
import io
import json
from pathlib import Path, PurePosixPath
import re
import shlex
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
SOURCE_PREFIX = "cowgol/cowgol/.obj/desktop-apple-evidence/"
SDK_PREFIX = "_temp/cowgol-desktop-sdk-qualification/"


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


def macho(data):
    assert len(data) >= 32
    magic, cpu, subtype, kind, count, command_bytes, flags, reserved = struct.unpack_from("<8I", data)
    assert (magic, cpu, subtype, kind) == (0xFEEDFACF, 0x01000007, 3, 2)
    end = 32 + command_bytes
    assert 0 < count <= command_bytes // 8 and end <= len(data)
    offset = 32
    libraries, loaders, versions, entries, executable_segments = [], [], [], [], []
    for _ in range(count):
        assert offset + 8 <= end
        command, size = struct.unpack_from("<II", data, offset)
        assert size >= 8 and size % 8 == 0 and offset + size <= end
        base = command & 0x7FFFFFFF
        if base == 0x19:
            assert size >= 72
            name, vmaddr, vmsize, fileoff, filesize, maxprot, initprot, sections, segflags = struct.unpack_from("<16sQQQQiiII", data, offset + 8)
            assert size == 72 + 80 * sections and fileoff + filesize <= len(data) and filesize <= vmsize
            if initprot & 4 and filesize:
                executable_segments.append((fileoff, fileoff + filesize))
        elif base in (0xC, 0x18, 0x1F, 0x20, 0x23, 0xE):
            minimum = 12 if base == 0xE else 24
            assert size >= minimum
            start = struct.unpack_from("<I", data, offset + 8)[0]
            assert minimum <= start < size
            stop = data.find(b"\0", offset + start, offset + size)
            assert stop >= 0
            name = data[offset + start:stop].decode("utf-8")
            (loaders if base == 0xE else libraries).append(name)
        elif base in (0x1C, 0x27):
            raise AssertionError("unexpected Mach-O runtime search path or loader environment")
        elif base == 0x32:
            assert size >= 24
            platform, minimum, sdk, tools = struct.unpack_from("<4I", data, offset + 8)
            assert platform == 1 and size == 24 + tools * 8
            versions.append({"command": "LC_BUILD_VERSION", "minimumOs": minimum, "sdk": sdk})
        elif base == 0x24:
            assert size == 16
            minimum, sdk = struct.unpack_from("<II", data, offset + 8)
            versions.append({"command": "LC_VERSION_MIN_MACOSX", "minimumOs": minimum, "sdk": sdk})
        elif base in (0x25, 0x2F, 0x30):
            raise AssertionError("unexpected non-macOS target platform")
        elif base == 0x28:
            assert size == 24
            entries.append(struct.unpack_from("<Q", data, offset + 8)[0])
        offset += size
    assert offset == end and libraries == ["/usr/lib/libSystem.B.dylib"] and loaders == ["/usr/lib/dyld"]
    assert len(versions) == len(entries) == 1 and any(lo <= entries[0] < hi for lo, hi in executable_segments)
    return {"bytes": len(data), "sha256": sha(data), "format": "Mach-O 64", "architecture": "x86_64",
            "cpuSubtype": subtype, "fileType": "MH_EXECUTE", "libraries": libraries,
            "dynamicLinker": loaders[0], "buildVersion": versions[0],
            "entryFileOffset": entries[0], "executableEntryValidated": True}


def audit_source_cohort(all_data, repo, git, suite, provider, sdk_toolchain):
    data = {name[len(SOURCE_PREFIX):]: value for name, value in all_data.items() if name.startswith(SOURCE_PREFIX)}
    receipt = parse(data["receipt.json"])
    toolchain_bytes = all_data["cowgol/cowgol/.obj/desktop-apple-cgen/host-toolchain.json"]
    toolchain = parse(toolchain_bytes)
    assert receipt["passed"] is True and receipt["sourceDirty"] is False and receipt["sourceCommit"] == PREVIEW
    assert receipt["provider"] == provider
    assert receipt["fixtureOutputPolicy"] == {"stdout": "exact", "referenceNewlines": "CRLF to LF", "exitStatus": 0, "stderr": "empty"}
    prefixes = ("bootstrap/", "build/", "include/", "rt/", "scripts/", "src/", "tests/", "tools/newgen/", "third_party/lemon/")
    roots = ("build.py", "config.py", "native_targets.py", "requirements-build.txt", ".github/workflows/desktop-cgen.yml")
    expected_sources = {name for name in git if name in roots or name.startswith(prefixes)}
    rows = {row["path"]: row for row in receipt["sourceInputs"]}
    assert len(rows) == len(receipt["sourceInputs"]) == len(expected_sources) and set(rows) == expected_sources
    for name, row in rows.items():
        assert row["sha256"] == sha(repo[git[name].sha].data)
    for selected_toolchain in (toolchain, sdk_toolchain):
        assert selected_toolchain["cc"] == selected_toolchain["hostcc"] == shlex.join(provider["compiler"])
        assert selected_toolchain["ar"] == selected_toolchain["hostar"] == shlex.join(provider["archiver"])
        assert selected_toolchain["nativeRuntime"] == "explicit-provider"
        assert selected_toolchain["newgenLexer"] == selected_toolchain["newgenPreprocessor"] == "owned"
        assert selected_toolchain["includeZmacReference"] == "0"
        for row in selected_toolchain["graphSources"]:
            assert row["sha256"] == sha(repo[git[row["path"]].sha].data)
        for provider_role, build_roles in (("compiler", ("cc", "hostcc")), ("archiver", ("ar", "hostar"))):
            expected = next(row["sha256"] for row in provider["toolInputs"] if row["role"] == provider_role)
            for role in build_roles:
                recorded = [row for row in selected_toolchain["buildToolInputs"] if row["role"] == role]
                assert recorded and all(row["sha256"] == expected for row in recorded)
    points = receipt["fixedPoints"]
    assert len(points) == 4 and {point["tool"] for point in points} == set(STAGES)
    for point in points:
        stage = point["tool"]
        name = "bootstrap/" + ("cowwrap.bootstrap.c" if stage == "cowwrap" else stage + "-cgen.bootstrap.c")
        original = repo[git[name].sha].data
        assert point["checkedInBootstrapMatches"] is True and point["bytes"] == len(original) and point["sha256"] == sha(original)
    image_records = receipt["compilerImages"]
    expected_paths = {"bin/" + (stage + "-with-" if stage == "cowwrap" else stage + "-for-cgen-with-") + generation
                      for stage in STAGES for generation in ("ncgen", "nncgen")}
    assert len(image_records) == 8 and {row["path"] for row in image_records} == expected_paths
    for row in image_records:
        assert row["architecture"] == "x86_64" and row["format"] == "Mach-O 64" and row["fileType"] == "MH_EXECUTE"
        assert row["libraries"] == ["/usr/lib/libSystem.B.dylib"] and row["dynamicLinker"] == "/usr/lib/dyld"
        assert re.fullmatch(r"[0-9a-f]{64}", row["sha256"]) and row["bytes"] > 0
        assert not any(name.endswith("/" + row["path"]) for name in all_data)
    commands = {row["label"]: row for row in receipt["commands"]}
    assert len(commands) == len(receipt["commands"]) == 231
    for label, row in commands.items():
        assert row["returncode"] == 0
        for stream in ("stdout", "stderr"):
            assert row[stream + "Sha256"] == sha(data[label + "." + stream])
    assert sum(name.endswith(".stdout") for name in data) == sum(name.endswith(".stderr") for name in data) == 231
    actions = re.findall(rb"\[(\d+)/(\d+)\]", data["source-build.stdout"])
    assert actions[-1] == (b"77", b"77")
    assert [row["name"] for row in receipt["fixtures"]] == suite
    fixtures, normalized = [], []
    for row in receipt["fixtures"]:
        name = row["name"]
        raw = repo[git["tests/" + name + ".good"].sha].data
        expected = raw.replace(b"\r\n", b"\n")
        assert row["passed"] is True and row["referenceSha256"] == sha(raw) and row["expectedSha256"] == sha(expected)
        if raw != expected:
            normalized.append(name)
        assert data[name + "-execute.stdout"] == expected and data[name + "-execute.stderr"] == b""
        actual = macho(data["fixtures/" + name + "/program"])
        assert {key: actual[key] for key in row["image"]} == row["image"]
        assert sha(data["fixtures/" + name + "/program.c"]) == row["generatedCSha256"]
        compiler = commands[name + "-cc"]["command"]
        assert compiler[:len(provider["compiler"])] == provider["compiler"]
        assert all(flag in compiler for flag in ("-std=gnu99", "-O2", "-fno-strict-aliasing", "-fwrapv"))
        execute = commands[name + "-execute"]["command"]
        assert len(execute) == 1 and Path(execute[0]).name == "program" and Path(execute[0]).parent.name == name
        fixtures.append({"name": name, "image": actual, "generatedCSha256": row["generatedCSha256"],
                         "referenceSha256": sha(raw), "stdoutSha256": sha(expected)})
    assert normalized == ["nested-calls"]
    return {"passed": True, "receiptSha256": sha(data["receipt.json"]), "hostToolchainSha256": sha(toolchain_bytes),
            "sourceInputRecordsBoundToGit": len(rows), "sourceInputSelectionComplete": True,
            "sourceBuildGraphRecordsBoundToGit": len(toolchain["graphSources"]),
            "sdkBuildGraphRecordsBoundToGit": len(sdk_toolchain["graphSources"]),
            "sourceAndSDKProviderRecordsEqual": True, "bothHostToolchainProviderInventoriesConsistent": True,
            "sourceBuildActionsCompleted": 77, "fixedPoints": points, "recordedCompilerImages": image_records,
            "rawCompilerImagesUploadedForIndependentRehash": False, "rawCompilerFixedPointCFilesUploaded": False,
            "commandRecords": len(commands), "commandLogFilesIndependentlyRehashed": 2 * len(commands),
            "actualFixtureImagesIndependentlyParsed": len(fixtures), "actualGeneratedCFilesRehashed": len(fixtures),
            "allCommandsExitZero": True, "allFixtureStdoutExactStderrEmpty": True,
            "referenceCRLFCanonicalizedCases": normalized, "fixtures": fixtures,
            "crossBuildRootNativeBinaryEqualityRequiredOrClaimed": False}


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
    assert job_api["job"]["name"] == 'desktop-cgen-macos-x86_64'
    assert job_api["job"].get("head_sha", HEAD) == HEAD
    log = args.job_log.read_text(encoding="utf-8-sig")
    assert "Image: macos-15" in log and PREVIEW in log
    checkout = re.search(r"HEAD is now at ([0-9a-f]+) Merge " + re.escape(HEAD) + " into " + re.escape(BASE), log)
    assert checkout and len(checkout[1]) >= 7 and PREVIEW.startswith(checkout[1])
    assert [int(x) for x in re.findall(r"Ran (\d+) tests? in", log)] == [5, 12, 26, 3]
    assert "Apple Cgen: 46 native fixtures and four checked-in bootstrap fixed points passed" in log
    with zipfile.ZipFile(io.BytesIO(raw)) as outer:
        all_data = members(outer)
    outer_data = {name[len(SDK_PREFIX):]: value for name, value in all_data.items() if name.startswith(SDK_PREFIX)}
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
        assert receipt["sourceCommit"] == PREVIEW and manifest["host"] == {"system": "Darwin", "architecture": "x86_64"}
        assert receipt["host"] == {"system": "Darwin", "architecture": "x86_64", "runnerArchitecture": "X64"}
        assert receipt["producer"] == build and build["provider"] == manifest["provider"]
        assert manifest["defaultPayloadPolicySatisfied"] is False
        provider = manifest["provider"]
        assert provider["profile"] == "apple-clang" and provider["architecture"] == "x86_64"
        assert build["hostToolchain"]["nativeRuntime"] == "explicit-provider"
        assert provider["host"]["system"] == "Darwin" and provider["host"]["architecture"] == "x86_64"
        assert provider["host"]["runnerArchitecture"] == "X64" and provider["host"]["translated"] in ("", "0")
        assert provider["compilerTarget"].startswith("x86_64-apple-") and provider["compilerVersion"].startswith("Apple clang version")
        assert provider["compiler"][1:] == ["--no-default-config"]
        assert {r["role"] for r in provider["toolInputs"]} == {"compiler-entry", "compiler", "archiver"}
        assert all(Path(r["path"]).is_absolute() and re.fullmatch(r"[0-9a-f]{64}", r["sha256"]) for r in provider["toolInputs"])
        assert Path(provider["sdk"]["path"]).is_absolute() and provider["sdk"]["version"]
        assert {r["name"] for r in provider["sdk"]["settings"]} == {"SDKSettings.json", "SDKSettings.plist"}
        assert all(re.fullmatch(r"[0-9a-f]{64}", r["sha256"]) for r in provider["sdk"]["settings"])
        rows = {r["path"]: r for r in manifest["files"]}
        required = {"BUILD.json", "README.txt", "COPYING", "bin/cowgol", "examples/helloworld.cow"}
        required.update("libexec/" + s for s in STAGES)
        required.update("rt/" + n for n in ("brickwright-console.coh", "common-file.coh", "common.coh", "fileio.coh", "malloc.coh", "strings.coh"))
        required.update("rt/cgen/" + n for n in ("argv.coh", "brickwright.coh", "cowgol.coh", "file.coh", "malloc.coh", "cowgol.h"))
        assert set(rows) == required and len(rows) == len(manifest["files"]) == 21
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
                   "examples/helloworld.cow": "examples/helloworld.cow"}
        mapping.update((n, n) for n in required if n.startswith("rt/"))
        for target, original in mapping.items():
            assert payload[target] == repo[git[original].sha].data
        images = [{"stage": stage, **macho(payload["libexec/" + stage])} for stage in STAGES]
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
            "false-success-nonnative": b"native program must", "false-success-wrong-architecture": b"wrong architecture or executable kind",
            "corrupt-runtime": b"payload identity differs", "missing-runtime": b"inventory refers to absent files", "wrong-host-manifest": b"host mismatch"}
        assert set(controls) == set(diagnostics) | {"emit-c-without-provider"} and len(controls) == 10
        for name, diagnostic in diagnostics.items():
            assert controls[name]["passed"] is True and commands[name]["returncode"] != 0
            assert diagnostic in outer_data["logs/" + name + ".stdout"] + outer_data["logs/" + name + ".stderr"]
            sentinel = b"const sample_value := 7;\n" if name == "included-source-alias" else b"previous published output\0\xff\n"
            assert controls[name]["preservedSha256"] == sha(sentinel)
        assert controls["emit-c-without-provider"]["passed"] is True and commands["emit-c-without-provider"]["returncode"] == 0
        wrong = bytearray(outer_data["control providers/wrong architecture image"])
        assert struct.unpack_from("<II", wrong) == (0xFEEDFACF, 0x0100000C)
        struct.pack_into("<I", wrong, 4, 0x01000007)
        macho(wrong)
        assert sha(wrong) == fixtures["hello-extracted"]["imageSha256"]
        assert receipt["passed"] is True and all(receipt[k] is True for k in ("producerHiddenBeforeConsumption", "producerStillHidden", "relocated"))
        source_audit = audit_source_cohort(all_data, repo, git, suite, provider, build["hostToolchain"])
    result = {"schemaVersion": 1, "scope": "Exact-candidate hosted Intel macOS source and SDK qualification for ed295e70",
        "auditPassed": True, "countsAsCurrentCandidateGate": True, "gateJob": "desktop-cgen-macos-x86_64", "candidateHead": HEAD, "actualCheckout": PREVIEW, "sourceTree": TREE,
        "sourceBinding": {"mergeParents": [BASE, HEAD], "headAndPreviewTreesEqual": True, "nonReportSourceRecords": len(sources),
            "allSourceRowsMatchGitBlobBytes": True, "internalSymlinks": len(links), "copiedPayloadsMatchGit": len(mapping)},
        "github": {"artifactId": ARTIFACT, "workflowRunId": RUN, "jobId": JOB, "jobConclusion": "success",
            "artifactBytes": len(raw), "artifactSha256": sha(raw), "githubDigestMatches": True,
            "declaredRunnerLabel": "macos-15-intel", "observedRunnerImageName": "macos-15", "host": receipt["host"], "fullJobLogSha256": sha(args.job_log.read_bytes())},
        "sdkArchive": {"bytesEach": len(first), "sha256": sha(first), "sameProducerByteIdentical": True,
            "members": len(payload), "payloads": len(rows), "mandatoryMembershipBytesModesAndTimesVerified": True,
            "noticesMatchCommittedSources": True, "defaultPayloadPolicySatisfied": False},
        "nativeStages": images, "bootstrapFixedPoints": {"fourRecordsBindCommittedBootstrapHashes": True,
            "bothSuccessfulProducerLogsBindSameRecords": True, "records": points,
            "generatedCFilesUploadedForIndependentThreeWayRecomparison": False},
        "provider": {"profile": provider["profile"], "host": provider["host"], "compilerVersion": provider["compilerVersion"], "sdk": provider["sdk"],
            "providerAndSDKIdentityInventoriesConsistent": True, "hostedProviderFilesAvailableForRehash": False},
        "qualification": {"passed": True, "receiptSha256": sha(outer_data["receipt.json"]), "commands": len(commands),
            "fullCommandLogFilesRehashed": 2 * len(commands), "nativeExecutionsWithExactLogs": len(fixtures), "owningNativeFixtures": len(suite),
            "allNativeExecutionsExitZeroExactStdoutEmptyStderr": True, "consumerInputHashRecordsBoundToGit": len(receipt["consumerInputs"]),
            "rawReferenceHashesVerified": len(suite), "referenceCRLFCanonicalizedCases": normalized, "controls": sorted(controls),
            "controlRefusalsAndPreservationHashesVerified": True, "producerHiddenAndRelocationRecorded": True,
            "allConsumerBinariesAvailableForIndependentRehash": False,
            "wrongArchitectureControlImageHeaderVerified": True, "reversingKnownCpuMutationMatchesOriginalHelloReceiptHash": True},
        "sourceCohort": source_audit,
        "focusedControls": {"methodsInFullJobLog": 43, "appleHost": 5, "producer": 12, "driver": 26, "scope": "Exact candidate's focused control suites"},
        "fileRuntimeRegression": {"methodsInFullJobLog": 3, "passed": True, "scope": "Actual native Cgen file-runtime regression"},
        "limitations": ["This audit qualifies only the Intel macOS desktop job for exact ed295e70/f1fbb134; other platform jobs and the complete PR gate require their separate evidence.",
            "The uploaded artifact contains 46 source-cohort fixture binaries and four packaged compiler binaries, but not the eight source-build compiler binaries, raw compiler fixed-point C outputs, all SDK consumer binaries, installed provider files or final SDK-consumer result.bin; unavailable bytes were not independently rehashed.",
            "The source cohort and SDK producer use separate build roots. No cross-root native-binary equality is required or claimed; their fixed-point records bind the same committed bootstrap C hashes.",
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
