"""Exercise bootstrap regeneration publication through its real shell entry point."""
import os
from pathlib import Path
import shutil
import subprocess
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[1]
OUTPUTS = (
    ("cowfe", "cowfe-for-cgen-with-nncgen", "cowfe-cgen.bootstrap.c"),
    ("cowbe", "cowbe-for-cgen-with-nncgen", "cowbe-cgen.bootstrap.c"),
    ("cowlink", "cowlink-for-cgen-with-nncgen", "cowlink-cgen.bootstrap.c"),
    ("cowwrap", "cowwrap-with-nncgen", "cowwrap.bootstrap.c"),
)


class BootstrapPublicationTests(unittest.TestCase):
    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory(prefix="cowgol bootstrap publication ")
        self.addCleanup(self.temporary.cleanup)
        self.root = Path(self.temporary.name)
        (self.root / "bootstrap").mkdir()
        (self.root / "scripts").mkdir()
        shutil.copy2(ROOT / "update-bootstrap.sh", self.root)
        shutil.copy2(ROOT / "scripts/compile.py", self.root / "scripts")
        shutil.copy2(ROOT / "scripts/provider_identity.py", self.root / "scripts")
        shutil.copy2(ROOT / "scripts/regenerate-bootstrap.py", self.root / "scripts")
        helper = ROOT / "scripts/update-bootstrap.py"
        if helper.exists():
            shutil.copy2(helper, self.root / "scripts")
        self.candidates, self.outputs = [], []
        for tool, name, output in OUTPUTS:
            candidate = self.root / f".obj/src/{tool}/+src/{tool}/+{name}/cowlink/{name}.c"
            candidate.parent.mkdir(parents=True)
            candidate.write_bytes(f"new {tool}\n".encode())
            destination = self.root / "bootstrap" / output
            destination.write_bytes(f"old {tool}\n".encode())
            self.candidates.append(candidate)
            self.outputs.append(destination)
        self.original = [path.read_bytes() for path in self.outputs]
        # The build is complete for these filesystem tests. Leave publication
        # to the unmodified shell entry point, with no compiler dependency.
        make = self.root / "completed-make"
        make.write_text("#!/bin/sh\nexit 0\n")
        make.chmod(0o755)
        self.env = dict(os.environ, MAKE=str(make))

    def run_update(self):
        return subprocess.run(["sh", self.root / "update-bootstrap.sh"],
                              cwd=self.root, env=self.env, capture_output=True,
                              text=True, timeout=15)

    def test_missing_last_candidate_preserves_every_previous_bootstrap(self):
        self.candidates[-1].unlink()
        result = self.run_update()
        self.assertNotEqual(result.returncode, 0)
        self.assertEqual([path.read_bytes() for path in self.outputs], self.original)

    def test_empty_last_candidate_is_rejected_before_publication(self):
        self.candidates[-1].write_bytes(b"")
        result = self.run_update()
        self.assertNotEqual(result.returncode, 0)
        self.assertEqual([path.read_bytes() for path in self.outputs], self.original)

    def test_late_directory_conflict_preserves_every_previous_bootstrap(self):
        self.outputs[-1].unlink()
        self.outputs[-1].mkdir()
        result = self.run_update()
        self.assertNotEqual(result.returncode, 0)
        self.assertEqual([path.read_bytes() for path in self.outputs[:-1]], self.original[:-1])
        self.assertEqual(list(self.outputs[-1].iterdir()), [])

    def test_symlink_output_cannot_overwrite_an_external_file(self):
        external = self.root / "external.c"
        external.write_bytes(b"unrelated source")
        self.outputs[-1].unlink()
        self.outputs[-1].symlink_to(external)
        result = self.run_update()
        self.assertNotEqual(result.returncode, 0)
        self.assertEqual(external.read_bytes(), b"unrelated source")
        self.assertEqual([path.read_bytes() for path in self.outputs[:-1]], self.original[:-1])

    def test_aliased_outputs_are_rejected_before_any_replacement(self):
        self.outputs[-1].unlink()
        self.outputs[-1].hardlink_to(self.outputs[0])
        before = [path.read_bytes() for path in self.outputs]
        result = self.run_update()
        self.assertNotEqual(result.returncode, 0)
        self.assertEqual([path.read_bytes() for path in self.outputs], before)

    def test_complete_regeneration_publishes_all_four_candidates(self):
        result = self.run_update()
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        self.assertEqual([path.read_bytes() for path in self.outputs],
                         [path.read_bytes() for path in self.candidates])
        self.assertFalse(list((self.root / "bootstrap").glob(".cowgol-publish-*")))


if __name__ == "__main__":
    unittest.main()
