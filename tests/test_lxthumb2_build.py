#!/usr/bin/env python3
"""Qualify the explicit Linux ARM/Thumb-2 target without GNU production providers.

One isolated compiler cohort builds the six examples and runs the existing
46 unchanged fixture oracles through qemu-arm, including division and
register-cache cases. Discoverable GNU refusal witnesses
prove that the default producer does not invoke them. Source/tool identities,
commands, actual execution statuses and recovery evidence remain under
.obj/lxthumb2-build-test. QEMU and optional GNU comparisons are reference tools;
this gate does not assert host-tool runtime or package-wide licence closure.
SPDX-License-Identifier: BSD-2-Clause
"""

import ast
import hashlib
import importlib.util
import json
import os
from pathlib import Path
import re
import shutil
import struct
import subprocess
import sys
import unittest

from test_core_build import OPTIONAL


ROOT = Path(__file__).resolve().parents[1]
PROGRAMS = ("argv", "file", "filetester", "helloworld", "icando", "mandel")
LOAD_PAGE_SIZES = (4096, 16384, 65536)
FORBIDDEN = ("arm-linux-gnueabihf-as", "arm-linux-gnueabihf-ld", "as", "ld", "ld.bfd",
             "gcc", "g++", "cc", "c++", "ar", "make", "gmake", "gpp", "flex", "git")
OMITTED = (*OPTIONAL, "Makefile", "build/ab.mk")


