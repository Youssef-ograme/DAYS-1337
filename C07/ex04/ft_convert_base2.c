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

int check_val (char *base , char c)
{
    int i = 0;
    while (base[i])
    {
        if (c == base[i])
        {
            return i;
        }
        i++;
    }
    return -1;
}

int count_digits (int nbr , int base_len)
{
    
    if (nbr == 0)
    {
        return 1;
    }
    int count = 0;
    while (nbr > 0)
    {
        nbr = nbr / base_len;
        count++;
    }
    return count;
}

int is_valide (char *base, int size)
{
    // 012345678-9abc+def
    if (size < 2 || base[0] == '\0')
    {
        return 1;
    }

    int i = 0;
    int j ;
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