/* Typed imports for a standalone wasm32 Brickwright command. BSD-2-Clause.
 * Included before the generated C translation unit by compile-wasm.py.
 * Numeric arguments/results are signed wasm i32. Strings are NUL-terminated
 * UTF-8 in the module's exported memory; the host receives a wasm32 offset.
 * Missing callbacks fail instantiation; none are silently implemented here. */
#ifndef COWGOL_BRICKWRIGHT_WASM_H
#define COWGOL_BRICKWRIGHT_WASM_H

#ifndef __wasm32__
#error "The Brickwright WebAssembly binding requires wasm32."
#endif
#include <stdint.h>
#include <stdlib.h>

#ifndef COWGOL_WASM_MEMORY_SIZE
#error "compile-wasm.py must supply the fixed memory bound."
#endif
static void *cowgol_wasm_alloc(uint64_t length)
{
    if (length > COWGOL_WASM_MEMORY_SIZE) return NULL;
    return calloc(1, (size_t)length);
}

#ifdef COWGOL_WASM_BRICKWRIGHT

#define BW_IMPORT(name) __attribute__((import_module("brickwright"), import_name(#name)))
BW_IMPORT(cowgol_bw_pin_mode) void cowgol_bw_pin_mode(int32_t pin, int32_t mode);
BW_IMPORT(cowgol_bw_digital_write) void cowgol_bw_digital_write(int32_t pin, int32_t value);
BW_IMPORT(cowgol_bw_digital_read) int32_t cowgol_bw_digital_read(int32_t pin);
BW_IMPORT(cowgol_bw_analog_write) void cowgol_bw_analog_write(int32_t pin, int32_t value);
BW_IMPORT(cowgol_bw_analog_read) int32_t cowgol_bw_analog_read(int32_t pin);
BW_IMPORT(cowgol_bw_delay) void cowgol_bw_delay(int32_t milliseconds);
BW_IMPORT(cowgol_bw_millis) int32_t cowgol_bw_millis(void);
BW_IMPORT(cowgol_bw_canvas_clear) void cowgol_bw_canvas_clear(int32_t colour);
BW_IMPORT(cowgol_bw_canvas_pixel) void cowgol_bw_canvas_pixel(int32_t x, int32_t y, int32_t colour);
BW_IMPORT(cowgol_bw_canvas_line) void cowgol_bw_canvas_line(int32_t x1, int32_t y1, int32_t x2, int32_t y2, int32_t colour);
BW_IMPORT(cowgol_bw_canvas_rect) void cowgol_bw_canvas_rect(int32_t x, int32_t y, int32_t width, int32_t height, int32_t colour, int32_t filled);
BW_IMPORT(cowgol_bw_canvas_circle) void cowgol_bw_canvas_circle(int32_t x, int32_t y, int32_t radius, int32_t colour, int32_t filled);
BW_IMPORT(cowgol_bw_canvas_text) void cowgol_bw_canvas_text(int32_t x, int32_t y, const char *text, int32_t colour);
BW_IMPORT(cowgol_bw_canvas_present) void cowgol_bw_canvas_present(void);
BW_IMPORT(cowgol_bw_digital_toggle) void cowgol_bw_digital_toggle(int32_t pin);
BW_IMPORT(cowgol_bw_go_to) void cowgol_bw_go_to(int32_t x, int32_t y);
BW_IMPORT(cowgol_bw_pen_down) void cowgol_bw_pen_down(void);
BW_IMPORT(cowgol_bw_pen_up) void cowgol_bw_pen_up(void);
BW_IMPORT(cowgol_bw_pen_colour) void cowgol_bw_pen_colour(int32_t colour);
BW_IMPORT(cowgol_bw_pen_size) void cowgol_bw_pen_size(int32_t size);
BW_IMPORT(cowgol_bw_move) void cowgol_bw_move(int32_t steps);
BW_IMPORT(cowgol_bw_turn) void cowgol_bw_turn(int32_t degrees);
BW_IMPORT(cowgol_bw_point_direction) void cowgol_bw_point_direction(int32_t degrees);
BW_IMPORT(cowgol_bw_x) int32_t cowgol_bw_x(void);
BW_IMPORT(cowgol_bw_y) int32_t cowgol_bw_y(void);
BW_IMPORT(cowgol_bw_direction) int32_t cowgol_bw_direction(void);
BW_IMPORT(cowgol_bw_print_number) void cowgol_bw_print_number(int32_t value);
BW_IMPORT(cowgol_bw_print_text) void cowgol_bw_print_text(const char *text);
#undef BW_IMPORT
#endif /* COWGOL_WASM_BRICKWRIGHT */
#endif
