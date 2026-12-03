"""Real cgen compiler/runtime integration tests; requires Python 3 and cc only."""
from pathlib import Path
import os
import shlex
import shutil
import subprocess
import sys
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[1]
DRIVER = ROOT / "scripts/compile.py"
BUILD = ROOT / ".obj/brickwright-tests"


class CompilerTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        subprocess.run([sys.executable, str(DRIVER), "--bootstrap-only", "--build-dir", str(BUILD)],
                       check=True, capture_output=True, text=True)

    def setUp(self):
        self.directory = tempfile.TemporaryDirectory(prefix="cowgol test ")
        self.addCleanup(self.directory.cleanup)
        self.work = Path(self.directory.name)

    def compile(self, source, *args, success=True):
        result = subprocess.run([sys.executable, str(DRIVER), str(source), "--build-dir", str(BUILD), *map(str, args)],
                                capture_output=True, text=True, timeout=30)
        if success:
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        else:
            self.assertNotEqual(result.returncode, 0)
        return result

    def execute(self, path):
        return subprocess.run([str(path)], capture_output=True, text=True, check=True, timeout=5).stdout

    def test_native_hello_and_paths_with_spaces(self):
        source = self.work / "hello world.cow"
        source.write_text((ROOT / "examples/helloworld.cow").read_text())
        binary = self.work / "hello program"
        self.compile(source, "-o", binary)
        self.assertEqual(self.execute(binary), "Hello, world!\n")

    def test_avr_compiler_selection_honours_explicit_overrides(self):
        # Observe the invoked command, including a wrapper with spaces. These
        # probes deliberately fail before linking; they are not fake firmware.
        tools = self.work / "compiler probes"
        tools.mkdir()
        automatic = tools / "avr-gcc"
        automatic.write_text(f"#!{sys.executable}\n"
                             "import sys\n"
                             "sys.stderr.write('selected compiler: automatic\\n')\n"
                             "raise SystemExit(29)\n")
        automatic.chmod(0o755)
        wrapper = tools / "selected compiler.py"
        wrapper.write_text("import sys\n"
                           "sys.stderr.write('selected compiler: ' + sys.argv[1] + '\\n')\n"
                           "raise SystemExit(29)\n")
        environment_cc = shlex.join([sys.executable, str(wrapper), "environment"])
        explicit_cc = shlex.join([sys.executable, str(wrapper), "explicit"])
        output = self.work / "retained.elf"
        output.write_bytes(b"previous output")
        for cc, flags, selected in ((None, [], "automatic"),
                                    (environment_cc, [], "environment"),
                                    (environment_cc, ["--cc", explicit_cc], "explicit")):
            with self.subTest(selected=selected):
                env = dict(os.environ, PATH=str(tools) + os.pathsep + os.environ.get("PATH", ""))
                env.pop("CC", None)
                if cc is not None:
                    env["CC"] = cc
                result = subprocess.run(
                    [sys.executable, str(DRIVER), str(ROOT / "examples/helloworld.cow"),
                     "--build-dir", str(BUILD), "--profile", "arduino-uno",
                     "-o", str(output), *flags],
                    env=env, capture_output=True, text=True, timeout=30)
                self.assertNotEqual(result.returncode, 0)
                self.assertIn("selected compiler: " + selected, result.stderr)
                self.assertEqual(output.read_bytes(), b"previous output")

    def test_c_export_is_standalone(self):
        output = self.work / "program.c"
        binary = self.work / "program"
        self.compile(ROOT / "examples/helloworld.cow", "--emit", "c", "-o", output)
        self.assertNotIn('#include "cowgol.h"', output.read_text())
        subprocess.run(["cc", "-fno-strict-aliasing", "-fwrapv", str(output), "-o", str(binary)],
                       cwd=self.work, check=True, capture_output=True)
        self.assertEqual(self.execute(binary), "Hello, world!\n")

    def test_every_canvas_circuit_turtle_and_console_callback(self):
        binary = self.work / "bridge"
        self.compile(ROOT / "examples/brickwright/canvas-circuit.cow", "--with-brickwright",
                     "--host-source", ROOT / "tests/brickwright-host.c", "-o", binary)
        self.assertEqual(self.execute(binary), (ROOT / "tests/brickwright-host.good").read_text())

    def test_missing_host_callback_is_link_error(self):
        source = self.work / "missing.cow"
        source.write_text('include "cowgol.coh"; include "brickwright.coh"; bw_canvas_present();\n')
        result = self.compile(source, "--with-brickwright", "-o", self.work / "missing", success=False)
        self.assertIn("cowgol_bw_canvas_present", result.stderr)
        self.assertFalse((self.work / "missing").exists())

    def test_sb3_creator_generated_loop_and_active_low_fixture(self):
        binary = self.work / "generated-bridge"
        self.compile(ROOT / "tests/brickwright-generated.cow", "--with-brickwright",
                     "--host-source", ROOT / "tests/brickwright-host.c", "-o", binary)
        self.assertEqual(self.execute(binary),
                         "mode 13 1\n"
                         "write 13 0\ntoggle 13 1\nnumber 3\n"
                         "write 13 0\ntoggle 13 1\nnumber 4\n"
                         "write 13 0\ntoggle 13 1\nnumber 5\n"
                         "clear 0\npen_colour 1223476\npen_down\ngoto 30 -20\n"
                         "move 10\nturn -90\ndelay 25\n")

    def test_embedded_host_controls_entrypoint_and_ram(self):
        source = self.work / "embedded.cow"
        source.write_text('include "cowgol.coh"; include "brickwright.coh"; bw_digital_write(13, 1);\n')
        host = self.work / "host.c"
        host.write_text('#include "brickwright.h"\n'
                        'extern void cmain(void);\n'
                        'static int seen;\n'
                        'void cowgol_bw_digital_write(int32_t pin, int32_t value) { seen = pin == 13 && value == 1; }\n'
                        'int main(void) { cmain(); return !seen; }\n')
        binary = self.work / "embedded"
        self.compile(source, "--with-brickwright", "--no-main", "--no-posix", "--ram-size", "128",
                     "--host-source", host, "-o", binary)
        self.assertEqual(self.execute(binary), "")

    def test_compile_error_preserves_existing_output(self):
        source = self.work / "broken.cow"
        source.write_text('include "cowgol.coh"; this is not valid Cowgol;\n')
        output = self.work / "program.c"
        output.write_text("existing artifact\n")
        self.compile(source, "--emit", "c", "-o", output, success=False)
        self.assertEqual(output.read_text(), "existing artifact\n")

    def test_target_drivers_reject_source_output_aliases_before_building(self):
        source = self.work / "preserved source.cow"
        text = 'include "cowgol.coh"; print("preserve me");\n'
        source.write_text(text)
        symlink = self.work / "source symlink"
        symlink.symlink_to(source)
        hardlink = self.work / "source hardlink"
        hardlink.hardlink_to(source)
        output = self.work / "previous output"
        output.write_bytes(b"previous output")
        # Invalid compilers prove rejection happens before any build. These
        # are argument-validation checks, not substitutes for target builds.
        env = dict(os.environ, HOSTCC="cowgol-test-do-not-build",
                   MAKE="cowgol-test-do-not-build")
        cases = [
            ("compile.py", ["--emit", "c"], "-o"),
            ("compile.py", [], "-o"),
            ("compile.py", ["--profile", "arduino-uno", "--emit", "c"], "-o"),
            *[("compile.py", ["--profile", profile, "--emit", "c"], "-o")
              for profile in ("embedded-console", "arduino-nano", "arduino-mega", "atmega168p")],
            ("compile-riscv.py", ["--emit", "c"], "-o"),
            ("compile-riscv.py", ["--emit", "elf"], "-o"),
            ("compile-riscv.py", ["--emit", "bin"], "-o"),
            ("compile-riscv.py", [], "--image-json"),
            *[("compile-rp2040.py", ["--emit", kind], "-o") for kind in ("c", "elf", "bin")],
            ("compile-rp2040.py", [], "--image-json"),
            *[("compile-retro.py", ["--target", target, "--emit", kind], "-o")
              for target in ("cpm8080", "cpmz80", "msdos") for kind in ("binary", "asm", "raw-asm")],
            *[("compile-embedded.py", ["--board", board, "--emit", "c"], "-o")
              for board in ("microbit-v2", "esp8266", "stm32", "pybadge", "esp32", "esp32-c3", "esp32-s3")],
            ("compile-8051.py", ["--emit", "c"], "-o"),
            ("compile-wasm.py", ["--profile", "wasi"], "-o"),
            ("compile-wasm.py", ["--profile", "brickwright"], "-o"),
            ("compile-eater6502.py", ["--emit", "asm"], "-o"),
            ("compile-eater6502.py", ["--emit", "rom"], "-o"),
            ("compile-eater6502.py", [], "--labels"),
        ]
        for driver, flags, option in cases:
            for alias in (source, symlink, hardlink):
                with self.subTest(driver=driver, flags=flags, option=option, alias=alias.name):
                    command = [sys.executable, str(ROOT / "scripts" / driver),
                               str(source), *flags, option, str(alias)]
                    if option != "-o":
                        command += ["-o", str(output)]
                    result = subprocess.run(command, env=env, capture_output=True,
                                            text=True, timeout=10)
                    self.assertNotEqual(result.returncode, 0)
                    self.assertRegex(result.stderr, "must not overwrite|aliases a source")
                    self.assertEqual(source.read_text(), text)
                    self.assertEqual(hardlink.read_text(), text)
                    self.assertTrue(symlink.is_symlink())
                    self.assertEqual(output.read_bytes(), b"previous output")

    def test_cgen_output_must_not_replace_host_source(self):
        source = self.work / "program.cow"
        source.write_text('include "cowgol.coh"; print("hello");\n')
        host = self.work / "host.c"
        text = '/* This host source must survive invalid output selection. */\n'
        host.write_text(text)
        alias = self.work / "host symlink"
        alias.symlink_to(host)
        for destination in (host, alias):
            with self.subTest(destination=destination.name):
                result = self.compile(source, "--host-source", host, "-o", destination,
                                      success=False)
                self.assertIn("must not overwrite", result.stderr)
                self.assertEqual(host.read_text(), text)

    def test_eater_rom_and_labels_must_have_distinct_destinations(self):
        output = self.work / "existing ROM"
        output.write_bytes(b"previous ROM")
        symlink = self.work / "ROM symlink"
        symlink.symlink_to(output)
        hardlink = self.work / "ROM hardlink"
        hardlink.hardlink_to(output)
        env = dict(os.environ, MAKE="cowgol-test-do-not-build")
        for alias in (output, symlink, hardlink):
            with self.subTest(alias=alias.name):
                result = subprocess.run(
                    [sys.executable, str(ROOT / "scripts/compile-eater6502.py"),
                     str(ROOT / "examples/helloworld.cow"), "-o", str(output),
                     "--labels", str(alias)], env=env,
                    capture_output=True, text=True, timeout=10)
                self.assertNotEqual(result.returncode, 0)
                self.assertIn("must be different paths", result.stderr)
                self.assertEqual(output.read_bytes(), b"previous ROM")

    def test_runtime_integer_and_control_flow_regression(self):
        # Original upstream fixtures catch accidental cgen arithmetic/ABI drift.
        for name in ("case-boundaries", "casts", "conditionals", "shifts-32bit",
                     "divrem-8bit-s", "divrem-16bit-s", "divrem-32bit-s",
                     "divrem-8bit-u", "divrem-16bit-u"):
            with self.subTest(name=name):
                binary = self.work / name
                self.compile(ROOT / f"tests/{name}.test.cow", "-I", ROOT, "-o", binary)
                expected = ROOT / f"tests/{name}.good"
                self.assertEqual(self.execute(binary), expected.read_text())

    def test_cached_bootstrap_is_reused(self):
        tool = BUILD / "bootstrap/cowfe"
        before = tool.stat().st_mtime_ns
        subprocess.run([sys.executable, str(DRIVER), "--bootstrap-only", "--build-dir", str(BUILD)],
                       check=True, capture_output=True)
        self.assertEqual(tool.stat().st_mtime_ns, before)

    def test_portable_console_handles_signed_limits_and_text(self):
        source = self.work / "console.cow"
        source.write_text('include "cowgol.coh"; include "brickwright-console.coh";\n'
                          'bw_print_number(-2147483648); bw_print_number(-1);\n'
                          'bw_print_number(0); bw_print_number(2147483647);\n'
                          'bw_print_text("Hello from the portable console");\n')
        binary = self.work / "console"
        self.compile(source, "-o", binary)
        self.assertEqual(self.execute(binary),
                         "-2147483648\n-1\n0\n2147483647\nHello from the portable console\n")

    def test_local_include_takes_precedence_over_common_runtime(self):
        source = self.work / "console.cow"
        source.write_text('include "cowgol.coh"; include "brickwright.coh"; bw_print_number(42);\n')
        # A source-local portable binding must override cgen's external ABI.
        (self.work / "brickwright.coh").write_text('include "brickwright-console.coh";\n')
        binary = self.work / "console"
        self.compile(source, "-o", binary)
        self.assertEqual(self.execute(binary), "42\n")

    def test_portable_console_refuses_non_console_calls(self):
        source = self.work / "console.cow"
        source.write_text('include "cowgol.coh"; include "brickwright-console.coh"; bw_delay(1);\n')
        result = self.compile(source, "-o", self.work / "console", success=False)
        self.assertIn("bw_delay", result.stderr)

    def test_bad_ram_size_rejected_before_output(self):
        output = self.work / "bad.c"
        result = self.compile(ROOT / "examples/helloworld.cow", "--emit", "c", "--ram-size", "7",
                              "-o", output, success=False)
        self.assertIn("positive multiple of eight", result.stderr)
        self.assertFalse(output.exists())

    def test_embedded_console_profile_runs_native_arrays_pointers_and_division(self):
        binary = self.work / "embedded-console"
        self.compile(ROOT / "examples/brickwright/embedded-console.cow",
                     "--profile", "embedded-console", "-o", binary)
        # This profile deliberately ignores OS arguments. argv.coh must still
        # see a properly terminated argv table, rather than dereference NULL+8.
        result = subprocess.run([str(binary), "ignored"], capture_output=True,
                                text=True, check=True, timeout=5)
        self.assertEqual(result.stdout,
                         "Cowgol embedded console\n-2147483648\n2147483647\n21\nno arguments\n")

    def test_embedded_console_export_is_standalone_and_uses_selected_arena(self):
        source = self.work / "arena.cow"
        source.write_text('include "cowgol.coh"; include "brickwright.coh";\n'
                          'bw_print_number((HIMEM - LOMEM) as int32);\n'
                          'bw_print_number(-1); bw_print_number(0);\n'
                          'bw_print_text("001");\n')
        for size in (None, 128):
            with self.subTest(size=size):
                output = self.work / "console.c"
                binary = self.work / "console"
                flags = [] if size is None else ["--ram-size", str(size)]
                self.compile(source, "--profile", "embedded-console", "--emit", "c",
                             *flags, "-o", output)
                subprocess.run(["cc", "-fno-strict-aliasing", "-fwrapv", str(output), "-o", str(binary)],
                               cwd=self.work, check=True, capture_output=True)
                self.assertEqual(self.execute(binary), f"{size or 65536}\n-1\n0\n001\n")

    def test_embedded_console_keeps_missing_host_operations_as_link_errors(self):
        source = self.work / "unavailable.cow"
        source.write_text('include "cowgol.coh"; include "brickwright.coh"; bw_digital_write(1, 1);\n')
        result = self.compile(source, "--profile", "embedded-console", "-o", self.work / "unavailable", success=False)
        self.assertIn("cowgol_bw_digital_write", result.stderr)
        self.assertFalse((self.work / "unavailable").exists())

    def test_no_args_supports_host_entrypoint_without_allocator(self):
        source = self.work / "no-args.cow"
        source.write_text('include "cowgol.coh"; include "argv.coh";\n'
                          'ArgvInit(); if ArgvNext() != nil then ExitWithError(); end if;\n')
        host = self.work / "host.c"
        host.write_text('extern void cmain(void); int main(void) { cmain(); return 0; }\n')
        binary = self.work / "no-args"
        self.compile(source, "--no-main", "--no-args", "--no-posix", "--ram-size", "128",
                     "--host-source", host, "-o", binary)
        self.assertEqual(self.execute(binary), "")

    def test_oversized_arrays_records_and_static_frames_are_refused(self):
        cases = {
            "negative extent": 'var a: uint8[-1];',
            "truncated extent": 'var a: uint8[4160000];',
            "wide elements": 'var a: uint32[20000];',
            "nested array stride": 'var a: uint8[256][256];',
            "combined frame": 'var a: uint8[40000]; var b: uint8[40000];',
            "record storage": 'record Huge is a: uint8[40000]; b: uint8[40000]; end record;',
            "inferred array": 'var a: uint64[] := {' + ','.join(['0'] * 8200) + '};',
        }
        for name, declaration in cases.items():
            with self.subTest(name=name):
                source = self.work / "too-large.cow"
                source.write_text('include "cowgol.coh";\n' + declaration + '\n')
                output = self.work / "too-large.c"
                output.write_text("previous valid artifact\n")
                result = self.compile(source, "--emit", "c", "-o", output, success=False)
                self.assertIn("65535", result.stderr)
                self.assertEqual(output.read_text(), "previous valid artifact\n")

    def test_linker_refuses_combined_call_workspaces_before_they_wrap(self):
        source = self.work / "nested-workspaces.cow"
        source.write_text('include "cowgol.coh";\n'
                          'var outer: uint8[40000];\n'
                          'sub child() is var inner: uint8[40000];\n'
                          'MemSet(&inner[0], 2, @bytesof inner); print_i8(inner[0]); end sub;\n'
                          'MemSet(&outer[0], 1, @bytesof outer); child(); print_i8(outer[0]);\n')
        result = self.compile(source, "--emit", "c", "-o", self.work / "too-large.c", success=False)
        self.assertIn("combined static workspace exceeds", result.stderr)
        self.assertFalse((self.work / "too-large.c").exists())


