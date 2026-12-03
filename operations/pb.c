#include "../headers/push_swap.h"

void push_b(a_list **a_head, a_list **b_head)
{
    a_list *top_a;

    if ( !a_head || !(*a_head))
        return (0);
    top_a = (*a_head);
    (*a_head) = top_a->next;
    top_a->next = (*b_head);
    (*b_head) = top_a;
    write(1,"pb\n",3);
}