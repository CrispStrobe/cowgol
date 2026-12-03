#!/usr/bin/env python3
"""Exercise the direct native build with legacy tools and source trees absent.

These are real build/execution gates. Refusal witnesses are discoverable on
PATH and log any attempted invocation. Source snapshots, command logs and
image hashes remain under .obj/permissive-native-build-test for diagnosis.
The host tools' own platform libraries are distinct from the inspected
static-musl Cowgol outputs; this suite does not assert their licence closure.
"""

import hashlib
import importlib.util
import json
import os
from pathlib import Path
import platform
import shlex
import shutil
import subprocess
import sys
import unittest

from test_core_build import OPTIONAL
from test_production_build import OPTIONAL_COMMANDS, PROGRAMS, REFERENCES, TARGETS


ROOT = Path(__file__).resolve().parents[1]
FORBIDDEN = ("make", "gmake", "gcc", "g++", "cc", "c++", "ar", "as", "ld", "ld.bfd",
             "gpp", "chronic", "flex", "m4", "git", "cp", "mkdir", "rm", "touch",
             "cmp", "find", "ls", "sha256sum", "md5sum", "sed", "awk", "grep", "sort", "uname")
OMITTED = (*OPTIONAL, "Makefile", "build/ab.mk")
CPM_STAGES = ("cowfe-for-16bit-with-nncgen", "cowbe-for-8080-with-ncgen",
              "cowbe-for-z80-with-ncgen", "cowlink-for-ncpm-with-ncgen",
              "cowlink-for-ncpmz-with-ncgen", "cowasm-for-8080-with-nncgen",
              "cowasm-for-z80-with-nncgen")


