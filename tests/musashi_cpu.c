/*
 * Independently authored execution witnesses for the Musashi build profiles.
 * No assembler, generated Cowgol output, ROM or third-party test program is
 * used. Instruction words and expected results are specified independently.
 *
 * Encoding/exception reference: Motorola M68000 Family Programmer's
 * Reference Manual, integer instructions, FMOVE/FADD, and appendix B:
 * https://www.nxp.com/docs/en/reference-manual/M68000PRM.pdf
 *
 * Build this with a real consumer's m68kconf.h and the corresponding Musashi
 * objects. `cpu` (the default) must produce identical output from the full
 * and 68000-only profiles. `fpu` requires the full 68040 implementation.
 */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "m68k.h"

enum
{
    RAM_SIZE = 65536,
    ENTRY = 0x1000,
    DATA = 0x4000,
    INITIAL_SP = 0x8000,
    TRAP_HANDLER = 0x2000,
    LINE_F_HANDLER = 0x2200,
    UNEXPECTED_HANDLER = 0x3000,
    ARITHMETIC = 1,
    FLOW,
    TRAP,
    LINE_F,
    FPU
};

static unsigned char memory[RAM_SIZE];
static const char* case_name;
static unsigned int active_case, finish_pc, completed, instructions;
static unsigned int checkpoints[4];
static unsigned int total_instructions, reset_checks;

static void fail(const char* label, unsigned int actual, unsigned int expected)
{
    fprintf(stderr, "%s: %s: got 0x%08x, expected 0x%08x\n",
        case_name ? case_name : "musashi witness", label, actual, expected);
    exit(1);
}

static void expect(const char* label, unsigned int actual, unsigned int expected)
{
    if (actual != expected)
        fail(label, actual, expected);
}

static void bounds(unsigned int address, unsigned int bytes)
{
    if (address > RAM_SIZE - bytes)
        fail("memory access outside witness RAM", address, RAM_SIZE - bytes);
}

unsigned int m68k_read_memory_8(unsigned int address)
{
    bounds(address, 1);
    return memory[address];
}

unsigned int m68k_read_memory_16(unsigned int address)
{
    bounds(address, 2);
    return ((unsigned int)memory[address] << 8) | memory[address + 1];
}

unsigned int m68k_read_memory_32(unsigned int address)
{
    bounds(address, 4);
    return ((unsigned int)memory[address] << 24)
        | ((unsigned int)memory[address + 1] << 16)
        | ((unsigned int)memory[address + 2] << 8) | memory[address + 3];
}

void m68k_write_memory_8(unsigned int address, unsigned int value)
{
    bounds(address, 1);
    memory[address] = (unsigned char)value;
}

void m68k_write_memory_16(unsigned int address, unsigned int value)
{
    bounds(address, 2);
    memory[address] = (unsigned char)(value >> 8);
    memory[address + 1] = (unsigned char)value;
}

void m68k_write_memory_32(unsigned int address, unsigned int value)
{
    bounds(address, 4);
    memory[address] = (unsigned char)(value >> 24);
    memory[address + 1] = (unsigned char)(value >> 16);
    memory[address + 2] = (unsigned char)(value >> 8);
    memory[address + 3] = (unsigned char)value;
}

unsigned int m68k_read_disassembler_8(unsigned int address)
{
    return m68k_read_memory_8(address);
}

unsigned int m68k_read_disassembler_16(unsigned int address)
{
    return m68k_read_memory_16(address);
}

unsigned int m68k_read_disassembler_32(unsigned int address)
{
    return m68k_read_memory_32(address);
}

static unsigned int reg(m68k_register_t number)
{
    return m68k_get_reg(NULL, number);
}

/* The real consumer configurations select this public instruction callback.
 * The terminal instruction is BRA.S -2: after end_timeslice() the core may
 * still execute that instruction, which preserves the checked PC and state.
 */
