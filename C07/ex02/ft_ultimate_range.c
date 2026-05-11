#include <stdio.h>
#include <stdlib.h>
int ft_ultimate_range(int **range, int min, int max)
{
    int size = max - min ;
    int *tab = malloc (size * sizeof(int));
    int i = 0;
    while (i < size)
    {
        tab[i] = min;
        min++;
        i++;
    }
    *range = tab;
    printf ("%p \n",tab);
    return size;
}
int main ()
{
    int *range;
    int size = ft_ultimate_range(&range , 2 , 5);
    printf ("size %d \n",size);
    int i = 0;
    while (i < size)
    {
        printf ("%d",range[i]);
        i++;
    }
    
}