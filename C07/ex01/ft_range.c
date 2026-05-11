#include <stdlib.h>
#include <stdio.h>
int     *ft_range(int min, int max)
{
    if (min >= max)
    {
        return NULL;
    }
    int size = max - min;
    
    int *tab = malloc (size * sizeof (int));
    if (tab == NULL)
    {
        return NULL;
    }
    int i = 0;
    while (i < size)
    {
        tab[i] = min;
        i++;
        min++;
    }
    return tab;
}

int main ()
{
    int min = -5;
    int max = 5;
    int size = max - min;
    int *tab = ft_range(min,max);
    int i = 0;
    while (i < size)
    {
        printf ("%d",tab[i]);
        i++;
    }
    free(tab);
}