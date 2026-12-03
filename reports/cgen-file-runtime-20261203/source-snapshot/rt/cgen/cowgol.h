#ifndef COWGOL_CGEN_RUNTIME_H
#define COWGOL_CGEN_RUNTIME_H

#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <string.h>
#ifndef COWGOL_NO_POSIX
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <errno.h>
#endif

#if defined(__BYTE_ORDER__) && defined(__ORDER_BIG_ENDIAN__)
#if __BYTE_ORDER__ == __ORDER_BIG_ENDIAN__
#error "Sorry, cowgol cgen doesn't work on big endian machines yet."
#endif
#else
#if defined(__APPLE__)
#include <machine/endian.h>
#else
#include <endian.h>
#endif

#if BYTE_ORDER == BIG_ENDIAN
#error "Sorry, cowgol cgen doesn't work on big endian machines yet."
#endif
#endif

typedef uint8_t i1;
typedef uint16_t i2;
typedef uint32_t i4;
typedef uint64_t i8;

typedef int8_t s1;
typedef int16_t s2;
typedef int32_t s4;
typedef int64_t s8;

extern i8* __top;
extern i8* __himem;
extern i8* global_argv;

typedef union data data;
union data
{
	i8 i8;
	i4 i4[2];
	i2 i2[4];
	i1 i1[8];
	void* ptr;
};

/* cgen's 64-bit pointers need more room than the original 16-bit targets.
 * Keep the existing 4 MiB compiler default; embedded applications can choose
 * a smaller arena independently of the generated static workspace. */
#ifndef COWGOL_RAM_SIZE
#define COWGOL_RAM_SIZE 0x400000
#endif
#if COWGOL_RAM_SIZE < 8 || COWGOL_RAM_SIZE % 8 != 0
#error "COWGOL_RAM_SIZE must be a positive multiple of eight bytes."
#endif
static i8 ram[COWGOL_RAM_SIZE / 8];

i8* __lomem = (i8*) ram;
i8* __himem = (i8*) ((i1*)ram + sizeof(ram));
#ifdef COWGOL_NO_ARGS
/* argv.coh skips argv[0] before reading the first argument. Both slots
 * must exist even on firmware whose startup code provides no argv at all. */
static i8 empty_argv[2];
i8* global_argv = empty_argv;
#else
i8* global_argv;
#endif

extern void cmain(void);
#ifndef COWGOL_NO_MAIN
#ifdef COWGOL_NO_ARGS
int main(void)
{
    cmain();
    return 0;
}
#else
int main(int argc, const char* argv[])
{
	/* Remember that Cowgol is built for 64-bit systems, so we need
	 * to copy the argv array as we could be running on a 32-bit system. */

	global_argv = calloc(argc+1, sizeof(i8));
	if (!global_argv)
		return 1;
	for (int i=0; i<argc; i++)
		global_argv[i] = (i8)(intptr_t)argv[i];

    cmain();
    free(global_argv);
    global_argv = NULL;
    return 0;
}
#endif
#endif

#endif /* COWGOL_CGEN_RUNTIME_H */

