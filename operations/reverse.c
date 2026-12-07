#include "../headers/push_swap.h"

static int reverse(t_stack *a)
{
    t_node *last;
    t_node *prev;
    
    if (!a || !a->top || !a->top->next)
        return (0);
    last = a->top;
    while (last->next->next)
        last = last->next;
    prev = last;
    last = prev->next;
    last->next = a->top;
    a->top = last;
    prev->next = NULL; 
    return (1);
}

void	rra(t_stack *a)
{
	if (reverse(a))
	    write(1, "rra\n", 4);
}

void	rrb(t_stack *b)
{
	if (reverse(b))
	write(1, "rrb\n", 4);
}

void	rrr(t_stack *a, t_stack *b)
{
    if ( reverse(a) || reverse(b))
	    write(1, "rrr\n", 4);
}