#include <unistd.h>
void ft_tail (char *file , int nb , int bom);
void put_error (char *s);
int ft_atoi (char *str);
int check (char c);
int main (int ac , char *av[])
{
    if (ac == 3 && av[1][0] == '-' && av[1][1] == 'c')
    {
        if (!check(av[1][2]))
        {
            put_error ("ft_tail");
            put_error (": invalid number of bytes: ‘");
            put_error (av[2]);
            put_error ("’");
            write (1,"\n",1);
        }
        else if (check(av[1][2]))
            ft_tail (av[2],ft_atoi(av[1]),0);
    }
    else if (ac == 4 && av[1][0] == '-' && av[1][1] == 'c')
        ft_tail (av[3],ft_atoi(av[2]) , 0);
    else if (ac == 2)
        ft_tail (av[1],10 , 1);
}