class BootstrapProviderIdentityTests(unittest.TestCase):
    """Real bootstrap builds must not reuse successes from replaced providers."""

    @classmethod
    def setUpClass(cls):
        # Normal CI exercises the static-musl provider. Existing explicit
        # HOSTCC compatibility jobs retain their selected real compiler.
        cls.real_compiler = shlex.split(os.environ.get(
            "HOSTCC", shlex.join([sys.executable, str(ROOT / "scripts/host-cc.py")])))
        if not cls.real_compiler or not shutil.which(cls.real_compiler[0]):
            raise RuntimeError("bootstrap provider qualification requires its selected C compiler")
        cls.real_compiler[0] = os.path.abspath(shutil.which(cls.real_compiler[0]))

    def setUp(self):
        temporary = tempfile.TemporaryDirectory(prefix="cowgol bootstrap identity ")
        self.addCleanup(temporary.cleanup)
        self.work = Path(temporary.name)
        self.build = self.work / "build output"
        self.log = self.work / "provider calls.log"

    def invoke(self, options, environment, *, success=True):
        result = subprocess.run([sys.executable, str(DRIVER), "--build-dir", str(self.build), *options],
                                env=environment, capture_output=True, text=True, timeout=120)
        if success:
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        else:
            self.assertNotEqual(result.returncode, 0, "reused a stale successful bootstrap")
        return result

    def cache_snapshot(self):
        directory = self.build / "bootstrap"
        self.assertEqual({path.name for path in directory.iterdir()},
                         {name + suffix for name in ("cowfe", "cowbe", "cowlink") for suffix in ("", ".sha256")})
        return {path.name: (path.read_bytes(), path.stat().st_mtime_ns) for path in directory.iterdir()}

    def check_replaced_provider(self, *, executable):
        tools = self.work / "selected tools"
        tools.mkdir()
        provider = tools / "bootstrap provider"
        original = (f"#!{sys.executable}\nimport os,sys\nfrom pathlib import Path\nMODE = 0\n"
                    f"with Path({str(self.log)!r}).open('a') as log: log.write('called\\n')\n"
                    "if sys.argv[1] != 'literal argument with spaces': raise SystemExit(75)\n"
                    "if MODE == 1:\n"
                    "    sys.stderr.write('changed bootstrap provider invoked\\n')\n"
                    "    raise SystemExit(73)\n"
                    f"os.execv({self.real_compiler[0]!r}, {self.real_compiler!r} + sys.argv[2:])\n").encode()
        provider.write_bytes(original)
        provider.chmod(0o755)
        selected = ([provider.name] if executable else [sys.executable, str(provider)])
        selected.append("literal argument with spaces")
        environment = dict(os.environ, PATH=str(tools) + os.pathsep + os.environ.get("PATH", ""),
                           CC="cowgol-final-compiler-must-not-run")
        if executable:
            environment["HOSTCC"] = shlex.join(selected)
            selection = []
        else:
            environment["HOSTCC"] = "cowgol-environment-compiler-must-not-run"
            selection = ["--bootstrap-cc", shlex.join(selected)]
        options = [*selection, "--bootstrap-only", "--cc", "cowgol-final-compiler-must-not-run"]
        self.invoke(options, environment)
        self.assertEqual(self.log.read_text().splitlines(), ["called"] * 3)
        before = self.cache_snapshot()
        self.invoke(options, environment)
        self.assertEqual(self.cache_snapshot(), before)
        self.assertEqual(self.log.read_text().splitlines(), ["called"] * 3)

        stamp = provider.stat()
        broken = original.replace(b"MODE = 0", b"MODE = 1", 1)
        self.assertEqual(len(broken), len(original))
        provider.write_bytes(broken)
        os.utime(provider, ns=(stamp.st_atime_ns, stamp.st_mtime_ns))
        result = self.invoke(options, environment, success=False)
        self.assertIn("changed bootstrap provider invoked", result.stderr)
        self.assertIn("73", result.stderr)
        self.assertEqual(self.log.read_text().splitlines(), ["called"] * 4)
        self.assertEqual(self.cache_snapshot(), before)

        # Restoring the previous provider makes the still-valid cache usable.
        provider.write_bytes(original)
        os.utime(provider, ns=(stamp.st_atime_ns, stamp.st_mtime_ns))
        self.invoke(options, environment)
        self.assertEqual(self.log.read_text().splitlines(), ["called"] * 4)
        self.assertEqual(self.cache_snapshot(), before)

        # A different successful provider must rebuild and then become a no-op.
        recovered = original.replace(b"MODE = 0", b"MODE = 2", 1)
        provider.write_bytes(recovered)
        os.utime(provider, ns=(stamp.st_atime_ns, stamp.st_mtime_ns))
        self.invoke(options, environment)
        self.assertEqual(self.log.read_text().splitlines(), ["called"] * 7)
        after = self.cache_snapshot()
        for name in ("cowfe", "cowbe", "cowlink"):
            self.assertNotEqual(before[name + ".sha256"][0], after[name + ".sha256"][0])
        self.invoke(options, environment)
        self.assertEqual(self.log.read_text().splitlines(), ["called"] * 7)
        self.assertEqual(self.cache_snapshot(), after)

        # These are working current bootstraps, not placeholder output files.
        program = self.work / "hello program"
        self.invoke([*selection, str(ROOT / "examples/helloworld.cow"), "-o", str(program),
                     "--cc", shlex.join(self.real_compiler)], environment)
        executed = subprocess.run([str(program)], capture_output=True, text=True, timeout=10)
        self.assertEqual((executed.returncode, executed.stdout), (0, "Hello, world!\n"))
        self.assertEqual(self.log.read_text().splitlines(), ["called"] * 7)

        # A cached success cannot hide the selected compiler disappearing.
        provider.unlink()
        self.invoke(options, environment, success=False)
        self.assertEqual(self.cache_snapshot(), after)
        provider.write_bytes(recovered)
        provider.chmod(0o755)
        self.invoke(options, environment)
        self.assertEqual(self.log.read_text().splitlines(), ["called"] * 7)
        self.assertEqual(self.cache_snapshot(), after)

        if executable:
            # PATH resolution is also part of a named executable's identity.
            alternate = self.work / "alternate tools"
            alternate.mkdir()
            replacement = alternate / provider.name
            replacement.write_bytes(broken)
            replacement.chmod(0o755)
            changed_path = dict(environment, PATH=str(alternate) + os.pathsep + environment["PATH"])
            result = self.invoke(options, changed_path, success=False)
            self.assertIn("changed bootstrap provider invoked", result.stderr)
            self.assertEqual(self.cache_snapshot(), after)

    def test_explicit_bootstrap_wrapper_replacement_invalidates_cache(self):
        self.check_replaced_provider(executable=False)

    def test_environment_bootstrap_executable_replacement_invalidates_cache(self):
        self.check_replaced_provider(executable=True)


if __name__ == "__main__":
    unittest.main()
