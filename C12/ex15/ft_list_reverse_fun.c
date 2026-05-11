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
int len_data (t_list *data)
{
     t_list *node = data;
     int len = 0;
     while (node)
     {
          len++;
          node = node -> next;
     }
     return len;
}
// 1 2 3 4 5 6
t_list *get_node (t_list *node , int size)
{
     int i = 0;
     while (i < size)
     {
          node = node -> next;
          i++;
     }
     return node;
}

void ft_list_reverse_fun(t_list *begin_list)
{
     t_list *length = begin_list;
     t_list *temp = NULL;
     int i = 0;
     int len = len_data(length);
     t_list *left = begin_list;
     t_list *right = NULL;
     while (i < len / 2)
     {    right = get_node(begin_list,len - 1 - i);
          temp = left -> data;
          left -> data = right -> data;
          right -> data = temp;
          left = left -> next;
          i++;
     }
}

#include <stdio.h>
int main()
{
    int *n1 = malloc(sizeof(int)); *n1 = 1;
    int *n2 = malloc(sizeof(int)); *n2 = 2;
    int *n3 = malloc(sizeof(int)); *n3 = 3;
    int *n4 = malloc(sizeof(int)); *n4 = 4;
    int *n5 = malloc(sizeof(int)); *n5 = 5;

    t_list *head = NULL;
    t_list *node  = ft_create_elem(n1);
    t_list *node1 = ft_create_elem(n2);
    t_list *node2 = ft_create_elem(n3);
    t_list *node3 = ft_create_elem(n4);
    t_list *node4 = ft_create_elem(n5);

    head = node;
    node->next  = node1;
    node1->next = node2;
    node2->next = node3;
    node3->next = node4;
    node4->next = NULL;

    ft_list_reverse_fun(head);

    t_list *tmp = head;
    while (tmp)
    {
        printf("%d ", *(int *)tmp->data);
        tmp = tmp->next;
    }
    printf("\n");
}