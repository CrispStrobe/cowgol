#!/usr/bin/env python3
"""Execute CP/M transfer-boundary regressions against a real native emulator."""
import os
from pathlib import Path
import subprocess
import tempfile
import unittest

from test_cpmemu_bdos_files import Image, ORIGINAL, WRITTEN, fcb

ROOT = Path(__file__).resolve().parents[1]
CPMEMU = Path(os.environ.get('CPMEMU', ROOT / 'bin/cpmemu')).resolve()


def call(number, address):
    return bytes((0x11, address & 255, address >> 8, 0x0e, number, 0xcd, 5, 0))


def memory_cases():
    cases = []

    def bad(name, program, kind, files=None):
        cases.append(dict(name=name, program=program + b'\xc3\0\0', stdin=b'',
            files=files or {}, status=1, stdout=b'',
            stderr=f'fatal: {kind} buffer crosses end of CP/M memory\n'.encode(),
            final_files=files or {}))

    for number in (15, 16, 19, 20, 21, 22, 33, 34, 35, 40):
        bad(f'fcb_end_{number}', call(number, 0xffdd), 'FCB')
    bad('rename_end', call(23, 0xffe5), 'rename FCB')
    bad('rename_does_not_wrap', call(23, 0xfff0), 'rename FCB')
    bad('console_header_end', call(10, 0xffff), 'console input')
    bad('console_payload_end', bytes((0x3e, 2, 0x32, 0xfd, 0xff)) + call(10, 0xfffd), 'console input')
    for number in (20, 21, 33, 34, 40):
        prefix = call(26, 0xff81) + call(number, 0x180)
        program = prefix + bytes(0x80 - len(prefix)) + fcb()
        bad(f'record_dma_end_{number}', program, 'record DMA', {'data.bin': ORIGINAL})
    bad('directory_dma_end', call(26, 0xffdd) + call(18, 0), 'directory DMA')
    cases.append(dict(name='unterminated_string', program=call(9, 0x200) + b'\xc3\0\0',
        stdin=b'', files={}, status=1, stdout=b'',
        stderr=b'fatal: unterminated BDOS console string\n', final_files={}))
    # The string API itself uses wrapping 16-bit addresses; retain that behavior.
    wrapped = bytes((0x3e, ord('x'), 0x32, 0xff, 0xff, 0x3e, ord('$'), 0x32, 0, 0))
    cases.append(dict(name='wrapped_terminated_string', program=wrapped + call(9, 0xffff) + b'\xd3\xfe',
        stdin=b'', files={}, status=0, stdout=b'x', stderr=b'', final_files={}))

    def positive(name, image, data=None, stdin=b'', files=None, final_files=None):
        cases.append(dict(name=name, program=image.finish(name, data or fcb(), WRITTEN),
            stdin=stdin, files=files or {}, status=0, stdout=f'PASS {name}\r\n'.encode(), stderr=b'',
            final_files=files if final_files is None else final_files))

    image = Image()
    image.address(0x21, 'fcb')
    image.emit(0x11, 0xdc, 0xff, 0x01, 36, 0, 0xed, 0xb0)
    image.code.extend(call(15, 0xffdc))
    image.equal_a(0)
    positive('fcb_exact_end', image, files={'data.bin': ORIGINAL})

    image = Image()
    image.code.extend(call(26, 0xff80))
    image.bdos(15, expected=0)
    image.bdos(20, expected=0)
    # Verify the complete transferred record at the final legal DMA position.
    for index, value in enumerate(ORIGINAL):
        image.emit(0x3a, (0xff80 + index) & 255, (0xff80 + index) >> 8)
        image.equal_a(value)
    positive('record_dma_exact_end', image, files={'data.bin': ORIGINAL})

    image = Image()
    image.emit(0x3e, 2, 0x32, 0xfc, 0xff)
    image.code.extend(call(10, 0xfffc))
    for address, value in ((0xfffd, 2), (0xfffe, ord('a')), (0xffff, ord('b'))):
        image.emit(0x3a, address & 255, address >> 8)
        image.equal_a(value)
    positive('console_exact_end', image, stdin=b'ab', files={})

    image = Image()
    data = fcb()
    data[16:28] = bytes([1]) + b'RENAMED BIN'
    image.address(0x21, 'fcb')
    image.emit(0x11, 0xe4, 0xff, 0x01, 28, 0, 0xed, 0xb0)
    image.code.extend(call(23, 0xffe4))
    image.equal_a(0)
    positive('rename_exact_end', image, data=data, files={'data.bin': ORIGINAL},
             final_files={'renamed.bin': ORIGINAL})
    return cases


class MemoryTests(unittest.TestCase):
    def invoke_case(self, case):
        with tempfile.TemporaryDirectory(prefix='cpmemu-memory-') as directory:
            work = Path(directory)
            (work / 'probe.com').write_bytes(case['program'])
            for name, data in case['files'].items():
                (work / name).write_bytes(data)
            result = subprocess.run([str(CPMEMU), '--', 'probe.com'], cwd=work,
                input=case['stdin'], capture_output=True, timeout=5)
            self.assertEqual((result.returncode, result.stdout, result.stderr),
                (case['status'], case['stdout'], case['stderr']))
            self.assertEqual({path.name: path.read_bytes() for path in work.iterdir() if path.name != 'probe.com'},
                case['final_files'])

    def test_loader_rejects_empty_and_oversized_coms(self):
        with tempfile.TemporaryDirectory(prefix='cpmemu-image-') as directory:
            image = Path(directory) / 'probe.com'
            for size in (0, 65021, 70000):
                with self.subTest(size=size):
                    image.write_bytes(bytes(size))
                    result = subprocess.run([str(CPMEMU), '--', str(image)], capture_output=True, timeout=5)
                    self.assertEqual(result.returncode, 1)
                    self.assertEqual(result.stdout, b'')
                    self.assertEqual(result.stderr, b'fatal: program must be a regular COM file of 1 to 65020 bytes\n')

    def test_loader_preserves_return_trampoline_at_largest_legal_image(self):
        with tempfile.TemporaryDirectory(prefix='cpmemu-image-') as directory:
            image = Path(directory) / 'probe.com'
            image.write_bytes(b'\xc9' + bytes(65019))
            result = subprocess.run([str(CPMEMU), '--', str(image)], capture_output=True, timeout=5)
            self.assertEqual((result.returncode, result.stdout, result.stderr), (0, b'', b''))

    def test_command_tail_counts_empty_argument_separators(self):
        with tempfile.TemporaryDirectory(prefix='cpmemu-args-') as directory:
            image = Path(directory) / 'probe.com'
            image.write_bytes(b'\xc9')
            for count, status in ((126, 0), (127, 1)):
                with self.subTest(count=count):
                    result = subprocess.run([str(CPMEMU), '--', str(image), *([''] * count)],
                        capture_output=True, timeout=5)
                    self.assertEqual(result.returncode, status)
                    self.assertEqual(result.stderr, b'fatal: user command line too long\n' if status else b'')


def make_test(case):
    return lambda self: self.invoke_case(case)


for _case in memory_cases():
    setattr(MemoryTests, 'test_' + _case['name'], make_test(_case))


if __name__ == '__main__':
    unittest.main()
