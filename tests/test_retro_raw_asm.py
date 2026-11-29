"""Raw assembly emission must not depend on a successful target assembler."""

import importlib.util
import io
from pathlib import Path
import tempfile
import unittest
from unittest.mock import patch

ROOT = Path(__file__).resolve().parents[1]
SPEC = importlib.util.spec_from_file_location("retro_raw_driver", ROOT / "scripts/compile-retro.py")
retro = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(retro)


class RawAssemblyTests(unittest.TestCase):
    def test_raw_asm_publishes_nonempty_linker_output_without_assembling(self):
        for target in ("msdos", "cpm8080", "cpmz80"):
            with self.subTest(target=target), tempfile.TemporaryDirectory() as directory:
                root = Path(directory)
                source, output = root / "input.cow", root / "output.asm"
                source.write_text('include "cowgol.coh";\n')
                calls = []

                def run(command, *args):
                    calls.append(command)
                    name = Path(command[0]).name
                    self.assertTrue(name.startswith(("cowfe-", "cowbe-", "cowlink-")))
                    if name.startswith("cowlink-"):
                        Path(command[command.index("-o") + 1]).write_text("\tinvalid_on_this_target\n")

                with patch.object(retro, "run", side_effect=run):
                    code = retro.main([str(source), "--target", target, "--no-build", "--emit", "raw-asm", "-o", str(output)])
                self.assertEqual(code, 0)
                self.assertEqual(len(calls), 3)
                self.assertEqual(output.read_text(), "\tinvalid_on_this_target\n")

    def test_empty_raw_asm_does_not_replace_a_previous_output(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            source, output = root / "input.cow", root / "output.asm"
            source.write_text('include "cowgol.coh";\n')
            output.write_text("previous assembly\n")

            def run(command, *args):
                if Path(command[0]).name.startswith("cowlink-"):
                    Path(command[command.index("-o") + 1]).touch()

            with patch.object(retro, "run", side_effect=run), patch("sys.stderr", new=io.StringIO()):
                code = retro.main([str(source), "--target", "msdos", "--no-build", "--emit", "raw-asm", "-o", str(output)])
            self.assertEqual(code, 1)
            self.assertEqual(output.read_text(), "previous assembly\n")


if __name__ == "__main__":
    unittest.main()
