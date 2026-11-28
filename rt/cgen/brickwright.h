/* Brickwright host ABI for the cgen target. BSD-2-Clause, like Cowgol.
 * Implement these callbacks in the embedding application. No silent no-ops:
 * a missing operation is an ordinary unresolved symbol at link time. */
#ifndef COWGOL_BRICKWRIGHT_HOST_H
#define COWGOL_BRICKWRIGHT_HOST_H
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif

void cowgol_bw_pin_mode(int32_t pin, int32_t mode);
void cowgol_bw_digital_write(int32_t pin, int32_t value);
int32_t cowgol_bw_digital_read(int32_t pin);
void cowgol_bw_analog_write(int32_t pin, int32_t value);
int32_t cowgol_bw_analog_read(int32_t pin);
void cowgol_bw_delay(int32_t milliseconds);
int32_t cowgol_bw_millis(void);
void cowgol_bw_canvas_clear(int32_t colour);
void cowgol_bw_canvas_pixel(int32_t x, int32_t y, int32_t colour);
void cowgol_bw_canvas_line(int32_t x1, int32_t y1, int32_t x2, int32_t y2, int32_t colour);
void cowgol_bw_canvas_rect(int32_t x, int32_t y, int32_t width, int32_t height, int32_t colour, int32_t filled);
void cowgol_bw_canvas_circle(int32_t x, int32_t y, int32_t radius, int32_t colour, int32_t filled);
void cowgol_bw_canvas_text(int32_t x, int32_t y, const char *text, int32_t colour);
void cowgol_bw_canvas_present(void);
void cowgol_bw_digital_toggle(int32_t pin);
void cowgol_bw_go_to(int32_t x, int32_t y);
void cowgol_bw_pen_down(void);
void cowgol_bw_pen_up(void);
void cowgol_bw_pen_colour(int32_t colour);
void cowgol_bw_pen_size(int32_t size);
void cowgol_bw_move(int32_t steps);
void cowgol_bw_turn(int32_t degrees);
void cowgol_bw_point_direction(int32_t degrees);
int32_t cowgol_bw_x(void);
int32_t cowgol_bw_y(void);
int32_t cowgol_bw_direction(void);
void cowgol_bw_print_number(int32_t value);
void cowgol_bw_print_text(const char *text);

#ifdef __cplusplus
}
#endif
#endif
