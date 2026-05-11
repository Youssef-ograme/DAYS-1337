#include <stdio.h>
int is_prime (int nb)
{
    int i = 2;
    if (nb == 2)
    {
        return 1;
    }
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

int ft_find_next_prime(int nb)
{
    int i = 0;
    while (i <= nb)
    {
        nb = nb + 1;
        if (is_prime(nb) != 0)
        {
            return nb;
        }
        i++;
    }
}

int main ()
{
    printf ("%d",ft_find_next_prime(90));
}