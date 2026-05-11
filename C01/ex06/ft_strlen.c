#include <stdio.h>
int ft_strlen(char *str)
{
    int i = 0 ;
    while (str[i])
    {
        i++;
    }
    return i;
}

int main ()
{
    char str[] = "hello bro";
    int size = ft_strlen(str);
    printf ("size : %d \n",size);
}