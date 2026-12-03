#include "../headers/push_swap.h"


void reverse_rotate_b(a_list **b_head)
{
    a_list *prev;
    a_list *new_head;

    if (!b_head || !*b_head)
        return;
    new_head = (*b_head);
    while (new_head->next)
    {
        prev = new_head;
        new_head = new_head->next;
    }
    prev->next = NULL;
    new_head->next = (*b_head);
    (*b_head) = new_head;
    write(1,"rrb\n",4);
}
