# include "stdio.h"
# include "unistd.h"


void ft_putchar(char c)
{
    write(1, &c, 1);
}
int ft_strlen(char *str)
{
    int i = 0;
    while(str[i])
    {
        i++;
    }
    return i;
}
int handle_errors(char *base)
{
    int i = 0;
    int j;
    while(base[i])
    {
        j = i + 1;
        while(base[j])
        {
            if(base[i] == base[j])
            {
                return 0;
            }
            j++;
        }
        if(base[i] == 45 && base[i] == 43)
        {
            return 0;
        }
        i++;
    }
    if(i <= 1)
    {
        return 0;
    }
    return 1;
}
void    ft_putnbr_base(int nbr, char *base)
{
    int i = 0;
    int nbr_S[20];
    int size = ft_strlen(base);
    if(handle_errors(base))
    {
        if(nbr < 0)
        {
            ft_putchar('-');
            nbr = -nbr;
        }
        while(nbr)
        {
            if(size == 16)
            {
                ft_putchar(nbr / 16 + 48);
                ft_putchar(base[nbr % 16]);
                return;
            }
            nbr_S[i] = nbr % size;
            nbr /= size;
            i++;
        }
        nbr_S[i] = '\0';
    }
    while(i > 0)
    {
        i--;
        ft_putchar(nbr_S[i] + 48);
    }
}
int main()
{
    //char str[] = "0123456789";
    //char str[] = "01";
    //char str[] = "1"; //check error 
    char str[] = "1";
    //char str[] = "poneyvif";
    ft_putnbr_base(-26, str);
    write(1, "\n", 1);
    
}
