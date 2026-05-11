#include "ft_list.h"
t_list *ft_create_elem(void *data)
{
    t_list *node = (t_list *) malloc (sizeof(t_list));
    if (!node)
        return NULL;
    node -> data = data;
    node -> next = NULL;
    return node;
}
t_list *ft_list_at(t_list *begin_list, unsigned int nbr)
{
    // int i = 0;
    // while (begin_list && i <= nbr)
    // {
    //     if (nbr == i)
    //         return begin_list ;
    //     i++;
    //     begin_list = begin_list -> next;
    // }
    t_list *node = begin_list -> next 
    printf ("%d")
    return NULL;
}
#include <stdio.h>
int main ()
{
    t_list *head = NULL;
    int nb = 43;
    t_list *node = ft_create_elem(&nb);
    int nb2 = 3;
    t_list *node1 = ft_create_elem(&nb2);
    int nb3 = 2;
    t_list *node2 = ft_create_elem(&nb3);
    int nb4 = 65;
    t_list *node3 = ft_create_elem(&nb4);
    
    head = node;
    node -> next = node1;
    node1 -> next = node2;
    node2 -> next = node3;
    node3 -> next = NULL;
    t_list *res = ft_list_at(head,3);
    if(res)
    printf ("%d",*(int *)res -> data);
    else 
        printf ("NULL\n");
}