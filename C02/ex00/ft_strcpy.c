#include <stdio.h>

char *ft_strcpy(char *dest, char *src)
{
    int i = 0;
    while (src[i])
    {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
    return dest;
}
int main ()
{
    char src[] = "hello bro";
    char dest[100];
    
    ft_strcpy(dest,src);
    printf ("dest = %s \n",dest);
}