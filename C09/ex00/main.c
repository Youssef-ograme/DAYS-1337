#include "libft.h"
#include <stdio.h>
int main ()
{
    char str[] = "hello youssef ";
    int a = 5;
    int b = 6;
    ft_swap (&a,&b);
    ft_putchar ('x');
    ft_putchar ('\n');
    printf ("length : %d \n",ft_strlen(str));
    ft_putchar('\n');
    ft_putstr(str);
    printf ("\na = %d and b = %d \n",a,b);
}