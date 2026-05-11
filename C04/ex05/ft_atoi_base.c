#include <stdio.h>
int ft_strlen (char *str)
{
    int i = 0;
    while (str[i])
    {
        i++;
    }
    return i;
}

int return_val (char c, char *base)
{
    int i = 0;
    while (base[i])
    {
        if (base[i] == c)
            return i;
        i++;
    }
    return -1; 
}

int is_valide (char *base)
{
    int i = 0;
    int j ;
    int size = ft_strlen(base);
    if (size < 2 || base[0] == '\0')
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
            else if (base[j] == '-' || base[j] == '+')
            {
                return 1;
            }
            j++;
        }
        i++;
    }
    return 0;
}

int ft_atoi_base (char *str , char *base)
{
    int val ; 
    int res = 0 ;
    int size = ft_strlen(base);
    if (is_valide(base))
    {
        return 0;
    }
    int i = 0;
    int signe = 1;
    while (str[i] == '-' || str[i] == '+')
    {
        if (str[i] == '-')
        {
            signe = signe * -1;
        }
        i++;
    }

    while (str[i])
    {
        val = return_val(str[i],base);
        res = (res * size) + val;
        i++;
    }
    return signe * res;
}
int main ()
{
    printf (" %d",ft_atoi_base("A","0123456789ABCDEF"));
}
