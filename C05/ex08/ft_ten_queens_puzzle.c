#include <unistd.h>

void ft_putchar (char c)
{
    write (1,&c,1);
}

void print_board (int *baord)
{
    int i = 0;
    char c ;
    while (i < 10)
    {
        c = baord[i] + 48;
        ft_putchar (c);
        i++;
    }
    ft_putchar('\n');
}

/*0 0 0 0
  0 0 0 0
  0 0 0 0
  0 0 0 0*/

int check_plase (int *board , int col , int row )
{
    int i = 0;
    while (i < col)
    {
        if (board[i] == row)
        {
            return 0;
        }
        if ((col - i) == (row - board[i]) || (col - i) == (board[i] - row))
        {
             return 0;
        }
        i++;
    }
    return 1;
}

void linking (int col , int *count , int *board)
{
    int row;
    if (col == 10)
    {
        print_board(board);
        (*count)++;
        return;
    }
    row = 0;
    while (row < 10)
    {
        if (check_plase(board,col,row) == 1)
        {
            board[col] = row;
            linking(col + 1 , count , board);
        }
        row++;
    }
}

int ft_ten_queens_puzzle(void)
{
    int board[10];
    int count = 0;
     linking(0,&count,board);
    return count;
}
#include <stdio.h>
int main ()
{
    printf ("count : %d \n",ft_ten_queens_puzzle());
    return 0;
}