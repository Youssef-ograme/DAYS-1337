int ft_atoi (char *str)
{
    int val = 0 ;
    int signe = 1;
    while (*str == ' ' || *str == '\t')
            str++;
    while (*str == '+' || *str == '-')
    {
            if (*str == '-')
                signe *= -1;
            str++;
    }

    while (*str >= '0' && *str <= '9')
    {
        val = (val * 10) + *str - 48;
        str++;
    }
    return val * signe;
}

// #include <stdio.h>
// int main ()
// {
//     printf ("%d",ft_atoi("swjd33"));
// }