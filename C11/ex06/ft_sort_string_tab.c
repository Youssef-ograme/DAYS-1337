int ft_strcmp (char *s1 , char *s2)
{
    while (*s1 && *s2)
    {
        if (*s1 != *s2)
            return *s1 - *s2;
        s1++;
        s2++;
    }
    return *s1 - *s2;    
}

void swap (char **tab1 , char **tab2)
{
    char *temp;
    temp = *tab1;
    *tab1 = *tab2;
    *tab2 = temp;
}
void ft_sort_string_tab(char **tab)
{
    int i = 0;
    int j ;
    while (tab[i])
    {
        int j = i + 1;
        while (tab[j])
        {
            if (ft_strcmp(tab[i],tab[j]) > 0)
                swap(&tab[i],&tab[j]);
            j++;
        }
        i++;
    }
}

// #include <stdio.h>
// int main()
// {
//     char *tab[] = {"aello", "abo", "bllah", "dii", NULL};
//     ft_sort_string_tab(tab);
//     int i = 0;
//     while (tab[i])
//         printf ("%s ",tab[i++]);
// }

// #include <stdio.h>
// int main ()
// {
//     char s1[] = "w";
//     char s2[] = "w";
//     printf ("%d",ft_strcmp(s1,s2));
// }