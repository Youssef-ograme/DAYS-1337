#include <stdio.h>
void ft_rev_int_tab(int *tab, int size)
{
    int i = 0;
    int temp;
    while (i < size / 2)
    {
        temp = tab[i];
        tab[i] = tab[size - i - 1];
        tab[size - i - 1] = temp;
        i++;
    }
}

int main ()
{
    int tab[5] = {11,22,33,44,55};
    int size = 5;
    ft_rev_int_tab(tab,size);
    int i = 0;
    while (i < size)
    {
        printf ("%d ",tab[i]);
        i++;
    }
}