#!/usr/bin/env python3
"""Keep advertised platform coverage tied to the real build configurations."""

import ast
import argparse
import json
from pathlib import Path
import re
import shlex
import unittest


ROOT = Path(__file__).resolve().parents[1]
CATALOG = json.loads((ROOT / "doc/brickwright-targets.json").read_text())
MATRIX_TARGET = "__MATRIX_TARGET__"


def workflow_steps(body):
    """Extract step blocks and job IDs without depending on a YAML package.

    This only reads the indented job/step structure used by these workflows;
    command arguments are parsed separately with shell quoting rules.
    """
    body = body.split("\njobs:", 1)[1]
    jobs = list(re.finditer(r"(?m)^  ([a-zA-Z0-9_-]+):\s*$", body))
    for step in re.finditer(r"(?m)^([ ]+)- (?:name|uses|id):", body):
        job = next(match.group(1) for match in reversed(jobs) if match.start() < step.start())
        indentation = len(step.group(1))
        lines = body[step.start():].splitlines()
        end = next((index for index, line in enumerate(lines[1:], 1)
                    if line.strip() and len(line) - len(line.lstrip()) <= indentation), len(lines))
        yield job, "\n".join(lines[:end])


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

    def test_every_artifact_upload_follows_identity_verification(self):
        parser = argparse.ArgumentParser(add_help=False)
        parser.add_argument("directory", nargs="+")
        parser.add_argument("--target", required=True)
        parser.add_argument("--source-commit", required=True)
        parser.add_argument("--require-clean-source", action="store_true")
        entries = CATALOG["buildTargets"]
        for workflow in {entry["ciWorkflow"] for entry in entries}:
            with self.subTest(workflow=workflow):
                body = (ROOT / workflow).read_text()
                expected = {entry["id"] for entry in entries if entry["ciWorkflow"] == workflow}
                # Resolve the explicit retro matrix or the catalog-driven
                # matrices whose routing is checked by the build-command test.
                explicit = re.search(r"target:\s*\[([^\]]+)\]", body)
                matrix = ({name.strip().strip("\"'") for name in explicit.group(1).split(",")}
                          if explicit else expected)
                verified, uploaded = {}, set()
                for job, step in workflow_steps(body):
                    step = re.sub(r"\$\{\{\s*matrix\.target\s*\}\}", MATRIX_TARGET, step)
                    step = re.sub(r"\\\n\s*", " ", step)
                    for line in step.splitlines():
                        if "scripts/verify-brickwright-artifacts.py" not in line:
                            continue
                        tokens = shlex.split(line)
                        script = tokens.index("scripts/verify-brickwright-artifacts.py")
                        if tokens[script + 1].endswith(".zip"):
                            # A consumer check after upload does not qualify the producer's directory.
                            continue
                        self.assertEqual(tokens[script - 1], "python3")
                        args = parser.parse_args(tokens[script + 1:])
                        self.assertRegex(args.source_commit, r"^\$\(\s*git\s+rev-parse\s+HEAD\s*\)$")
                        self.assertEqual(len(args.directory), 1)
                        self.assertEqual(Path(args.directory[0]), Path("dist/brickwright") / args.target)
                        # A conditional or tolerated verification failure would
                        # permit an upload without a successful contract gate.
                        self.assertNotRegex(step, r"(?m)^\s+if:")
                        self.assertNotRegex(step, r"continue-on-error:\s*true")
                        targets = matrix if args.target == MATRIX_TARGET else {args.target}
                        if any(entry["id"] in targets and entry["kind"] in ("wasm", "wasm-tools") for entry in entries):
                            self.assertTrue(args.require_clean_source, f"{job} must verify clean Wasm packages")
                        verified.setdefault(job, set()).update(targets)
                    if "uses: actions/upload-artifact@" in step:
                        targets = set()
                        for target in re.findall(r"dist/brickwright/([a-zA-Z0-9_-]+)", step):
                            targets.update(matrix if target == MATRIX_TARGET else {target})
                        if targets:
                            self.assertIn("if-no-files-found: error", step)
                            self.assertLessEqual(targets, verified.get(job, set()),
                                                 f"{job} uploads unverified targets: {targets}")
                            uploaded.update(targets)
                self.assertEqual(set().union(*verified.values()), expected)
                self.assertEqual(uploaded, expected)


if __name__ == "__main__":
    unittest.main()
