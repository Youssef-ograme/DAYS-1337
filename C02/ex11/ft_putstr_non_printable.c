#include <unistd.h>
void ft_putchar (char c)
{
    write (1,&c,1);
}

void ft_putstr_non_printable(char *str)
{
    char arr[16] = "0123456789abcdef";
    int i = 0;
    while (str[i])
    {
        if (str[i] >= 7 && str[i] <= 13)
        {
            ft_putchar('\\');
            ft_putchar((str[i] / 16) + 48);
            ft_putchar(arr[str[i] % 16]);
        }
        else
        {
            ft_putchar(str[i]);
        }
        i++;
    }
}

int main ()
{
    char str[20] = "Coucou\atu vas bien ?";
    ft_putstr_non_printable(str);
}