void cpu_instr_callback(int current_pc)
{
    unsigned int pc = (unsigned int)current_pc;
    if (++instructions > 1000)
        fail("instruction budget exceeded", instructions, 1000);
    if (pc == UNEXPECTED_HANDLER)
        fail("unexpected exception", pc, finish_pc);

    if (active_case == ARITHMETIC)
    {
        if (pc == ENTRY + 4)
        {
            expect("signed byte overflow result", reg(M68K_REG_D0), 0x80);
            expect("signed byte overflow CCR (N,V)", reg(M68K_REG_SR) & 31, 10);
            ++checkpoints[0];
        }
        if (pc == ENTRY + 8)
        {
            expect("unsigned long carry result", reg(M68K_REG_D1), 0);
            expect("unsigned long carry CCR (X,Z,C)", reg(M68K_REG_SR) & 31, 21);
            ++checkpoints[1];
        }
    }
    else if (active_case == FLOW)
    {
        if (pc == ENTRY + 0x12)
            ++checkpoints[0];
        if (pc == ENTRY + 0x1e)
        {
            expect("BSR stack pointer", reg(M68K_REG_SP), INITIAL_SP - 8);
            expect("BSR return address", m68k_read_memory_32(INITIAL_SP - 8), ENTRY + 0x18);
            expect("stacked long operand", m68k_read_memory_32(INITIAL_SP - 4), 0x12345678);
            ++checkpoints[1];
        }
        if (pc == ENTRY + 0x1c)
            fail("conditional/subroutine branch entered guard", pc, finish_pc);
    }
    else if (active_case == TRAP)
    {
        if (pc == TRAP_HANDLER)
        {
            expect("TRAP exception stack pointer", reg(M68K_REG_SP), INITIAL_SP - 6);
            expect("TRAP stacked status", m68k_read_memory_16(INITIAL_SP - 6), 0x2700);
            expect("TRAP stacked next PC", m68k_read_memory_32(INITIAL_SP - 4), ENTRY + 4);
            ++checkpoints[0];
        }
        if (pc == ENTRY + 4)
        {
            expect("RTE restored TRAP status", reg(M68K_REG_SR), 0x2700);
            expect("RTE restored TRAP stack", reg(M68K_REG_SP), INITIAL_SP);
            ++checkpoints[1];
        }
    }
    else if (active_case == LINE_F && pc == LINE_F_HANDLER)
    {
        expect("line-F exception stack pointer", reg(M68K_REG_SP), INITIAL_SP - 6);
        expect("line-F stacked status", m68k_read_memory_16(INITIAL_SP - 6), 0x2700);
        expect("line-F stacked fault PC", m68k_read_memory_32(INITIAL_SP - 4), ENTRY);
        ++checkpoints[0];
    }

    if (pc == finish_pc)
    {
        completed = 1;
        m68k_end_timeslice();
    }
}

static void words(unsigned int address, const uint16_t* program, size_t count)
{
    size_t i;
    for (i = 0; i < count; ++i)
        m68k_write_memory_16(address + (unsigned int)(2 * i), program[i]);
}

static void prepare(const char* name, unsigned int which, unsigned int cpu,
    const uint16_t* program, size_t count, unsigned int finish_offset)
{
    unsigned int i;
    case_name = name;
    active_case = which;
    completed = instructions = 0;
    memset(checkpoints, 0, sizeof(checkpoints));
    memset(memory, 0xa5, sizeof(memory));
    for (i = 2; i < 256; ++i)
        m68k_write_memory_32(i * 4, UNEXPECTED_HANDLER);
    m68k_write_memory_32(0, INITIAL_SP);
    m68k_write_memory_32(4, ENTRY);
    m68k_write_memory_16(UNEXPECTED_HANDLER, 0x60fe);
    words(ENTRY, program, count);
    finish_pc = ENTRY + finish_offset;
    expect("terminal branch encoding", m68k_read_memory_16(finish_pc), 0x60fe);

    m68k_set_cpu_type(cpu);
    m68k_pulse_reset();
    expect("selected CPU", reg(M68K_REG_CPU_TYPE), cpu);
    expect("reset PC vector", reg(M68K_REG_PC), ENTRY);
    expect("reset stack vector", reg(M68K_REG_SP), INITIAL_SP);
    expect("reset supervisor/interrupt/trace state", reg(M68K_REG_SR) & 0xf700, 0x2700);
    ++reset_checks;
    /* General register and CCR contents after hardware reset are undefined.
     * Establish only the starting state; each tested result is produced by
     * actual guest instructions rather than supplied through the API.
     */
    for (i = M68K_REG_D0; i <= M68K_REG_A6; ++i)
        m68k_set_reg((m68k_register_t)i, 0);
    m68k_set_reg(M68K_REG_SR, 0x2700);
}

