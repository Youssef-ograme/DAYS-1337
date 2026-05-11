#include <stdio.h>
char *ft_strlowcase(char *str)
{
    int i = 0;
    while (str[i])
    {
        if (str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] = str[i] + 32;
        }
        i++;
    }
    return str;
}

int main ()
{
    char str[30] = "HELP";
    printf ("%s",ft_strlowcase(str));
}