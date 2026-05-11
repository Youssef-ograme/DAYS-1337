#include <stdio.h>
int ft_atoi (char *str)
{
    int i= 0;

    while ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z') || (str[i] == '-'))
            i++;
    int res = 0;
    while (str[i] >= '0' && str[i] <= '9')
        res = (res * 10) + str[i++] - 48;
    return res;
}
