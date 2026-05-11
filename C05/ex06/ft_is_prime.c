#include <stdio.h>
int ft_is_prime(int nb)
{
    if (nb == 2)
    {
        return 1 ;
    }
    
    int i = 2;
    while (i * i <= nb)
                   
    {
        if (nb % i == 0)
        {
            return 0;
        }
        i++;
    }
    return 1;
}
int main ()
{
    printf ("%d",ft_is_prime(4));
}