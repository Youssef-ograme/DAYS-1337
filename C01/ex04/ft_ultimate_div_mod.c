#include <stdio.h>
void ft_ultimate_div_mod(int *a, int *b)
{
    if (*b == 0)
    {
        return ;
    }
    int a1 ;
    int b1 ;

    a1 = *a;
    b1 = *b;
    
    *a = a1 / b1;
    *b = a1 % b1;
}

int main ()
{
    int a = 5;
    int b = 0;
    ft_ultimate_div_mod(&a,&b);
    printf ("div : %d \n",a);
    printf ("mod : %d \n",b);
    
}