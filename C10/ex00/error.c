#include <unistd.h>
void error (char *bug)
{
    while (*bug)
        write (1,bug++,1);
}