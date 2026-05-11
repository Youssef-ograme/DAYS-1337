#include <unistd.h>
void ft_putchar (char c)
{
    write (1,&c,1);
}

void ft_print_comb(void)
{
    int i = '0';
    int j ;
    int k ;
    while (i <= '7')
    {
        j = i + 1;
        while (j <= '8')
        {
            k = j + 1;
            while (k <= '9')
            {
                ft_putchar (i);
                ft_putchar (j);
                ft_putchar (k);
                if (i != '7')
                {
                    ft_putchar(',');
                    ft_putchar(' ');
                }
                k++;
            }
            j++;
        }
        i++;
    }
}

int main ()
{
    ft_print_comb();
}