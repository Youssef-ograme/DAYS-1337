#include <stdio.h>
#include <stdlib.h>
int ft_strlen (char *str)
{
    int i = 0 ;
    while (str[i])
    {
        i++;
    }
    return i;
}

int total_length (char **strs , char *sep , int size)
{
    int i = 0;
    int length = 0;
    int len_sep = ft_strlen(sep);
    while (i < size)
    {
        length = length + ft_strlen(strs[i]);
        if (i < size - 1)
        {
            length += len_sep;
        }
        i++;
    }
    return length;
}

char *ft_strjoin(int size, char **strs, char *sep)
{
    if (size == 0)
    {
        char *empty = malloc (sizeof(char));
        if (empty == NULL)
        {
            return NULL;
        }
        empty[0] = '\0';
        free(empty);
    }
    int length = total_length(strs,sep,size);
    char *stack = malloc (length + 1);
    if (stack == NULL)
    {
        return NULL;
    }

    int i = 0;
    int temp = 0;
    while (i < size)
    {
        int j = 0;
        while (strs[i][j])
        {
            stack[temp] = strs[i][j];
            j++;
            temp++;
        }
        
        if (i < size - 1)
        {
            int k = 0 ;
            while (sep[k])
            {
                stack[temp] =  sep[k];
                k++;
                temp++;
            }
        }
        i++;
    }
     stack[temp] = '\0';
     return stack;
}

int main ()
{
    char *strs[] = {"hello","brother","admin"};
    int size = 0;
    char sep[3] = " ,";
    char *stack = ft_strjoin(size,strs,sep);
    printf("%s",stack);
    free(stack);
}