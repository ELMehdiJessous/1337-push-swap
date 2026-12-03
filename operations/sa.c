#include "../headers/push_swap.h"

void swap_a(a_list **a_head)
{
    a_list *second;
    a_list *first;

    if ( !a_head || !*a_head || !(*a_head)->next)
        return;
    
    first = (*a_head);
    second = first->next;

    first->next = second->next;
    second->next = first;

    (*a_head) = second;
}