// int f (int a , int b)
// {
//     int res = a - b;
//     return (res <= 0) ? -1 : 0;
// }

int ft_is_sort(int *tab, int length, int(*f)(int, int))
{
    int i = 0;
    while (i < length)
    {
        if (f(tab[i],tab[i + 1]) == 0)
            return 0;
        i++;
    }
    return 1;
}


// #include <stdio.h>
// int main ()
// {
//     int tab[] = {1,2,3,4,5,6,7,9,8,10};
//     printf ("%d",ft_is_sort(tab,10,&f));
// }