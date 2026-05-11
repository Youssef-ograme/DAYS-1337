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
int ft_list_size(t_list *begin_list)
{
    int count = 0;
    while (begin_list)
    {
        count++;
        begin_list = begin_list -> next;
    }
    return count;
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
//     nb = 65;
//     t_list *node3 = ft_create_elem(&nb);

//     head = node;
//     node -> next = node1;
//     node1 -> next = node2;
//     node2 -> next = node3;
//     node3 -> next = NULL;
//     printf ("%d",ft_list_size(head));
// }
