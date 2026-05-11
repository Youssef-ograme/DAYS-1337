#include <unistd.h>
#include <errno.h>
#include <fcntl.h>
#include <string.h>

void put_error(char *s);

void ft_cat(char *file)
{
    char buffer[30000];
    int fd = open(file, O_RDONLY);
    if (fd == -1)
    {
        put_error("ft_cat: ");
        put_error(file);
        put_error(": ");
        put_error(strerror(errno));
        return;
    }
    int res;
    while ((res = read(fd, buffer, sizeof(buffer))) > 0)
        write(1, buffer, res);
    close(fd);
}

