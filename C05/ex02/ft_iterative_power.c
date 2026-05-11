#include <stdio.h>
int ft_iterative_power(int nb, int power)
{
    int i = 0;
    int res = 1;
    while (i < power)
    {   
        res = res * nb;
        i++;
    }
    return res;
}

int main ()
{
    printf ("%d",ft_iterative_power(5,5));
}