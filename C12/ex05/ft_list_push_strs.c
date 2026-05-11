#include "ft_list.h"

t_list *ft_create_elem(void *data)
{
    t_list *node = (t_list *) malloc (sizeof(t_list));
    if (!node)
        return NULL;
    node -> data = (char *)data;
    node -> next = NULL;
    return node;
}
// "hello" "kam" "admin" "32"

void strs_list (t_list **lwl , void *data)
{
    t_list *node = ft_create_elem(data);
    node -> next = *lwl;
    *lwl = node;
}
#include <stdio.h>
t_list *ft_list_push_strs(int size, char **strs)
{
    t_list *node = ft_create_elem(strs[0]);
    t_list *head = NULL;
    int i = size -1;
    while (i >= 1)
    {
        strs_list(&head , strs[i]);
        i--;
    }
    t_list *start = head;
    while (head -> next)
            head = head -> next;
    head -> next = node;
    return start;
}

int main ()
{
    char *strs[5] = {"hello","kam","admin","32"};
    int size = 4;
    t_list *res = ft_list_push_strs(size,strs);
    while (res)
    {
        printf ("%s ",(char *)res -> data);
        res = res -> next;
    }
}