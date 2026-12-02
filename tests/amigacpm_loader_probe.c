/* Test the actual loader with dirty RAM, including its failure publication.
 * This file and its fixtures are original regression code under COPYING.
 * The production parser is included, not reimplemented in this probe.
 */
#include <setjmp.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static jmp_buf loader_exit;
static int exit_status;
static int deny_allocation;

static void probe_exit(int status)
{
    exit_status = status;
    longjmp(loader_exit, 1);
}

static void* probe_malloc(size_t size)
{
    return deny_allocation ? NULL : malloc(size);
}

#define main unused_amigacpm_main
#define exit probe_exit
#define malloc probe_malloc
#include "../tools/amigacpmemu/sim.c"
#undef malloc
#undef exit
#undef main

int main(int argc, char** argv)
{
    if (argc != 3 && argc != 4)
        return 2;
    deny_allocation = argc == 4 && strcmp(argv[3], "--deny-allocation") == 0;
    FILE* input = fopen(argv[1], "rb");
    if (!input)
        return 2;
    memset(g_ram, 0xa5, sizeof(g_ram));
    if (setjmp(loader_exit) != 0)
    {
        fclose(input);
        for (size_t i = 0; i < sizeof(g_ram); ++i)
        {
            if (g_ram[i] != 0xa5)
            {
                fprintf(stderr, "loader changed guest RAM before rejection at %zu\n", i);
                return 2;
            }
        }
        puts("RAM_UNCHANGED");
        return exit_status == EXIT_FAILURE ? EXIT_FAILURE : 2;
    }
    load_program(input);
    fclose(input);
    FILE* snapshot = fopen(argv[2], "wb");
    if (!snapshot)
        return 2;
    int ok = fwrite(g_ram, 1, sizeof(g_ram), snapshot) == sizeof(g_ram);
    if (fclose(snapshot) != 0)
        ok = 0;
    if (!ok)
        return 2;
    puts("LOAD_COMPLETE");
    return 0;
}
