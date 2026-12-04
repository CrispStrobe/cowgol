"""The EM WASM package agrees with the native EM driver and its own host."""

import argparse
import base64
import contextlib
import importlib.util
import json
from pathlib import Path
import re
import unittest

ROOT = Path(__file__).resolve().parents[2]


def load(name, path):
    spec = importlib.util.spec_from_file_location(name, ROOT / path)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


TOOLS = load("cowgol_em_wasm_tools", "scripts/build-em-wasm-tools.py")
BUILD_EM = load("cowgol_build_em", "scripts/build-em.py")
HOST = (ROOT / "rt/em-wasm/compiler-host.mjs").read_text()


class PackageContract(unittest.TestCase):
    def test_models_match_the_native_driver(self):
        self.assertEqual(set(TOOLS.MODELS), set(BUILD_EM.MODELS))
        for model, (arch, directory, header) in TOOLS.MODELS.items():
            native_arch, runtime, native_header, targets = BUILD_EM.MODELS[model]
            self.assertEqual(arch, native_arch)
            self.assertEqual(ROOT / directory, Path(runtime).resolve())
            self.assertEqual((header + "\n").encode(), native_header)
            # The browser produces board-specific readable EM. ACK Wasm
            # accepts only the six generic external-EM destinations.
            match = re.search(r"%s: Object\.freeze\(\{[^}]*ackTargets: Object\.freeze\(\[([^\]]*)\]\)" % model, HOST)
            self.assertIsNotNone(match, model)
            portable = re.findall(r"'([^']+)'", match.group(1))
            self.assertNotIn("stc89", portable)
            self.assertEqual(list(targets), portable + (["stc89"] if model == "em22" else []))

    def test_every_stage_is_a_registered_host_build(self):
        for tool, (area, target) in TOOLS.STAGES.items():
            arch = target.removeprefix(area + "-for-").removesuffix("-with-ncgen")
            source = (ROOT / "src" / area / "build.py").read_text()
            self.assertRegex(source, r'HOST_ARCHS = \[[^\]]*"%s"' % arch, tool)
            self.assertEqual(TOOLS.generated_c(target).name, target + ".c")
        generic = {f"{tool}-{model}" for tool in ("cowfe", "cowbe", "cowlink") for model in TOOLS.MODELS}
        self.assertEqual(set(TOOLS.STAGES) - generic, {"cowlink-stc89"})
        self.assertEqual(TOOLS.STAGES["cowlink-stc89"], ("cowlink", "cowlink-for-stc89-with-ncgen"))
        self.assertTrue(generic <= set(TOOLS.STAGES))

    def test_host_imports_exactly_the_packaged_stages(self):
        imports = re.findall(r"(?:from |import\()'\./([^']+)\.mjs'", HOST)
        self.assertEqual(sorted(imports), sorted(TOOLS.TOOLS))
        for tool in TOOLS.TOOLS:
            self.assertIn("%s.mjs" % tool, TOOLS.FILES)
            self.assertIn("%s.wasm" % tool, TOOLS.FILES)
        self.assertEqual(TOOLS.FILES[-1], "manifest.json")
        self.assertEqual(len(set(TOOLS.FILES)), len(TOOLS.FILES))

    def test_runtime_bundle_carries_headers_and_objects(self):
        objects = {"em44": b"\x01object44", "em22": b"\x02object22"}
        bundle = TOOLS.runtime_bundle(objects)
        self.assertEqual(bundle["backend"], "cowgol-ack-em")
        sources = {"/cowgol/" + path.relative_to(ROOT).as_posix() for path in TOOLS.runtime_sources()}
        for model, (_, directory, header) in TOOLS.MODELS.items():
            entry = bundle["files"]["/cowgol/%s/cowgol.coo" % directory]
            self.assertEqual(base64.b64decode(entry["content"]), objects[model])
            self.assertEqual(bundle["models"][model]["runtime"], "/cowgol/" + directory)
            self.assertEqual(bundle["models"][model]["header"], header)
            self.assertIn("/cowgol/%s/cowgol.coh" % directory, sources)
        self.assertIn("/cowgol/rt/common.coh", sources)
        self.assertEqual(ROOT / TOOLS.STC89_RUNTIME, BUILD_EM.STC89_RUNTIME)
        for name in ("brickwright.coh", "em22-heap.coh"):
            self.assertIn("/cowgol/rt/em22-stc89/" + name, sources)
        for path in sources:
            self.assertEqual(bundle["files"][path], (ROOT / path.removeprefix("/cowgol/")).read_text())
        # Only headers and the wrapped objects; no .cos source and no other model.
        self.assertEqual(set(bundle["files"]) - sources,
                         {"/cowgol/%s/cowgol.coo" % directory for _, directory, _ in TOOLS.MODELS.values()})
        json.dumps(bundle)

    def test_arguments_reject_bad_limits(self):
        for argv in (["--memory-size", "1000"], ["--stack-size", "17"], ["--jobs", "0"], ["--build-var", "CC"],
                     ["--emcc", ""]):
            with self.subTest(argv=argv), self.assertRaises(SystemExit):
                with open("/dev/null", "w") as sink, contextlib.redirect_stderr(sink):
                    TOOLS.arguments(argv)
        args = TOOLS.arguments(["--build-var", "CC=gcc"])
        self.assertIsInstance(args, argparse.Namespace)
        self.assertEqual(args.build_var, ["CC=gcc"])


if __name__ == "__main__":
    unittest.main()
