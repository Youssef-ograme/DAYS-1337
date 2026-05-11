// #include <stdio.h>
// int f (char *str)
// {
//     return (str[0] == 'h') ? 1 : 0;
// }

int ft_count_if(char **tab, int length, int(*f)(char*))
{
    int i = 0;
    int count = 0;
    while (i < length)
        if (f(tab[i++]))
            count++;
    return count;
}

// int main ()
// {
//     char *str[] = {"hello","hi","okak"};
//     int length = 3;
//     printf ("%d",ft_count_if(str,length,f));
// }