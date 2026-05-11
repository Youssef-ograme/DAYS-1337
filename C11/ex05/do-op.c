int ft_atoi (char *str);
int ft_strcmp (char *s1 , char *s2);
void ft_putnbr (int nb);
void ft_putchar (char c);
void ft_putstr (char *str);
void ft_do_op (char *nbr_1 , char *op , char *nbr_2)
{
    int nbr1 = ft_atoi(nbr_1);
   
    int nbr2 = ft_atoi(nbr_2);
    int res;
    int don = 0;
    if (ft_strcmp (op,"+") == 0)
    {
        res = nbr1 + nbr2;
        don = 1;
    }
    else if (ft_strcmp (op,"/") == 0)
    {
        if (nbr2 == 0)
        {
            ft_putstr("Stop : division by zero \n");
            return;
        }
        else 
            res = nbr1 / nbr2;
        don = 1;
    }

    else if (ft_strcmp (op,"%") == 0)
    {
        if (nbr2 == 0)
        {
            ft_putstr("Stop : modulo by zero \n");
            return;
        }
        else
            res = nbr1 % nbr2;
        don = 1;
    }

    else if (ft_strcmp (op,"*") == 0)
    {
        res = nbr1 * nbr2;  
        don = 1;   
    }
    else if (ft_strcmp (op,"-") == 0)
    {
        res = nbr1 - nbr2; 
        don = 1;
    }
    if (don == 0)
    {
        ft_putchar ('0');
        ft_putchar ('\n');
        return;
    }

    ft_putnbr (res);
    ft_putchar ('\n');

}

int main (int ac , char**av)
{
    if (ac == 4)
    {
        ft_do_op(av[1],av[2],av[3]);
    }
}