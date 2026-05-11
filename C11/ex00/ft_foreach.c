#include <unistd.h>
void ft_putchar (char c)
{
    write (1,&c,1);
}
// -1
#include <limits.h>
void ft_putnbr (int nb)
{
    long nbr = nb;
    if (nbr < 0)
    {
        ft_putchar ('-');
        nbr = -nbr;
    }

    if (nbr > 9)
        ft_putnbr((int)(nbr / 10));
    ft_putchar ((nbr % 10) + 48);
}

void ft_foreach(int *tab, int length, void(*f)(int))
{
    int i = 0;
    while (i < length)
        f(tab[i++]);

}

int main ()
{
    int tab[6] = {1,22,33,43,53,181};
    ft_foreach (tab,6,&ft_putnbr);
}