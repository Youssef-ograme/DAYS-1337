#include <stdio.h>
#include <stdlib.h>
int ft_strlen (char *str)
{
    int i = 0;
    while (str[i])
    {
        i++;
    }
    return i;
}

char *ft_strdup (char *src)
{
    char *output = malloc((ft_strlen(src) + 1)* sizeof (char));
    if (output == NULL)
    {
        return NULL;
    }
    int i = 0;
    while (src[i])
    {
        output[i] = src[i];
        i++;
    }
    output[i] = '\0';
    return output;
}

int main ()
{
    char input[100] = "GeeksForGeeks";
    char *output = ft_strdup(input);
    printf ("%s",output);
    free(output);
}