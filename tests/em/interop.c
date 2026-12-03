/* ACK C side of the Cowgol/C interoperability check (tests/em/interop.test.cow). */
static void (*cowgol_square)(void);
static long *cowgol_in, *cowgol_out;

/* Called by Cowgol with the C convention: one int argument, int result. */
int c_scale(int x) { return x * 3 + 1; }

/* Cowgol registers a callback whose inputs and outputs live in its static
 * workspace; C calls back through the procedure identifier. */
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
