#!/usr/bin/env python3
"""Compile selected native images with unrelated source trees absent.

These are real build/execution gates. No target command or reference executor
is stubbed. Copies, raw logs and a receipt are retained under .obj for diagnosis.
"""

import ast
import hashlib
import json
import os
from pathlib import Path
import shutil
import subprocess
import sys
import unittest

from test_core_build import OPTIONAL


ROOT = Path(__file__).resolve().parents[1]
PROGRAMS = ("argv", "file", "filetester", "helloworld", "icando", "mandel")


class SelectedBuildTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        for tool in ("make", "ninja", "gcc", "g++", "flex", "gpp", "lua", "chronic", "bison", "nasm", "timeout"):
            if not shutil.which(tool):
                raise RuntimeError(f"selected build integration gate requires {tool}")
        cls.work = ROOT / ".obj/selected-build-test"
        if cls.work.exists():
            shutil.rmtree(cls.work)
        cls.work.mkdir(parents=True)
        cls.paths = subprocess.check_output(["git", "ls-files", "-z"], cwd=ROOT).decode().split("\0")
        cls.environment = dict(os.environ)
        for name in ("COWGOL_BUILD_PROFILE", "COWGOL_BUILD_TARGETS", "COWGOL_CHECK_TARGETS",
                     "COWGOL_INCLUDE_ZMAC_REFERENCE"):
            cls.environment.pop(name, None)
        cls.summary = {"schemaVersion": 1,
                       "sourceCommit": subprocess.check_output(["git", "rev-parse", "HEAD"], cwd=ROOT, text=True).strip(),
                       "sourceTree": subprocess.check_output(["git", "rev-parse", "HEAD^{tree}"], cwd=ROOT, text=True).strip(),
                       "sourceDirty": bool(subprocess.check_output(["git", "status", "--porcelain", "--untracked-files=no"], cwd=ROOT)),
                       "checks": {}}

    @classmethod
    def tearDownClass(cls):
        (cls.work / "receipt.json").write_text(json.dumps(cls.summary, indent=2) + "\n")

    def prepare(self, name, retained=()):
        source = self.work / name
        source.mkdir()
        omitted = tuple(path for path in OPTIONAL if path not in retained)
        for name in self.paths:
            if not name or name.startswith(("reports/", ".github/")):
                continue
            if any(name == path or name.startswith(path + "/") for path in omitted):
                continue
            dest = source / name
            dest.parent.mkdir(parents=True, exist_ok=True)
            shutil.copy2(ROOT / name, dest)
        for path in omitted:
            self.assertFalse((source / path).exists(), path)
        return source, omitted

    def run_make(self, source, label, *goals, failure=None, environment=None):
        command = ["make", *goals, "NINJA=ninja -j2"]
        result = subprocess.run(command, cwd=source, env=environment or self.environment,
                                stdout=subprocess.PIPE, stderr=subprocess.STDOUT,
                                text=True, timeout=360)
        (self.work / (label + ".log")).write_text(result.stdout)
        if failure is None:
            self.assertEqual(result.returncode, 0, result.stdout[-16000:])
        else:
            self.assertNotEqual(result.returncode, 0, "missing selected input was accepted")
            self.assertIn(failure, result.stdout)
        return result.stdout

    def artifacts(self, source, target, suffix):
        hashes = {}
        for name in PROGRAMS:
            path = source / f"bin/targets/{target}/{name}{suffix}"
            content = path.read_bytes()
            self.assertGreater(len(content), 0, str(path))
            hashes[name] = hashlib.sha256(content).hexdigest()
            if target == "msdos":
                self.assertEqual(content[:2], b"MZ", str(path))
        for stage in ("cowfe", "cowbe", "cowlink", "cowwrap"):
            self.assertTrue((source / f"bin/{stage}-{target}").is_file())
        return hashes

    def assert_graph_excludes(self, source, *paths):
        graph = (source / ".obj/build.ninja").read_text()
        for path in paths:
            self.assertNotIn(path, graph, path)

    def test_every_existing_native_profile_has_inputs_and_missing_tools_fail(self):
        # Compare the public selectors with the unchanged native declarations,
        # independent of which cross tools happen to be installed on this host.
        sys.path.insert(0, str(ROOT))
        try:
            from native_targets import NATIVE_TARGETS
        finally:
            sys.path.pop(0)
        expected = {}
        for node in ast.walk(ast.parse((ROOT / "src/toolchains.py").read_text())):
            if not (isinstance(node, ast.Call) and isinstance(node.func, ast.Attribute)
                    and node.func.attr == "append" and isinstance(node.func.value, ast.Name)
                    and node.func.value.id == "TOOLCHAINS"):
                continue
            fields = {item.arg: item.value for item in node.args[0].keywords}
            name = ast.literal_eval(fields["name"])
            if name != "ncgen":
                expected[name] = ast.literal_eval(fields["runtime"])
        self.assertEqual({name: row["runtime"] for name, row in NATIVE_TARGETS.items()}, expected)
        environment = dict(self.environment, PATH="", COWGOL_BUILD_PROFILE="selected",
                           COWGOL_BUILD_TARGETS="msdos", COWGOL_CHECK_TARGETS="")
        result = subprocess.run([sys.executable, "-c", "import config"], cwd=ROOT, env=environment,
                                stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True, timeout=10)
        self.assertNotEqual(result.returncode, 0)
        self.assertIn("requires NASM + owned MZ image driver command nasm", result.stdout)
        (self.work / "missing-selected-command.log").write_text(result.stdout)
        self.summary["checks"]["declarations"] = {
            "passed": True, "nativeProfiles": sorted(expected), "missingSelectedCommandRejected": True,
        }

    def test_cpm_build_does_not_require_the_reference_executor(self):
        source, omitted = self.prepare("cpm")
        self.run_make(source, "cpm-build", "target/ncpm", "target/ncpmz")
        first = {name: self.artifacts(source, name, ".com") for name in ("ncpm", "ncpmz")}
        self.assert_graph_excludes(source, *omitted)
        # Preserve the exact timestamp and byte length: the inherited ls -l
        # fingerprint accepted this changed runtime with a stale graph.
        metadata = source / "native_targets.py"
        saved = metadata.read_bytes()
        stamp = metadata.stat()
        changed = saved.replace(b'"ncpm": target("rt/cpm"', b'"ncpm": target("rt/cpn"')
        self.assertNotEqual(changed, saved)
        self.assertEqual(len(changed), len(saved))
        metadata.write_bytes(changed)
        os.utime(metadata, ns=(stamp.st_atime_ns, stamp.st_mtime_ns))
        self.run_make(source, "cpm-stale-metadata-rejected", "target/ncpm", "target/ncpmz",
                      failure="requires runtime source rt/cpn")
        self.assertEqual(self.artifacts(source, "ncpm", ".com"), first["ncpm"])
        metadata.write_bytes(saved)
        os.utime(metadata, ns=(stamp.st_atime_ns, stamp.st_mtime_ns))
        self.run_make(source, "cpm-restored-metadata", "target/ncpm", "target/ncpmz")
        self.run_make(source, "cpm-missing-reference", "check/ncpm", failure="requires cpmemu source tools/cpmemu")
        self.assertEqual(self.artifacts(source, "ncpm", ".com"), first["ncpm"])

        # A mixed request must not activate references for build-only targets.
        shutil.copytree(ROOT / "third_party/apout", source / "third_party/apout")
        mixed = self.run_make(source, "cpm-build-unix-check", "target/ncpm", "check/unixv7")
        self.assertEqual(mixed.count("] TEST tests/+tests/+tests-unixv7/"), 46)
        self.assert_graph_excludes(source, "tools/cpmemu", "third_party/z80ex", "third_party/djlink")
        self.assertEqual(self.artifacts(source, "ncpm", ".com"), first["ncpm"])

        # Explicitly add only the selected CP/M reference closure and execute
        # the established independent arithmetic/I/O/allocator oracle suite.
        for path in ("tools/cpmemu", "third_party/z80ex"):
            shutil.copytree(ROOT / path, source / path)
        checked = self.run_make(source, "cpm-check", "check/ncpm", "check/ncpmz")
        for name in ("ncpm", "ncpmz"):
            self.assertEqual(checked.count(f"] TEST tests/+tests/+tests-{name}/"), 46)
            self.assertEqual(self.artifacts(source, name, ".com"), first[name])
        self.assert_graph_excludes(source, "third_party/apout", "third_party/djlink", "third_party/emu2")
        # Both production targets and the reference BIOS must work while
        # zmac is entirely absent. A missing owned assembler still fails
        # explicitly before it can replace any previous output.
        self.assertFalse((source / "third_party/zmac").exists())
        self.assert_graph_excludes(source, "third_party/zmac")
        held_assembler = self.work / "held-cowasm"
        (source / "src/cowasm").rename(held_assembler)
        try:
            self.run_make(source, "cpm-missing-owned-assembler", "target/ncpmz",
                          failure="requires cowasmz80 source src/cowasm")
            for name in ("ncpm", "ncpmz"):
                self.assertEqual(self.artifacts(source, name, ".com"), first[name])
        finally:
            held_assembler.rename(source / "src/cowasm")
        self.run_make(source, "cpm-owned-without-zmac", "target/ncpm", "target/ncpmz")
        self.assert_graph_excludes(source, "third_party/zmac", "tools/cpmemu", "third_party/z80ex")
        for name in ("ncpm", "ncpmz"):
            self.assertEqual(self.artifacts(source, name, ".com"), first[name])
        self.summary["checks"]["cpm"] = {
            "passed": True, "initiallyOmittedDirectories": list(omitted),
            "artifactSha256": first, "referenceFixtureExecutions": {"ncpm": 46, "ncpmz": 46},
            "mixedRequestUnixFixtureExecutions": 46,
            "missingAssemblerAndExecutorRejected": True, "previousArtifactsPreserved": True,
            "sameSizeTimestampPreservedMetadataEditRejected": True,
            "owned8080BuildWithoutZmac": True, "ownedZ80BuildWithoutZmac": True,
            "referenceBiosWithoutZmac": True,
        }

    def test_cpm_package_inputs_exclude_references_and_match_native_stages(self):
        source, omitted = self.prepare("cpm-package")
        stages = ("cowfe-for-16bit-with-nncgen", "cowbe-for-8080-with-ncgen",
                  "cowbe-for-z80-with-ncgen", "cowlink-for-ncpm-with-ncgen",
                  "cowlink-for-ncpmz-with-ncgen", "cowasm-for-8080-with-nncgen",
                  "cowasm-for-z80-with-nncgen")
        runtime_paths = tuple(f".obj/rt/{name}/+cowgolcoo/cowgol.coo" for name in ("cpm", "cpmz"))
        inputs = tuple("bin/" + name for name in stages) + runtime_paths

        def hashes():
            result = {}
            for name in inputs:
                content = (source / name).read_bytes()
                self.assertGreater(len(content), 0, name)
                result[name] = hashlib.sha256(content).hexdigest()
            return result

        self.run_make(source, "cpm-package-inputs", "cpm-package-inputs")
        package = hashes()
        self.assert_graph_excludes(source, *omitted, "tests/_framework.coh")
        self.assertFalse((source / "bin/zmac").exists())
        self.run_make(source, "cpm-package-native-consumers", "target/ncpm", "target/ncpmz")
        for name in ("ncpm", "ncpmz"):
            self.artifacts(source, name, ".com")
        self.assertEqual(hashes(), package)
        self.run_make(source, "cpm-package-restored", "cpm-package-inputs")
        self.assert_graph_excludes(source, *omitted, "tests/_framework.coh")
        self.assertEqual(hashes(), package)

        # A requested compatibility tool remains an explicit, real input.
        self.run_make(source, "cpm-package-missing-zmac", "cpm-package-inputs",
                      "COWGOL_INCLUDE_ZMAC_REFERENCE=1", failure="third_party/zmac")
        self.assertEqual(hashes(), package)
        shutil.copytree(ROOT / "third_party/zmac", source / "third_party/zmac")
        self.run_make(source, "cpm-package-with-zmac", "cpm-package-inputs",
                      "COWGOL_INCLUDE_ZMAC_REFERENCE=1")
        self.assertTrue((source / "bin/zmac").is_file())
        self.assertEqual(hashes(), package)
        self.assert_graph_excludes(source, *(path for path in omitted if path != "third_party/zmac"),
                                   "tests/_framework.coh")
        self.summary["checks"]["cpmPackageInputs"] = {
            "passed": True, "initiallyOmittedDirectories": list(omitted),
            "inputSha256": package, "nativeExampleImages": 12,
            "nativeStagesByteIdentical": True, "referenceOptInRequired": True,
            "missingReferencePreservedProductionInputs": True,
            "referenceToProductionInputsByteIdentical": True,
            "scope": "native original-source inputs; final WASM compilation is a separate gate",
        }

    def test_selected_c_host_honors_cc_with_no_gcc_command(self):
        source, omitted = self.prepare("host")
        commands = self.work / "host-commands"
        commands.mkdir()
        for directory in self.environment["PATH"].split(os.pathsep):
            if not directory or not Path(directory).is_dir():
                continue
            for command in Path(directory).iterdir():
                destination = commands / command.name
                if (command.name != "gcc" and command.is_file() and os.access(command, os.X_OK)
                        and not destination.exists()):
                    destination.symlink_to(command.resolve())
        self.assertFalse((commands / "gcc").exists())
        self.assertTrue((commands / "cc").exists())
        environment = dict(self.environment, PATH=str(commands))
        self.run_make(source, "host-cc-override", "CC=cc", "target/nncgen", environment=environment)
        images = self.artifacts(source, "nncgen", ".exe")
        self.assert_graph_excludes(source, *omitted)
        result = subprocess.run([source / "bin/targets/nncgen/helloworld.exe"],
                                stdout=subprocess.PIPE, stderr=subprocess.PIPE, timeout=10)
        self.assertEqual(result.returncode, 0, result.stderr)
        self.assertEqual(result.stdout, b"Hello, world!\n")
        # The toolchain module is a graph input even though it is not named
        # build.py. Preserve size and timestamp so neither a cached graph nor
        # Python bytecode can conceal a changed runtime declaration.
        toolchains = source / "src/toolchains.py"
        saved = toolchains.read_bytes()
        stamp = toolchains.stat()
        offset = saved.index(b'runtime="rt/cgen",', saved.index(b'name="nncgen",'))
        changed = saved[:offset] + saved[offset:].replace(
            b'runtime="rt/cgen",', b'runtime="rt/zgen",', 1)
        self.assertNotEqual(changed, saved)
        self.assertEqual(len(changed), len(saved))
        toolchains.write_bytes(changed)
        os.utime(toolchains, ns=(stamp.st_atime_ns, stamp.st_mtime_ns))
        self.run_make(source, "host-stale-toolchain-rejected", "CC=cc", "target/nncgen",
                      failure="native input declaration differs from nncgen runtime rt/zgen",
                      environment=environment)
        self.assertEqual(self.artifacts(source, "nncgen", ".exe"), images)
        toolchains.write_bytes(saved)
        os.utime(toolchains, ns=(stamp.st_atime_ns, stamp.st_mtime_ns))
        self.run_make(source, "host-restored-toolchain", "CC=cc", "target/nncgen",
                      environment=environment)
        self.assertEqual(self.artifacts(source, "nncgen", ".exe"), images)
        self.summary["checks"]["hostCompilerOverride"] = {
            "passed": True, "omittedDirectories": list(omitted), "artifactSha256": images,
            "CC": "cc", "gccAvailableOnPath": False, "expectedOutput": result.stdout.decode(),
            "sameSizeTimestampPreservedToolchainEditRejected": True,
            "previousArtifactsPreserved": True, "restoredSourceRecovered": True,
        }

    def test_pdp11_build_and_check_without_production_retro_tools(self):
        source, omitted = self.prepare("pdp11", ("third_party/apout",))
        log = self.run_make(source, "pdp11-check", "check/unixv7", "target/bk10dx")
        self.assertEqual(log.count("] TEST tests/+tests/+tests-unixv7/"), 46)
        images = {name: self.artifacts(source, name, ".exe") for name in ("unixv7", "bk10dx")}
        self.assert_graph_excludes(source, *omitted)
        self.run_make(source, "bk10dx-no-reference", "check/bk10dx", failure="has no qualified reference executor")
        self.run_make(source, "unknown-target", "target/imaginary", failure="unknown native target(s): imaginary")
        self.run_make(source, "mixed-profiles", "core", "target/unixv7", failure="Invoke core/bootstrap-candidates separately")
        self.run_make(source, "full-missing-input", "full", failure="third_party")
        self.assertEqual(self.artifacts(source, "unixv7", ".exe"), images["unixv7"])
        self.summary["checks"]["pdp11"] = {
            "passed": True, "omittedDirectories": list(omitted), "artifactSha256": images,
            "referenceFixtureExecutions": {"unixv7": 46}, "bk10dxScope": "build-only",
            "unknownMixedAndMissingFullProfilesRejected": True, "previousArtifactsPreserved": True,
        }

    def test_fuzix_build_does_not_require_the_gpl_reference(self):
        source, omitted = self.prepare("fuzix")
        self.run_make(source, "fuzix-build", "target/fuzix6303")
        images = self.artifacts(source, "fuzix6303", ".exe")
        self.assert_graph_excludes(source, *omitted)
        self.run_make(source, "fuzix-missing-reference", "check/fuzix6303",
                      failure="requires fuzix6303emu source tools/fuzix6303emu")
        self.assertEqual(self.artifacts(source, "fuzix6303", ".exe"), images)

        # Supplying only the host is insufficient: its explicitly selected
        # GPL CPU is a real reference prerequisite, never a production one.
        shutil.copytree(ROOT / "tools/fuzix6303emu", source / "tools/fuzix6303emu")
        self.run_make(source, "fuzix-missing-reference-cpu", "check/fuzix6303",
                      failure="requires fuzix6303emu source third_party/rc2014emu")
        self.assertEqual(self.artifacts(source, "fuzix6303", ".exe"), images)
        shutil.copytree(ROOT / "third_party/rc2014emu", source / "third_party/rc2014emu")
        log = self.run_make(source, "fuzix-reference-check", "check/fuzix6303")
        self.assertEqual(log.count("] TEST tests/+tests/+tests-fuzix6303/"), 46)
        self.assertEqual(self.artifacts(source, "fuzix6303", ".exe"), images)

        # Returning to the build-only profile must also remove the reference
        # from a previously materialised graph in this same checkout.
        shutil.rmtree(source / "tools/fuzix6303emu")
        shutil.rmtree(source / "third_party/rc2014emu")
        self.run_make(source, "fuzix-production-restored", "target/fuzix6303")
        self.assert_graph_excludes(source, *omitted)
        self.assertEqual(self.artifacts(source, "fuzix6303", ".exe"), images)
        self.summary["checks"]["fuzix"] = {
            "passed": True, "initiallyOmittedDirectories": list(omitted),
            "artifactSha256": images, "referenceFixtureExecutions": {"fuzix6303": 46},
            "missingReferenceHostAndCpuRejected": True,
            "previousArtifactsPreserved": True,
            "referenceToProductionGraphRecovered": True,
            "scope": "native image production; GPL CPU used only for explicit comparison",
        }

    def test_dos_production_linker_is_separate_from_reference_executor(self):
        source, omitted = self.prepare("dos")
        self.run_make(source, "dos-build", "target/msdos")
        images = self.artifacts(source, "msdos", ".exe")
        self.assert_graph_excludes(source, *omitted)
        self.run_make(source, "dos-missing-reference", "check/msdos", failure="requires emu2 source third_party/emu2")
        shutil.copytree(ROOT / "third_party/emu2", source / "third_party/emu2")
        log = self.run_make(source, "dos-check", "check/msdos")
        self.assertEqual(log.count("] TEST tests/+tests/+tests-msdos/"), 46)
        self.assertEqual(self.artifacts(source, "msdos", ".exe"), images)
        (source / "scripts/link-msdos.py").unlink()
        self.run_make(source, "dos-missing-linker", "target/msdos",
                      failure="requires NASM + owned MZ image driver source scripts/link-msdos.py")
        self.assertEqual(self.artifacts(source, "msdos", ".exe"), images)
        self.summary["checks"]["dos"] = {
            "passed": True, "initiallyOmittedDirectories": list(omitted),
            "artifactSha256": images, "referenceFixtureExecutions": {"msdos": 46},
            "missingLinkerAndExecutorRejected": True, "previousArtifactsPreserved": True,
            "productionBuiltWithoutDjlink": True,
        }


if __name__ == "__main__":
    unittest.main()
