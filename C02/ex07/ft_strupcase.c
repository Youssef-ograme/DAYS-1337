#include <stdio.h>
char *ft_strupcase(char *str)
{
    int i = 0;
    while (str[i])
    {
        if ((str[i] >= 'a' && str[i] <= 'z') == 1)
        {
            str[i] -= 32;
        }
        i++;
    }
    str[i] = '\0';
    return str;
}

int main ()
{
    char str[10] = "hello";
    printf ("%s",ft_strupcase(str));
}
