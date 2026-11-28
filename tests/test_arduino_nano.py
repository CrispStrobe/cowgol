"""Execute the classic Nano contract and prove its separate bootloader boundary."""
import subprocess
import sys

import test_avr as avr_tests


class ArduinoNanoTests(avr_tests.AVRTests):
    profile = "arduino-nano"
    flash_limit = 30720

    def test_nano_reserves_two_kib_bootloader_and_preserves_previous_output(self):
        source = self.work / "flash.cow"
        source.write_text('include "cowgol.coh";\n')
        output = self.work / "flash.elf"
        command = [sys.executable, str(avr_tests.ROOT / "scripts/compile.py"), str(source),
                   "--cc", avr_tests.GCC, "-o", str(output)]
        subprocess.run(command + ["--profile", "arduino-uno"], check=True, capture_output=True)
        tools = avr_tests.Path(avr_tests.GCC).resolve().parent
        def flash_end():
            symbols = subprocess.check_output([str(tools / "avr-objdump"), "-t", str(output)], text=True)
            return next(int(line.split()[0], 16) for line in symbols.splitlines()
                        if line.split() and line.split()[-1] == "__data_load_end")
        # Retain a flash-only object whose size is based on this compiler's
        # actual unpadded program, so compiler version changes cannot turn the
        # refusal test into a coincidental unrelated build failure.
        padding = 30720 - flash_end() + 256
        self.assertGreater(padding, 0)
        host = self.work / "flash padding.c"
        host.write_text('#include <avr/pgmspace.h>\n'
                        f'const unsigned char cowgol_nano_flash_probe[{padding}] PROGMEM = {{0}};\n')
        padded = command + ["--host-source", str(host),
                            "--cflag=-Wl,--undefined=cowgol_nano_flash_probe"]
        subprocess.run(padded + ["--profile", "arduino-uno"], check=True, capture_output=True)
        self.assertGreater(flash_end(), 30720)
        self.assertLessEqual(flash_end(), 32256)
        previous = output.read_bytes()
        result = subprocess.run(padded + ["--profile", "arduino-nano"], capture_output=True, text=True)
        self.assertNotEqual(result.returncode, 0)
        self.assertIn("text", result.stderr)
        self.assertEqual(output.read_bytes(), previous)


if __name__ == "__main__":
    avr_tests.unittest.main()
