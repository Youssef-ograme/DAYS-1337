#include <unistd.h>
void put_error (char *s)
{
    while (*s)
        write (2,s++,1);
}