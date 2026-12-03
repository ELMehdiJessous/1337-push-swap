#include "../headers/push_swap.h"

void sa(a_list **a_head)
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
    write(1,"sa\n",3);
}
