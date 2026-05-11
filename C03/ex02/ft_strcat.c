#include <stdio.h>
char *ft_strcat (char *dest , char *src)
{
    int i = 0;
    while (dest[i])
    {
        i++;
    }
    int j = 0;
    while (src[j])
    {
        dest[i] = src[j];
        i++;
        j++;
    }
    dest[i] = '\0';
    return dest;
}

int main ()
{
    char src[] = "brother I love you ";
    char dest[40] = "hello hh ";
    ft_strcat(dest,src);
    printf ("%s",dest);;
}