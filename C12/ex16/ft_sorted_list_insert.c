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

int cmp (void *data1 , void *data2)
{
    return *(int *)data1 - *(int *)data2;
}

// 4 
// 1 2 3 5
void ft_sorted_list_insert(t_list **begin_list, void *data, int (*cmp)())
{
    t_list *node = ft_create_elem(data);
    t_list *head = *begin_list;
    t_list *prev = NULL;
    while (head)
    {
        if (cmp(head -> data , node -> data) > 0)
        {
            if (prev)
                prev -> next = node;
            else
                *begin_list = node;
            node -> next = head;
            return;
        }
        else 
            prev = head;
        head = head -> next;
    }
    if (prev)
        prev -> next = node;
    else
        *begin_list = node;
    node -> next = NULL;
}

#include <stdio.h>
int main()
{
    int *n1 = malloc(sizeof(int)); *n1 = 1;
    // int *n2 = malloc(sizeof(int)); *n2 = 2;
    int *n3 = malloc(sizeof(int)); *n3 = 3;
    int *n4 = malloc(sizeof(int)); *n4 = 4;
    int *n5 = malloc(sizeof(int)); *n5 = 5;

    t_list *head = NULL;
    t_list *node  = ft_create_elem(n1);
    // t_list *node1 = ft_create_elem(n2);
    t_list *node2 = ft_create_elem(n3);
    t_list *node3 = ft_create_elem(n4);
    t_list *node4 = ft_create_elem(n5);

    head = node;
    node->next  = node2;
    // node1->next = node2;
    node2->next = node3;
    node3->next = node4;
    node4->next = NULL;

    int d = ;
    ft_sorted_list_insert(&head , &d , cmp);
    t_list *tmp = head;
    while (tmp)
    {
        printf("%d ", *(int *)tmp->data);
        tmp = tmp->next;
    }
    printf("\n");
}