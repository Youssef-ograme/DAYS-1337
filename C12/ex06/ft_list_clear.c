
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
void free_fct(void *data)
{
    free(data);
}

#include <stdio.h>
// node1 node2 node3 node4
void ft_list_clear(t_list *begin_list, void (*free_fct)(void *))
{
    t_list *temp = NULL;
    while (begin_list)
    {
        temp = begin_list -> next;
            free_fct(begin_list -> data);
            free(begin_list);
        begin_list = temp;
    }
    printf ("%d",*(int *)begin_list -> data);
}

#include <stdio.h>
int main ()
{
    int *nb = malloc (sizeof (int));
    *nb = 33;
    t_list *head = NULL;
    t_list *node = ft_create_elem(nb);
    int *nb1 = malloc (sizeof (int));
    *nb1 = 33;
    t_list *node1 = ft_create_elem(nb1);
    int *nb2 = malloc (sizeof (int));
    *nb2 = 33;
    t_list *node2 = ft_create_elem(nb2);
    int *nb3 = malloc (sizeof (int));
    *nb3 = 33;
    t_list *node3 = ft_create_elem(nb3);

    head = node;
    node -> next = node1;
    node1 -> next = node2;
    node2 -> next = node3;
    node3 -> next = NULL;

    ft_list_clear(head,free_fct);
}