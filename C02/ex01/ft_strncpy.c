#include <stdio.h>
 char *ft_strncpy(char *dest, char *src, unsigned int n)
 {
        int i = 0;
        while (i < n && src[i])
        {
            dest[i] = src[i];
            i++;
        }
        return dest;
 }
 
 int main ()
 {
    char src[] = "hello bro";
    char dest[100];
    
    ft_strncpy(dest,src,100);
    printf ("dest = %s \n",dest);
 }