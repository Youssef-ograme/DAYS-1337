#include <stdio.h>

int ft_strlen (char *str)
{
    int i = 0;
    while (str[i])
    {
        i++;
    }
    return i;
}

unsigned int ft_strlcat (char *dest , char *src , unsigned int size)
{
    unsigned int len_dest = ft_strlen(dest);
    unsigned int len_src = ft_strlen(src);

    int i = len_dest;
    unsigned int j = 0;
    if (size <= len_dest)
    {
        return size + len_src;
    }

    while (src[j] && i < size - 1)
    {
        dest[i] = src[j];
        i++;
        j++;
    }
    dest[i] = '\0';
   return len_dest + len_src;
}

int main ()
{
    char dest[20] = "hello";
    char src[] = "brother";
    printf ("size : %u\n",ft_strlcat(dest,src , 6));
    printf ("dest : %s",dest);
}