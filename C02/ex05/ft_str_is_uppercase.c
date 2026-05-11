#include <stdio.h>
int ft_str_is_uppercase(char *str)
{
    int i = 0;
    while (str[i]) 
    {
        if ((str[i] >= 'A' && str[i] <= 'Z') != 1)
        {
            return 0;
        }
        i++;
    }
    return 1;
}

int main ()
{
    printf ("%d",ft_str_is_uppercase("AD"));
}