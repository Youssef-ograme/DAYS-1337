#include "ft_stock_str.h"
#include <unistd.h>
struct s_stock_str *ft_strs_to_tab(int ac, char **av);
void ft_putchar (char c)
{
    write (1,&c,1);
}
void ft_putnbr (int nbr)
{
    if (nbr == -2147483648)
    {
        ft_putchar('-');
        ft_putchar('2');
        ft_putnbr(147483648);
        return ;
    }
    if (nbr < 0)
    {
        nbr = -nbr;
    }
    if (nbr > 9)
    {
        ft_putnbr(nbr / 10);
    }
    ft_putchar((nbr % 10) + 48);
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

void ft_show_tab(struct s_stock_str *par)
{
    int i = 1;
   while (par[i].str != NULL)
   {
        ft_putnbr(par[i].size);
        ft_putchar('\n');
        ft_putstr(par[i].str);
        ft_putchar('\n');
        ft_putstr(par[i].copy);
        ft_putchar('\n');
        i++;
   }
}

int main (int argc , char **argv)
{
    t_stock_str *par;
    par = ft_strs_to_tab(argc,argv);
    ft_show_tab(par);
}