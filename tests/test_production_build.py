#!/usr/bin/env python3
"""Build the real normal aggregate with reference source trees absent.

Optional cross tools are discoverable refusal witnesses. A normal build must
not invoke them or silently activate their target paths just because they are
installed. Retain the source copy, complete logs and image hashes under .obj.
"""

import hashlib
import json
import os
from pathlib import Path
import shutil
import subprocess
import unittest

from test_core_build import OPTIONAL


ROOT = Path(__file__).resolve().parents[1]
TARGETS = {"ncgen": ".exe", "nncgen": ".exe", "ncpm": ".com", "ncpmz": ".com",
           "unixv7": ".exe", "bk10dx": ".exe", "fuzix6303": ".exe", "msdos": ".exe"}
PROGRAMS = ("argv", "file", "filetester", "helloworld", "icando", "mandel")
REFERENCES = ("amigacpmemu", "apout", "ataritosemu", "cpmemu", "emu2",
              "fuzix6303emu", "lx68kemu", "obpemu", "tubeemu", "zmac",
              "djlink", "objdump", "bindiff")
OPTIONAL_COMMANDS = ("64tass", "m68k-atari-mint-as", "m68k-atari-mint-ld",
                     "i686-linux-gnu-as", "i686-linux-gnu-ld",
                     "arm-linux-gnueabihf-as", "arm-linux-gnueabihf-ld",
                     "m68k-linux-gnu-as", "m68k-linux-gnu-ld",
                     "powerpc-linux-gnu-as", "powerpc-linux-gnu-ld")


class ProductionBuildTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        for tool in ("make", "ninja", "gcc", "g++", "flex", "gpp", "lua", "chronic", "nasm"):
            if not shutil.which(tool):
                raise RuntimeError(f"production integration gate requires {tool}")
        cls.work = ROOT / ".obj/production-build-test"
        if cls.work.exists():
            shutil.rmtree(cls.work)
        cls.source = cls.work / "source"
        cls.source.mkdir(parents=True)
        names = subprocess.check_output(["git", "ls-files", "-z"], cwd=ROOT, text=True).split("\0")
        for name in names:
            if (not name or name.startswith(("reports/", ".github/")) or
                    any(name == path or name.startswith(path + "/") for path in OPTIONAL)):
                continue
            destination = cls.source / name
            destination.parent.mkdir(parents=True, exist_ok=True)
            shutil.copy2(ROOT / name, destination)
        cls.environment = dict(os.environ)
        for key in ("COWGOL_BUILD_PROFILE", "COWGOL_BUILD_TARGETS", "COWGOL_CHECK_TARGETS",
                    "COWGOL_INCLUDE_ZMAC_REFERENCE"):
            cls.environment.pop(key, None)
        witnesses = cls.work / "optional-tools"
        witnesses.mkdir()
        for name in OPTIONAL_COMMANDS:
            path = witnesses / name
            path.write_text("#!/bin/sh\necho 'unexpected optional cross tool in normal build' >&2\nexit 93\n")
            path.chmod(0o755)
        cls.environment["PATH"] = str(witnesses) + os.pathsep + cls.environment["PATH"]
        cls.receipt = {
            "schemaVersion": 1,
            "sourceCommit": subprocess.check_output(["git", "rev-parse", "HEAD"], cwd=ROOT, text=True).strip(),
            "sourceTree": subprocess.check_output(["git", "rev-parse", "HEAD^{tree}"], cwd=ROOT, text=True).strip(),
            "trackedChanges": subprocess.check_output(["git", "diff", "--name-only", "HEAD"], cwd=ROOT, text=True).splitlines(),
            "omittedDirectories": list(OPTIONAL), "discoverableRefusalWitnesses": list(OPTIONAL_COMMANDS),
            "commands": [], "checks": {},
        }
        cls.addClassCleanup(lambda: (cls.work / "receipt.json").write_text(json.dumps(cls.receipt, indent=2) + "\n"))

    def command(self, label, command, *, failure=False):
        result = subprocess.run(command, cwd=self.source, env=self.environment,
                                stdout=subprocess.PIPE, stderr=subprocess.STDOUT,
                                text=True, timeout=900)
        (self.work / (label + ".log")).write_text(result.stdout)
        self.receipt["commands"].append({"label": label, "command": command,
                                         "status": result.returncode, "expectedFailure": failure})
        if failure:
            self.assertNotEqual(result.returncode, 0, "explicit references accepted missing source trees")
        else:
            self.assertEqual(result.returncode, 0, result.stdout[-16000:])
        return result.stdout

    def images(self):
        result = {}
        for target, suffix in TARGETS.items():
            for name in PROGRAMS:
                relative = f"bin/examples/{name}-for-{target}{suffix}"
                content = (self.source / relative).read_bytes()
                self.assertGreater(len(content), 0, relative)
                if target == "msdos":
                    self.assertEqual(content[:2], b"MZ")
                result[relative] = hashlib.sha256(content).hexdigest()
        return result

    def test_normal_aggregate_builds_without_reference_or_optional_cross_inputs(self):
        for path in OPTIONAL:
            self.assertFalse((self.source / path).exists(), path)
        for name in OPTIONAL_COMMANDS:
            self.assertIsNotNone(shutil.which(name, path=self.environment["PATH"]), name)
        self.command("normal-default", ["make", "NINJA=ninja -j2"])
        images = self.images()
        graph = (self.source / ".obj/build.ninja").read_text()
        for path in OPTIONAL:
            self.assertNotIn(path, graph, path)
        for command in OPTIONAL_COMMANDS:
            self.assertNotIn(command + " ", graph, command)
        self.assertNotIn("tests/_framework.coh", graph)
        for name in REFERENCES:
            self.assertFalse((self.source / "bin" / name).exists(), name)
        output = self.command("normal-host-execution", ["bin/examples/helloworld-for-nncgen.exe"])
        self.assertEqual(output, "Hello, world!\n")
        for alias in ("all", "production"):
            self.command("normal-alias-" + alias, ["make", alias, "NINJA=ninja -j2"])
            self.assertEqual(self.images(), images)
        self.command("explicit-reference-refusal", ["make", "references", "NINJA=ninja -j2"], failure=True)
        self.assertEqual(self.images(), images)
        self.command("normal-after-refusal", ["make", "NINJA=ninja -j2"])
        self.assertEqual(self.images(), images)
        # Named compatibility/reference binaries must remain usable when
        # explicitly requested. Restoring those sources must not activate
        # them again in the following normal build.
        for path in OPTIONAL:
            if (ROOT / path).is_dir():
                shutil.copytree(ROOT / path, self.source / path)
        self.command("explicit-djlink-reference", ["make", "bin/djlink", "NINJA=ninja -j2"])
        self.assertTrue((self.source / "bin/djlink").is_file())
        self.command("normal-after-reference", ["make", "NINJA=ninja -j2"])
        self.assertEqual(self.images(), images)
        graph = (self.source / ".obj/build.ninja").read_text()
        for path in OPTIONAL:
            self.assertNotIn(path, graph, path)
        self.receipt["checks"]["productionAggregate"] = {
            "passed": True, "normalTargets": list(TARGETS), "exampleImages": len(images),
            "imageSha256": images, "hostExecution": output,
            "optionalCrossToolsNotInvoked": True, "referenceExportsAbsent": True,
            "explicitReferenceFailurePreservedOutputs": True, "productionRecovered": True,
            "explicitDjlinkReferenceBuilt": True, "referenceSourcesDoNotActivateNormalGraph": True,
            "scope": "native production aggregate; external host build infrastructure remains required",
        }


if __name__ == "__main__":
    unittest.main()
