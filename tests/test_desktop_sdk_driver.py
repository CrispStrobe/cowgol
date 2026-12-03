#!/usr/bin/env python3
"""Independent package/image and failed-publication controls for the SDK driver.

The small ELF/Mach-O specimens are parser controls, not execution evidence.
The extracted-package qualification separately builds and executes real tools.
"""

import hashlib
import errno
import signal
import subprocess
import importlib.util
import json
import os
from pathlib import Path
import struct
import sys
import tempfile
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
SPEC = importlib.util.spec_from_file_location("desktop_sdk_driver", ROOT / "scripts/desktop-sdk-driver.py")
SDK = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(SDK)


# This deliberately does not derive the expected package from the driver.
BASE_FILES = (
    "bin/cowgol", "COPYING", "examples/helloworld.cow", "BUILD.json", "README.txt",
    "libexec/cowfe", "libexec/cowbe", "libexec/cowlink", "libexec/cowwrap",
    "rt/cgen/argv.coh", "rt/cgen/brickwright.coh", "rt/cgen/cowgol.coh",
    "rt/cgen/file.coh", "rt/cgen/malloc.coh", "rt/cgen/cowgol.h",
    "rt/brickwright-console.coh", "rt/common-file.coh", "rt/common.coh",
    "rt/fileio.coh", "rt/malloc.coh", "rt/strings.coh",
    "libexec/host-cc.py", "licenses/COPYING.musl", "licenses/COPYING.compiler-rt",
)


def elf(machine=62, dynamic=False):
    image = bytearray(512)
    image[:16] = b"\x7fELF\x02\x01\x01" + b"\0" * 9
    struct.pack_into("<HHIQQQIHHHHHH", image, 16, 2, machine, 1,
                     0x400100, 64, 0, 0, 64, 56, 1, 0, 0, 0)
    struct.pack_into("<IIQQQQQQ", image, 64, 2 if dynamic else 1, 5,
                     0, 0x400000, 0x400000, len(image), len(image), 4096)
    return bytes(image)


def macho(cpu=0x100000c, library=b"/usr/lib/libSystem.B.dylib", interpreter=b"/usr/lib/dyld"):
    def text_command(command, prefix, text):
        data = bytearray(struct.pack("<II", command, 0) + prefix + text + b"\0")
        data += b"\0" * (-len(data) % 8)
        struct.pack_into("<I", data, 4, len(data))
        return bytes(data)
    segment = struct.pack("<II16sQQQQIIII", 0x19, 72, b"__TEXT", 0x100000000,
                          4096, 0, 1024, 7, 5, 0, 0)
    entry = struct.pack("<IIQQ", 0x80000028, 24, 768, 0)
    dylib = text_command(12, struct.pack("<IIII", 24, 0, 0, 0), library)
    dyld = text_command(14, struct.pack("<I", 12), interpreter)
    version = struct.pack("<IIIIII", 0x32, 24, 1, 0x000b0000, 0x000f0000, 0)
    commands = segment + entry + dylib + dyld + version
    image = bytearray(1024)
    struct.pack_into("<IIIIIIII", image, 0, 0xfeedfacf, cpu,
                     0 if cpu == 0x100000c else 3, 2, 5, len(commands), 0x200085, 0)
    image[32:32 + len(commands)] = commands
    return bytes(image)


