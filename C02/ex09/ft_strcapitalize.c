#include <stdio.h>
char *ft_strcapitalize(char *str)
{     
    int i = 0;
    int new_world = 1;
    while (str[i])
    {
        if ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= '0' && str[i] <= '9'))
        {
            if ((str[i] >= 'a' && str[i] <= 'z') && new_world == 1)
            {
                str[i] -= 32;
            }
            else if ((str[i] >= 'A' && str[i] <= 'Z') && new_world != 1)
            {
                str[i] += 32;
            }
            new_world = 0;
        }
        if (!((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= '0' && str[i] <= '9')))
        {
            new_world = 1;
        }
        i++;
    }
    return str;
}

int main ()
{
    char str[100] = "saLut, comment tu vas ? 42mots quarante-deux; cinquante+et+un";
    printf ("%s",ft_strcapitalize(str));
}
