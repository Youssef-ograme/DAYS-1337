#include <unistd.h>
int ft_strlen (char *str)
{
    int i = 0;
    while (str[i])
    {
        i++;
    }
    return i;
}

void ft_putchar(char c)
{
    write (1,&c,1);
}

int is_valide (char *base)
{
    int i = 0;
    int j;
    int size = ft_strlen (base);
    if (base[0] == '\0' || size <= 1)
    {
        return 1;
    }
    while (base[i])
    {
        j = i + 1;
        while (base[j])
        {
            if (base[i] == base[j])

            {
                return 1;
            }
            else if (base[j] == '+' || base[j] == '-')
            {
                return 1;
            }
            j++;
        }
        i++;
    }
    return 0;
}

void ft_putnbr_base(int nbr, char *base)
{
    int size = ft_strlen (base);
    if (is_valide(base))
    {
        return ;
    }
    long nb = nbr;
    if (nbr < 0)
    {
        ft_putchar('-');
        nb = -nb;
    }
    if (nb >= size)
    {
        ft_putnbr_base (nb / size , base);
    }
    ft_putchar(base[nb % size]);
}

int main ()
{
    ft_putnbr_base(-26,"0123456789ABCDEF");
}