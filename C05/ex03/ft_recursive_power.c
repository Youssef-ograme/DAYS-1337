#include <stdio.h>
int ft_recursive_power(int nb, int power)
{
    // 5 5 
    // 5 4 
    // 5 3 
    // 5 2
    // 5 1

    if (power == 0)
    {
        return 1;
    }
    else 
    {
        return nb * ft_recursive_power(nb , power - 1);
    }
}

int main ()
{
    printf ("%d",ft_recursive_power(5,5));
}