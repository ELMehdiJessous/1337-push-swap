#include "../headers/push_swap.h"

void rotate_b(a_list **b_head)
{
    a_list *head;
    a_list *tmp;

    if (!b_head || !*b_head)
        return;
    tmp = (*b_head);
    head = tmp->next;
    (*b_head) = head;
    tmp->next = NULL;
    while (head->next)
        head = head->next;
    head->next = tmp;
    write(1,"rb\n", 3);
}
