
#include <unistd.h>

void ft_putchar(char c)
{
    write (1,&c,1);
}

void ft_putstr(char *str)
{
    int i = 0;
    while (str[i])
    {
        ft_putchar(str[i]);
        i++;
    }
}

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

void ft_swap (char **arr1 , char **arr2)
{
   char *temp;
   temp = *arr1;
   *arr1 = *arr2;
   *arr2 = temp;
}

void ft_sort(char *arr[] , int size)
{
    //banana apple cherry date

    int i = 0;
    int j ;
    while (i < size - 1)
    {
        j = 0;
        while (j < size - 1 - i)
        {
            if (ft_strcmp(arr[j],arr[j + 1]) > 0)
            {
                ft_swap(&arr[j],&arr[j + 1]);
            }
            j++;
        }
        i++;
    }
}
#include <stdio.h>
int main(int argc , char *argv[])
{
    if (argc > 1)
    {
        ft_sort(argv + 1, argc - 1);
        int i = 1;
        while(i < argc)
        {
            ft_putstr(argv[i]);
            ft_putchar('\n');
            i++;
        }
    }
}
