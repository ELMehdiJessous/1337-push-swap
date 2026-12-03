#include "../headers/push_swap.h"

void push_a(a_list **a_head, a_list **b_head)
{
    a_list *top_a;

    if ( !a_head || !(*a_head))
        return;
    top_a = (*a_head);
    (*a_head) = top_a->next;
    top_a->next = (*b_head);
    (*b_head) = top_a;
}