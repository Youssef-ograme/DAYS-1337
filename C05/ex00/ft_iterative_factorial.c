#include <stdio.h>
int ft_iterative_factorial(int nb)
{
    int i = 0;
    int res =  1;
    while (nb > 0)
    {
        res = res * nb;
        nb--;
    }
    return res;
}

int main ()
{
    printf ("%d",ft_iterative_factorial(5));
}