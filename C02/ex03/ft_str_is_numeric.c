#include <stdio.h>
 int ft_str_is_numeric(char *str)
 {
    int i = 0 ;
    while (str[i])
    {
        if ((str[i] >= '0' && str[i] <= '9') != 1)
        {
            return 0;
        }
        i++;
    }
    return 1 ;
 }
 int main ()
 {
    printf (" is numeric : %d ",ft_str_is_numeric("1d23"));
 }
