// #include <stdio.h>
// int f (char *str)
// {
//     return (str[0] == 'a')? 1 : 0;
// }

int ft_any(char **tab, int(*f)(char*))
{
    while (*tab)
    {
        if (f(*tab) == 1)
            return 1;
        tab++;
    }
    return 0;
}
// int main ()
// {
//     char *str[] = {"ello","brother"," love you",NULL};
//     printf ("%d",ft_any (str,&f));
// }