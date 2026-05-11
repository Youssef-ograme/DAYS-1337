#include <stdio.h>
void ft_div_mod(int a, int b, int *div, int *mod)
{
    *div = a / b;
    *mod = a % b;
}

int main ()
{
    int div ;
    int mod ;
    int a = 5;
    int b = 6;
    ft_div_mod(a,b,&div,&mod);
    printf ("div : %d \n",div);
    printf ("mod : %d \n",mod);
}