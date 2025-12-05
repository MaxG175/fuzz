#include <stdio.h>
#include <memory.h>
#include <stdlib.h>
#include <string.h>
#include "readfile.h"


int main(int argc, char *argv[])
{
    char buf[256];
    int num = 0;

    printf("Ex1 -- hello!\n");

    memset(buf, 0, sizeof(buf));

    char *data;
    size_t len;
    int rc = -1;
    
    if( argc >= 2 )
    {
        printf("open file: %s\n", argv[1] );
        rc = readfile( argv[1], &data, &len );
    }

    if( !rc )
    {
        //num = atoi( data );
        num = strtol(data, NULL, 10);
    }

    if( num == 0x23459abd )
    {
        printf("1\n");
        memset(buf, 0, 1024);
    }
    else if( num == 333 )
    {
        printf("2\n");
        memset(buf, 0, 257);
    }

    if( !rc ) free_buf(data);
    printf("Ex1 -- goodbye!\n");
    return 0;   
}