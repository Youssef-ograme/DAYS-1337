#include <stdio.h>
char *ft_strstr (char *str , char *to_find)
{
    if (to_find[0] == '\0')
    {
        return str;
    }

    int i = 0;
    while (str[i])
    {
        int j = 0;
        while (str[i + j] && to_find[j] && str[i + j] == to_find[j])
        {
            j++;
        }

        if (to_find[j] == '\0')
        {
            return &str[i];
        }
        i++;
    }
    return NULL;
}

int main ()
{
    char str[] = "hello my brother ";
    char to_find[] = "o";
    printf ("%s",ft_strstr(str,to_find));
}