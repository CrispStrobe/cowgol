"""Check the Windows SDK consumer's artifact boundaries on any host."""
import copy
import hashlib
import json
from pathlib import Path
import stat
import tempfile
import unittest
from unittest.mock import patch
import zipfile

from qualify_windows_sdk import DRIVER, STAGES, compare_fixed_points, extract_sdk, main, replay_link_diagnostics


class WindowsConsumerTests(unittest.TestCase):
    def test_fixed_points_bind_original_native_run_archive_and_images(self):
        source = {"commit": "a" * 40, "tree": "b" * 40, "dirty": False}
        stages = {stage: str(index) * 64 for index, stage in enumerate(STAGES)}
        archive = {"sha256": "c" * 64, "bytes": 1000}
        rows = {name: {"executableSha256": sha} for name, sha in stages.items()}
        receipt = {"mode": "windows-x64", "status": "passed", "source": source,
                   "verifiedImageFormat": "AMD64 PE32+ executable",
                   "generations": [{"number": 1}, {"number": 2, "stages": rows}],
                   "sdk": {"name": "cowgol.zip", "sha256": archive["sha256"], "size": archive["bytes"]}}
        with tempfile.TemporaryDirectory() as temporary:
            path = Path(temporary) / "fixed-points.json"
            path.write_text(json.dumps(receipt))
            self.assertEqual(compare_fixed_points(path, source, stages, archive)["stageSha256"], stages)
            repeated = copy.deepcopy(receipt)
            repeated["seed"] = rows
            repeated["generations"][0]["stages"] = copy.deepcopy(rows)
            path.write_text(json.dumps(repeated))
            compare_fixed_points(path, source, stages, archive, require_reproducible=True)
            repeated["generations"][0]["stages"]["cowbe"]["executableSha256"] = "f" * 64
            path.write_text(json.dumps(repeated))
            with self.assertRaisesRegex(ValueError, "first generation"):
                compare_fixed_points(path, source, stages, archive, require_reproducible=True)
            for keys, changed in [(("source", "commit"), "f" * 40), (("status",), "failed"),
                                  (("mode",), "rehearsal"), (("sdk", "size"), 999),
                                  (("sdk", "sha256"), "d" * 64),
                                  (("generations", 1, "stages", "cowlink", "executableSha256"), "e" * 64)]:
                with self.subTest(keys=keys):
                    other = copy.deepcopy(receipt)
                    field = other
                    for key in keys[:-1]:
                        field = field[key]
                    field[keys[-1]] = changed
                    path.write_text(json.dumps(other))
                    with self.assertRaises(ValueError):
                        compare_fixed_points(path, source, stages, archive)

    def test_requested_link_audit_binds_each_packaged_stage(self):
        source = {"commit": "a" * 40, "tree": "b" * 40, "dirty": False}
        stages = {stage: str(index) * 64 for index, stage in enumerate(STAGES)}
        archive = {"sha256": "c" * 64, "bytes": 20}
        hashes = {name: {"executableSha256": sha} for name, sha in stages.items()}
        second = copy.deepcopy(hashes)
        for name, row in second.items():
            kind = "mappedMembers" if name == "cowbe" else "loadedMembers"
            row["linkInputs"] = {
                "executableSha256": stages[name],
                "linker": {"path": r"C:\VC Tools\link.exe", "sha256": "a" * 64,
                           "version": "Microsoft (R) Incremental Linker Version 14.44.35223.0"},
                "coverage": "Members with mapped symbols" if kind == "mappedMembers" else "Loaded member names",
                "traceSha256": "f" * 64, "mapSha256": "d" * 64,
                "libraries": [{"path": r"C:\VC Tools\libcmt.lib", "sha256": "b" * 64, kind: ["exe_main.obj"]}],
            }
        # LINK can report both kinds for the same archive or for different archives.
        together = second["cowfe"]["linkInputs"]
        together["coverage"] = "Loaded and mapped member names"
        together["libraries"][0]["mappedMembers"] = ["main.obj"]
        separate = second["cowlink"]["linkInputs"]
        separate["coverage"] = together["coverage"]
        separate["libraries"].append({"path": r"C:\SDK\ucrt.lib", "sha256": "8" * 64,
                                      "mappedMembers": ["string.obj"]})
        receipt = {"mode": "windows-x64", "status": "passed", "source": source,
                   "verifiedImageFormat": "AMD64 PE32+ executable", "seed": hashes,
                   "generations": [{"number": 1, "stages": hashes}, {"number": 2, "stages": second}],
                   "sdk": {"sha256": archive["sha256"], "size": archive["bytes"]}}
        with tempfile.TemporaryDirectory() as temporary:
            path = Path(temporary) / "producer.json"
            path.write_text(json.dumps(receipt))
            def compare():
                return compare_fixed_points(path, source, stages, archive,
                                            require_reproducible=True, audit_link_inputs=True)
            evidence = compare()["stageLinkInputs"]
            self.assertEqual(set(evidence), set(STAGES))
            self.assertEqual(evidence["cowbe"], {"linkerSha256": "a" * 64, "libraryCount": 1,
                                                "memberEvidence": "mappedMembers"})
            self.assertEqual(evidence["cowwrap"]["memberEvidence"], "loadedMembers")
            for name, count in (("cowfe", 1), ("cowlink", 2)):
                self.assertEqual(evidence[name], {"linkerSha256": "a" * 64, "libraryCount": count,
                                                 "memberEvidence": "loadedMembers+mappedMembers"})
            with patch("qualify_windows_sdk.replay_link_diagnostics") as replay:
                result = compare_fixed_points(path, source, stages, archive,
                                              require_reproducible=True, replay_directory=path.parent)
                self.assertEqual({call.args[0] for call in replay.call_args_list}, set(STAGES))
                self.assertTrue(all(row["replayedLinkDiagnostics"] for row in result["stageLinkInputs"].values()))
            for keys, value in [
                (("executableSha256",), stages["cowfe"]), (("traceSha256",), None),
                (("mapSha256",), "short"), (("linker", "sha256"), ""), (("linker", "path"), "link.exe"),
                (("linker", "version"), "unknown"), (("coverage",), ""), (("libraries",), []),
                (("libraries", 0, "path"), "libcmt.lib"), (("libraries", 0, "sha256"), "missing"),
                (("libraries", 0, "mappedMembers"), []), (("libraries", 0, "mappedMembers"), [" "]),
                (("libraries", 0, "loadedMembers"), []), (("libraries", 0, "loadedMembers"), "one.obj"),
                (("libraries", 0, "loadedMembers"), [None]),
                (("libraries", 0), {"path": r"C:\SDK\no-observations.lib", "sha256": "b" * 64}),
            ]:
                with self.subTest(keys=keys, value=value):
                    changed = copy.deepcopy(receipt)
                    field = changed["generations"][1]["stages"]["cowbe"]["linkInputs"]
                    for key in keys[:-1]:
                        field = field[key]
                    field[keys[-1]] = value
                    path.write_text(json.dumps(changed))
                    with self.assertRaisesRegex(ValueError, "cowbe"):
                        compare()
            for name in STAGES:
                with self.subTest(missing=name):
                    older = copy.deepcopy(receipt)
                    del older["generations"][1]["stages"][name]["linkInputs"]
                    path.write_text(json.dumps(older))
                    with self.assertRaisesRegex(ValueError, name):
                        compare()
                    self.assertNotIn("stageLinkInputs", compare_fixed_points(
                        path, source, stages, archive, require_reproducible=True))

    def test_replay_pairs_diagnostics_and_rechecks_installed_archive(self):
        archive_path = r"C:\SDK\runtime.lib"
        def member(name, payload):
            return name.ljust(16) + b" " * 32 + b"1         `\n" + payload + b"\n"

        first_member = member(b"one.obj/", b"A")
        archive = b"!<arch>\n" + first_member + member(b"two.obj/", b"B")
        trace = f"Searching {archive_path}:\nLoaded runtime.lib(one.obj)\n".encode()
        map_bytes = (b"Address Publics by Value Rva+Base Lib:Object\r\n"
                     b"0001:00000000 main 0000000140001000 f runtime:two.obj\r\n")
        first_id = {"name": "one.obj", "headerOffset": 8, "size": 1,
                    "sha256": hashlib.sha256(b"A").hexdigest()}
        second_id = {"name": "two.obj", "headerOffset": 8 + len(first_member), "size": 1,
                     "sha256": hashlib.sha256(b"B").hexdigest()}
        receipt = {
            "traceSha256": hashlib.sha256(trace).hexdigest(), "mapSha256": hashlib.sha256(map_bytes).hexdigest(),
            "coverage": ("Member names reported as Loaded by Microsoft LINK /VERBOSE and archive members "
                         "contributing public or static symbols in /MAP; members visible in neither source "
                         "are outside this inventory"),
            "libraries": [{"path": archive_path, "sha256": hashlib.sha256(archive).hexdigest(),
                           "loadedMembers": ["one.obj"], "mappedMembers": ["two.obj"],
                           "memberCandidates": {"one.obj": [first_id], "two.obj": [second_id]}}],
        }
        with tempfile.TemporaryDirectory() as temporary:
            root = Path(temporary)
            installed = root / "runtime.lib"
            installed.write_bytes(archive)
            first, second = root / "cowfe-first", root / "cowfe-second"
            first.mkdir()
            second.mkdir()
            # Files with matching hashes in different directories must never be paired.
            (first / "link.log").write_bytes(trace)
            (second / "link.log").write_bytes(b"unrelated")
            (second / "link.map").write_bytes(map_bytes)
            with self.assertRaisesRegex(ValueError, "no matching"):
                replay_link_diagnostics("cowfe", receipt, root)
            (first / "link.map").write_bytes(b"changed map")
            with self.assertRaisesRegex(ValueError, "no matching"):
                replay_link_diagnostics("cowfe", receipt, root)
            (first / "link.map").write_bytes(map_bytes)
            # Only the Windows path lookup is redirected on this host.
            with patch("windows_link_inputs.Path", side_effect={archive_path: installed}.__getitem__):
                replay_link_diagnostics("cowfe", receipt, root)
                with self.assertRaisesRegex(ValueError, "cowbe: no matching"):
                    replay_link_diagnostics("cowbe", receipt, root)
                for changed_size in (True, 1.0):
                    with self.subTest(size=changed_size):
                        changed = copy.deepcopy(receipt)
                        changed["libraries"][0]["memberCandidates"]["one.obj"][0]["size"] = changed_size
                        with self.assertRaisesRegex(ValueError, "inventory differs"):
                            replay_link_diagnostics("cowfe", changed, root)
                for kind in ("loadedMembers", "mappedMembers"):
                    with self.subTest(omitted=kind):
                        changed = copy.deepcopy(receipt)
                        del changed["libraries"][0][kind]
                        with self.assertRaisesRegex(ValueError, "inventory differs"):
                            replay_link_diagnostics("cowfe", changed, root)
                changed = copy.deepcopy(receipt)
                row = changed["libraries"][0]
                row["loadedMembers"], row["mappedMembers"] = row["mappedMembers"], row["loadedMembers"]
                with self.assertRaisesRegex(ValueError, "inventory differs"):
                    replay_link_diagnostics("cowfe", changed, root)
                changed = copy.deepcopy(receipt)
                changed["libraries"][0]["loadedMembers"].append("phantom.obj")
                with self.assertRaisesRegex(ValueError, "inventory differs"):
                    replay_link_diagnostics("cowfe", changed, root)
                with self.assertRaisesRegex(ValueError, "inventory differs"):
                    replay_link_diagnostics("cowfe", {**receipt, "coverage": "broader coverage"}, root)
                installed.write_bytes(archive.replace(b"\nA\n", b"\nB\n"))
                with self.assertRaisesRegex(ValueError, "inventory differs"):
                    replay_link_diagnostics("cowfe", receipt, root)
                installed.write_bytes(archive)
                replay_link_diagnostics("cowfe", receipt, root)
            (second / "link.log").write_bytes(trace)
            with self.assertRaisesRegex(ValueError, "duplicate matching"):
                replay_link_diagnostics("cowfe", receipt, root)

    def test_replay_option_also_requests_consumer_link_audits(self):
        with tempfile.TemporaryDirectory() as temporary, patch("qualify_windows_sdk.qualify") as qualifier:
            root = Path(temporary)
            code = main(["--archive", "sdk.zip", "--fixed-points", "points.json", "--require-reproducible",
                         "--replay-link-diagnostics", str(root), "--output", str(root / "consumer.json")])
            self.assertEqual(code, 0)
            args = qualifier.call_args.args[0]
            self.assertTrue(args.audit_link_inputs)
            self.assertEqual(args.replay_link_diagnostics, root)

    def test_packaged_inventory_matches_exact_producer_stage_records(self):
        source = {"commit": "a" * 40, "tree": "b" * 40, "dirty": False}
        image_hashes = {stage: str(i) * 64 for i, stage in enumerate(STAGES)}
        stages = {name: {"executableSha256": image_hash, "linkInputs": {
            "executableSha256": image_hash, "linker": {"path": r"C:\VC\link.exe",
                "version": "Microsoft (R) Incremental Linker Version 14.44.0", "sha256": "c" * 64},
            "coverage": "Loaded library members", "traceSha256": "d" * 64, "mapSha256": "e" * 64,
            "libraries": [{"path": r"C:\VC\crt.lib", "sha256": "f" * 64, "loadedMembers": ["main.obj"]}],
        }} for name, image_hash in image_hashes.items()}
        archive = {"sha256": "0" * 64, "bytes": 1}
        producer = {"mode": "windows-x64", "status": "passed", "source": source,
                    "verifiedImageFormat": "AMD64 PE32+ executable",
                    "generations": [{"number": 1}, {"number": 2, "stages": stages}],
                    "sdk": {"sha256": archive["sha256"], "size": archive["bytes"]}}
        inventory = {"schemaVersion": 1, "source": source,
                     "stages": {name: row["linkInputs"] for name, row in stages.items()}}
        with tempfile.TemporaryDirectory() as temporary:
            root = Path(temporary)
            path = root / "producer.json"
            path.write_text(json.dumps(producer))
            packaged = root / DRIVER["WINDOWS_LINK_INPUTS"]
            def compare():
                return compare_fixed_points(path, source, image_hashes, archive, audit_link_inputs=True,
                                            packaged_link_inputs=packaged)
            with self.assertRaisesRegex(ValueError, "missing WINDOWS-LINK-INPUTS.json"):
                compare()
            for key, value in [(("schemaVersion",), True), (("schemaVersion",), 1.0),
                               (("source", "dirty"), 0), (("stages", "cowfe", "traceSha256"), "8" * 64),
                               (("stages", "cowbe", "libraries", 0, "loadedMembers"), ["other.obj"])]:
                with self.subTest(key=key, value=value):
                    changed = copy.deepcopy(inventory)
                    field = changed
                    for part in key[:-1]:
                        field = field[part]
                    field[key[-1]] = value
                    packaged.write_text(json.dumps(changed))
                    with self.assertRaisesRegex(ValueError, "differs from the second-generation"):
                        compare()
            del_stage = copy.deepcopy(inventory)
            del del_stage["stages"]["cowwrap"]
            packaged.write_text(json.dumps(del_stage))
            with self.assertRaisesRegex(ValueError, "differs from the second-generation"):
                compare()
            packaged.write_bytes(json.dumps(inventory, indent=2, sort_keys=True).encode())
            self.assertEqual(compare()["packagedLinkInputsSha256"], hashlib.sha256(packaged.read_bytes()).hexdigest())

    def test_extract_exact_windows_members_before_writing_files(self):
        names = DRIVER["required_paths"]("Windows") | {"manifest.json"}
        with tempfile.TemporaryDirectory() as temporary:
            root = Path(temporary)
            archive = root / "sdk.zip"
            with zipfile.ZipFile(archive, "w") as stream:
                for name in sorted(names):
                    info = zipfile.ZipInfo(name)
                    info.external_attr = (stat.S_IFREG | 0o644) << 16
                    stream.writestr(info, name.encode())
            extract_sdk(archive, root / "first")
            self.assertEqual((root / "first/bin/cowgol").read_bytes(), b"bin/cowgol")
            with zipfile.ZipFile(archive, "a") as stream:
                extra = zipfile.ZipInfo(DRIVER["WINDOWS_LINK_INPUTS"])
                extra.external_attr = (stat.S_IFREG | 0o644) << 16
                stream.writestr(extra, b"{}")
            extract_sdk(archive, root / "audited")
            self.assertEqual((root / "audited" / extra.filename).read_bytes(), b"{}")
            with zipfile.ZipFile(archive, "a") as stream:
                stream.writestr("Bin/cowgol", b"duplicate on Windows")
            with self.assertRaisesRegex(ValueError, "membership"):
                extract_sdk(archive, root / "second")
            self.assertEqual(list((root / "second").iterdir()), [])


if __name__ == "__main__":
    unittest.main()
