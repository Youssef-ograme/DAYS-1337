void ft_putchar (char c);
void ft_putnbr (int nb)
{
    long nbr = nb;
    if (nb < 0)
    {
        ft_putchar ('-');
        nbr = -nbr;
    }
    if (nbr > 9)
        ft_putnbr ((int) (nbr / 10));
    ft_putchar ((nbr % 10) + 48);
}
