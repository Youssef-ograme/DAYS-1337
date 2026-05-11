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

void ft_list_merge(t_list **begin_list1, t_list *begin_list2)
{
    if (!begin_list1 || !begin_list2)
        return ;
    if (!*begin_list1)
    {
        *begin_list1 = begin_list2;
        return;
    }
    t_list *list = *begin_list1;
    while (list -> next)
        list = list -> next;
    list -> next = begin_list2;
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
    //--------
    t_list *head4 = NULL;
    int nb5 = 54;
    t_list *node5 = ft_create_elem(&nb5);
    int nb6 = 1;
    t_list *node6 = ft_create_elem(&nb6);
    int nb7 = 4;
    t_list *node7 = ft_create_elem(&nb7);
    int nb8 = 3;
    t_list *node8 = ft_create_elem(&nb8);
    
    head4 = node5;
    node5 -> next = node6;
    node6 -> next = node7;
    node7 -> next = node8;
    node8 -> next = NULL;
    ft_list_merge(&head,head4);
    while (head)
    {
        printf ("%d ",*(int *)head -> data);
        head = head -> next;
    }
}