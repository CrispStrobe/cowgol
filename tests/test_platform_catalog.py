#!/usr/bin/env python3
"""Keep advertised platform coverage tied to the real build configurations."""

import ast
import json
from pathlib import Path
import re
import unittest


ROOT = Path(__file__).resolve().parents[1]
CATALOG = json.loads((ROOT / "doc/brickwright-targets.json").read_text())


class PlatformCatalogTests(unittest.TestCase):
    def test_native_qualification_matches_every_configured_toolchain(self):
        # Read the declarations without importing the build graph: optional
        # assemblers on this host must not hide a configured native platform.
        configured = {}
        tree = ast.parse((ROOT / "src/toolchains.py").read_text())
        for node in ast.walk(tree):
            if not (isinstance(node, ast.Call) and isinstance(node.func, ast.Attribute)
                    and node.func.attr == "append" and isinstance(node.func.value, ast.Name)
                    and node.func.value.id == "TOOLCHAINS"):
                continue
            keywords = {item.arg: item.value for item in node.args[0].keywords}
            name = ast.literal_eval(keywords["name"])
            runner = keywords.get("tester")
            if isinstance(runner, ast.IfExp):
                runner = runner.body
            configured[name] = runner.id if runner is not None else None

        # ncgen builds the initial bootstrap; nncgen tests the rebuilt compiler.
        del configured["ncgen"]
        records = [target["nativeQualification"] for target in CATALOG["targets"]
                   if "nativeQualification" in target]
        self.assertCountEqual([record["toolchain"] for record in records], configured)
        for record in records:
            with self.subTest(toolchain=record["toolchain"]):
                runner = configured[record["toolchain"]]
                self.assertEqual(record["runner"], runner)
                self.assertEqual(record["scope"], "fixture-execution" if runner else "build-only")
                self.assertEqual(record["suite"], "tests/build.py" if runner else None)
                self.assertEqual(record["workflow"], ".github/workflows/ccpp.yml")
                self.assertTrue((ROOT / record["workflow"]).is_file())

    def test_every_artifact_target_is_built_by_its_declared_workflow(self):
        entries = CATALOG["buildTargets"]
        for workflow in {entry["ciWorkflow"] for entry in entries}:
            with self.subTest(workflow=workflow):
                body = (ROOT / workflow).read_text()
                expected = {entry["id"] for entry in entries if entry["ciWorkflow"] == workflow}
                if re.search(r"make brickwright/\$\{\{\s*matrix\.target\s*\}\}", body):
                    dynamic = re.search(r"--matrix --workflow ([a-z0-9.-]+)", body)
                    if dynamic:
                        # The dynamic matrix is produced from these catalog
                        # rows; its workflow filter must select this workflow.
                        self.assertEqual(dynamic.group(1), Path(workflow).name)
                        self.assertIn("fromJSON(needs.plan.outputs.matrix)", body)
                    else:
                        matrix = re.search(r"target:\s*\[([^\]]+)\]", body)
                        self.assertIsNotNone(matrix, "build has no target matrix")
                        actual = {name.strip().strip("\"'") for name in matrix.group(1).split(",")}
                        self.assertEqual(actual, expected)
                else:
                    actual = set()
                    for line in body.splitlines():
                        if re.search(r"\bmake\s+brickwright/", line):
                            actual.update(re.findall(r"brickwright/([a-z0-9-]+)", line))
                    self.assertEqual(actual, expected)


if __name__ == "__main__":
    unittest.main()
