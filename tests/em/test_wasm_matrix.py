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
                                       native_bindir=None, pc86_runner=None, linux386_runner=None)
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
