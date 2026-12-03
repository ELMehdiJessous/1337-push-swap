#include "../headers/push_swap.h"

void swap_b(a_list **b_head)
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
}