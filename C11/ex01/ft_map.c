#include <stdlib.h>
// int f (int nb)
// {
//     return nb * 2;
// }
int *ft_map(int *tab, int length, int(*f)(int))
{
    int *res  = malloc (sizeof (int) * length);
    if (!res)
        return NULL;
    int i = 0 , j = 0;
    while (i < length)
        res[j++] = f(tab[i++]);

    return res;
}

// #include <stdio.h>
// int main ()
// {
//     int tab[] = {1,2,3,4,5,6,7};
//     int len = 7;
//     int *res = ft_map (tab,len,f);
//     int i = 0;
//     while (i < len)
//         printf ("%d ",res[i++]);
// }
