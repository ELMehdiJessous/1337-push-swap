#include "../headers/push_swap.h"

void sb(a_list **b_head)
{
    a_list *second;
    a_list *first;

    if ( !b_head || !*b_head || !(*b_head)->next)
        return;
    
    first = (*b_head);
    second = first->next;

    first->next = second->next;
    second->next = first;

    (*b_head) = second;
    write(1,"sb\n",3);
}
