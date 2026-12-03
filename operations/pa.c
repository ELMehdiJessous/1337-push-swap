#include "../headers/push_swap.h"

void push_a(a_list **a_head, a_list **b_head)
{
    a_list *top_b;

    if ( !b_head || !(*b_head))
        return;
    top_b = (*b_head);
    (*b_head) = top_b->next;
    top_b->next = (*a_head);
    (*a_head) = top_b;
}