#include "ft_list.h"
// n1 n2 n3 >n4 n5 n6
t_list *ft_create_elem(void *data)
{
    t_list *node = (t_list *) malloc (sizeof(t_list));
    if (!node)
        return NULL;
    node -> data = data;
    node -> next = NULL;
    return node;
}
void free_fct (void  *data)
{
    free(data);
}

int cmp (int *data1 , int *data2)
{
    return (*data1 == *data2) ? 0 : 1;
}

void ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)(), void (*free_fct)(void *))
{
    if (!(*begin_list))
        return ;
    t_list *temp = NULL;
    t_list *current = *begin_list;
    t_list *prev = NULL;
    while (current)
    {
        // next dial tani nod
        temp = current -> next;
        if (cmp( current -> data , data_ref) == 0)
        {
            if (prev) // ila kan machi NULL ila kan true
                prev -> next = temp;
            else 
                    *begin_list = temp;
                    // head = temp tani node be3d lowl 
            free_fct(current -> data);
            free(current);
        }
        else
            prev = current;
        current = temp;
    }
}

#include <stdio.h>
int main ()
{
    int *nb = malloc (sizeof (int));
    *nb = 4;
    t_list *head = NULL;
    t_list *node = ft_create_elem(nb);
    int *nb1 = malloc (sizeof (int));
    *nb1 = 33;
    t_list *node1 = ft_create_elem(nb1);
    int *nb2 = malloc (sizeof (int));
    *nb2 = 2;
    t_list *node2 = ft_create_elem(nb2);
    int *nb3 = malloc (sizeof (int));
    *nb3 = 1;
    t_list *node3 = ft_create_elem(nb3);

    head = node;
    node -> next = node1;
    node1 -> next = node2;
    node2 -> next = node3;
    node3 -> next = NULL;
    int n = 4;
    ft_list_remove_if(&head,&n,cmp,&free_fct);
    while (head)
    {
        printf ("%d ",*(int *)head -> data);
        head = head -> next;
    }
}