static void run(void)
{
    unsigned int i;
    for (i = 0; i < 16 && !completed; ++i)
        m68k_execute(1000);
    expect("program completion", completed, 1);
    expect("terminal PC", reg(M68K_REG_PC), finish_pc);
    expect("restored stack pointer", reg(M68K_REG_SP), INITIAL_SP);
    total_instructions += instructions;
}

static void cpu_cases(void)
{
    static const uint16_t arithmetic[] = {
        0x707f,             /* MOVEQ #127,D0 */
        0x5200,             /* ADDQ.B #1,D0: 127 + 1 = -128, V without C */
        0x72ff,             /* MOVEQ #-1,D1 */
        0x5281,             /* ADDQ.L #1,D1: 0xffffffff + 1 = 0, X/Z/C */
        0x5341,             /* SUBQ.W #1,D1: low word 0xffff, X/N/C */
        0x60fe              /* terminal BRA.S -2 */
    };
    static const uint16_t flow[] = {
        0x207c, 0x0000, DATA,          /* 1000: MOVEA.L #DATA,A0 */
        0x20bc, 0x1234, 0x5678,        /* 1006: MOVE.L #0x12345678,(A0) */
        0x2010,                       /* 100c: MOVE.L (A0),D0 */
        0x2f00,                       /* 100e: MOVE.L D0,-(A7) */
        0x7203,                       /* 1010: MOVEQ #3,D1 */
        0x5341,                       /* 1012: SUBQ.W #1,D1 */
        0x66fc,                       /* 1014: BNE.S 1012 */
        0x6106,                       /* 1016: BSR.S 101e */
        0x261f,                       /* 1018: MOVE.L (A7)+,D3 */
        0x6006,                       /* 101a: BRA.S 1022 */
        0x4afc,                       /* 101c: forbidden fall-through guard */
        0x5a80,                       /* 101e: ADDQ.L #5,D0 */
        0x4e75,                       /* 1020: RTS */
        0x60fe                        /* 1022: terminal BRA.S -2 */
    };
    static const uint16_t trap[] = {
        0x702a,             /* MOVEQ #42,D0 */
        0x4e43,             /* TRAP #3: vector 32 + 3 */
        0x5280,             /* ADDQ.L #1,D0, reached after RTE */
        0x60fe
    };
    static const uint16_t trap_handler[] = {
        0x7cff,             /* MOVEQ #-1,D6 changes CCR before RTE restores it */
        0x4e73              /* RTE */
    };
    static const uint16_t line_f[] = {
        0xf200, 0x4000,     /* FMOVE.L D0,FP0 must take vector 11 on a 68000 */
        0x702a,             /* MOVEQ #42,D0 after software exception return */
        0x60fe
    };
    static const uint16_t line_f_handler[] = {
        0x7e01,             /* MOVEQ #1,D7 proves the exception executed */
        0x58af, 0x0002,     /* ADDQ.L #4,2(A7) skips the two-word instruction */
        0x4e73              /* RTE */
    };

    prepare("arithmetic", ARITHMETIC, M68K_CPU_TYPE_68000,
        arithmetic, ARRAY_LENGTH(arithmetic), 10);
    run();
    expect("overflow checkpoint executed", checkpoints[0], 1);
    expect("carry checkpoint executed", checkpoints[1], 1);
    expect("final byte result", reg(M68K_REG_D0), 128);
    expect("word subtraction retains upper word", reg(M68K_REG_D1), 65535);
    expect("word borrow CCR (X,N,C)", reg(M68K_REG_SR) & 31, 25);
    expect("arithmetic instruction count", instructions, 6);

    prepare("branch-memory-stack", FLOW, M68K_CPU_TYPE_68000,
        flow, ARRAY_LENGTH(flow), 0x22);
    m68k_write_memory_32(DATA + 4, 0xdeadbeef);
    m68k_write_memory_32(INITIAL_SP - 12, 0xfeedface);
    run();
    expect("conditional loop iterations", checkpoints[0], 3);
    expect("subroutine entered exactly once", checkpoints[1], 1);
    expect("subroutine arithmetic result", reg(M68K_REG_D0), 0x1234567d);
    expect("loop counter", reg(M68K_REG_D1), 0);
    expect("stack pop result", reg(M68K_REG_D3), 0x12345678);
    expect("address register", reg(M68K_REG_A0), DATA);
    expect("big-endian memory result", m68k_read_memory_32(DATA), 0x12345678);
    expect("adjacent memory preserved", m68k_read_memory_32(DATA + 4), 0xdeadbeef);
    expect("stack lower guard preserved", m68k_read_memory_32(INITIAL_SP - 12), 0xfeedface);
    expect("branch/memory instruction count", instructions, 17);

    prepare("trap-rte", TRAP, M68K_CPU_TYPE_68000, trap, ARRAY_LENGTH(trap), 6);
    m68k_write_memory_32((32 + 3) * 4, TRAP_HANDLER);
    words(TRAP_HANDLER, trap_handler, ARRAY_LENGTH(trap_handler));
    run();
    expect("TRAP handler executions", checkpoints[0], 1);
    expect("RTE continuation executions", checkpoints[1], 1);
    expect("TRAP handler changed register", reg(M68K_REG_D6), 0xffffffffu);
    expect("TRAP continuation result", reg(M68K_REG_D0), 43);
    expect("TRAP instruction count", instructions, 6);

    prepare("line-f-rte", LINE_F, M68K_CPU_TYPE_68000,
        line_f, ARRAY_LENGTH(line_f), 6);
    m68k_write_memory_32(11 * 4, LINE_F_HANDLER);
    words(LINE_F_HANDLER, line_f_handler, ARRAY_LENGTH(line_f_handler));
    run();
    expect("line-F handler executions", checkpoints[0], 1);
    expect("line-F handler result", reg(M68K_REG_D7), 1);
    expect("line-F continuation result", reg(M68K_REG_D0), 42);
    expect("line-F status restored", reg(M68K_REG_SR), 0x2700);
    expect("line-F instruction count", instructions, 6);

    expect("all CPU witness instructions", total_instructions, 35);
    expect("all CPU reset checks", reset_checks, 4);
    puts("{\"schemaVersion\":1,\"mode\":\"cpu\",\"cpu\":\"68000\","
         "\"cases\":4,\"resetChecks\":4,\"instructions\":35,"
         "\"arithmetic\":{\"byteResult\":128,\"wordResult\":65535,\"ccr\":25},"
         "\"flow\":{\"result\":305419901,\"memory\":305419896,\"loopIterations\":3},"
         "\"trap\":{\"handlerExecutions\":1,\"result\":43},"
         "\"lineF\":{\"handlerExecutions\":1,\"result\":42},\"completed\":true}");
}

