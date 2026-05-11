#include <stdio.h>
int return_val (char c , char *base)
{
    int i = 0;
    while (base[i])
    {
        if (base[i] == c)
        {
            return i;
        }
        i++;
    }
    return -1;
}


int ft_strlen (char *str)
{
    int i = 0;
    while (str[i])
    {
        i++;
    }
    return i;
}

int print_val (char *str , char *base)
{
    int val ;
    int res = 0;
    int size = ft_strlen(base);
    int signe = 1;
    int i = 0;
    while (str[i] == '+' || str[i] == '-')
    {
        if (str[i] == '-')
        {
            signe = signe * -1;
        }
        i++;
    }

    while (str[i])
    {
        val = return_val(str[i],base);
        res = (res * size) + val;
        i++;
    }
    return signe * res;
}

int main ()
{
    int som = print_val ("---1","0123456789abcdef");
    printf ("%d",som);
}