"""Regression tests for the Python/Node EM qualification result boundary."""

import argparse
import copy
import hashlib
import importlib.util
import json
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest
from unittest.mock import Mock


SCRIPT = Path(__file__).with_name("check_wasm.py")
SPEC = importlib.util.spec_from_file_location("check_wasm", SCRIPT)
CHECK = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(CHECK)


class WasmMatrix(unittest.TestCase):
    def setUp(self):
        temporary = tempfile.TemporaryDirectory()
        self.addCleanup(temporary.cleanup)
        self.work = Path(temporary.name)
        self.args = argparse.Namespace(cowgol_package=self.work, ack_package=self.work, only=["edges"],
                                       with_c_modules=False, native_bindir=None, pc86_runner=None, linux386_runner=None)
        self.plan = CHECK.make_plan(self.args, "em44", self.work)[0]["programs"]

    def file(self, name):
        path = self.work / name
        payload = name.encode()
        path.write_bytes(payload)
        return str(path), hashlib.sha256(payload).hexdigest()

    def receipt(self):
        path, digest = self.file("edges-em44.e")
        row = {"name": "edges", "model": "em44", "emFile": path, "emSha256": digest, "results": {}}
        for target in self.plan[0][0]["targets"]:
            key = target["target"] + ("-O" if target["optimize"] else "")
            path, digest = self.file("edges." + key)
            cell = {"pass": True, "file": path, "artifactSha256": digest}
            if target["expected"] is None:
                cell["built"] = True
            else:
                cell.update(executed=True, stdoutSha256=hashlib.sha256(target["expected"].encode("latin1")).hexdigest())
            row["results"][key] = cell
        return row

    def test_both_levels_for_every_eligible_target(self):
        self.args.only = ["edges", "files"]
        for model in CHECK.TARGETS:
            plan, _ = CHECK.make_plan(self.args, model, self.work)
            for entry, _ in plan["programs"]:
                targets = set(CHECK.TARGETS[model][0])
                if entry["name"] == "files":
                    targets.discard("pc86")
                expected = {(target, level) for target in targets for level in (False, True)}
                actual = [(t["target"], t["optimize"]) for t in entry["targets"]]
                self.assertCountEqual(actual, expected)

    def test_mixed_requests_add_only_the_model_matched_translation_unit(self):
        self.args.only = ["interop", "interop22"]
        for model, fixture in (("em44", "interop"), ("em22", "interop22")):
            plan, skipped = CHECK.make_plan(self.args, model, self.work)
            self.assertFalse(plan["programs"])
            self.assertEqual([row["name"] for row in skipped], [fixture])
            self.args.with_c_modules = True
            plan, _ = CHECK.make_plan(self.args, model, self.work)
            self.assertEqual(len(plan["programs"]), 1)
            entry, directory = plan["programs"][0]
            self.assertEqual(entry["name"], fixture)
            self.assertEqual(entry["cModule"], {"name": fixture + ".c",
                                                "source": (directory / (fixture + ".c")).read_text()})
            self.args.with_c_modules = False

    def test_exact_rows_and_destinations_required(self):
        row = self.receipt()
        CHECK.verify_matrix("em44", self.plan, [row], self.work)
        for rows in ([], [row, row], [dict(row, name="unplanned")], [dict(row, model="em22")],
                     [dict(row, results={})], [dict(row, results={"compile": {"pass": True}})],
                     [dict(row, results=dict(row["results"], cpm={"pass": True}))]):
            with self.subTest(rows=[r["name"] for r in rows]), self.assertRaises(ValueError):
                CHECK.verify_matrix("em44", self.plan, rows, self.work)
        del row["results"]["em44-O"]
        with self.assertRaisesRegex(ValueError, "missing.*em44-O"):
            CHECK.verify_matrix("em44", self.plan, [row], self.work)

    def test_execution_binds_both_full_em_results_to_the_standalone_runner(self):
        row = self.receipt()
        digest = "a" * 64
        for key in ("em44", "em44-O"):
            row["results"][key].update(runnerModel="em44", runnerManifestSha256=digest)
        CHECK.verify_matrix("em44", self.plan, [row], self.work, digest)
        for key in ("em44", "em44-O"):
            for field, value in (("runnerManifestSha256", None), ("runnerManifestSha256", "f" * 64),
                                 ("runnerModel", "em22")):
                changed = copy.deepcopy(row)
                changed["results"][key][field] = value
                with self.subTest(key=key, field=field), self.assertRaisesRegex(ValueError, "full EM runner"):
                    CHECK.verify_matrix("em44", self.plan, [changed], self.work, digest)

    def test_runner_package_and_source_pin_must_be_paired(self):
        command = [sys.executable, str(SCRIPT), "--cowgol-package", ".", "--ack-package", ".",
                   "--only", "edges", "--node", str(self.work / "absent-node")]
        for option in (["--runner-package", "."], ["--runner-revision", "a" * 40]):
            with self.subTest(option=option):
                run = subprocess.run(command + option, capture_output=True, text=True)
                self.assertEqual(run.returncode, 2)
                error = run.stderr.split("error:")[-1]
                self.assertIn("--runner-package", error)
                self.assertIn("--runner-revision", error)

    def test_compile_and_target_failures_stay_failed(self):
        row = {"name": "edges", "model": "em44", "results": {"compile": {"pass": False, "detail": "frontend"}}}
        CHECK.verify_matrix("em44", self.plan, [row], self.work)
        self.assertEqual(CHECK.finish(self.args, "em44", self.plan, [row]), ["em44:edges:compile"])
        row = self.receipt()
        row["results"]["linux386"] = {"pass": False, "detail": "link"}
        row["results"]["linux386-O"] = {"pass": False, "detail": "link"}
        CHECK.verify_matrix("em44", self.plan, [row], self.work)
        self.assertCountEqual(CHECK.finish(self.args, "em44", self.plan, [row]),
                              ["em44:edges:linux386", "em44:edges:linux386-O"])

    def test_skipped_actions_and_mismatched_bytes_cannot_pass(self):
        original = self.receipt()
        for key, change in (("em44", {"executed": False, "built": True}), ("em44-O", {"stdoutSha256": "00"}),
                            ("em44", {"pass": "false"}), ("linux386", {"built": False}),
                            ("linux386", {"artifactSha256": "00"}), ("em44", {"file": original["emFile"]})):
            with self.subTest(key=key, change=change), self.assertRaises(ValueError):
                row = copy.deepcopy(original)
                row["results"][key].update(change)
                CHECK.verify_matrix("em44", self.plan, [row], self.work)
        original.pop("emFile")
        with self.assertRaisesRegex(ValueError, "output path"):
            CHECK.verify_matrix("em44", self.plan, [original], self.work)

    def test_dos_results_bind_the_guest_image_and_verified_execution(self):
        image = self.work / "edges.msdos86-O"
        _, digest = self.file(image.name)
        stdout = b"ok\r\n"
        outcome = {"status": "passed", "files": {"TEST.COM": {"sha256": digest}}, "dosResultHex": "0000",
                   "stdoutHex": stdout.hex(), "stderrHex": "", "timedOut": False, "exitCode": 0,
                   "runnerProcess": {"exitCode": 0}}
        dos = Mock()
        runner = object()
        dos.execute_dos86_artifact.return_value = outcome
        cell = {"artifactSha256": digest}
        directory = self.work / "edges.msdos86-O-dos"
        CHECK.execute_msdos(dos, runner, image, b"ok\n", cell)
        dos.execute_dos86_artifact.assert_called_once_with(image, "ok\n", runner, directory, 60)
        dos.verify_dos86_execution.assert_called_once_with(outcome, directory)
        self.assertEqual(cell, {"artifactSha256": digest, "executed": True, "dosResultHex": "0000",
                                "stderrHex": "", "stdoutSha256": hashlib.sha256(stdout).hexdigest(),
                                "hostExitCode": 0, "timedOut": False})
        with self.assertRaisesRegex(ValueError, "guest image"):
            CHECK.execute_msdos(dos, runner, image, b"ok\n", {"artifactSha256": "wrong"})
        dos.verify_dos86_execution.side_effect = RuntimeError("retained bytes changed")
        with self.assertRaisesRegex(RuntimeError, "retained bytes changed"):
            CHECK.execute_msdos(dos, runner, image, b"ok\n", {"artifactSha256": digest})

    def test_failed_dos_cells_preserve_diagnostic_and_execution_status(self):
        plan = CHECK.make_plan(self.args, "em22", self.work)[0]["programs"]
        calls = []
        def failed(image, expected, runner, directory, timeout):
            calls.append(directory.name)
            if image.name.endswith("-O"):
                return {"status": "failed", "errors": ["DOS termination word"], "runnerProcess": {"exitCode": 0}}
            return {"status": "failed", "errors": ["host launch failed"], "runnerProcess": {"exitCode": None}}
        dos = Mock()
        dos.execute_dos86_artifact.side_effect = failed
        cells = {}
        for key in ("msdos86", "msdos86-O"):
            path, digest = self.file("edges." + key)
            cells[key] = {"pass": True, "built": True, "file": path, "artifactSha256": digest}
        row = {"name": "edges", "model": "em22", "results": cells}
        self.assertCountEqual(CHECK.finish(self.args, "em22", plan, [row], dos, object()),
                              ["em22:edges:msdos86", "em22:edges:msdos86-O"])
        self.assertEqual(calls, ["edges.msdos86-dos", "edges.msdos86-O-dos"])
        self.assertIs(cells["msdos86"]["executed"], False)
        self.assertIs(cells["msdos86-O"]["executed"], True)
        self.assertEqual(cells["msdos86"]["detail"], "host launch failed")
        self.assertEqual(cells["msdos86-O"]["detail"], "DOS termination word")
        dos.verify_dos86_execution.assert_not_called()

    def test_dos_options_and_unavailable_harness_fail_before_node(self):
        report = self.work / "report.json"
        command = [sys.executable, str(SCRIPT), "--cowgol-package", ".", "--ack-package", ".",
                   "--only", "edges", "--node", str(self.work / "absent-node"), "--output", str(report)]
        complete = ["--dosbox", "dosbox", "--ack", "ack", "--ack-source", str(self.work)]
        for options in (["--dosbox", "dosbox"], ["--dos-dependency-receipt", "unused"],
                        ["--model", "em44", *complete]):
            with self.subTest(options=options):
                run = subprocess.run(command + options, capture_output=True, text=True)
                self.assertEqual(run.returncode, 2)
                self.assertIn("DOS execution requires", run.stderr)
        run = subprocess.run(command + ["--model", "em22", *complete], capture_output=True, text=True)
        self.assertEqual(run.returncode, 1)
        saved = json.loads(report.read_text())
        self.assertEqual(saved["live"], [])
        self.assertIn("DOS runner preparation failed", saved["failures"][0])

    def test_empty_result_list_fails_cli_and_report(self):
        runner = self.work / "empty-node"
        runner.write_text("#!" + sys.executable + "\nimport pathlib, sys\npathlib.Path(sys.argv[-1]).write_text('[]')\n")
        runner.chmod(0o755)
        report = self.work / "report.json"
        command = [sys.executable, str(SCRIPT), "--cowgol-package", str(self.work), "--ack-package", str(self.work),
                   "--node", str(runner), "--model", "em44", "--only", "edges", "--output", str(report)]
        result = subprocess.run(command, capture_output=True, text=True)
        self.assertEqual(result.returncode, 1, result.stderr)
        self.assertIn("missing programs", json.loads(report.read_text())["failures"][0])

    def test_unknown_and_unrunnable_explicit_selections_fail_before_node(self):
        for names in (["typo"], ["edges", "typo"], ["interop"], ["interop22"]):
            command = [sys.executable, str(SCRIPT), "--cowgol-package", ".", "--ack-package", ".", "--model", "em44",
                       "--node", str(self.work / "missing")]
            for name in names:
                command.extend(["--only", name])
            with self.subTest(names=names):
                result = subprocess.run(command, capture_output=True, text=True)
                self.assertEqual(result.returncode, 2)
                self.assertIn("no runnable case", result.stderr)


if __name__ == "__main__":
    unittest.main()
