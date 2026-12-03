#include "../headers/push_swap.h"

void rotate_a(a_list **a_head)
{
    a_list *head;
    a_list *tmp;

    if (!a_head || !*a_head)
        return;
    tmp = (*a_head);
    head = tmp->next;
    (*a_head) = head;
    tmp->next = NULL;
    while (head->next)
        head = head->next;
    head->next = tmp;
   write(1,"ra\n", 3);
}
