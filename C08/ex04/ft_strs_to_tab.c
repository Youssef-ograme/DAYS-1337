#include <stdio.h>
#include <stdlib.h>
typedef struct s_stock_str
{
    int size;
    char *str;
    char *copy;
} t_stock_str;

int ft_strlen(char *str)
{
    int i = 0;
    while (str[i])
    {
        i++;
    }
    return i;
}

char *str_cpy (char *av , int size)
{
    char *str = malloc ((size + 1) * sizeof(char));
    if (str == NULL)
    {
        return NULL;
    }
    int i = 0;
    while (i < size)
    {
        str[i] = av[i];
        i++;
    }
    str[i] = '\0';
    return str;
}

struct s_stock_str *ft_strs_to_tab(int ac, char **av)
{
    t_stock_str *tab;
    tab = malloc ((ac + 1) * sizeof(t_stock_str));
    int i = 0;
    while (i < ac)
    {
        tab[i].size = ft_strlen(av[i]);
        tab[i].str = av[i];
        tab[i].copy = str_cpy(av[i],tab[i].size);
        i++;
    }
    tab[i].copy = 0;
    return tab;
}