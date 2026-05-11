// 1 3 2 4 5
// 1
#include "ft_list.h"
int cmp(void *a, void *b)
{
    return (*(int *)a - *(int *)b);
}

void ft_list_sort(t_list **begin_list, int (*cmp)())
{
    void *temp; 
    int acsses = 1;
     t_list *current = NULL;
    while (acsses)
    {
        acsses = 0;
        current = *begin_list;
        while (current -> next)
        {
            if (cmp(current -> data , current -> next -> data) > 0)
            {
                    temp = current -> data;
                    current -> data = current -> next -> data;
                    current -> next -> data = temp;
                    acsses = 1;
            }
            current = current -> next;
        }
    }
}

#include <stdio.h>
void print_list(t_list *node)
{
    while(node)
    {
        printf("%d ", *(int *)node->data);
        node = node->next;
    }
    printf("\n");
}
int main()
{
    t_list *head;

    t_list *node1 = malloc(sizeof(t_list));
    t_list *node2 = malloc(sizeof(t_list));
    t_list *node3 = malloc(sizeof(t_list));
    t_list *node4 = malloc(sizeof(t_list));

    int a = 7;
    int b = 1;
    int c = 2;
    int d = 5;

    node1->data = &a;
    node1->next = node2;

    node2->data = &b;
    node2->next = node3;

    node3->data = &c;
    node3->next = node4;

    node4->data = &d;
    node4->next = NULL;

    head = node1;
    printf("before\n");
    print_list(head);
    printf("----------------------\n");
    ft_list_sort(&head, cmp);
    printf("after\n");
    print_list(head);

}