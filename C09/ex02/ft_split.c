#include <stdio.h>
#include <stdlib.h>
int check_charset(char c, char *charset)
{
    int i = 0;
    while (charset[i])
    {
        if (charset[i] == c)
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
        // hello,,brother
        if ((check_charset(str[i] , charset) == 1) && (i == 0 || check_charset(str[i - 1],charset) == 1))
        {
            count++;
        }
        i++;
    }
    return count;
}

int count_world (char *str , char *charset)
{
    int i = 0;
    while (str[i] && check_charset(str[i],charset)!= 1)
    {
        i++;
    }
    return i;
}

char *ft_strdup(char *str ,char *charset)
{
    int count = count_world(str,charset);
    char *dest = malloc ((count + 1) * sizeof (char));
    if (dest == NULL)
    {
        return NULL;
    }
    int i = 0;
    while (i < count)
    {
        dest[i] = str[i];
        i++;
    }
    dest[i] = '\0';
    return dest;
}

char **ft_split(char *str, char *charset)
{
    int count = count_arg (str,charset);
    char **stack = malloc ((count + 1) * sizeof (char *));
    int i = 0;
    int index = 0;
    while (str[i])
    {
        while (str[i] && check_charset(str[i] , charset) == 1)
        i++;
        if (str[i] != '\0')
        {
            stack[index] = ft_strdup(&str[i],charset);
            if (stack == NULL)
            {
                int j = 0;
                while (j < count)
                {
                    free(stack[j]);
                    j++;
                }
                free(stack);
                return NULL;
            }
        }
        index++;
        i += count_world(&str[i],charset);
    }
    stack[index] = NULL;
    return stack;
}
int main ()
{
    char str[] = "hello,,brother";
    char charset[] = ",";
    int i = 0;
    char **stack = ft_split(str,charset);
    while (stack[i])
    {
        printf ("%s \n",stack[i]);
        i++;
    }
}