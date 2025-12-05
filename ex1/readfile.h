#ifndef __READFILE_H__
#define __READFILE_H__

#include <stdlib.h>
#include <stdio.h>

int readfile(const char *path, char **buf, size_t *len );
void free_buf( char* buf );


#endif // __READFILE_H__