#include <stdio.h>
int ft_swap(int *a , int *b)
{
    int temp;
    temp = *a ;
    *a = *b;
    *b = temp;
}

void ft_sort_int_tab(int *tab, int size)
{
    int i = 0;
    while (i < size)
    {
        int j = 0;
        while (j < size)
        {
            if (tab[i] < tab[j])
            {
                ft_swap(&tab[i],&tab[j]);
            }
            j++;
        }
        i++;
    }
}

int main ()
{
    int size = 5;
    int tab[5] = {0,33,22,10,4};
    ft_sort_int_tab(tab,size);
    int i = 0;
    while (i < size)
    {
        printf ("%d ",tab[i]);
        i++;
    }
}