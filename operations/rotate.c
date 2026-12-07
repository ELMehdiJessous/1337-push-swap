#include "../headers/push_swap.h"


static int rotate(t_stack *a)
{
    t_node *first;
    t_node *last;

    if(!a || !a->top || !a->top->next)
        return (0);
    first = a->top;
    last = a->top;
    while (last->next)
        last = last->next;
    a->top = a->top->next; 
    last->next = first;
    first->next = NULL;
    return (1);
}

void	ra(t_stack *a)
{
	if (rotate(a))
	    write(1, "ra\n", 3);
}

void	rb(t_stack *b)
{
	if (rotate(b))
	    write(1, "rb\n", 3);
}

void	rr(t_stack *a, t_stack *b)
{
	
    if (rotate(a) || rotate(b))
	    write(1, "rr\n", 3);
}