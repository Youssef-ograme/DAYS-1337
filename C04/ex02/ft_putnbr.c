#include <unistd.h>
void ft_putchar (char c)
{
    write (1,&c,1);
}

void ft_putnbr (int nb)
{
    // -
    unsigned int nbr = nb;
    if (nb == -2147483648)
    {
        ft_putchar('-');
        ft_putchar('2');
        ft_putnbr(147483648);
        return ;
    }
    if (nb < 0)
    {
        ft_putchar('-');
        nbr = -nb;
    }

    if (nbr > 9)
    {
        ft_putnbr(nbr / 10);
    }
    ft_putchar((nbr % 10) + 48);
}

int main ()
{
    ft_putnbr(-2147483648);
}