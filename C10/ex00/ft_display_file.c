#include <unistd.h>
#include <fcntl.h>
void ft_display_file (char *file)
{
    char buffer[30000];
    int fd = open(file,O_RDONLY);
    if (fd == -1)
    {
        write (1,"Cannot read file.",17);
        return;
    }
    while (read(fd,buffer,sizeof(buffer)) > 0)
        write (1,buffer,1);
}
