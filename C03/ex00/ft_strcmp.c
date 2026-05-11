#include <stdio.h>
int ft_strcmp (char *s1 , char *s2)
{
    int i = 0;
    int j = 0;
    while (s1[i] , s2[j])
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
    char s1[] = "ABZ";
    char s2[] = "ABA";
    int res = ft_strcmp(s1,s2);
    printf ("%d",res);
}