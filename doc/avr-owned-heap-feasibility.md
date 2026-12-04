# AVR Uno and Nano allocator feasibility

The direct USART0 catalog firmware in [the baseline qualification](avr-direct-usart.md)
retains avr-libc's allocator on Uno and Nano. Each target reserves 512 bytes
of static SRAM for its heap within a 2 KiB device. This trial evaluates the
existing BSD-2-Clause block allocator in
[the embedded runtime](../rt/embedded/runtime.c) using the same arena and
the same Noble compiler, board profiles and avr8js execution model.

## Acceptance

- Execute each baseline and candidate catalog HEX across separate cold resets.
  Compare exact UART, status, occupied flash, initialized data, BSS, peak
  observed stack and selected library members.
- Exercise exhaustion, allocation size before narrowing, zero fill, reuse,
  fragmentation and coalescing. Check capacity with many live small allocations.
- Exercise Cowgol and a separately compiled C extension sharing allocated
  storage. Identify whether writes, deallocation and live ranges remain valid.
- Adopt a production change only if the measured candidate fits the board
  contract and preserves the supported allocation interface. Save measured
  constraints and a reproducible trial when the candidate falls short.
