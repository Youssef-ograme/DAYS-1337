#include "ft_list.h"
// t_list *ft_create_elem(void *data)
// {
//     t_list *node = (t_list *) malloc (sizeof(t_list));
//     if (!node)
//         return NULL;
//     node -> data = *(int *)data;
//     node -> next = NULL;
//     return node;
// }

t_list *ft_list_last(t_list *begin_list)
{
    while (begin_list -> next)
    {
        begin_list = begin_list -> next;
    }
    return begin_list;
}

// #include <stdio.h>
// int main ()
// {
//     int nb = 43;
//     t_list *head = NULL;
//     t_list *node = ft_create_elem(&nb);
//     nb = 3;
//     t_list *node1 = ft_create_elem(&nb);
//     nb = 65;
//     t_list *node2 = ft_create_elem(&nb);
//     nb = 23;
//     t_list *node3 = ft_create_elem(&nb);

//     head = node;
//     node -> next = node1;
//     node1 -> next = node2;
//     node2 -> next = node3;
//     node3 -> next = NULL;

//     t_list *res = ft_list_last(head);
//     printf ("%d",res->data);
// }