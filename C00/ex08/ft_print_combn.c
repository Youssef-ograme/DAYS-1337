#include <unistd.h>
void ft_putchar (char c)
{
    write (1, &c , 1);
}
// Donc print array 
// 10 - n 
// n = 4  donc 10 - 4 = 6 
void print_arr (int n , int *arr)
{
    int i = 0;
    while (i < n)
    {
        ft_putchar (arr[i] + 48);
        i++;
    }

    if (!(*arr == 10 - n))
    {
        ft_putchar(',');
        ft_putchar(' ');
    }
}

void generite_array (int n , int index , int value , int *arr)
{
    // base case 
    if (index == n)
    {
        print_arr(n , arr);
        return ;
    }

    while (value <= 9 - (n - index - 1))
    {
        arr[index] = value;
        generite_array(n , index + 1 , value + 1 , arr);
        value++;
    }
}

void ft_print_combn (int n)
{
    int arr[9];
    if (n > 0 && n < 10)
    {
        generite_array(n , 0 , 0 , arr);
    }
}

int main ()
{
    ft_print_combn(4);
}