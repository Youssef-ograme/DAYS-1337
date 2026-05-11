#include <unistd.h>
#include <stdio.h>
void ft_putchar (char c)
{
    write (1,&c,1);
}

int     main (int argc , char *argv[])
{
    if (argc > 1)
    {
        int j = 1;
        while (j <= argc - 1)
        {
            int i = 0;
            while (argv[j][i])
            {
                ft_putchar(argv[j][i]);
                i++;
            }
                ft_putchar ('\n');
            j++;
        }
        
    }
    return (0);
}