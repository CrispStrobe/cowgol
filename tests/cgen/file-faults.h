/* Test-only file-service boundary. Include after cowgol.h so the native
 * declarations retain their real names and only generated calls are redirected. */
#ifndef COWGOL_CGEN_FILE_FAULTS_H
#define COWGOL_CGEN_FILE_FAULTS_H

#include <sys/types.h>
#include <stddef.h>

void cgen_file_begin(unsigned mode, unsigned length);
unsigned cgen_file_calls(unsigned writes, unsigned closes);
unsigned cgen_file_close_error(void);
ssize_t cgen_file_pwrite(int fd, const void *bytes, size_t count, off_t offset);
int cgen_file_close(int fd);

#define pwrite cgen_file_pwrite
#define close cgen_file_close

#endif
