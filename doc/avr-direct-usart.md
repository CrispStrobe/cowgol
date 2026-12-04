# AVR direct USART0 console pilot

The four direct AVR catalog samples currently retain `fputc.o` and
`iob.o` from avr-libc. The existing firmware stores a FILE stream for
USART0, and binds stdin, stdout and stderr to it. The
[baseline qualification](avr-firmware-attribution.md#firmware-qualification)
measures these objects on the Noble toolchain and records the exact HEX
inputs for comparison.

The pilot will select direct USART0 for the four catalog sample builds.
The general C/AVR driver will retain its stdio default for existing callers,
including C extensions that use FILE, fprintf or the standard streams.
The UART contract remains 16 MHz, 9,600 baud, eight data bits, and drain
of the last transmitted byte before reporting completion.

## Acceptance

- Run each catalog HEX through two cold resets with avr8js, comparing
  UART output, stop status, GPIO and stack high-water mark against the
  corresponding published stdio baseline.
- Compare actually occupied flash, initialized data, BSS and selected
  runtime members per target. Independently check that the direct images
  omit `fputc.o` and `iob.o`, and that the allocator symbols still bind
  to the same providers.
- Exercise Cowgol byte input/output including bytes above 127 and verify
  a C extension using the explicit FILE-backed interface. Keep the
  existing pin, delay, memory-limit and allocator regressions active.
