#include <stdio.h>
#include <stdlib.h>
int ft_strlen (char *str);
int check_val (char *base, char c);
int is_valide (char *base , int size);
int count_digits (int nbr , int base_to);
int ft_atoi_base (char *nbr , char *base)
{
    int size = ft_strlen (base);
    int val;
    int res = 0;
    int i = 0;
    int signe = 1;
    
    while (nbr[i] == ' ' || nbr[i] == '\t')
    {
        i++;
    }

    while (nbr[i] == '-' || nbr[i] == '+')
    {
        if (nbr[i] == '-')
        {
            signe *= -1;
        }
        i++;
    }

    while (nbr[i])
    {
        val = check_val(base,nbr[i]);
        res = (res * size) + val;
        i++;
    }

    return signe * res;
}

char *ft_convert_base(char *nbr, char *base_from, char *base_to)
{
    int n = ft_atoi_base(nbr,base_from);
    int size_to = ft_strlen(base_to);
    int size_from = ft_strlen(base_from);
    int nb ;
    int signe;
    if ((is_valide(base_from,size_from)) || (is_valide (base_to,size_to)))
    {
        return NULL;
    }
    if (n < 0)
    {
        nb = -n;
        signe = 1;
    }
    else
    {
        signe = 0;
        nb = n ;
    }
    int count = count_digits (nb,size_to);
    char *stack = malloc (((count + 1) + signe) * sizeof (char));
    if (!stack)
     return NULL;
    stack[signe + count] = '\0';
    //     stack [3] = '\0'
    
    while (count > 0)
    //     count = 2
    {
        stack[(count + signe) - 1] = base_to[nb % size_to];
        //      2 + 1 = 3 - 1 
        //        stack [2] = base[10 % 16]
        nb = nb / size_to;

        count--;
    }
    if (signe == 1)
    {
        stack[0] = '-';
    }
    return stack;
}

int main ()
{
   
    char *res0 = ft_convert_base("-1010","01","0123456789abcdef");
    char *res1 = ft_convert_base("-10","123456789","01");
    char *res2 = ft_convert_base("-1010","01","0123+456789");
    char *res3 = ft_convert_base("ff","0123456789abcdef","0123456789");
    
    printf ("%s ",res0);
    printf ("\n");
    printf ("%s ",res1);
    printf ("\n");
    printf ("%s ",res2);
    printf ("\n");
    printf ("%s ",res3);
}
