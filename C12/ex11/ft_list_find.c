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

int cmp (int *data , int *data1)
{
    if (*data == *data1)
        return 0;
    return 1;
}

t_list *ft_list_find(t_list *begin_list, void *data_ref, int (*cmp)())
{
    while (begin_list)
    {
        if (cmp(begin_list -> data , data_ref) == 0)
            return begin_list;
        begin_list = begin_list -> next;
    }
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
    int n = 3;
    t_list *res = ft_list_find(head,&n,cmp);
    if(res)
    {
        while (res)
        {
            printf ("%d ",*(int *)res -> data);
            res = res -> next;
        }
    }
    else
        printf ("NULL\n");
}