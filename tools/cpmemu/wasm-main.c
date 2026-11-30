/* Headless CP/M command runner shared by the WebAssembly build and its native
 * comparison executable. Cowgol portions are BSD-2-Clause; the linked Z80Ex
 * CPU is GPL-2.0-only. See the separate package licenses and source archive. */
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <inttypes.h>
#include <stdarg.h>
#include <string.h>
#include <ctype.h>
#include <errno.h>
#include "globals.h"

Z80EX_CONTEXT* z80;
uint8_t ram[0x10000];
bool flag_enter_debugger = false;
char* const* user_command_line = NULL;

static uint64_t step_limit = UINT64_C(100000000);
static uint64_t steps;

void fatal(const char* message, ...)
{
    va_list ap;
    va_start(ap, message);
    fprintf(stderr, "fatal: ");
    vfprintf(stderr, message, ap);
    va_end(ap);
    fprintf(stderr, "\n");
    exit(1);
}

/* Count Z80Ex calls, including separate prefix steps, rather than claiming a
 * complete-instruction or clock-cycle count. JS can represent this exactly. */
double cpmemu_steps(void)
{
    return (double) steps;
}

static uint8_t read_cb(Z80EX_CONTEXT* cpu, uint16_t addr, int m1, void* data)
{
    (void) cpu; (void) m1; (void) data;
    return ram[addr];
}

static void write_cb(Z80EX_CONTEXT* cpu, uint16_t addr, uint8_t value, void* data)
{
    (void) cpu; (void) data;
    ram[addr] = value;
}

static uint8_t ioread_cb(Z80EX_CONTEXT* cpu, uint16_t addr, void* data)
{
    (void) cpu; (void) addr; (void) data;
    return 0;
}

static void iowrite_cb(Z80EX_CONTEXT* cpu, uint16_t addr, uint8_t value, void* data)
{
    (void) cpu; (void) value; (void) data;
    biosbdos_entry(addr & 0xff);
}

static uint8_t irqread_cb(Z80EX_CONTEXT* cpu, void* data)
{
    (void) cpu; (void) data;
    return 0;
}

void showregs(void)
{
    fprintf(stderr, "pc=%04x sp=%04x af=%04x bc=%04x de=%04x hl=%04x\n",
        z80ex_get_reg(z80, regPC), z80ex_get_reg(z80, regSP),
        z80ex_get_reg(z80, regAF), z80ex_get_reg(z80, regBC),
        z80ex_get_reg(z80, regDE), z80ex_get_reg(z80, regHL));
}

void emulator_init(void)
{
    z80 = z80ex_create(read_cb, NULL, write_cb, NULL, ioread_cb, NULL,
        iowrite_cb, NULL, irqread_cb, NULL);
    if (!z80)
        fatal("could not allocate Z80 CPU state");
}

void emulator_run(void)
{
    while (steps < step_limit)
    {
        steps++;
        z80ex_step(z80);
    }
    fprintf(stderr, "cpmemu: step limit exhausted (%" PRIu64 ")\n", step_limit);
    exit(124);
}

static void set_limit(const char* text)
{
    if (!*text)
        fatal("step limit must be an integer from 1 to 9007199254740991");
    for (const unsigned char* p = (const unsigned char*) text; *p; p++)
        if (!isdigit(*p))
            fatal("step limit must be an integer from 1 to 9007199254740991");
    errno = 0;
    uintmax_t value = strtoumax(text, NULL, 10);
    if (errno || value == 0 || value > UINT64_C(9007199254740991))
        fatal("step limit must be an integer from 1 to 9007199254740991");
    step_limit = value;
}

int main(int argc, char* const* argv)
{
    files_init();
    int index = 1;
    for (; index < argc; index++)
    {
        const char* option = argv[index];
        if (strcmp(option, "--") == 0)
        {
            index++;
            break;
        }
        if (strcmp(option, "-h") == 0)
        {
            puts("cpmemu [-l MAX_STEPS] [-p DRIVE=PATH] [--] program.com [args]");
            puts("Headless command runner; default limit is 100000000 Z80Ex steps.");
            return 0;
        }
        if (strcmp(option, "-l") == 0 || strcmp(option, "-p") == 0)
        {
            if (++index >= argc)
                fatal("missing value for %s", option);
            const char* value = argv[index];
            if (option[1] == 'l')
                set_limit(value);
            else
            {
                if (!value[0] || value[1] != '=' || !value[2])
                    fatal("invalid syntax in drive assignment");
                int drive = toupper((unsigned char) value[0]) - 'A';
                file_set_drive(drive, value + 2);
            }
        }
        else if (option[0] == '-')
            fatal("unknown option: %s", option);
        else
            break;
    }
    if (index >= argc)
        fatal("a COM program is required");
    user_command_line = &argv[index];
    emulator_init();
    bios_coldboot();
    emulator_run();
    return 0;
}
