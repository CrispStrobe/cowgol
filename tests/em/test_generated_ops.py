"""The committed operator probe (ops.test.cow, ops.good) matches gen_ops.py."""
from pathlib import Path
import subprocess
import sys
import unittest

HERE = Path(__file__).resolve().parent


class GeneratedOps(unittest.TestCase):
    def test_committed_files_match_the_generator(self):
        result = subprocess.run([sys.executable, str(HERE / "gen_ops.py"), "--check"],
                                capture_output=True, text=True, timeout=60)
        self.assertEqual(result.returncode, 0, result.stderr)

    def test_expected_values_follow_cowgol_rules(self):
        spec = __import__("importlib.util").util.spec_from_file_location("gen_ops", HERE / "gen_ops.py")
        gen = __import__("importlib.util").util.module_from_spec(spec)
        spec.loader.exec_module(gen)
        # Independent spot checks of the model itself.
        lines = gen.expected_lines("int16", 2, True, -32768, -1, 1)
        self.assertIn("s16 div 8000", lines)
        self.assertIn("s16 rem 0000", lines)
        lines = gen.expected_lines("int8", 1, True, -7, 2, 1)
        self.assertIn("s8 div fd", lines)          # -3: truncation toward zero
        self.assertIn("s8 rem ff", lines)          # -1: remainder takes the dividend's sign
        self.assertIn("s8 shr fc", lines)          # arithmetic shift of -7
        lines = gen.expected_lines("uint32", 4, False, 0xFFFFFFFF, 1, 1)
        self.assertIn("u32 add 00000000", lines)
        self.assertIn("u32 as s16 ffff", lines)


if __name__ == "__main__":
    unittest.main()
