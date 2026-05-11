#include <stdio.h>
int ft_atoi (char *str)
{
    int i = 0;
    int signe = 1;
    int degits ;
    int som = 0;
    while (str[i] == ' ' || str[i] == '\t')
    i++;
    while (str[i] == '+' || str[i] == '-')
    {
        if (str[i] == '-')
        {
            signe = signe * -1;
        }
        i++;
    }

    while (str[i] >= '0' && str[i] <= '9')
    {
        degits = str[i] - 48;
        som = (som * 10) + degits;
        i++;
    }
    return som * signe;
}

int main ()
{
    printf ("%d",ft_atoi("      ---+--+1234ab567"));
}