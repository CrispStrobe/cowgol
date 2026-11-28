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

#ifdef __cplusplus
}
#endif
#endif
