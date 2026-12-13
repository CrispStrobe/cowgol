// Independent expected outcomes; arithmetic rows also reuse the existing
// Python arbitrary-integer oracle in tests/test_cgen_division.py.
export const fixtures = [
  {name: 'hello', source: 'include "cowgol.coh"; print("Hello, Cowgol!\\n");', expected: 'Hello, Cowgol!\n'},
  {name: 'pointers-and-widths', expected: '8 4 42 56781234\n', source: `include "cowgol.coh";
    print_i8(@bytesof intptr); print_char(' '); print_i8(@bytesof int32); print_char(' ');
    var values: uint8[] := {20, 21, 1}; var p := &values[0]; var total: uint8 := 0; var i: uint8 := 0;
    while i < 3 loop total := total + [p]; p := @next p; i := i + 1; end loop;
    print_i8(total); print_char(' ');
    var words: uint32[] := {0}; var halves := (&words[0]) as [uint16];
    [halves] := 0x1234; halves := @next halves; [halves] := 0x5678;
    print_hex_i32(words[0]); print_nl();`},
  {name: 'signed-console', expected: '-2147483648\n2147483647\nempty arguments\n', source: `
    include "cowgol.coh"; include "brickwright.coh"; include "argv.coh";
    bw_print_number(-2147483648); bw_print_number(2147483647);
    ArgvInit(); if ArgvNext() != nil then ExitWithError(); end if; bw_print_text("empty arguments");`},
  {name: 'input-bytes-eof', input: [65, 0, 128, 255], expected: '41:00:80:ff:ff:ff\n', source: `
    include "cowgol.coh"; var i: uint8 := 0;
    while i != 6 loop if i != 0 then print_char(':'); end if;
      print_hex_i8(get_char()); i := i + 1; end loop; print_nl();`},
  {name: 'empty-input-eof', expected: 'ffff\n', source: `include "cowgol.coh";
    print_hex_i8(get_char()); print_hex_i8(get_char()); print_nl();`},
  {name: 'byte-output', expected: '\x00\x80\xff\n', source: `include "cowgol.coh";
    print_char(0); print_char(128); print_char(255); print_nl();`},
  {name: 'allocation', expected: '42\n', source: `include "cowgol.coh"; include "malloc.coh";
    var p := Alloc(4096); if [p] != 0 then ExitWithError(); end if;
    [p] := 42; print_i8([p]); print_nl(); Free(p);`},
  {name: 'error-exit', expected: 'before exit\n', exitCode: 1, source: `include "cowgol.coh";
    print("before exit\\n"); ExitWithError(); print("unreachable\\n");`},
  {name: 'bounded-heap', expected: 'allocation refused\n', wasmOnly: true, source: `include "cowgol.coh";
    @asm "void *(*volatile allocate)(size_t) = malloc; void *oversized = allocate(32UL * 1024 * 1024); if (oversized != NULL) exit(9);";
    print("allocation refused\\n");`},
];
