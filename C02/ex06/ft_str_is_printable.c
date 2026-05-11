#include <stdio.h>
int ft_str_is_printable(char *str)
{
    int  i = 0;
    while (str[i])
    {
        if ((str[i] >= 32 && str[i] <= 126) != 1)
        {
            return 0;
        }
        i++;
    }
    return 1;
}

int main ()
{
    printf ("%d",ft_str_is_printable("hel\alo"));
}