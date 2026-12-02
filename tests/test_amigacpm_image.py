#!/usr/bin/env python3
"""Independent format and execution checks for the owned Amiga CP/M image route.

Expected headers, absolute references and guest memory are authored here;
they do not come from the producer's validator. The optional old linker is a
black-box comparator only. Its source is never parsed or used to produce an
expectation. Default qualification works without third_party/amigacpm.
"""
import argparse
import hashlib
import json
import os
from pathlib import Path
import shutil
import struct
import subprocess
import sys
import unittest


ROOT = Path(__file__).resolve().parents[1]
FIXTURES = ROOT / "tests/fixtures/amigacpm-image"
DRIVER = ROOT / "scripts/link-amigacpm.py"
LAYOUT = ROOT / "rt/amigacpm/image.ld"
CAPACITY = 0xffb00
SOURCE_DIRS = ("build", "third_party/musashi", "tools/amigacpmemu")
OMITTED = ("third_party/musashi/softfloat", "third_party/musashi/m68kfpu.c",
           "third_party/musashi/m68kmmu.h")
OPTIONS = argparse.Namespace(assembler="m68k-atari-mint-as", linker="m68k-atari-mint-ld",
                             reuse_musashi_build=None, compare_legacy=False)


def sha256(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def expected_image(text, data=b"", bss=0):
    header = struct.pack(">H6IH", 0x601a, len(text), len(data), bss, 0, 0, 0x500, 0xffff)
    initialized = header + text + data
    # Observed compatibility contract: even an exactly full last record is
    # followed by one complete zero record. BSS never enters the file image.
    return initialized + bytes(128 - len(initialized) % 128)


def parse_image(raw):
    if len(raw) < 28:
        raise ValueError("short header")
    fields = {name: int.from_bytes(raw[start:end], "big") for name, start, end in (
        ("magic", 0, 2), ("textBytes", 2, 6), ("dataBytes", 6, 10),
        ("bssBytes", 10, 14), ("symbolBytes", 14, 18), ("reserved", 18, 22),
        ("entry", 22, 26), ("absolute", 26, 28))}
    data_start = 28 + fields["textBytes"]
    initialized_end = data_start + fields["dataBytes"]
    fields.update(text=raw[28:data_start], data=raw[data_start:initialized_end],
                  suffix=raw[initialized_end:], initializedEnd=initialized_end,
                  fileBytes=len(raw))
    return fields


class AmigaImageTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.assembler = shutil.which(OPTIONS.assembler)
        cls.linker = shutil.which(OPTIONS.linker)
        for label, path in (("MiNT assembler", cls.assembler), ("MiNT linker", cls.linker),
                            ("C compiler", shutil.which("cc")), ("archiver", shutil.which("ar")),
                            ("Ninja", shutil.which("ninja"))):
            if path is None:
                raise RuntimeError(f"Amiga image qualification requires {label}")
        for path in (DRIVER, LAYOUT):
            if not path.is_file():
                raise RuntimeError(f"missing owned producer input: {path}")
        if OPTIONS.compare_legacy and not (ROOT / "third_party/amigacpm/amigacpm.ld").is_file():
            raise RuntimeError("explicit legacy comparison requires its historical layout")
        cls.work = ROOT / ".obj/amigacpm-image-test"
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
            "producerInputs": {str(p.relative_to(ROOT)): sha256(p) for p in (DRIVER, LAYOUT)},
            "testInputs": {str(p.relative_to(ROOT)): sha256(p) for p in
                           [Path(__file__), ROOT / "tests/amigacpm_loader_probe.c",
                            *sorted(FIXTURES.glob("*"))] if p.is_file()},
            "tools": {"assembler": {"path": cls.assembler, "sha256": sha256(cls.assembler)},
                      "linker": {"path": cls.linker, "sha256": sha256(cls.linker)}},
            "legacyComparisonEnabled": OPTIONS.compare_legacy,
            "commands": [], "images": {}, "checks": {},
        }
        if OPTIONS.compare_legacy:
            cls.receipt["legacyLayoutSha256"] = sha256(ROOT / "third_party/amigacpm/amigacpm.ld")
        cls.addClassCleanup(cls.save_receipt)
        cls.command("assembler-version", [cls.assembler, "--version"])
        cls.command("linker-version", [cls.linker, "--version"])
        cls.build_host()

    @classmethod
    def build_host(cls):
        if OPTIONS.reuse_musashi_build is not None:
            prior_path = OPTIONS.reuse_musashi_build / "receipt.json"
            prior = json.loads(prior_path.read_text())
            source = OPTIONS.reuse_musashi_build / "68000-source"
            if not prior["builds"]["68000"]["passed"]:
                raise AssertionError("requested Musashi build was not successful")
            if sha256(source / "bin/amigacpmemu") != prior["builds"]["68000"]["binaries"]["amigacpmemu"]:
                raise AssertionError("requested Musashi executable changed after qualification")
            cls.receipt["reusedMusashiBuild"] = {
                "receiptSha256": sha256(prior_path), "sourceCommit": prior["sourceCommit"],
                "sourceTree": prior["sourceTree"]}
        else:
            source = cls.work / "host-source"
            for name in SOURCE_DIRS:
                shutil.copytree(ROOT / name, source / name,
                                ignore=shutil.ignore_patterns("__pycache__", "*.pyc"))
            for name in OMITTED:
                path = source / name
                shutil.rmtree(path) if path.is_dir() else path.unlink()
            (source / "build.py").write_text(
                "from build.ab import export\n"
                "export(name='all', items={'bin/amigacpmemu': 'tools/amigacpmemu'})\n")
            (source / ".obj").mkdir()
            definitions = {"OSX": "yes" if sys.platform == "darwin" else "no",
                           "CC": "cc", "CXX": "c++", "AR": "ar", "CFLAGS": "-g -O0",
                           "CXXFLAGS": "-g -O0", "LDFLAGS": "", "PYTHON": sys.executable,
                           "CP": "cp", "EXT": ""}
            command = [sys.executable, "build/ab.py", "-o", ".obj", "build.py"]
            for key, value in definitions.items():
                command += ["-D", key + "=" + value]
            cls.command("host-graph", command, cwd=source)
            cls.command("host-build", ["ninja", "-f", ".obj/build.ninja", "-j2", "+all"], cwd=source)
        inputs = {}
        for directory in SOURCE_DIRS:
            for path in sorted((ROOT / directory).rglob("*")):
                name = str(path.relative_to(ROOT))
                if not path.is_file() or "__pycache__" in path.parts or path.suffix == ".pyc":
                    continue
                if any(name == omit or name.startswith(omit + "/") for omit in OMITTED):
                    continue
                if not (source / name).is_file() or sha256(source / name) != sha256(path):
                    raise AssertionError(f"stale native host input: {name}")
                inputs[name] = sha256(path)
        cls.receipt["hostInputs"] = inputs
        cls.host = source / "bin/amigacpmemu"
        library = source / ".obj/tools/amigacpmemu/+musashi_lib/musashi.a"
        cls.probe = cls.work / "loader-probe"
        cls.command("probe-build", [
            "cc", "-std=c99", "-D_POSIX_C_SOURCE=200809L", "-g", "-O0",
            "-I" + str(ROOT / "third_party/musashi"),
            "-I" + str(ROOT / "tools/amigacpmemu"),
            str(ROOT / "tests/amigacpm_loader_probe.c"),
            *[str(ROOT / "tools/amigacpmemu" / name) for name in
              ("bdos.c", "bios.c", "fileio.c", "xbios.c")],
            str(library), "-o", str(cls.probe), "-lm"])
        cls.receipt["binaries"] = {"host": sha256(cls.host), "probe": sha256(cls.probe),
                                  "cpuLibrary": sha256(library)}

    @classmethod
    def save_receipt(cls):
        (cls.work / "receipt.json").write_text(json.dumps(cls.receipt, indent=2) + "\n")

    @classmethod
    def command(cls, name, args, *, cwd=None, expected=0, timeout=180):
        result = subprocess.run(list(map(str, args)), cwd=cwd or ROOT,
                                stdout=subprocess.PIPE, stderr=subprocess.PIPE, timeout=timeout)
        (cls.work / (name + ".stdout")).write_bytes(result.stdout)
        (cls.work / (name + ".stderr")).write_bytes(result.stderr)
        passed = result.returncode == expected if expected is not None else result.returncode > 0
        cls.receipt["commands"].append({
            "name": name, "argv": list(map(str, args)), "exitStatus": result.returncode,
            "expectedExitStatus": expected if expected is not None else "positive-nonzero",
            "passed": passed})
        if not passed:
            raise AssertionError(f"{name}: expected {expected}, got {result.returncode}\n"
                                 + result.stdout[-8000:].decode(errors="replace")
                                 + result.stderr[-8000:].decode(errors="replace"))
        return result

    def source(self, name, body):
        path = self.work / (name + ".s")
        path.write_text(body)
        return path

    def produce(self, name, source, *, expected=0, output=None, driver=DRIVER, extra=()):
        output = output or self.work / (name + ".68k")
        before = sha256(source) if source.is_file() else None
        result = self.command(name, [sys.executable, driver, source, "-o", output,
                                    "--assembler", self.assembler, "--linker", self.linker,
                                    *extra], expected=expected)
        if before is not None:
            self.assertEqual(sha256(source), before, "producer changed input source")
        if expected == 0:
            self.receipt["images"][name] = {"sha256": sha256(output), "bytes": output.stat().st_size}
        return output, result

    def verify_image(self, name, path, text, data=b"", bss=0):
        raw = path.read_bytes()
        image = parse_image(raw)
        self.assertEqual(image["magic"], 0x601a)
        self.assertEqual(image["entry"], 0x500)
        self.assertEqual(image["absolute"], 0xffff)
        self.assertEqual((image["symbolBytes"], image["reserved"]), (0, 0))
        self.assertEqual((image["textBytes"], image["dataBytes"], image["bssBytes"]),
                         (len(text), len(data), bss))
        self.assertEqual(image["text"], text)
        self.assertEqual(image["data"], data)
        self.assertTrue(image["suffix"])
        self.assertEqual(image["suffix"], bytes(len(image["suffix"])))
        self.assertEqual(raw, expected_image(text, data, bss))
        self.receipt["checks"][name] = {
            "passed": True, "textBytes": len(text), "dataBytes": len(data), "bssBytes": bss,
            "initializedEnd": image["initializedEnd"], "paddingBytes": len(image["suffix"]),
            "fileBytes": len(raw), "independentWholeImageExpected": True}

    def compare_legacy(self, name, source, owned):
        if not OPTIONS.compare_legacy:
            return
        obj, image = self.work / (name + "-legacy.o"), self.work / (name + "-legacy.68k")
        self.command(name + "-legacy-as", [self.assembler, "-g", source, "-o", obj])
        self.command(name + "-legacy-ld", [self.linker, "-T",
                     ROOT / "third_party/amigacpm/amigacpm.ld", "-g", obj, "-o", image])
        self.assertEqual(image.read_bytes(), owned.read_bytes())
        self.receipt["checks"][name]["legacyWholeImageEqual"] = True

    def test_authored_absolute_references_and_actual_execution(self):
        for name, expected in json.loads((FIXTURES / "expected.json").read_text()).items():
            with self.subTest(name=name):
                source = FIXTURES / (name + ".s")
                image, _ = self.produce(name, source)
                text, data = bytes.fromhex(expected["textHex"]), bytes.fromhex(expected["dataHex"])
                self.verify_image(name, image, text, data, expected["bssBytes"])
                self.compare_legacy(name, source, image)
                snapshot = self.work / (name + ".ram")
                probe = self.command(name + "-load", [self.probe, image, snapshot], timeout=10)
                self.assertEqual(probe.stdout, b"LOAD_COMPLETE\n")
                self.assertEqual(probe.stderr, b"")
                memory = bytearray(b"\xa5" * 0x100000)
                memory[:28] = expected_image(text, data, expected["bssBytes"])[:28]
                memory[0x500:0x500 + len(text + data)] = text + data
                bss_start = 0x500 + len(text + data)
                memory[bss_start:bss_start + expected["bssBytes"]] = bytes(expected["bssBytes"])
                self.assertEqual(snapshot.read_bytes(), memory)
                self.receipt["checks"][name]["expectedRamSha256"] = sha256(snapshot)
                snapshot.unlink()
                run = self.command(name + "-execute", [self.host, image], timeout=10)
                self.assertEqual(run.stdout, bytes.fromhex(expected["stdoutHex"]))
                self.assertEqual(run.stderr, b"")
                self.receipt["checks"][name]["executionStdoutHex"] = run.stdout.hex()

    def test_region_sizes_and_strict_record_padding(self):
        # 28+text+data reaches, straddles and exactly fills successive records.
        cases = [(text, data, bss) for text in (4, 5, 6, 7, 96, 100, 104, 224, 228, 232)
                 for data, bss in ((0, 0), (1, 3), (4, 65536))]
        for text_size, data_size, bss_size in cases:
            name = f"regions-{text_size}-{data_size}-{bss_size}"
            with self.subTest(name=name):
                source = self.source(name, ".text\n.global _start\n_start:\n"
                    ".word 0x7000,0x4e42\n" + f".space {text_size - 4},0x33\n"
                    + f".data\n.space {data_size},0x44\n.bss\n.space {bss_size}\n")
                image, _ = self.produce(name, source)
                text = b"\x70\x00\x4e\x42" + b"\x33" * (text_size - 4)
                data = b"\x44" * data_size
                # The MiNT a.out assembler rounds each input section to four
                # bytes; this expected size precedes any linker invocation.
                text += bytes(-len(text) % 4)
                data += bytes(-len(data) % 4)
                bss = bss_size + (-bss_size % 4)
                self.verify_image(name, image, text, data, bss)
                self.compare_legacy(name, source, image)

    def test_exact_capacity_and_nonloaded_bss(self):
        for region in ("text", "data", "bss"):
            name = "capacity-" + region
            extra = CAPACITY - 4
            body = ".text\n.global _start\n_start:\n.word 0x7000,0x4e42\n"
            if region != "text":
                body += "." + region + "\n"
            source = self.source(name, body + f".space {extra}\n")
            image, _ = self.produce(name, source)
            text = b"\x70\x00\x4e\x42" + (bytes(extra) if region == "text" else b"")
            data = bytes(extra) if region == "data" else b""
            self.verify_image(name, image, text, data, extra if region == "bss" else 0)
            run = self.command(name + "-execute", [self.host, image], timeout=10)
            self.assertEqual((run.stdout, run.stderr), (b"", b""))

    def test_invalid_source_and_oversize_preserve_previous_image(self):
        bodies = {
            "bad-assembly": ".text\nthis_is_not_an_instruction\n",
            "unresolved": ".text\n.global _start\n_start: jmp missing_label\n",
            "missing-entry": ".text\n.word 0x7000,0x4e42\n",
            "wrong-entry": ".text\n.word 0x4e71\n.global _start\n_start: .word 0x7000,0x4e42\n",
            "empty-text": ".text\n.global _start\n_start:\n.data\n.long 0\n",
        }
        for region in ("text", "data", "bss"):
            bodies["oversize-" + region] = (
                ".text\n.global _start\n_start: .word 0x7000,0x4e42\n."
                + region + f"\n.space {CAPACITY}\n")
        for name, body in bodies.items():
            with self.subTest(name=name):
                source = self.source(name, body)
                output = self.work / (name + ".68k")
                output.write_bytes(b"previous successful image\0")
                _, result = self.produce(name, source, output=output, expected=None)
                self.assertEqual(output.read_bytes(), b"previous successful image\0")
                self.assertTrue(result.stderr)
                self.receipt["checks"][name] = {"passed": True, "previousOutputPreserved": True}

    def test_missing_tools_and_input_preserve_previous_image(self):
        source = self.source("missing-tools", (FIXTURES / "exit.s").read_text())
        for name, src, extra in (
            ("missing-source", self.work / "absent.s", ()),
            ("missing-assembler", source, ("--assembler", str(self.work / "absent-as"))),
            ("missing-linker", source, ("--linker", str(self.work / "absent-ld"))),
            ("missing-layout", source, ("--layout", str(self.work / "absent.ld"))),
        ):
            output = self.work / (name + ".68k")
            output.write_bytes(b"previous output")
            self.produce(name, src, output=output, extra=extra, expected=None)
            self.assertEqual(output.read_bytes(), b"previous output")
            self.receipt["checks"][name] = {"passed": True, "previousOutputPreserved": True}

    def test_aliases_are_rejected_without_overwriting_inputs(self):
        for kind in ("same", "hardlink", "symlink"):
            name = "source-alias-" + kind
            source = self.source(name, (FIXTURES / "exit.s").read_text())
            output = self.work / (name + ".68k")
            if kind == "same":
                output = source
            elif kind == "hardlink":
                os.link(source, output)
            else:
                output.symlink_to(source)
            before = source.read_bytes()
            self.produce(name, source, output=output, expected=None)
            self.assertEqual(source.read_bytes(), before)
            self.assertEqual(output.read_bytes(), before)
            if kind == "symlink":
                self.assertTrue(output.is_symlink())
            self.receipt["checks"][name] = {"passed": True, "aliasedInputPreserved": True}
        source = self.source("layout-alias-source", (FIXTURES / "exit.s").read_text())
        layout = self.work / "layout-alias.ld"
        layout.write_bytes(LAYOUT.read_bytes())
        before = layout.read_bytes()
        self.produce("layout-alias", source, output=layout,
                     extra=("--layout", str(layout)), expected=None)
        self.assertEqual(layout.read_bytes(), before)
        self.receipt["checks"]["layout-alias"] = {"passed": True, "aliasedInputPreserved": True}

        # A symlink to an unrelated image must also remain a symlink, without
        # writing through it or silently replacing it with a new regular file.
        target = self.work / "symlink-target.68k"
        target.write_bytes(b"unrelated successful image")
        output = self.work / "unrelated-output-symlink.68k"
        output.symlink_to(target)
        self.produce("unrelated-output-symlink", source, output=output, expected=None)
        self.assertTrue(output.is_symlink())
        self.assertEqual(target.read_bytes(), b"unrelated successful image")
        self.receipt["checks"]["unrelated-output-symlink"] = {
            "passed": True, "symlinkAndReferentPreserved": True}

        for tool in ("assembler", "linker"):
            for kind in ("same", "hardlink"):
                name = "tool-alias-" + tool + "-" + kind
                executable, marker = self.work / (name + ".py"), self.work / (name + ".called")
                executable.write_text("#!" + sys.executable + "\nimport pathlib,sys\n"
                    "pathlib.Path(" + repr(str(marker)) + ").write_text('called')\n"
                    "sys.exit(17)\n")
                executable.chmod(0o755)
                output = executable
                if kind == "hardlink":
                    output = self.work / (name + ".68k")
                    os.link(executable, output)
                before = executable.read_bytes()
                self.produce(name, source, output=output,
                             extra=("--" + tool, str(executable)), expected=None)
                self.assertEqual(executable.read_bytes(), before)
                self.assertEqual(output.read_bytes(), before)
                self.assertFalse(marker.exists(), "aliased tool was executed before rejection")
                self.receipt["checks"][name] = {"passed": True, "aliasedToolPreserved": True}

    def test_invalid_linker_images_are_never_published(self):
        valid = expected_image(b"\x70\x00\x4e\x42")
        altered = {}
        for name, offset, value, width in (
            ("bad-magic", 0, 0, 2), ("bad-address", 22, 0x502, 4),
            ("relocatable", 26, 0, 2), ("symbol-table", 14, 4, 4),
            ("reserved", 18, 1, 4), ("wrapped-text", 2, 0xfffffffc, 4),
            ("wrapped-bss", 10, 0xffffffff, 4), ("one-byte-text", 2, 1, 4),
            ("odd-text", 2, 3, 4), ("odd-data", 6, 1, 4), ("odd-bss", 10, 1, 4),
        ):
            content = bytearray(valid)
            content[offset:offset + width] = value.to_bytes(width, "big")
            altered[name] = bytes(content)
        altered.update({"short-header": valid[:27], "short-text": valid[:30],
                        "missing-suffix": valid[:32], "short-suffix": valid[:-1],
                        "garbage-suffix": valid[:-1] + b"\xff", "extra-record": valid + bytes(128)})
        source = self.source("fake-linker-source", (FIXTURES / "exit.s").read_text())
        for label, contents in altered.items():
            name = "invalid-linker-" + label
            executable = self.work / (name + ".py")
            executable.write_text("#!" + sys.executable + "\nimport pathlib,sys\n"
                "destination = pathlib.Path(sys.argv[sys.argv.index('-o') + 1])\n"
                "destination.write_bytes(bytes.fromhex(" + repr(contents.hex()) + "))\n")
            executable.chmod(0o755)
            output = self.work / (name + ".68k")
            output.write_bytes(b"existing image")
            self.produce(name, source, output=output,
                         extra=("--linker", str(executable)), expected=None)
            self.assertEqual(output.read_bytes(), b"existing image")
            self.receipt["checks"][name] = {"passed": True, "invalidImageNotPublished": True}

    def test_owned_producer_has_no_legacy_directory(self):
        isolated = self.work / "isolated-producer"
        for path in (DRIVER, LAYOUT):
            destination = isolated / path.relative_to(ROOT)
            destination.parent.mkdir(parents=True, exist_ok=True)
            shutil.copyfile(path, destination)
        self.assertFalse((isolated / "third_party").exists())
        image, _ = self.produce("isolated", FIXTURES / "exit.s",
                                driver=isolated / "scripts/link-amigacpm.py")
        self.verify_image("isolated", image, b"\x70\x00\x4e\x42")
        self.receipt["checks"]["isolated"]["legacyDirectoryAbsent"] = True


if __name__ == "__main__":
    parser = argparse.ArgumentParser(add_help=False)
    parser.add_argument("--assembler", default=OPTIONS.assembler)
    parser.add_argument("--linker", default=OPTIONS.linker)
    parser.add_argument("--reuse-musashi-build", type=Path)
    parser.add_argument("--compare-legacy", action="store_true")
    OPTIONS, arguments = parser.parse_known_args()
    if OPTIONS.reuse_musashi_build is not None:
        OPTIONS.reuse_musashi_build = OPTIONS.reuse_musashi_build.resolve()
    unittest.main(argv=[sys.argv[0], *arguments])
