#include <stdio.h>
#include <stdlib.h>
int check_sep(char c , char *charset)
{
    int i = 0;
    while (charset[i])
    {
        if (c == charset[i])
        {
            return 1;
        }
        i++;
    }
    return 0;
}

int count_arg (char *str , char *charset)
{
    int i = 0;
    int count = 0;
    while (str[i])
    {
        if ((check_sep(str[i],charset) == 0) && (i == 0 || check_sep(str[i],charset) == 1))
        {
            count++;
        }
        i++;
    }
    return count;
}

int count_string (char *str , char *charset)
{
    int i = 0;
    while (str[i] && !check_sep(str[i],charset))
    {
        i++;
    }
    return i;
}

char *str_cpy (char *str , char *charset)
{
    int len_str = count_string(str,charset);
    char *dest = malloc (len_str + 1);
    if (!dest)
        return NULL;
    int i = 0;
    while (i < len_str)
    {
        dest[i] = str[i];
        i++;
    }
    dest[i] = '\0';
    return dest;
}

char **ft_split (char *str , char *charset)
{
    int size = count_arg(str , charset);
    char **stack = malloc ((size + 1) * sizeof (char *));
    int i = 0;
    int arge = 0;
    while (str[i])
    {
        while (str[i] && check_sep(str[i],charset))
            i++;
        if (str[i] != '\0')
        {
            stack[arge] = str_cpy(&str[i],charset);
            if (stack[arge] == NULL)
            {
                int j = 0;
                while (j < arge)
                {
                    free(stack[j]);
                    j++;
                }
                free(stack);
                return NULL;
            }
        }
        arge++;
        i += count_string(&str[i] , charset);
    }
    stack[arge] = NULL;
    return stack;
}

int main ()
{
    char str[] = "         hello brorher     ";
    char sep[] = " ";
    char **res = ft_split(str,sep);
    int i = 0;
    while (res[i])
    {
        printf ("row [%d] = %s \n",i,res[i]);
        i++;
    }
}