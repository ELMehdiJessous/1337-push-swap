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

void	rra(t_stack *a, t_bench *bench)
{
	if (reverse(a) && bench->isBench->bench == 0)
	    write(1, "rra\n", 4);
    else
    {
        bench->rra++;
		bench->total++;
    }
}

void	rrb(t_stack *b, t_bench *bench)
{
	if (reverse(b) && bench->isBench->bench == 0)
	    write(1, "rrb\n", 4);
    else
    {
        bench->rrb++;
		bench->total++;
    }

}

void	rrr(t_stack *a, t_stack *b, t_bench *bench)
{
    if ((reverse(a) || reverse(b)) && bench->isBench->bench == 0)
	    write(1, "rrr\n", 4);
    else
    {
        bench->rrr++;
		bench->total++;
    }
}