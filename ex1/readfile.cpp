#include "readfile.h"

int readfile(const char *path, char **buf, size_t *len )
{
    if( buf == NULL || len == NULL ) return -1;
    *len = 0;

    FILE *f = fopen( path, "r+" );
    if( f == NULL ) return -2;

    fseek( f, 0, SEEK_END );
    size_t len_file = ftell(f);
    fseek( f, 0, SEEK_SET );

    *buf = (char*)malloc(len_file+1);
    if( *buf == NULL )
    {
        fclose(f);
        return -3;
    }

    int n = fread( *buf, len_file, 1, f );
    fclose(f);
    (*buf)[len_file] = 0;
    if( n != 1 )
    {
        free( *buf );
        return -4;
    }

    *len = len_file;
    return 0;
}

void free_buf( char* buf )
{
    free((void*)buf);
}