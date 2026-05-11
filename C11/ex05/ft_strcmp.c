int ft_strcmp (char *s1 , char *s2)
{
    while (*s1 && *s2)
    {
        if (*s1 != *s2)
            return *s1 - *s2;
        s1++;
        s2++;
    }
    return *s1 - *s2;    
}
// #include <stdio.h>
// int main ()
// {
//     char s1[] = "w";
//     char s2[] = "a";
//     printf ("%d",ft_strcmp(s1,s2));
// }