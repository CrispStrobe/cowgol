/* Deterministic test host; this records operations rather than driving GPIO.
 * Its input reading is intentionally different from the output latch so that
 * digital_toggle cannot accidentally invert the measured circuit value. */
#include <stdio.h>
#include "brickwright.h"

static int32_t latch, clock_ms, xpos, ypos, heading = 90;
#define LOG1(name, value) printf(name " %d\n", (int)(value))
#define LOG2(name, a, b) printf(name " %d %d\n", (int)(a), (int)(b))
#define LOG3(name, a, b, c) printf(name " %d %d %d\n", (int)(a), (int)(b), (int)(c))

void cowgol_bw_pin_mode(int32_t pin, int32_t mode) { LOG2("mode", pin, mode); }
void cowgol_bw_digital_write(int32_t pin, int32_t value) { latch = value; LOG2("write", pin, value); }
void cowgol_bw_digital_toggle(int32_t pin) { latch = !latch; LOG2("toggle", pin, latch); }
int32_t cowgol_bw_digital_read(int32_t pin) { LOG1("read", pin); return 1; }
void cowgol_bw_analog_write(int32_t pin, int32_t value) { LOG2("analog_write", pin, value); }
int32_t cowgol_bw_analog_read(int32_t pin) { LOG1("analog_read", pin); return 321; }
void cowgol_bw_delay(int32_t ms) { clock_ms += ms; LOG1("delay", ms); }
int32_t cowgol_bw_millis(void) { return clock_ms; }
void cowgol_bw_canvas_clear(int32_t colour) { LOG1("clear", colour); }
void cowgol_bw_canvas_pixel(int32_t x, int32_t y, int32_t colour) { LOG3("pixel", x, y, colour); }
void cowgol_bw_canvas_line(int32_t x1, int32_t y1, int32_t x2, int32_t y2, int32_t colour) {
    printf("line %d %d %d %d %d\n", (int)x1, (int)y1, (int)x2, (int)y2, (int)colour);
}
void cowgol_bw_canvas_rect(int32_t x, int32_t y, int32_t w, int32_t h, int32_t colour, int32_t fill) {
    printf("rect %d %d %d %d %d %d\n", (int)x, (int)y, (int)w, (int)h, (int)colour, (int)fill);
}
void cowgol_bw_canvas_circle(int32_t x, int32_t y, int32_t r, int32_t colour, int32_t fill) {
    printf("circle %d %d %d %d %d\n", (int)x, (int)y, (int)r, (int)colour, (int)fill);
}
void cowgol_bw_canvas_text(int32_t x, int32_t y, const char *text, int32_t colour) {
    printf("text %d %d %s %d\n", (int)x, (int)y, text, (int)colour);
}
void cowgol_bw_canvas_present(void) { puts("present"); }
void cowgol_bw_go_to(int32_t x, int32_t y) { xpos = x; ypos = y; LOG2("goto", x, y); }
void cowgol_bw_pen_down(void) { puts("pen_down"); }
void cowgol_bw_pen_up(void) { puts("pen_up"); }
void cowgol_bw_pen_colour(int32_t colour) { LOG1("pen_colour", colour); }
void cowgol_bw_pen_size(int32_t size) { LOG1("pen_size", size); }
void cowgol_bw_move(int32_t steps) { xpos += steps; LOG1("move", steps); }
void cowgol_bw_turn(int32_t degrees) { heading += degrees; LOG1("turn", degrees); }
void cowgol_bw_point_direction(int32_t degrees) { heading = degrees; LOG1("point_direction", degrees); }
int32_t cowgol_bw_x(void) { return xpos; }
int32_t cowgol_bw_y(void) { return ypos; }
int32_t cowgol_bw_direction(void) { return heading; }
void cowgol_bw_print_number(int32_t value) { LOG1("number", value); }
void cowgol_bw_print_text(const char *text) { printf("say %s\n", text); }
