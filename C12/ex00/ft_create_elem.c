#include "ft_list.h"
t_list *ft_create_elem(void *data)
{
    t_list *node = (t_list *) malloc (sizeof(t_list));
    if (!node)
        return NULL;
    node -> nb = *(int *)data;
    node -> next = NULL;
    return node;
}

#include <stdio.h>
int main ()
{
    int nb = 43;
    t_list *head = NULL;
    t_list *node = ft_create_elem(&nb);
    nb = 3;
    t_list *node1 = ft_create_elem(&nb);
    nb = 65;
    t_list *node2 = ft_create_elem(&nb);

    head = node;
    node -> next = node1;
    node1 -> next = node2;
    node2 -> next = NULL;

    while (head)
    {
        printf ("%d ",head->nb);
        head = head -> next;
    }
    
}
