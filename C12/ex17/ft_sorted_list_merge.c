# include "ft_list.h"
// # include <stdio.h>



int cmp(int *a, int *b)
{
    return (*a - *b);
}
void ft_sorted_list_merge(t_list **begin_list1, t_list *begin_list2, int (*cmp)())
{
    if(!begin_list1 || !begin_list2 || !cmp)
        return;
    if(!*begin_list1)
    {
        *begin_list1 = begin_list2;
        return;
    }

    t_list *trav;
    t_list *head;
    t_list *curr1;
    t_list *curr2;

    trav = NULL;
    head = NULL;
    curr1 = *begin_list1;
    curr2 = begin_list2;
    while(curr1 && curr2)
    {
        if(cmp(curr1->data, curr2->data) >= 0)// cuur1 -- > 2 4 6   //head =>  1 2 3 [4 next]
        {                                     // cuur2 -- > 1 3 5 
            if(!head)   
            {
                head = curr2; // [1 | next]
                trav = head; // [1 | next]
            }
            else
            {
                trav->next = curr2;
                trav = trav->next;
            }
            curr2 = curr2->next;
        }
        else
        {
            if(cmp(curr1->data, curr2->data) < 0)
            {
                if(!head)
                {
                    head = curr1;
                    trav = head;
                }
                else
                {
                    trav->next = curr1;
                    trav = trav->next;
                }
            }
            curr1 = curr1->next;
        }
    }
    trav->next = (curr1) ? curr1 : curr2;// 1 2 3 4 6 7 

    *begin_list1 = head;
}

