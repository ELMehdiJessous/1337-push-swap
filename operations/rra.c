#include "../headers/push_swap.h"


void reverse_rotate_a(a_list **a_head)
{
    a_list *prev;
    a_list *new_head;

    if (!a_head || !*a_head)
        return;
    new_head = (*a_head);
    while (new_head->next)
    {
        prev = new_head;
        new_head = new_head->next;
    }
    prev->next = NULL;
    new_head->next = (*a_head);
    (*a_head) = new_head;
    write(1,"rra\n",4);
}
