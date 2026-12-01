#!/usr/bin/env python3
"""Exercise the actual 68000 hosts without the SoftFloat/FPU source closure.

Builds use the real host/library rules in fresh source copies. The complete
lx68k profile remains a separate positive control. Logs, source hashes and
execution receipts are retained under .obj/musashi-test, including failures.
"""
import hashlib
import json
from pathlib import Path
import re
import shutil
import struct
import subprocess
import sys
import unittest


ROOT = Path(__file__).resolve().parents[1]
OMITTED = ("third_party/musashi/softfloat", "third_party/musashi/m68kfpu.c",
           "third_party/musashi/m68kmmu.h")
HOSTS = ("amigacpmemu", "ataritosemu")
FPU_SYMBOLS = re.compile(r"\b_?(?:float(?:32|64|x80|128)_[A-Za-z0-9_]+|"
                         r"(?:int|uint)(?:32|64)_to_float[A-Za-z0-9_]+|"
                         r"m68040_fpu_op[01]|m68881_mmu_ops|pmmu_translate_addr)\b")


def sha256(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def words(*values):
    return struct.pack(">" + "H" * len(values), *values)


class MusashiTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        for tool in ("cc", "ar", "nm", "ninja"):
            if not shutil.which(tool):
                raise RuntimeError(f"Musashi qualification requires {tool}")
        cls.work = ROOT / ".obj/musashi-test"
        if cls.work.exists():
            shutil.rmtree(cls.work)
        cls.work.mkdir(parents=True)
        cls.receipt = {
            "schemaVersion": 1,
            "sourceCommit": subprocess.check_output(
                ["git", "rev-parse", "HEAD"], cwd=ROOT, text=True).strip(),
            "sourceTree": subprocess.check_output(
                ["git", "rev-parse", "HEAD^{tree}"], cwd=ROOT, text=True).strip(),
            "trackedChanges": subprocess.check_output(
                ["git", "diff", "--name-only", "HEAD"], cwd=ROOT, text=True).splitlines(),
            "testSources": {name: sha256(ROOT / name) for name in
                            ("tests/test_musashi.py", "tests/musashi_cpu.c")},
            "omittedFrom68000Sources": list(OMITTED),
            "commands": [], "checks": {},
        }
        cls.addClassCleanup(cls.save_receipt)
        cls.sources = {}
        cls.binaries = {}
        cls.libraries = {}
        for profile, hosts in (("68000", HOSTS), ("full", ("lx68kemu",))):
            source = cls.work / (profile + "-source")
            source.mkdir()
            for name in ("build", "third_party/musashi") + tuple("tools/" + h for h in hosts):
                shutil.copytree(ROOT / name, source / name,
                                ignore=shutil.ignore_patterns("__pycache__", "*.pyc"))
            if profile == "68000":
                for name in OMITTED:
                    path = source / name
                    if path.is_dir():
                        shutil.rmtree(path)
                    else:
                        path.unlink()
            inputs = {str(p.relative_to(source)): sha256(p)
                      for p in sorted(source.rglob("*")) if p.is_file()}
            cls.receipt.setdefault("sourceInputs", {})[profile] = inputs
            items = {"bin/" + h: "tools/" + h for h in hosts}
            (source / "build.py").write_text(
                "from build.ab import export\nexport(name='all', items=" + repr(items) + ")\n")
            (source / ".obj").mkdir()
            definitions = {"OSX": "yes" if sys.platform == "darwin" else "no",
                           "CC": "cc", "CXX": "c++", "AR": "ar", "CFLAGS": "-g -O0",
                           "CXXFLAGS": "-g -O0", "LDFLAGS": "", "PYTHON": sys.executable,
                           "CP": "cp", "EXT": ""}
            command = [sys.executable, "build/ab.py", "-o", ".obj", "build.py"]
            for key, value in definitions.items():
                command += ["-D", key + "=" + value]
            cls.command(profile + "-graph", command, source)
            graph = (source / ".obj/build.ninja").read_text()
            if profile == "68000":
                for name in OMITTED:
                    if name in graph:
                        raise AssertionError(f"68000 build graph still requires {name}")
            cls.command(profile + "-build", ["ninja", "-f", ".obj/build.ninja", "-j2", "+all"], source)
            cls.sources[profile] = source
            for host in hosts:
                binary = source / "bin" / host
                library = source / ".obj/tools" / host / "+musashi_lib/musashi.a"
                if not binary.is_file() or not library.is_file():
                    raise AssertionError(f"real build failed to publish {host}")
                cls.binaries[host] = binary
                cls.libraries[host] = library
            cls.receipt.setdefault("builds", {})[profile] = {
                "passed": True, "graphSha256": sha256(source / ".obj/build.ninja"),
                "binaries": {h: sha256(cls.binaries[h]) for h in hosts},
            }
        cls.command("compiler-version", ["cc", "--version"], cls.work)
        cls.command("ninja-version", ["ninja", "--version"], cls.work)

    @classmethod
    def save_receipt(cls):
        (cls.work / "receipt.json").write_text(json.dumps(cls.receipt, indent=2) + "\n")

    @classmethod
    def command(cls, name, args, cwd, expected=0, input=None, timeout=180):
        result = subprocess.run(args, cwd=cwd, input=input, text=True,
                                stdout=subprocess.PIPE, stderr=subprocess.PIPE, timeout=timeout)
        (cls.work / (name + ".stdout")).write_text(result.stdout)
        (cls.work / (name + ".stderr")).write_text(result.stderr)
        passed = result.returncode == expected if expected is not None else result.returncode != 0
        cls.receipt["commands"].append({"name": name, "argv": list(map(str, args)),
                                        "exitStatus": result.returncode,
                                        "expectedExitStatus": expected,
                                        "passed": passed})
        if not passed:
            raise AssertionError(f"{name}: unexpected status {result.returncode}\n"
                                 + result.stdout[-8000:] + result.stderr[-8000:])
        return result

    def test_isolated_sources_and_linked_code(self):
        for name in OMITTED:
            self.assertFalse((self.sources["68000"] / name).exists())
        for host in HOSTS:
            result = self.command(host + "-symbols", ["nm", "-a", str(self.binaries[host])], self.work)
            self.assertIsNone(FPU_SYMBOLS.search(result.stdout), result.stdout)
        full = self.command("lx68k-symbols", ["nm", "-a", str(self.binaries["lx68kemu"])], self.work)
        for name in ("floatx80_add", "m68040_fpu_op0", "m68040_fpu_op1"):
            self.assertRegex(full.stdout, r"\b_?" + name + r"\b")
        self.receipt["checks"]["sourceAndLinkedClosure"] = {"passed": True,
                                                            "68000Hosts": list(HOSTS),
                                                            "fullFpuControl": "lx68kemu"}

    def build_harness(self, host):
        profile = "full" if host == "lx68kemu" else "68000"
        source = self.sources[profile]
        output = self.work / (host + "-cpu-test")
        self.command(host + "-harness-build", [
            "cc", "-std=c99", "-g", "-O0", "-I" + str(source / "third_party/musashi"),
            "-I" + str(source / "tools" / host), str(ROOT / "tests/musashi_cpu.c"),
            str(self.libraries[host]), "-o", str(output), "-lm"], self.work)
        return output

    def test_68000_execution_matches_full_core(self):
        results = []
        for host in HOSTS + ("lx68kemu",):
            harness = self.build_harness(host)
            result = self.command(host + "-cpu-execution", [str(harness), "cpu"], self.work, timeout=10)
            receipt = json.loads(result.stdout)
            self.assertTrue(receipt["completed"])
            self.assertEqual(receipt["cases"], 4)
            results.append(result.stdout)
        self.assertEqual(results[0], results[1])
        self.assertEqual(results[0], results[2])
        self.receipt["checks"]["68000Execution"] = {"passed": True, "profiles": 3,
                                                     "casesPerProfile": 4,
                                                     "result": json.loads(results[0])}

    def test_retained_68040_executes_real_floating_point(self):
        harness = self.build_harness("lx68kemu")
        result = self.command("lx68k-fpu-execution", [str(harness), "fpu"], self.work, timeout=10)
        receipt = json.loads(result.stdout)
        self.assertTrue(receipt["completed"])
        self.assertEqual(receipt["mode"], "fpu")
        self.receipt["checks"]["68040FpuExecution"] = {"passed": True, "result": receipt}

    def test_actual_host_loaders_console_and_termination(self):
        # Amiga CP/M: independent 68000 instructions call BDOS console output
        # via TRAP #2, then system reset. No cross assembler is involved.
        amiga = words(0x724d, 0x7002, 0x4e42, 0x720a, 0x7002, 0x4e42, 0x7000, 0x4e42)
        amiga_header = struct.pack(">H6IH", 0x601a, len(amiga), 0, 32, 0, 0, 0x500, 0xffff)
        # TOS: PEA's absolute pointer is relocated by the real loader. GEMDOS
        # Fwrite consumes (handle, count, buffer) on the stack, then Pterm0.
        message = b"M68K\n"
        tos = words(0x4879, 0, 30, 0x2f3c, 0, len(message), 0x3f3c, 1,
                    0x3f3c, 0x40, 0x4e41, 0x4fef, 12, 0x4267, 0x4e41)
        self.assertEqual(len(tos), 30)
        tos_header = struct.pack(">H6IH", 0x601a, len(tos), len(message), 32, 0, 0, 0, 0)
        images = {"amigacpmemu": (amiga_header + amiga, "M\n"),
                  "ataritosemu": (tos_header + tos + message + struct.pack(">I", 2) + b"\0", "M68K\n")}
        checks = {}
        for host, (image, expected) in images.items():
            path = self.work / (host + ".prg")
            path.write_bytes(image)
            result = self.command(host + "-loader", [str(self.binaries[host]), str(path)], self.work, timeout=10)
            self.assertEqual(result.stdout, expected)
            self.assertEqual(result.stderr, "")
            broken = self.work / (host + "-bad-magic.prg")
            broken.write_bytes(b"\0\0" + image[2:])
            failure = self.command(host + "-bad-magic", [str(self.binaries[host]), str(broken)],
                                   self.work, expected=1, timeout=10)
            self.assertIn("bad magic number", failure.stderr)
            self.assertEqual(failure.stdout, "")
            checks[host] = {"passed": True, "imageSha256": sha256(path), "stdout": expected,
                            "exitStatus": 0, "badMagicRejected": True}
        self.receipt["checks"]["hostLoaders"] = checks

    def test_incompatible_cpu_only_configurations_fail(self):
        source = self.sources["68000"]
        original = (source / "tools/amigacpmemu/m68kconf.h").read_text()
        features = ("010", "EC020", "020", "030", "040", "PMMU")
        config = self.work / "invalid-config"
        config.mkdir(exist_ok=True)
        for feature in features:
            with self.subTest(feature=feature):
                text, count = re.subn(r"(#define M68K_EMULATE_" + feature + r"\s+)OPT_OFF",
                                     r"\g<1>OPT_ON", original)
                self.assertEqual(count, 1)
                (config / "m68kconf.h").write_text(text)
                result = self.command("reject-" + feature, ["cc", "-E", "-x", "c",
                    "-DM68K_68000_ONLY=1", "-I" + str(config),
                    "-I" + str(source / "third_party/musashi"), "-"], self.work,
                    expected=None, input='#include "m68kcpu.h"\n')
                self.assertIn("requires later CPU variants and PMMU to be disabled", result.stderr)
        (config / "m68kconf.h").write_text(original)
        result = self.command("reject-invalid-profile", ["cc", "-E", "-x", "c",
            "-DM68K_68000_ONLY=2", "-I" + str(config),
            "-I" + str(source / "third_party/musashi"), "-"], self.work,
            expected=None, input='#include "m68kcpu.h"\n')
        self.assertIn("must be 0 or 1", result.stderr)
        self.receipt["checks"]["invalidProfiles"] = {"passed": True,
                                                    "laterCpuOrPmmuControls": len(features),
                                                    "invalidProfileControl": True}


if __name__ == "__main__":
    unittest.main()