def digest(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def file_identity(path):
    path = Path(path).resolve(strict=True)
    return {"path": str(path), "size": path.stat().st_size, "sha256": digest(path)}


def load_module(name, path):
    spec = importlib.util.spec_from_file_location(name, path)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


class Lxthumb2BuildTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.tools = {}
        for name in ("clang", "ld.lld", "llvm-ar", "ninja", "lua", "qemu-arm", "timeout", "diff"):
            variable = {"clang": "COWGOL_LXTHUMB2_CLANG", "ld.lld": "COWGOL_LXTHUMB2_LLD"}.get(name)
            selected = os.environ.get(variable, name) if variable else name
            path = shutil.which(selected)
            if not path:
                raise RuntimeError(f"lxthumb2 integration gate requires {name}: {selected!r}")
            cls.tools[name] = dict(file_identity(path), executable=os.path.abspath(path))
        cls.reference_tools = {name: shutil.which(name)
                               for name in ("arm-linux-gnueabihf-as", "arm-linux-gnueabihf-ld")}
        required_reference = os.environ.get("COWGOL_REQUIRE_LXTHUMB2_REFERENCE", "0")
        if required_reference not in ("0", "1"):
            raise RuntimeError("COWGOL_REQUIRE_LXTHUMB2_REFERENCE must be 0 or 1")
        cls.compare_reference = all(cls.reference_tools.values())
        if required_reference == "1" and not cls.compare_reference:
            raise RuntimeError("required lxthumb2 GNU comparison needs arm-linux-gnueabihf-as and arm-linux-gnueabihf-ld")

        metadata = load_module("lxthumb2_test_metadata", ROOT / "scripts/repository_metadata.py")
        snapshot = metadata.snapshot(ROOT)
        from dulwich import porcelain
        with metadata.open_repository(ROOT) as repository:
            state = porcelain.status(repository, untracked_files="all", optional_locks=False)
            tree = repository[repository.head()].tree.decode("ascii")
        cls.paths = sorted(set(snapshot["trackedFiles"]) |
                           {path.decode("utf-8") for path in state.untracked})
        cls.work = ROOT / ".obj/lxthumb2-build-test"
        if cls.work.exists():
            shutil.rmtree(cls.work)
        cls.work.mkdir(parents=True)
        cls.receipt = {"schemaVersion": 1, "sourceCommit": snapshot["commit"],
                       "sourceTree": tree, "sourceDirty": snapshot["dirty"],
                       "omittedInputs": list(OMITTED), "forbiddenCommands": list(FORBIDDEN),
                       "tools": cls.tools, "referenceRequired": required_reference == "1",
                       "referenceAvailable": cls.compare_reference,
                       "referenceTools": {name: file_identity(path) for name, path in
                                          cls.reference_tools.items() if path}, "checks": {}}
        cls.addClassCleanup(cls.save_receipt)

    @classmethod
    def save_receipt(cls):
        (cls.work / "receipt.json").write_text(json.dumps(cls.receipt, indent=2) + "\n")

    def setUp(self):
        self.case = self.work / self._testMethodName.removeprefix("test_")
        self.source = self.case / "source"
        self.source.mkdir(parents=True)
        inventory = []
        for name in self.paths:
            if (not name or name.startswith(("reports/", ".github/", ".obj/", "bin/")) or
                    any(name == part or name.startswith(part + "/") for part in OMITTED)):
                continue
            original, destination = ROOT / name, self.source / name
            if not original.is_file():
                continue
            destination.parent.mkdir(parents=True, exist_ok=True)
            shutil.copy2(original, destination)
            inventory.append({"path": name, "size": destination.stat().st_size,
                              "sha256": digest(destination)})
        inventory_path = self.case / "source-inputs.json"
        inventory_path.write_text(json.dumps(inventory, indent=2) + "\n")
        self.record = {"passed": False, "sourceInventory": "source-inputs.json",
                       "sourceInventorySha256": digest(inventory_path),
                       "sourceFileCount": len(inventory), "commands": []}
        self.receipt["checks"][self.case.name] = self.record
        self.environment = dict(os.environ)
        for name in ("CC", "CXX", "AR", "HOSTCC", "HOSTCXX", "HOSTAR", "CFLAGS", "CXXFLAGS",
                     "LDFLAGS", "HOSTCFLAGS", "HOSTCXXFLAGS", "HOSTLDFLAGS", "NINJAFLAGS", "OBJ",
                     "COWGOL_BUILD_PROFILE", "COWGOL_BUILD_TARGETS", "COWGOL_CHECK_TARGETS",
                     "COWGOL_INCLUDE_ZMAC_REFERENCE", "COWGOL_NG_PREPROCESSOR", "COWGOL_NEWGEN_LEXER",
                     "COWGOL_LX386_PROVIDER", "COWGOL_LX386_CLANG", "COWGOL_LX386_LLD",
                     "COWGOL_LXTHUMB2_PROVIDER", "COWGOL_LXTHUMB2_CLANG", "COWGOL_LXTHUMB2_LLD"):
            self.environment.pop(name, None)
        self.witnesses = self.case / "forbidden-tools"
        self.witnesses.mkdir()
        self.witness_log = self.case / "forbidden-invocations.jsonl"
        for name in FORBIDDEN:
            path = self.witnesses / name
            path.write_text(f"#!{sys.executable}\nimport json,sys\n"
                            f"with open({str(self.witness_log)!r}, 'a') as log:\n"
                            "    log.write(json.dumps(sys.argv) + '\\n')\n"
                            "sys.stderr.write('forbidden GNU production provider: ' + sys.argv[0] + '\\n')\n"
                            "raise SystemExit(93)\n")
            path.chmod(0o755)
        self.environment["PATH"] = str(self.witnesses) + os.pathsep + self.environment["PATH"]
        for name in FORBIDDEN:
            self.assertEqual(shutil.which(name, path=self.environment["PATH"]), str(self.witnesses / name))
        for name in OMITTED:
            self.assertFalse((self.source / name).exists(), name)
        self.save_receipt()

    def command(self, label, command, *, failure=None, timeout=900):
        args = [str(word) for word in command]
        result = subprocess.run(args, cwd=self.source, env=self.environment,
                                stdout=subprocess.PIPE, stderr=subprocess.PIPE, timeout=timeout)
        (self.case / (label + ".stdout")).write_bytes(result.stdout)
        (self.case / (label + ".stderr")).write_bytes(result.stderr)
        self.record["commands"].append({"label": label, "argv": args, "exitStatus": result.returncode,
                                        "expectedFailure": failure is not None,
                                        "stdoutSha256": hashlib.sha256(result.stdout).hexdigest(),
                                        "stderrSha256": hashlib.sha256(result.stderr).hexdigest()})
        self.save_receipt()
        output = (result.stdout + result.stderr).decode(errors="replace")
        if failure is None:
            self.assertEqual(result.returncode, 0, output[-16000:])
        else:
            self.assertGreater(result.returncode, 0, "invalid build must fail with a positive status\n" + output[-16000:])
            self.assertIn(failure, output)
        self.assertFalse(self.witness_log.exists(), self.witness_log.read_text()
                         if self.witness_log.exists() else "")
        return result

    def build(self, label, *goals, failure=None, generate=False):
        command = [sys.executable, "scripts/build-native.py", "-j", "2"]
        if generate:
            command.append("--generate-only")
        return self.command(label, command + list(goals), failure=failure)

    def selected_wrappers(self):
        directory = self.case / "selected tools with spaces"
        directory.mkdir()
        providers = {}
        self.provider_log = self.case / "provider-invocations.jsonl"
        for role, name in (("clang", "clang"), ("lld", "ld.lld")):
            path = directory / ("selected " + role)
            actual = self.tools[name]["executable"]
            path.write_text(
                f"#!{sys.executable}\nimport json,os,sys\nFAIL = 0\n"
                "probe = '--version' in sys.argv[1:]\n"
                f"with open({str(self.provider_log)!r}, 'a') as log:\n"
                f"    log.write(json.dumps(dict(role={role!r}, argv=sys.argv, probe=probe, "
                "failed=bool(FAIL and not probe))) + '\\n')\n"
                "if FAIL and not probe:\n"
                f"    sys.stderr.write('changed lxthumb2 {role} provider invoked\\n')\n"
                "    raise SystemExit(91)\n"
                f"os.execv({actual!r}, [{actual!r}, *sys.argv[1:]])\n")
            path.chmod(0o755)
            providers[role] = path
            # Selection is relative to the source root, while the actual
            # image command runs in AB's nested sandbox. The direct driver
            # must preserve the invoked filename while resolving that base.
            self.environment["COWGOL_LXTHUMB2_" + ("CLANG" if role == "clang" else "LLD")] = os.path.relpath(path, self.source)
        self.record["selectedProviderWrappers"] = {role: file_identity(path) for role, path in providers.items()}
        return providers

    def qemu_wrapper(self):
        self.execution_log = self.case / "qemu-executions.jsonl"
        path = self.witnesses / "qemu-arm"
        actual = self.tools["qemu-arm"]["executable"]
        path.write_text(
            f"#!{sys.executable}\nimport hashlib,json,os,subprocess,sys\nfrom pathlib import Path\n"
            f"result = subprocess.run([{actual!r}, *sys.argv[1:]], capture_output=True)\n"
            "record = dict(argv=sys.argv, cwd=os.getcwd(), exitStatus=result.returncode, "
            "imageSha256=hashlib.sha256(Path(sys.argv[1]).read_bytes()).hexdigest(), "
            "stdoutSha256=hashlib.sha256(result.stdout).hexdigest(), "
            "stderrSha256=hashlib.sha256(result.stderr).hexdigest())\n"
            f"with open({str(self.execution_log)!r}, 'a') as log:\n"
            "    log.write(json.dumps(record) + '\\n')\n"
            "sys.stdout.buffer.write(result.stdout)\nsys.stdout.buffer.flush()\n"
            "sys.stderr.buffer.write(result.stderr)\nsys.stderr.buffer.flush()\n"
            "if result.returncode < 0:\n    os.kill(os.getpid(), -result.returncode)\n"
            "raise SystemExit(result.returncode)\n")
        path.chmod(0o755)

    def check_receipt(self, providers, label):
        receipt_path = self.source / ".obj/host-toolchain.json"
        receipt = json.loads(receipt_path.read_text())
        self.assertIn("lxthumb2", receipt)
        for role, path in providers.items():
            inputs = [row for row in receipt["buildToolInputs"] if row["role"] == "lxthumb2-" + role]
            self.assertEqual(len(inputs), 1, inputs)
            self.assertEqual(inputs[0]["path"], str(path.resolve()))
            self.assertEqual(inputs[0]["sha256"], digest(path))
        shutil.copyfile(receipt_path, self.case / (label + ".json"))
        return receipt_path.read_bytes()

    def preserved(self, images):
        for relative, expected in images.items():
            self.assertEqual(digest(self.source / relative), expected, relative)

    def check_load_pages(self, image, *, required_pages=LOAD_PAGE_SIZES):
        """Check actual ELF load headers independently of the image driver.

        LLVM must meet the mapping conditions for 4, 16 and 64 KiB pages.
        The host-default GNU reference must qualify for the 4 KiB QEMU
        execution. Report its larger-page properties regardless of the host
        linker's defaults.
        """
        data = image.read_bytes()
        self.assertGreaterEqual(len(data), 52, str(image))
        self.assertEqual(data[:7], b"\x7fELF\x01\x01\x01", str(image))
        self.assertEqual(struct.unpack_from("<HH", data, 16), (2, 40), str(image))
        phoff = struct.unpack_from("<I", data, 28)[0]
        phsize, phcount = struct.unpack_from("<HH", data, 42)
        self.assertEqual(phsize, 32, str(image))
        self.assertGreater(phcount, 0, str(image))
        self.assertGreaterEqual(phoff, 52, str(image))
        self.assertLessEqual(phoff + phsize * phcount, len(data), str(image))
        headers = [struct.unpack_from("<8I", data, phoff + phsize * n)
                   for n in range(phcount)]
        loads = [header for header in headers if header[0] == 1]
        self.assertTrue(loads, str(image))
        for load in loads:
            self.assertGreater(load[5], 0, str(image))
            self.assertLessEqual(load[4], load[5], str(image))
            self.assertLessEqual(load[1] + load[4], len(data), str(image))
            self.assertLessEqual(load[2] + load[5], 0x100000000, str(image))
        results = []
        for page in LOAD_PAGE_SIZES:
            congruent = all(load[1] % page == load[2] % page for load in loads)
            ranges = sorted((load[2] // page * page,
                             (load[2] + load[5] + page - 1) // page * page)
                            for load in loads)
            separate = all(first[1] <= second[0]
                           for first, second in zip(ranges, ranges[1:]))
            if page in required_pages:
                self.assertTrue(congruent, f"{image}: load offsets mismatch {page}-byte pages")
                self.assertTrue(separate, f"{image}: load mappings overlap at {page}-byte pages")
            results.append({"pageBytes": page,
                            "allLoadFileOffsetsCongruent": congruent,
                            "loadPageRangesSeparate": separate,
                            "loadPageRanges": ranges,
                            "linuxMapFileOffsets": [load[1] - load[2] % page
                                                    for load in loads]})
        return {"source": "independently decoded ELF32 program headers",
                "scope": "necessary structural mapping conditions, not larger-page execution",
                "loadCount": len(loads), "requiredPageSizes": list(required_pages), "pageSizes": results}

    def selected_consumers(self):
        # A selected-only build has its own exports and extensionless internal
        # compiler stages. A prior full/core build used to hide a broken
        # consumer lookup by supplying the canonical bin/ filenames instead.
        names = ("cowfe-for-32bita-with-nncgen", "cowbe-for-thumb2-with-ncgen",
                 "cowlink-for-lxthumb2-with-ncgen")
        inputs = {}
        for name in names:
            self.assertFalse((self.source / "bin" / name).exists(),
                             "canonical full-build export would mask selected-only tool discovery")
            kind = name.split("-", 1)[0]
            folder = self.source / ".obj/src" / kind / ("+" + name)
            self.assertFalse((folder / (name + ".exe")).exists(),
                             "extension-suffixed compiler would mask extensionless tool discovery")
            stage = folder / name
            self.assertTrue(stage.is_file() and os.access(stage, os.X_OK), str(stage))
            inputs[name] = file_identity(stage)
        self.record["cleanSelectedCompilerInputs"] = inputs
        self.record["canonicalCompilerExportsAbsent"] = list(names)
        previous = self.environment.get("COWGOL_REQUIRE_NATIVE_TESTS")
        self.environment["COWGOL_REQUIRE_NATIVE_TESTS"] = "1"
        suites = []
        try:
            for label, filename, selected, required in (
                    ("selected-console-consumers", "test_console_input.py", "lxthumb2",
                     ("test_codegen_lxthumb2", "test_input_lxthumb2")),):
                result = self.command(label, [sys.executable, "-m", "unittest", "discover", "-s", "tests",
                                              "-p", filename, "-k", selected, "-v"])
                output = result.stdout + result.stderr
                count = re.search(rb"\nRan (\d+) tests? in ", output)
                self.assertIsNotNone(count, output.decode(errors="replace"))
                methods = int(count.group(1))
                self.assertGreaterEqual(methods, len(required), output.decode(errors="replace"))
                for name in required:
                    self.assertIn((name + " (").encode(), output)
                self.assertIn(b"\nOK\n", output)
                self.assertNotIn(b"skipped", output.lower())
                suites.append({"file": filename, "filter": selected, "methods": methods,
                               "exitStatus": result.returncode, "skips": 0})
        finally:
            if previous is None:
                self.environment.pop("COWGOL_REQUIRE_NATIVE_TESTS")
            else:
                self.environment["COWGOL_REQUIRE_NATIVE_TESTS"] = previous
        self.record.update(cleanSelectedConsumerMethods=sum(suite["methods"] for suite in suites),
                           cleanSelectedConsumerSuites=suites)
        self.save_receipt()

    def test_isolated_default_target_fixtures_and_provider_recovery(self):
        providers = self.selected_wrappers()
        driver = load_module("isolated_lxthumb2_image", self.source / "scripts/link-lxthumb2.py")
        self.build("default-target", "target/lxthumb2")
        graph = (self.source / ".obj/build.ninja").read_text()
        (self.case / "default-target.ninja").write_text(graph)
        self.assertIn("scripts/link-lxthumb2.py", graph)
        self.assertNotIn("arm-linux-gnueabihf-as ", graph)
        self.assertNotIn("arm-linux-gnueabihf-ld ", graph)
        self.assertNotIn("tests/_framework.coh", graph)
        for path in OPTIONAL:
            self.assertNotIn(path, graph, path)
        images = {}
        examples = {}
        for name in PROGRAMS:
            relative = f"bin/targets/lxthumb2/{name}.exe"
            image = self.source / relative
            examples[name] = {"sha256": digest(image), "layout": driver.validate_image(image.read_bytes()),
                              "loadPageChecks": self.check_load_pages(image)}
            # The maintained Linux entry begins in A32 and switches to
            # Thumb-2 using BLX; it is not a Cortex-M odd-address entry.
            self.assertEqual(examples[name]["layout"]["entryAddress"] & 3, 0, name)
            images[relative] = digest(image)
        initial_receipt = self.check_receipt(providers, "default-toolchain")
        self.assertIn(b"ninja: no work to do.", self.build("default-target-unchanged", "target/lxthumb2").stdout)

        self.selected_consumers()
        # The logger below records the fixture cohort only. The selected
        # consumer suites retain their separate real execution/test logs.
        self.qemu_wrapper()
        result = self.build("default-fixtures", "check/lxthumb2")
        shutil.copyfile(self.source / ".obj/build.ninja", self.case / "default-check.ninja")
        self.assertEqual(result.stdout.count(b"] TEST tests/+tests/+tests-lxthumb2/"), 46)
        fixtures = None
        for node in ast.parse((self.source / "tests/build.py").read_text()).body:
            if isinstance(node, ast.Assign) and any(isinstance(target, ast.Name) and target.id == "TESTS"
                                                   for target in node.targets):
                fixtures = ast.literal_eval(node.value)
        self.assertIsNotNone(fixtures)
        self.assertEqual(len(fixtures), 46)
        self.assertEqual(len(set(fixtures)), 46)
        executions = [json.loads(line) for line in self.execution_log.read_text().splitlines()]
        self.assertEqual(len(executions), 46)
        reference = self.case / "reference"
        reference.mkdir()
        fixture_results = {}
        for name in fixtures:
            prefix = self.source / ".obj/tests/+tests/+tests-lxthumb2" / name
            image = prefix / "bin/tests-lxthumb2" / name / "bin.elf"
            output = prefix / "tests-lxthumb2" / (name + ".bad")
            assembly = self.source / ".obj/tests/+tests/+tests/+tests-lxthumb2" / name \
                / "bin/cowlink/tests-lxthumb2" / name / "bin.s"
            oracle = self.source / "tests" / (name + ".good")
            matches = [row for row in executions if row["argv"][1].endswith(f"/tests-lxthumb2/{name}/bin.elf")]
            self.assertEqual(len(matches), 1, name)
            execution = matches[0]
            self.assertEqual(execution["exitStatus"], 0, name)
            self.assertEqual(execution["imageSha256"], digest(image), name)
            self.assertEqual(execution["stdoutSha256"], digest(output), name)
            self.command("oracle-" + name, [self.tools["diff"]["executable"], "-u", "-w", output, oracle])
            row = {"assemblySha256": digest(assembly), "imageSha256": digest(image),
                   "outputSha256": digest(output), "oracleSha256": digest(oracle),
                   "layout": driver.validate_image(image.read_bytes()), "execution": execution,
                   "loadPageChecks": self.check_load_pages(image),
                   "outputCheckedBy": "unchanged tests/*.good and existing native diff -u -w rule"}
            self.assertEqual(row["layout"]["entryAddress"] & 3, 0, name)
            images[image.relative_to(self.source).as_posix()] = digest(image)
            if self.compare_reference:
                obj, legacy_image = reference / (name + ".o"), reference / (name + ".elf")
                self.command("reference-as-" + name,
                             [self.reference_tools["arm-linux-gnueabihf-as"], "-g", assembly, "-o", obj])
                self.command("reference-ld-" + name,
                             [self.reference_tools["arm-linux-gnueabihf-ld"], "-g", obj, "-o", legacy_image])
                reference_pages = self.check_load_pages(legacy_image, required_pages=(4096,))
                legacy_output = self.command("reference-execute-" + name,
                                             [self.tools["qemu-arm"]["executable"], legacy_image], timeout=10)
                self.assertEqual(legacy_output.stdout, output.read_bytes(), name)
                row["reference"] = {"imageSha256": digest(legacy_image),
                                    "assemblySha256": digest(assembly), "exitStatus": legacy_output.returncode,
                                    "stdoutSha256": hashlib.sha256(legacy_output.stdout).hexdigest(),
                                    "loadPageChecks": reference_pages,
                                    "executionEqual": True,
                                    "wholeImageEqual": image.read_bytes() == legacy_image.read_bytes()}
            self.assertEqual(digest(assembly), row["assemblySha256"], name)
            fixture_results[name] = row
        self.record.update(fixtureExecutions=46, fixtures=fixture_results, examples=examples,
                           referenceExecutions=46 if self.compare_reference else 0,
                           independentlyCheckedLoadPageSizes=list(LOAD_PAGE_SIZES),
                           loadPageCheckedImages={"llvmExamples": len(examples),
                                                  "llvmFixtures": len(fixture_results),
                                                  "gnuFixtures": len(fixture_results) if self.compare_reference else 0},
                           largerPageKernelExecutionQualified=False,
                           defaultGnuInvocations=0, providerSelectionWasImplicit=True)
        self.save_receipt()

        # A missing real runtime input must invalidate an incremental target
        # request without replacing any published example or fixture image.
        runtime = self.source / "rt/lxthumb2/cowgol.cos"
        held = self.case / "held-cowgol.cos"
        runtime.rename(held)
        try:
            self.build("missing-runtime", "target/lxthumb2", failure="cowgol.cos")
            self.preserved(images)
        finally:
            held.rename(runtime)
        self.build("restored-runtime", "target/lxthumb2")
        self.preserved(images)

        for role, path in providers.items():
            saved, stamp = path.read_bytes(), path.stat()
            changed = saved.replace(b"FAIL = 0", b"FAIL = 1", 1)
            self.assertNotEqual(changed, saved)
            self.assertEqual(len(changed), len(saved))
            try:
                path.write_bytes(changed)
                os.utime(path, ns=(stamp.st_atime_ns, stamp.st_mtime_ns))
                self.build("replaced-" + role, "target/lxthumb2", failure=f"changed lxthumb2 {role} provider invoked")
                self.assertNotEqual(self.check_receipt(providers, "replaced-" + role + "-toolchain"), initial_receipt)
                self.preserved(images)
            finally:
                path.write_bytes(saved)
                os.utime(path, ns=(stamp.st_atime_ns, stamp.st_mtime_ns))
            self.build("recovered-" + role, "target/lxthumb2")
            self.preserved(images)
            self.assertEqual(self.check_receipt(providers, "recovered-" + role + "-toolchain"), initial_receipt)
            self.assertIn(b"ninja: no work to do.", self.build("unchanged-after-" + role, "target/lxthumb2").stdout)
        invocations = [json.loads(line) for line in self.provider_log.read_text().splitlines()]
        for role in providers:
            self.assertTrue(any(row["role"] == role and row["failed"] and not row["probe"]
                                for row in invocations), role + " replacement never reached an actual image command")
        self.environment["COWGOL_LXTHUMB2_PROVIDER"] = "gnu"
        self.build("explicit-gnu-graph", "target/lxthumb2", generate=True)
        reference_graph = (self.source / ".obj/build.ninja").read_text()
        self.assertIn("arm-linux-gnueabihf-as ", reference_graph)
        self.assertIn("arm-linux-gnueabihf-ld ", reference_graph)
        self.assertNotIn("scripts/link-lxthumb2.py", reference_graph)
        self.preserved(images)
        for item in json.loads((self.case / "source-inputs.json").read_text()):
            self.assertEqual(digest(self.source / item["path"]), item["sha256"], item["path"])
        for item in self.tools.values():
            self.assertEqual(digest(Path(item["path"])), item["sha256"], item["path"])
        self.record.update(passed=True, imageSha256=images, missingRuntimePreservesImages=True,
                           sameSizeTimestampProviderMutations=2, providerPathsContainSpaces=True,
                           relativeProviderPaths=True,
                           explicitGnuGraphRetained=True, recovery=True,
                           sourceInventoryVerifiedUnchanged=True, installedToolsVerifiedUnchanged=True)

    def test_unrelated_profiles_do_not_require_lxthumb2_providers(self):
        self.environment["COWGOL_LXTHUMB2_CLANG"] = str(self.case / "missing ARM clang")
        self.environment["COWGOL_LXTHUMB2_LLD"] = str(self.case / "missing ARM lld")
        # Graph generation needs no assembler invocation; a discoverable
        # NASM witness keeps this selection-only check independent of NASM.
        self.environment["NASM"] = str(self.witnesses / "as")
        for label, goal in (("core", "core"), ("package", "cpm-package-inputs"),
                            ("cpm", "target/ncpm"), ("aggregate", "all")):
            self.build(label + "-without-ARM-tools", goal, generate=True)
            receipt = json.loads((self.source / ".obj/host-toolchain.json").read_text())
            self.assertNotIn("lxthumb2", receipt)
            self.assertFalse(any(row["role"].startswith("lxthumb2-") for row in receipt["buildToolInputs"]))
            graph = (self.source / ".obj/build.ninja").read_text()
            self.assertNotIn("scripts/link-lxthumb2.py", graph)
            self.assertNotIn("arm-linux-gnueabihf-as ", graph)
            self.assertNotIn("arm-linux-gnueabihf-ld ", graph)
            self.assertFalse((self.source / "bin").exists(), "generate-only executed build commands")
        self.record.update(passed=True, generatedProfiles=4, unavailableProvidersNotRequired=True,
                           aggregateDoesNotActivateLxthumb2=True)


if __name__ == "__main__":
    unittest.main()