class SDKDriverTests(unittest.TestCase):
    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory(prefix="desktop SDK controls ")
        self.addCleanup(self.temporary.cleanup)
        self.work = Path(self.temporary.name)
        self.package = self.work / "extracted SDK"
        self.package.mkdir()
        for name in BASE_FILES:
            path = self.package / name
            path.parent.mkdir(parents=True, exist_ok=True)
            if name in ("libexec/cowfe", "libexec/cowbe", "libexec/cowlink", "libexec/cowwrap"):
                path.write_bytes(elf())
                path.chmod(0o755)
            else:
                path.write_text("fixture for " + name + "\n")
                path.chmod(0o755 if name == "bin/cowgol" else 0o644)
        self.manifest = {
            "schemaVersion": 1, "product": "cowgol-desktop-cgen-sdk",
            "source": {"commit": "1" * 40, "tree": "2" * 40, "dirty": False},
            "host": {"system": "Linux", "architecture": "x86_64"},
            "provider": {"profile": "clang-lld-static-musl", "architecture": "x86_64"},
        }
        self.write_manifest()
        self.source = self.work / "user source.cow"
        self.source.write_text('include "cowgol.coh";\n')
        self.header = self.work / "local include.coh"
        self.header.write_text("const retained := 41;\n")
        self.output = self.work / "prior output"
        self.output.write_bytes(b"previous successful artifact")
        self.addCleanup(mock.patch.stopall)
        mock.patch.object(SDK.platform, "system", return_value="Linux").start()
        mock.patch.object(SDK.platform, "machine", return_value="x86_64").start()

    def populate_build_record(self):
        mapping = {"bin/cowgol": "scripts/desktop-sdk-driver.py", "COPYING": "COPYING",
                   "examples/helloworld.cow": "examples/helloworld.cow",
                   "libexec/host-cc.py": "scripts/host-cc.py",
                   "licenses/COPYING.musl": "rt/cgen-host/COPYING.musl",
                   "licenses/COPYING.compiler-rt": "rt/cgen-host/COPYING.compiler-rt"}
        mapping.update((name, name) for name in BASE_FILES if name.startswith("rt/"))
        sources = []
        for payload, original in mapping.items():
            path = self.package / payload
            if path.exists():
                content = path.read_bytes()
                sources.append({"path": original, "size": len(content),
                                "sha256": hashlib.sha256(content).hexdigest(),
                                "gitBlob": hashlib.sha1(b"blob " + str(len(content)).encode() + b"\0" + content).hexdigest()})
        points = []
        for stage in ("cowfe", "cowbe", "cowlink", "cowwrap"):
            name = "bootstrap/" + ("cowwrap.bootstrap.c" if stage == "cowwrap" else stage + "-cgen.bootstrap.c")
            sources.append({"path": name, "size": 1, "sha256": "a" * 64, "gitBlob": "b" * 40})
            points.append({"stage": stage, "sha256": "a" * 64, "ncgenEqualsNncgenEqualsBootstrap": True})
        build = {"schemaVersion": 1, "source": self.manifest["source"], "provider": self.manifest["provider"],
                 "sourceFiles": sources, "bootstrapFixedPoints": points}
        (self.package / "BUILD.json").write_text(json.dumps(build))

    def write_manifest(self, refresh_build=True):
        if refresh_build:
            self.populate_build_record()
        self.manifest["files"] = [{"path": path.relative_to(self.package).as_posix(),
                                    "size": path.stat().st_size,
                                    "sha256": hashlib.sha256(path.read_bytes()).hexdigest(),
                                    "executable": bool(path.stat().st_mode & 0o111)}
                                   for path in sorted(self.package.rglob("*"))
                                   if path.is_file() and path.name != "manifest.json"]
        self.save_manifest()

    def save_manifest(self):
        (self.package / "manifest.json").write_text(json.dumps(self.manifest))

    def assert_old_output(self):
        self.assertEqual(self.output.read_bytes(), b"previous successful artifact")
        self.assertFalse(list(self.work.glob(".cowgol-sdk-*")))

    def fake_run(self, command, *, cwd):
        name = Path(command[0]).name
        if name == "cowfe":
            Path(command[-1]).write_bytes(b"cob fixture")
            return f"  > {self.source}\n    > {self.header}\n".encode()
        if name == "cowbe":
            Path(command[-1]).write_bytes(b"coo fixture")
        elif name == "cowlink":
            Path(command[command.index("-o") + 1]).write_bytes(b'#include "cowgol.h"\nvoid cmain(void) {}\n')
        else:
            output = Path(command[command.index("-o") + 1])
            output.write_bytes(elf())
            output.chmod(0o755)
        return b""

    def apple_fixture(self):
        self.manifest["host"] = {"system": "Darwin", "architecture": "x86_64"}
        self.manifest["provider"] = {"profile": "apple-clang", "architecture": "x86_64"}
        for stage in ("cowfe", "cowbe", "cowlink", "cowwrap"):
            (self.package / "libexec" / stage).write_bytes(macho(cpu=0x1000007))
        self.write_manifest()
        mock.patch.object(SDK.platform, "system", return_value="Darwin").start()
        installed = self.work / "installed macOS SDK with spaces.sdk"
        installed.mkdir()
        (installed / "SDKSettings.json").write_text('{"Version": "15.4"}\n')
        (installed / "usr/include").mkdir(parents=True)
        (installed / "usr/include/stdlib.h").write_text("/* installed SDK header */\n")
        return installed

    def apple_run(self, installed, command, *, cwd):
        words = [str(word) for word in command]
        if words[0] == "/usr/bin/xcrun":
            self.assertEqual(words[1:3], ["--sdk", "macosx"])
            if words[3:] == ["--show-sdk-path"]:
                return (str(installed) + "\n").encode()
            self.assertEqual(words[3:], ["--show-sdk-version"])
            return b"15.4\n"
        if "--version" in words:
            self.assertIn("--no-default-config", words)
            return b"Apple clang version qualification-control\nTarget: x86_64-apple-darwin\n"
        if Path(words[0]).name in ("cowfe", "cowbe", "cowlink"):
            return self.fake_run(command, cwd=cwd)
        self.assertIn("--no-default-config", words)
        self.assertEqual(words[words.index("-isysroot") + 1], str(installed.resolve()))
        output = Path(words[words.index("-o") + 1])
        output.write_bytes(macho(cpu=0x1000007))
        output.chmod(0o755)
        return b""

    def test_complete_relocated_manifest_and_native_image_are_accepted(self):
        self.assertEqual(SDK.verify_package(self.package), self.manifest)
        relocated = self.work / "different parent" / "SDK with spaces"
        relocated.parent.mkdir()
        self.package.rename(relocated)
        self.assertEqual(SDK.verify_package(relocated), self.manifest)

    def test_required_runtime_cannot_be_removed_from_payload_and_manifest(self):
        (self.package / "rt/common-file.coh").unlink()
        self.write_manifest()
        with self.assertRaisesRegex(SDK.SDKError, "required payload"):
            SDK.verify_package(self.package)

    def test_notice_cannot_be_omitted_from_a_linux_package(self):
        (self.package / "licenses/COPYING.compiler-rt").unlink()
        self.write_manifest()
        with self.assertRaisesRegex(SDK.SDKError, "required payload"):
            SDK.verify_package(self.package)

    def test_build_record_is_required_and_binds_provider_source_and_fixed_points(self):
        build_path = self.package / "BUILD.json"
        original = build_path.read_bytes()
        for field in ("source", "provider", "bootstrapFixedPoints"):
            build = json.loads(original)
            build[field] = [] if field == "bootstrapFixedPoints" else {}
            build_path.write_text(json.dumps(build))
            self.write_manifest(refresh_build=False)
            with self.subTest(field=field), self.assertRaises(SDK.SDKError):
                SDK.verify_package(self.package)
        build_path.unlink()
        self.write_manifest(refresh_build=False)
        with self.assertRaisesRegex(SDK.SDKError, "required payload"):
            SDK.verify_package(self.package)

    def test_changed_runtime_bytes_or_permissions_are_rejected(self):
        path = self.package / "rt/cgen/cowgol.h"
        path.write_text("tampered runtime")
        with self.assertRaisesRegex(SDK.SDKError, "identity differs"):
            SDK.verify_package(self.package)
        self.write_manifest()
        (self.package / "libexec/cowfe").chmod(0o644)
        with self.assertRaisesRegex(SDK.SDKError, "identity differs"):
            SDK.verify_package(self.package)

    def test_symlinked_directory_and_unlisted_files_are_rejected(self):
        (self.package / "extra.txt").write_text("unlisted")
        with self.assertRaisesRegex(SDK.SDKError, "unlisted"):
            SDK.verify_package(self.package)
        (self.package / "extra.txt").unlink()
        (self.package / "external").symlink_to(self.work, target_is_directory=True)
        with self.assertRaisesRegex(SDK.SDKError, "symlinked directories"):
            SDK.verify_package(self.package)

    def test_duplicate_json_members_and_unsafe_manifest_paths_are_rejected(self):
        (self.package / "manifest.json").write_text('{"schemaVersion":1,"schemaVersion":1}')
        with self.assertRaisesRegex(SDK.SDKError, "duplicate JSON"):
            SDK.verify_package(self.package)
        for name in ("../escape", "/absolute", "rt//common.coh", "rt/./common.coh", "rt\\common.coh"):
            self.manifest["files"][0]["path"] = name
            self.save_manifest()
            with self.subTest(name=name), self.assertRaisesRegex(SDK.SDKError, "invalid or duplicate"):
                SDK.verify_package(self.package)

    def test_host_provider_and_dirty_source_mismatches_are_rejected(self):
        for key, value in (("host", {"system": "Linux", "architecture": "aarch64"}),
                           ("provider", {"profile": "apple-clang"}),
                           ("source", {"commit": "1" * 40, "tree": "2" * 40, "dirty": True})):
            old = self.manifest[key]
            self.manifest[key] = value
            self.save_manifest()
            with self.subTest(key=key), self.assertRaises(SDK.SDKError):
                SDK.verify_package(self.package)
            self.manifest[key] = old

    def test_wrong_architecture_dynamic_or_truncated_elf_is_rejected(self):
        path = self.package / "libexec/cowfe"
        for content in (elf(machine=183), elf(dynamic=True), elf()[:100]):
            path.write_bytes(content)
            with self.subTest(bytes=len(content)), self.assertRaises(SDK.SDKError):
                SDK.verify_native(path, "Linux", "x86_64")

    def test_elf_requires_an_executable_entry_inside_a_valid_segment(self):
        image = bytearray(elf())
        struct.pack_into("<Q", image, 24, 0x500000)
        path = self.package / "libexec/cowfe"
        path.write_bytes(image)
        with self.assertRaisesRegex(SDK.SDKError, "entry point"):
            SDK.verify_native(path, "Linux", "x86_64")

    def test_macho_requires_native_cpu_system_runtime_loader_and_macos(self):
        path = self.work / "image"
        path.write_bytes(macho())
        path.chmod(0o755)
        SDK.verify_native(path, "Darwin", "arm64")
        for content in (macho(cpu=0x1000007), macho(library=b"@rpath/foreign.dylib"),
                        macho(interpreter=b"/custom/loader"), macho()[:100]):
            path.write_bytes(content)
            with self.subTest(bytes=len(content)), self.assertRaises(SDK.SDKError):
                SDK.verify_native(path, "Darwin", "arm64")

    def test_macho_rejects_foreign_lazy_dependency_alongside_system_runtime(self):
        # Keep the valid system runtime and executable entry. An optional lazy
        # load must not disappear from the runtime-contract inspection.
        content = bytearray(macho())
        count, command_bytes = struct.unpack_from("<II", content, 16)
        lazy = bytearray(struct.pack("<IIIIII", 0x20, 0, 24, 0, 0, 0) +
                         b"/tmp/foreign-lazy.dylib\0")
        lazy += b"\0" * (-len(lazy) % 8)
        struct.pack_into("<I", lazy, 4, len(lazy))
        content[32 + command_bytes:32 + command_bytes + len(lazy)] = lazy
        struct.pack_into("<II", content, 16, count + 1, command_bytes + len(lazy))
        path = self.work / "foreign lazy dependency"
        path.write_bytes(content)
        path.chmod(0o755)
        with self.assertRaisesRegex(SDK.SDKError, "non-system runtime dependency"):
            SDK.verify_native(path, "Darwin", "arm64")

    def test_sdk_source_symlink_and_hardlink_outputs_are_rejected_before_execution(self):
        for target in (self.source, self.package / "rt/common.coh"):
            with self.subTest(target=target), mock.patch.object(SDK, "run") as called:
                with self.assertRaises(SDK.SDKError):
                    SDK.compile_source(self.package, self.manifest, self.source, target, emit="c")
                called.assert_not_called()
        for linktype in ("symlink", "hardlink"):
            alias = self.work / linktype
            if linktype == "symlink":
                alias.symlink_to(self.output)
            else:
                alias.hardlink_to(self.output)
            with self.subTest(link=linktype), self.assertRaises(SDK.SDKError):
                SDK.check_destination(alias, self.package)
            alias.unlink()
        self.assert_old_output()

    def test_actual_included_source_is_protected_after_frontend_trace(self):
        original = self.header.read_bytes()
        with mock.patch.object(SDK, "run", side_effect=self.fake_run) as called:
            with self.assertRaisesRegex(SDK.SDKError, "overwrite an input"):
                SDK.compile_source(self.package, self.manifest, self.source, self.header, emit="c")
        self.assertEqual(called.call_count, 1)
        self.assertEqual(self.header.read_bytes(), original)

    def test_failure_at_each_compiler_stage_preserves_prior_output(self):
        for failed in ("cowfe", "cowbe", "cowlink"):
            def failed_run(command, **kwargs):
                if Path(command[0]).name == failed:
                    raise SDK.SDKError("deliberate compiler failure")
                return self.fake_run(command, **kwargs)
            with self.subTest(stage=failed), mock.patch.object(SDK, "run", side_effect=failed_run):
                with self.assertRaisesRegex(SDK.SDKError, "deliberate"):
                    SDK.compile_source(self.package, self.manifest, self.source, self.output, emit="c")
            self.assert_old_output()

    def test_false_success_and_wrong_native_architecture_preserve_prior_output(self):
        for invalid in (None, elf(machine=183)):
            def failed_run(command, **kwargs):
                if Path(command[0]).name.startswith("cow"):
                    return self.fake_run(command, **kwargs)
                if invalid is not None:
                    output = Path(command[command.index("-o") + 1])
                    output.write_bytes(invalid)
                    output.chmod(0o755)
                return b""
            with self.subTest(output=invalid is not None), mock.patch.object(SDK, "run", side_effect=failed_run):
                with self.assertRaises(SDK.SDKError):
                    SDK.compile_source(self.package, self.manifest, self.source, self.output, cc=sys.executable)
            self.assert_old_output()

    def test_package_runtime_change_during_compilation_prevents_publication(self):
        def changed_run(command, **kwargs):
            result = self.fake_run(command, **kwargs)
            if Path(command[0]).name == "cowlink":
                (self.package / "rt/cgen/cowgol.h").write_text("changed during compilation")
            return result
        with mock.patch.object(SDK, "run", side_effect=changed_run):
            with self.assertRaisesRegex(SDK.SDKError, "identity differs"):
                SDK.compile_source(self.package, self.manifest, self.source, self.output, emit="c")
        self.assert_old_output()

    def test_default_linux_provider_inputs_cannot_be_overwritten(self):
        provider_root = self.work / "external provider"
        provider_root.mkdir()
        provider = {"profile": "clang-lld-static-musl", "architecture": "x86_64"}
        for group, names in (("providerInputs", ("clang", "lld")),
                             ("runtimeInputs", ("crt1.o", "crti.o", "libc.a", "crtn.o", "compiler-rt")),
                             ("headerTrees", ("musl", "clang"))):
            provider[group] = []
            for name in names:
                path = provider_root / (group + "-" + name)
                if group == "headerTrees":
                    path.mkdir()
                    (path / "header.h").write_bytes(b"provider header")
                else:
                    path.write_bytes(b"provider file")
                provider[group].append({"name": name, "path": str(path)})
        def described_run(command, **kwargs):
            if "--describe" in command:
                return json.dumps(provider).encode()
            return self.fake_run(command, **kwargs)
        for row in provider["providerInputs"] + provider["runtimeInputs"] + provider["headerTrees"]:
            path = Path(row["path"])
            if path.is_dir():
                path = path / "header.h"
            before = path.read_bytes()
            with self.subTest(path=path.name), mock.patch.object(SDK, "run", side_effect=described_run) as called:
                with self.assertRaisesRegex(SDK.SDKError, "overwrite an input"):
                    SDK.compile_source(self.package, self.manifest, self.source, path)
                self.assertEqual(called.call_count, 1)
            self.assertEqual(path.read_bytes(), before)

    def test_apple_native_output_selects_installed_sdk_with_spaces_and_ignores_ambient_sdkroot(self):
        installed = self.apple_fixture()
        parent_alias = self.work / "selected SDK parent alias"
        parent_alias.symlink_to(installed.parent, target_is_directory=True)
        selected_sdk = parent_alias / installed.name
        self.assertNotEqual(str(selected_sdk), str(installed.resolve()))
        def selected_run(command, **kwargs):
            # xcrun may report a path containing a symlinked parent, as with
            # macOS /var versus /private/var. The driver must canonicalize it.
            return self.apple_run(selected_sdk, command, **kwargs)
        with mock.patch.dict(os.environ, {"SDKROOT": str(self.work / "hostile ambient SDK")}), \
                mock.patch.object(SDK, "run", side_effect=selected_run) as called:
            self.assertNotIn("SDKROOT", SDK.process_environment())
            SDK.compile_source(self.package, self.manifest, self.source, self.output, cc=sys.executable)
        self.assertEqual(self.output.read_bytes(), macho(cpu=0x1000007))
        selections = [call.args[0] for call in called.call_args_list if str(call.args[0][0]) == "/usr/bin/xcrun"]
        self.assertEqual([command[-1] for command in selections],
                         ["--show-sdk-path", "--show-sdk-version", "--show-sdk-path", "--show-sdk-version"])
        self.assertFalse(list(self.work.glob(".cowgol-sdk-*")))

    def test_apple_sdk_settings_and_headers_cannot_be_output_destinations(self):
        installed = self.apple_fixture()
        for target in (installed / "SDKSettings.json", installed / "usr/include/stdlib.h",
                       installed / "new/subdir/program"):
            original = target.read_bytes() if target.exists() else None
            parent_existed = target.parent.exists()
            def selected_run(command, **kwargs):
                return self.apple_run(installed, command, **kwargs)
            with self.subTest(target=target.name), mock.patch.object(SDK, "run", side_effect=selected_run) as called:
                with self.assertRaisesRegex(SDK.SDKError, "overwrite an input or provider"):
                    SDK.compile_source(self.package, self.manifest, self.source, target, cc=sys.executable)
                commands = [[str(word) for word in call.args[0]] for call in called.call_args_list]
                self.assertFalse(any(Path(command[0]).name in ("cowfe", "cowbe", "cowlink")
                                     or "-o" in command for command in commands))
            if original is None:
                self.assertFalse(target.exists())
            else:
                self.assertEqual(target.read_bytes(), original)
            if not parent_existed:
                self.assertFalse((installed / "new").exists())
            self.assertFalse(list(target.parent.glob(".cowgol-sdk-*")))
        self.assert_old_output()

    def test_apple_sdk_settings_version_or_selection_changes_prevent_publication(self):
        installed = self.apple_fixture()
        replacement = self.work / "replacement macOS SDK.sdk"
        replacement.mkdir()
        settings = installed / "SDKSettings.json"
        original = settings.read_bytes()
        (replacement / "SDKSettings.json").write_bytes(original)
        for mutation in ("settings", "version", "selection"):
            settings.write_bytes(original)
            compiled = False
            def changed_run(command, **kwargs):
                nonlocal compiled
                words = [str(word) for word in command]
                if compiled and mutation == "version" and words[-1] == "--show-sdk-version":
                    return b"15.5\n"
                selected = replacement if compiled and mutation == "selection" else installed
                result = self.apple_run(selected, command, **kwargs)
                if "-isysroot" in words:
                    compiled = True
                    if mutation == "settings":
                        settings.write_text('{"Version": "changed during compilation"}\n')
                return result
            with self.subTest(mutation=mutation), mock.patch.object(SDK, "run", side_effect=changed_run):
                with self.assertRaisesRegex(SDK.SDKError, "selected Apple SDK changed"):
                    SDK.compile_source(self.package, self.manifest, self.source, self.output, cc=sys.executable)
            self.assert_old_output()

    def test_apple_c_emission_and_package_verification_need_no_installed_sdk(self):
        self.apple_fixture()
        with mock.patch.object(SDK, "run", side_effect=self.fake_run) as called:
            SDK.verify_package(self.package)
            called.assert_not_called()
            SDK.compile_source(self.package, self.manifest, self.source, self.output,
                               emit="c", cc="/missing Apple compiler")
        self.assertEqual([Path(call.args[0][0]).name for call in called.call_args_list],
                         ["cowfe", "cowbe", "cowlink"])
        self.assertIn("Runtime license:", self.output.read_text())

    def test_group_permission_race_requires_exited_child_and_absent_group(self):
        for state in ("gone", "present", "denied", "running"):
            process = subprocess.Popen([sys.executable, "-c", "import time; time.sleep(20)"], start_new_session=True)
            try:
                if state != "running":
                    process.kill()
                    process.wait(timeout=5)
                def signal_group(pid, sig):
                    self.assertEqual(pid, process.pid)
                    if sig == signal.SIGKILL or state == "denied":
                        raise PermissionError(errno.EPERM, "injected group denial")
                    self.assertEqual(sig, 0)
                    if state == "gone":
                        raise ProcessLookupError(errno.ESRCH, "injected absent group")
                with self.subTest(state=state), mock.patch.object(SDK.os, "killpg", side_effect=signal_group) as called:
                    if state == "gone":
                        SDK.reap_process(process)
                    else:
                        with self.assertRaises(PermissionError):
                            SDK.reap_process(process)
                    self.assertEqual(called.call_count, 1 if state == "running" else 2)
            finally:
                if process.poll() is None:
                    process.kill()
                process.wait(timeout=5)

    def test_successful_staged_c_output_is_self_contained(self):
        with mock.patch.object(SDK, "run", side_effect=self.fake_run):
            SDK.compile_source(self.package, self.manifest, self.source, self.output, emit="c")
        text = self.output.read_text()
        self.assertIn("Runtime license:", text)
        self.assertIn("fixture for rt/cgen/cowgol.h", text)
        self.assertNotIn('#include "cowgol.h"', text)
        self.assertFalse(list(self.work.glob(".cowgol-sdk-*")))

    def test_process_status_output_limit_and_deadline_are_independent(self):
        result = SDK.run([sys.executable, "-c", "print('expected')"], cwd=self.work)
        self.assertEqual(result, b"expected\n")
        with self.assertRaisesRegex(SDK.SDKError, "status 7"):
            SDK.run([sys.executable, "-c", "print('expected'); raise SystemExit(7)"], cwd=self.work)
        with mock.patch.object(SDK, "MAX_PROCESS_OUTPUT", 1024):
            with self.assertRaisesRegex(SDK.SDKError, "output limit"):
                SDK.run([sys.executable, "-c", "print('x' * 8192)"], cwd=self.work)
        with self.assertRaisesRegex(SDK.SDKError, "exceeded"):
            SDK.run([sys.executable, "-c", "import time; time.sleep(20)"], cwd=self.work, timeout=0.1)

    def test_provider_flags_and_implicit_environment_injection_are_not_sdk_options(self):
        with self.assertRaisesRegex(SDK.SDKError, "without flags"):
            SDK.explicit_compiler(sys.executable + " -c pass")
        with mock.patch.dict(os.environ, {"CCC_OVERRIDE_OPTIONS": "bad", "DEPENDENCIES_OUTPUT": "old output",
                                         "SDKROOT": "/untrusted/ambient SDK"}):
            environment = SDK.process_environment()
            actual = SDK.run([sys.executable, "-c", "import os; print(os.environ.get('SDKROOT', 'unset'))"], cwd=self.work)
        self.assertNotIn("CCC_OVERRIDE_OPTIONS", environment)
        self.assertNotIn("DEPENDENCIES_OUTPUT", environment)
        self.assertNotIn("SDKROOT", environment)
        self.assertEqual(actual, b"unset\n")


if __name__ == "__main__":
    unittest.main()
