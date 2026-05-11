#include <stddef.h>
#include <stdlib.h>
typedef struct s_list
{
    void *data;
    struct s_list *next;
}t_list;

t_list *ft_create_elem(void *data)
{
    t_list *node = (t_list *) malloc (sizeof(t_list));
    if (!node)
        return NULL;
    node -> data = data;
    node -> next = NULL;
    return node;
}

void rever (t_list **node , void *data)
{
    t_list *rev = ft_create_elem (data);
    rev -> next = *node;
    *node = rev;
}

void ft_list_reverse(t_list **begin_list)
{
    t_list *head = NULL;
    while (*begin_list)
    {
        rever(&head , (*begin_list) -> data);
        (*begin_list) = (*begin_list) -> next;
    }
    *begin_list = head;
}

 