def digest(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


class PermissiveNativeBuildTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        architecture = {"x86_64": "x86_64", "amd64": "x86_64",
                        "aarch64": "aarch64", "arm64": "aarch64"}.get(platform.machine().lower())
        expected = os.environ.get("COWGOL_EXPECT_NATIVE_ARCH", architecture)
        if platform.system() != "Linux" or architecture is None or expected != architecture:
            raise RuntimeError(f"direct native gate requires Linux/{expected}; "
                               f"observed {platform.system()}/{platform.machine()}")
        cls.host = {"system": platform.system(), "release": platform.release(),
                    "machine": platform.machine(), "architecture": architecture,
                    "expectedArchitecture": expected}
        for tool in ("clang", "ld.lld", "llvm-ar", "llvm-readobj", "ninja", "lua", "nasm"):
            if not shutil.which(tool):
                raise RuntimeError(f"direct native integration gate requires {tool}")
        if not (ROOT / "scripts/build-native.py").is_file():
            raise RuntimeError("direct native integration gate requires scripts/build-native.py")
        provider = json.loads(subprocess.check_output(
            [sys.executable, str(ROOT / "scripts/host-cc.py"), "--describe"],
            text=True, timeout=60))
        if provider.get("architecture") != architecture or provider.get("profile") != "clang-lld-static-musl":
            raise RuntimeError("direct native provider does not match the observed host architecture")
        spec = importlib.util.spec_from_file_location("permissive_test_metadata", ROOT / "scripts/repository_metadata.py")
        metadata = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(metadata)
        snapshot = metadata.snapshot(ROOT)
        # Include in-progress source files too: a continuation test must not
        # silently exercise the old committed tree before its checkpoint.
        from dulwich import porcelain
        with metadata.open_repository(ROOT) as repository:
            state = porcelain.status(repository, untracked_files="all", optional_locks=False)
        cls.paths = sorted(set(snapshot["trackedFiles"]) |
                           {path.decode("utf-8") for path in state.untracked})
        cls.work = Path(os.environ.get("COWGOL_PERMISSIVE_TEST_ROOT",
                                      str(ROOT / ".obj/permissive-native-build-test"))).resolve()
        if cls.work.exists():
            shutil.rmtree(cls.work)
        cls.work.mkdir(parents=True)
        cls.receipt = {"schemaVersion": 1, "sourceCommit": snapshot["commit"],
                       "sourceDirty": snapshot["dirty"], "host": cls.host,
                       "defaultCProvider": provider, "omittedInputs": list(OMITTED),
                       "forbiddenCommands": list(FORBIDDEN),
                       "optionalCrossToolWitnesses": list(OPTIONAL_COMMANDS), "checks": {}}
        cls.addClassCleanup(lambda: (cls.work / "receipt.json").write_text(
            json.dumps(cls.receipt, indent=2) + "\n"))

    def setUp(self):
        self.case = self.work / self._testMethodName.removeprefix("test_")
        self.source = self.case / "source"
        self.source.mkdir(parents=True)
        copied = []
        for name in self.paths:
            if (not name or name.startswith(("reports/", ".github/", ".obj/", "bin/")) or
                    any(name == part or name.startswith(part + "/") for part in OMITTED)):
                continue
            original = ROOT / name
            if not original.is_file():
                continue
            destination = self.source / name
            destination.parent.mkdir(parents=True, exist_ok=True)
            shutil.copy2(original, destination)
            copied.append({"path": name, "sha256": digest(destination)})
        (self.case / "source-inputs.json").write_text(json.dumps(copied, indent=2) + "\n")
        self.record = {"passed": False, "sourceInventory": "source-inputs.json",
                       "sourceInventorySha256": digest(self.case / "source-inputs.json"),
                       "sourceFileCount": len(copied), "commands": []}
        self.receipt["checks"][self.case.name] = self.record
        self.environment = dict(os.environ)
        for name in ("MAKE", "CC", "CXX", "AR", "HOSTCC", "HOSTCXX", "HOSTAR", "CFLAGS",
                     "CXXFLAGS", "LDFLAGS", "HOSTCFLAGS", "HOSTCXXFLAGS", "HOSTLDFLAGS",
                     "NINJAFLAGS", "OBJ", "COWGOL_BUILD_PROFILE", "COWGOL_BUILD_TARGETS",
                     "COWGOL_CHECK_TARGETS", "COWGOL_INCLUDE_ZMAC_REFERENCE",
                     "COWGOL_NG_PREPROCESSOR", "COWGOL_NEWGEN_LEXER"):
            self.environment.pop(name, None)
        witnesses = self.case / "forbidden-tools"
        witnesses.mkdir()
        self.witness_log = self.case / "forbidden-invocations.jsonl"
        for name in (*FORBIDDEN, *OPTIONAL_COMMANDS):
            path = witnesses / name
            path.write_text(f"#!{sys.executable}\nimport json,sys\n"
                            f"with open({str(self.witness_log)!r}, 'a') as log:\n"
                            "    log.write(json.dumps(sys.argv) + '\\n')\n"
                            "sys.stderr.write('forbidden legacy tool invoked: ' + sys.argv[0] + '\\n')\n"
                            "raise SystemExit(93)\n")
            path.chmod(0o755)
        self.environment["PATH"] = str(witnesses) + os.pathsep + self.environment["PATH"]
        for name in (*FORBIDDEN, *OPTIONAL_COMMANDS):
            self.assertEqual(shutil.which(name, path=self.environment["PATH"]), str(witnesses / name))
        for name in OMITTED:
            self.assertFalse((self.source / name).exists(), name)

    def run_command(self, label, command, *, failure=None):
        result = subprocess.run([str(word) for word in command], cwd=self.source,
                                env=self.environment, stdout=subprocess.PIPE,
                                stderr=subprocess.STDOUT, text=True, timeout=900)
        (self.case / (label + ".log")).write_text(result.stdout)
        self.record["commands"].append({"label": label, "command": [str(word) for word in command],
                                        "status": result.returncode, "expectedFailure": failure is not None})
        if failure is None:
            self.assertEqual(result.returncode, 0, result.stdout[-16000:])
        else:
            self.assertNotEqual(result.returncode, 0, "invalid build request unexpectedly succeeded")
            self.assertIn(failure, result.stdout)
        self.assertFalse(self.witness_log.exists(), self.witness_log.read_text()
                         if self.witness_log.exists() else "")
        return result.stdout

    def build(self, label, *goals, failure=None, generate=False, objdir=None):
        command = [sys.executable, "scripts/build-native.py", "-j", "2"]
        if generate:
            command.append("--generate-only")
        if objdir:
            command += ["--objdir", objdir]
        return self.run_command(label, command + list(goals), failure=failure)

    def images(self):
        results = {}
        for target, suffix in TARGETS.items():
            for name in PROGRAMS:
                relative = f"bin/examples/{name}-for-{target}{suffix}"
                path = self.source / relative
                self.assertGreater(path.stat().st_size, 0, relative)
                if target == "msdos":
                    self.assertEqual(path.read_bytes()[:2], b"MZ", relative)
                results[relative] = digest(path)
        return results

    def inspect_static_host(self, relative):
        output = self.run_command("elf-" + Path(relative).name,
                                  [shutil.which("llvm-readobj"), "--program-headers",
                                   "--needed-libs", relative])
        formats = {"x86_64": "elf64-x86-64", "aarch64": "elf64-littleaarch64"}
        self.assertIn("Format: " + formats[self.host["architecture"]], output)
        self.assertNotIn("PT_INTERP", output)
        self.assertNotIn("PT_DYNAMIC", output)
        self.assertIn("NeededLibraries [\n]", output)

    def test_profile_selection_and_invalid_requests(self):
        for label, goals, expected in (
                ("default", (), ("+all",)),
                ("core", ("core",), ("+core",)),
                ("bootstrap", ("bootstrap-candidates",), ("+bootstrap-candidates",)),
                ("package", ("cpm-package-inputs",), ("+cpm-package-inputs",)),
                ("selected", ("target/ncpm", "target/msdos"), ("+target-ncpm", "+target-msdos")),
                ("mixed-selected", ("target/ncpm", "check/nncgen"), ("+target-ncpm", "+check-nncgen"))):
            self.build("profile-" + label, *goals, generate=True)
            graph = (self.source / ".obj/build.ninja").read_text()
            for target in expected:
                self.assertIn("build " + target + " :phony", graph)
            for path in OPTIONAL:
                self.assertNotIn(path, graph, label + ": " + path)
            self.assertFalse((self.source / "bin").exists(), "generate-only executed build commands")
        for label, goals, error in (
                ("mixed-core", ("core", "target/ncpm"), "profiles separately"),
                ("mixed-package", ("cpm-package-inputs", "all"), "profiles separately"),
                ("unknown", ("target/not-a-target",), "unknown native target"),
                ("no-executor", ("check/bk10dx",), "no qualified reference executor"),
                ("missing-executor", ("check/ncpm",), "requires cpmemu source tools/cpmemu")):
            self.build("reject-" + label, *goals, generate=True, failure=error)
        self.build("custom-object-directory", "core", "CFLAGS=-O1", generate=True, objdir=".custom-objects")
        self.assertTrue((self.source / ".custom-objects/build.ninja").is_file())
        self.record.update(passed=True, generateOnlyProfiles=6, rejectedRequests=5,
                           alternateObjectDirectory=True, explicitBuildVariable=True)

    def test_production_images_survive_graph_failures_and_same_timestamp_edits(self):
        self.build("production-default")
        original = self.images()
        graph = (self.source / ".obj/build.ninja").read_text()
        for path in OPTIONAL:
            self.assertNotIn(path, graph, path)
        self.assertNotIn("tests/_framework.coh", graph)
        for name in REFERENCES:
            self.assertFalse((self.source / "bin" / name).exists(), name)
        for target in ("ncgen", "nncgen"):
            relative = f"bin/examples/helloworld-for-{target}.exe"
            self.assertEqual(self.run_command("execute-" + target, [relative]), "Hello, world!\n")
            for program in PROGRAMS:
                self.inspect_static_host(f"bin/examples/{program}-for-{target}.exe")
        for alias in ("all", "production"):
            output = self.build("alias-" + alias, alias)
            self.assertIn("ninja: no work to do.", output,
                          "an unchanged normal build must not rebuild its copied inputs")
            self.assertEqual(self.images(), original)
        # The missing optional sources must make these explicit paths fail,
        # never a green all-skipped reference build or a silent fallback.
        for goal in ("full", "references"):
            output = self.build("missing-" + goal, goal, failure="")
            self.assertTrue(any(path in output for path in OPTIONAL), output[-4000:])
            self.assertEqual(self.images(), original)
        self.build("production-after-failed-full")
        self.assertEqual(self.images(), original)
        for relative, old, new, goal, diagnostic in (
                ("native_targets.py", b'"ncpm": target("rt/cpm"', b'"ncpm": target("rt/cpn"',
                 "target/ncpm", "requires runtime source rt/cpn"),
                ("src/toolchains.py", b'runtime="rt/cgen",', b'runtime="rt/zgen",',
                 "target/nncgen", "native input declaration differs from nncgen runtime rt/zgen")):
            metadata = self.source / relative
            saved, stamp = metadata.read_bytes(), metadata.stat()
            offset = saved.index(b'name="nncgen",') if relative == "src/toolchains.py" else 0
            changed = saved[:offset] + saved[offset:].replace(old, new, 1)
            self.assertNotEqual(changed, saved)
            self.assertEqual(len(changed), len(saved))
            try:
                metadata.write_bytes(changed)
                os.utime(metadata, ns=(stamp.st_atime_ns, stamp.st_mtime_ns))
                self.build("reject-stale-" + metadata.stem, goal, failure=diagnostic)
                self.assertEqual(self.images(), original)
            finally:
                metadata.write_bytes(saved)
                os.utime(metadata, ns=(stamp.st_atime_ns, stamp.st_mtime_ns))
            self.build("recover-" + metadata.stem, goal)
        self.build("production-final-recovery")
        self.assertEqual(self.images(), original)
        self.record.update(passed=True, productionImages=48, imageSha256=original,
                           executedHostTargets=["ncgen", "nncgen"], inspectedStaticHostImages=12,
                           sameSizeTimestampMetadataMutations=2, aliasesPreserveImages=True,
                           failedGraphPreservesImages=True, recovery=True)

    def test_core_and_cpm_package_inputs_use_the_direct_host_route(self):
        # An unrelated, unavailable DOS provider must not become a prerequisite
        # or cache input of either real compiler-source route.
        self.environment["NASM"] = str(self.case / "missing DOS assembler")
        log = self.build("core", "core")
        self.assertEqual(log.count("] TEST tests/+tests/+tests-nncgen/"), 46)
        self.assertIn("TEST-NATIVE-EXECUTION", log)
        self.build("bootstrap-candidates", "bootstrap-candidates")
        self.build("cpm-package-inputs", "cpm-package-inputs")
        stages = {}
        for name in CPM_STAGES:
            relative = "bin/" + name
            self.assertGreater((self.source / relative).stat().st_size, 0, relative)
            self.inspect_static_host(relative)
            stages[relative] = digest(self.source / relative)
        for name in ("cpm", "cpmz"):
            relative = f".obj/rt/{name}/+cowgolcoo/cowgol.coo"
            self.assertGreater((self.source / relative).stat().st_size, 0, relative)
            stages[relative] = digest(self.source / relative)
        self.assertFalse((self.source / "bin/zmac").exists())
        receipt = json.loads((self.source / ".obj/host-toolchain.json").read_text())
        self.assertNotIn("nasm", receipt)
        self.assertNotIn("nasm", {item["role"] for item in receipt["buildToolInputs"]})
        self.record.update(passed=True, hostFixtureExecutions=46,
                           bootstrapCandidatesBuilt=True, cpmPackageInputsSha256=stages,
                           inspectedStaticCompilerStages=7, unavailableNasmNotRequired=True)

    def test_explicit_compiler_bytes_invalidate_prior_success(self):
        # Use the real normal compiler through a selected wrapper. CC/HOSTCC
        # exercise a literal file argument; CXX/HOSTCXX exercise an executable
        # path containing spaces, without requiring any C++ compilation.
        provider = self.case / "selected tools" / "compiler wrapper.py"
        provider.parent.mkdir()
        provider.write_text(
            f"#!{sys.executable}\nimport os,sys\nFAIL = 0\n"
            "if FAIL:\n"
            "    sys.stderr.write('changed explicit compiler invoked\\n')\n"
            "    raise SystemExit(93)\n"
            f"os.execv({sys.executable!r}, [{sys.executable!r}, "
            f"{str(self.source / 'scripts/host-cc.py')!r}, *sys.argv[1:]])\n")
        provider.chmod(0o755)
        command = shlex.join([sys.executable, str(provider)])
        self.environment.update(CC=command, HOSTCC=command,
                                CXX=shlex.quote(str(provider)), HOSTCXX=shlex.quote(str(provider)))
        goal = "third_party/lemon/+lemon"
        self.build("compiler-initial", goal)
        output = self.source / ".obj/third_party/lemon/+lemon/lemon"
        original_image = digest(output)
        self.inspect_static_host(output.relative_to(self.source).as_posix())
        receipt_path = self.source / ".obj/host-toolchain.json"
        original_receipt = receipt_path.read_bytes()

        def provider_roles():
            inputs = json.loads(receipt_path.read_text())["buildToolInputs"]
            selected = [item for item in inputs if item["path"] == str(provider.resolve())]
            self.assertTrue(all(item["sha256"] == digest(provider) for item in selected))
            return {item["role"] for item in selected}

        self.assertEqual(provider_roles(), {"cc", "hostcc", "cxx", "hostcxx"})
        self.assertIn("ninja: no work to do.", self.build("compiler-unchanged", goal))
        original_provider, stamp = provider.read_bytes(), provider.stat()
        changed = original_provider.replace(b"FAIL = 0", b"FAIL = 1", 1)
        self.assertNotEqual(changed, original_provider)
        self.assertEqual(len(changed), len(original_provider))
        try:
            provider.write_bytes(changed)
            os.utime(provider, ns=(stamp.st_atime_ns, stamp.st_mtime_ns))
            self.build("compiler-replaced", goal, failure="changed explicit compiler invoked")
            self.assertNotEqual(receipt_path.read_bytes(), original_receipt)
            self.assertEqual(provider_roles(), {"cc", "hostcc", "cxx", "hostcxx"})
            self.assertEqual(digest(output), original_image)
        finally:
            provider.write_bytes(original_provider)
            os.utime(provider, ns=(stamp.st_atime_ns, stamp.st_mtime_ns))
        self.build("compiler-recovered", goal)
        self.assertEqual(receipt_path.read_bytes(), original_receipt)
        self.assertEqual(digest(output), original_image)
        self.assertIn("ninja: no work to do.", self.build("compiler-final-unchanged", goal))
        self.record.update(passed=True, selectedCompilerRoles=["cc", "hostcc", "cxx", "hostcxx"],
                           sameSizeTimestampProviderMutation=True, failedBuildPreservesImage=True,
                           providerPathsContainSpaces=True, recovery=True, unchangedBuildsAreNoOps=True)

    def test_nasm_selection_and_bytes_invalidate_dos_images(self):
        real_nasm = shutil.which("nasm")
        providers = self.case / "selected tools with spaces"
        providers.mkdir()
        provider = providers / "DOS assembler"
        invocation_log = self.case / "nasm-invocations.jsonl"
        provider.write_text(
            f"#!{sys.executable}\nimport json,os,sys\nFAIL = 0\n"
            f"with open({str(invocation_log)!r}, 'a') as log:\n"
            "    log.write(json.dumps(sys.argv) + '\\n')\n"
            "if FAIL:\n"
            "    sys.stderr.write('changed NASM provider invoked\\n')\n"
            "    raise SystemExit(91)\n"
            f"os.execv({real_nasm!r}, [{real_nasm!r}, *sys.argv[1:]])\n")
        provider.chmod(0o755)
        # Only the required native tools and refusal witnesses are discoverable;
        # there is deliberately no command named nasm on this PATH.
        for name in ("clang", "ld.lld", "llvm-ar", "ninja", "lua"):
            (providers / name).symlink_to(shutil.which(name))
        self.environment["PATH"] = str(self.case / "forbidden-tools") + os.pathsep + str(providers)
        self.environment["NASM"] = str(provider)
        self.assertIsNone(shutil.which("nasm", path=self.environment["PATH"]))
        self.build("nasm-explicit-aggregate", generate=True)
        self.build("nasm-explicit-selected", "target/msdos")
        images = {name: digest(self.source / f"bin/targets/msdos/{name}.exe") for name in PROGRAMS}
        self.assertEqual(len(invocation_log.read_text().splitlines()), len(PROGRAMS))
        receipt_path = self.source / ".obj/host-toolchain.json"

        def verify_provider(path):
            receipt = json.loads(receipt_path.read_text())
            self.assertEqual(receipt["nasm"], str(path))
            inputs = [item for item in receipt["buildToolInputs"] if item["role"] == "nasm"]
            self.assertEqual(len(inputs), 1)
            self.assertEqual(inputs[0]["path"], str(path.resolve()))
            self.assertEqual(inputs[0]["sha256"], digest(path))

        def preserved():
            self.assertEqual({name: digest(self.source / f"bin/targets/msdos/{name}.exe")
                              for name in PROGRAMS}, images)

        verify_provider(provider)
        self.assertIn("ninja: no work to do.", self.build("nasm-explicit-unchanged", "target/msdos"))
        original, stamp = provider.read_bytes(), provider.stat()
        changed = original.replace(b"FAIL = 0", b"FAIL = 1", 1)
        self.assertNotEqual(original, changed)
        self.assertEqual(len(original), len(changed))
        provider.write_bytes(changed)
        os.utime(provider, ns=(stamp.st_atime_ns, stamp.st_mtime_ns))
        self.build("nasm-explicit-replaced", "target/msdos", failure="changed NASM provider invoked")
        verify_provider(provider)
        preserved()
        provider.write_bytes(original)
        os.utime(provider, ns=(stamp.st_atime_ns, stamp.st_mtime_ns))
        self.build("nasm-explicit-recovered", "target/msdos")
        preserved()

        # Change selection to a different PATH provider. This repeats the
        # original stale-success witness without an explicit NASM override.
        default_provider = providers / "nasm"
        default_provider.write_bytes(changed)
        default_provider.chmod(0o755)
        self.environment.pop("NASM")
        self.build("nasm-path-replaced", "target/msdos", failure="changed NASM provider invoked")
        verify_provider(default_provider)
        preserved()
        default_stamp = default_provider.stat()
        default_provider.write_bytes(original)
        os.utime(default_provider, ns=(default_stamp.st_atime_ns, default_stamp.st_mtime_ns))
        self.build("nasm-path-recovered", "target/msdos")
        preserved()
        verify_provider(default_provider)
        self.assertIn("ninja: no work to do.", self.build("nasm-path-unchanged", "target/msdos"))

        # Raw goals use the production graph without requiring its unrelated
        # assembler. Conversely, a raw DOS image goal retains the dependency.
        self.environment["NASM"] = str(provider)
        self.build("nasm-raw-image", "examples/+helloworld-for-msdos")
        verify_provider(provider)
        self.environment["NASM"] = str(providers / "missing assembler")
        self.build("nasm-free-raw-stage", "third_party/lemon/+lemon")
        receipt = json.loads(receipt_path.read_text())
        self.assertNotIn("nasm", receipt)
        self.assertNotIn("nasm", {item["role"] for item in receipt["buildToolInputs"]})
        self.record.update(passed=True, dosImages=6, dosImageSha256=images,
                           explicitProviderOutsidePath=True, providerPathsContainSpaces=True,
                           defaultPathSelectionInvalidates=True, sameSizeTimestampProviderMutation=True,
                           failedBuildPreservesImages=True, recovery=True,
                           rawDosGoalBindsProvider=True, rawCompilerStageDoesNotRequireNasm=True,
                           unchangedBuildsAreNoOps=True)


if __name__ == "__main__":
    unittest.main()
