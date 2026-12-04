#include <stdlib.h>
#include <string.h>

void *extension_alloc(void)
{
    return calloc(1, 32);
}

void extension_release(void *pointer)
{
    free(pointer);
}

unsigned char extension_write(void *pointer)
{
    memset(pointer, 42, 32);
    return ((unsigned char *)pointer)[31];
}
