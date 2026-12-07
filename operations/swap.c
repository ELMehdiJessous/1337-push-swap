#include "../headers/push_swap.h"

static int swap(t_stack *head)
{
    t_node *frist;
    t_node *second;
    t_node *third;

    if(!head || !head->top || !head->top->next )
        return (0);
    frist = head->top;
    second = head->top->next;
    third = second->next;
    frist->next = third;
    second->next = frist;
    head->top = second;
    return (1);
}

void	sa(t_stack *a)
{
	if (swap(a))
	    write(1, "sa\n", 3);
}

void	sb(t_stack *b)
{
	if (swap(b))
	    write(1, "sb\n", 3);
}

void	ss(t_stack *a, t_stack *b)
{
    if (swap(a) || swap(b))
	    write(1, "ss\n", 3);
}