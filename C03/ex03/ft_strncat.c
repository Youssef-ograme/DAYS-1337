#include <stdio.h>
char *ft_strncat (char *dest , char *src , unsigned int nb)
{
    int i = 0;
    int j = 0;
    while (dest[i])
    {
        i++;
    }
    while (j < nb && src[j])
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
    ft_strncat(dest,src,10);
    printf ("%s",dest);
}