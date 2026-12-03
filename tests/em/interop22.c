/* ACK C side of the EM22 Cowgol/C check (tests/em/interop22.test.cow).
 * On EM22 int is 16 bits, long 32 bits and pointers 16 bits. */
static void (*cowgol_square)(void);
static long *cowgol_in, *cowgol_out;

long c_scale(long x) { return x * 3 + 1; }

int c_sub16(int a, int b) { return a - b; }

void c_register(void (*square)(void), long *in, long *out) {
    cowgol_square = square;
    cowgol_in = in;
    cowgol_out = out;
}

long c_fourth_power(long v) {
    *cowgol_in = v;
    cowgol_square();
    *cowgol_in = *cowgol_out;
    cowgol_square();
    return *cowgol_out;
}
