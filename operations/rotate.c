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

void    ra(t_stack *a, t_bench *bench)
{
	if (rotate(a) && bench->isBench->bench == 0)
	    write(1, "ra\n", 3);
    else
    {
        bench->ra++;
		bench->total++;
    }
}

void	rb(t_stack *b, t_bench *bench)
{
	if (rotate(b) && bench->isBench->bench == 0)
	    write(1, "rb\n", 3);
    else
    {
        bench->rb++;
        bench->total++;
    }
}

void	rr(t_stack *a, t_stack *b, t_bench *bench)
{
	
    if ((rotate(a) || rotate(b)) && bench->isBench->bench == 0)
	    write(1, "rr\n", 3);
    else
    {
        bench->rr++;
        bench->total++;
    }
}