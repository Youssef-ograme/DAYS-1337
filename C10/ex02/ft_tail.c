#include <unistd.h>
#include <errno.h>
#include <string.h>
#include <fcntl.h>
void put_error (char *s);
// tail: cannot open 'jhjd' for reading: No such file or directory
void ft_tail (char *file , int n , int boom)
{
    char buffer[30000];
    int fd = open (file , O_RDONLY);
    if (fd == -1)
    {
        put_error ("ft_tail: ");
        put_error ("cannot open '");
        put_error (file);
        put_error ("' for reading: ");
        put_error (strerror(errno));
        write (1,"\n",1);
        return;
    }
    
    int res;
    int total = 0;
    while ((res = read(fd,buffer,sizeof(buffer))) > 0)
            total = res;
    int i = total - 1;
    int line = 0;
    // #include <stdio.h> 
    //         printf ("-->%d\n",n);
    while (i >= 0 && line <= n)
                if (buffer[i--] == '\n')
                        line++;
    // printf("i = %d\n", i);
    // printf("total = %d\n", total);
    // printf("line = %d\n", line);
    // printf("buffer[i] = %c\n", buffer[i]);
    // printf("buffer[i+1] = %c\n", buffer[i + 1]);
    
    if (!boom)
    {
        if (n <= total)
            write (1,buffer + (total - n),n);
        else if (n > total)
            write (1,buffer,total);
    }
    else 
            write(1, buffer + i + 2, total - i - 2);
    close(fd);
}