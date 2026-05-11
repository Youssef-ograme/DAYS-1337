#include <stdio.h>
int ft_strncmp (char *s1 , char *s2 , unsigned int n)
{
    int i = 0;
    int j = 0;
    while (i < n)
    {
        if (s1[i] != s2[j])
        {
            return (s1[i] - s2[j]);
        }
        i++;
        j++;
    }
    return (s1[i] - s2[j]);
}

int main ()
{
    char s1[] = "ABA";
    char s2[] = "ABZ";
    int res = ft_strncmp (s1,s2,2);
    printf ("%d",res);
}