static void fpu_case(void)
{
    static const uint16_t program[] = {
        0x207c, 0x0000, DATA,     /* MOVEA.L #DATA,A0 */
        0x7011,                  /* MOVEQ #17,D0 */
        0x7219,                  /* MOVEQ #25,D1 */
        0xf200, 0x4000,          /* FMOVE.L D0,FP0 */
        0xf201, 0x4022,          /* FADD.L D1,FP0 */
        0xf202, 0x6000,          /* FMOVE.L FP0,D2 */
        0xf203, 0x6400,          /* FMOVE.S FP0,D3: IEEE 754 single 42.0 */
        0xf210, 0x6000,          /* FMOVE.L FP0,(A0) */
        0x60fe
    };
    prepare("68040-fpu", FPU, M68K_CPU_TYPE_68040,
        program, ARRAY_LENGTH(program), 0x1e);
    m68k_write_memory_32(DATA + 4, 0xdeadbeef);
    run();
    expect("FPU integer result", reg(M68K_REG_D2), 42);
    expect("FPU IEEE single result", reg(M68K_REG_D3), 0x42280000);
    expect("FPU memory conversion", m68k_read_memory_32(DATA), 42);
    expect("FPU memory guard", m68k_read_memory_32(DATA + 4), 0xdeadbeef);
    expect("FPU leaves integer condition codes", reg(M68K_REG_SR), 0x2700);
    expect("actual FPU instruction count", instructions, 9);
    puts("{\"schemaVersion\":1,\"mode\":\"fpu\",\"cpu\":\"68040\","
         "\"cases\":1,\"resetChecks\":1,\"instructions\":9,"
         "\"integerResult\":42,\"singleBits\":1109917696,\"memoryResult\":42,"
         "\"completed\":true}");
}

int main(int argc, char** argv)
{
    if (argc > 2 || (argc == 2 && strcmp(argv[1], "cpu") && strcmp(argv[1], "fpu")))
    {
        fprintf(stderr, "usage: %s [cpu|fpu]\n", argv[0]);
        return 2;
    }
    m68k_init();
    if (argc == 2 && !strcmp(argv[1], "fpu"))
        fpu_case();
    else
        cpu_cases();
    return 0;
}
