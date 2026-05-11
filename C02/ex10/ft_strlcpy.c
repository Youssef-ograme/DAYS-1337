#include <stdio.h>
unsigned int ft_strlcpy (char *dest , char *src , unsigned int size)
{
    int j = 0;
    while (src[j])
    {
        j++;
    }
    unsigned int i = 0;
    while (i < size - 1 && src[i])
    {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
    return j;
}

int main ()
{
    char src[] = "hello my brother ";
    int size = 10;
    char dest[10];
    unsigned int res = ft_strlcpy(dest,src,size);
    printf ("lenths : %d \n",res);
    printf ("dest : %s",dest);
}