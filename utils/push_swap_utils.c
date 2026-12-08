#include "../headers/push_swap.h"

int error_returned()
{
   write(2,"Error\n",6);
   return (1);
}

double	compute_disorder(t_stack *stack)
{
	t_node	*curr;
	t_node	*next;
	long	mistakes;
	long	pairs;

	if (!stack || !stack->top)
		return (0.0);
	mistakes = 0;
	pairs = 0;
	curr = stack->top;
	while (curr)
	{
		next = curr->next;
		while (next)
		{
			pairs++;
			if (curr->val > next->val)
				mistakes++;
			next = next->next;
		}
		curr = curr->next;
	}
	if (pairs == 0)
		return (0.0);
	return ((double)mistakes / (double)pairs);
}

void bench_it(t_bench *bench, double disorder)
{
	t_strategy	st;
	int			total;

	total = (bench->ra + bench->rb + bench->rr + bench->rra + bench->rrb +bench->rrr)
		+ (bench->sa + bench->sb + bench->ss + bench->pa + bench->pb);
	st = bench->isBench->strategy;
    printf("[bench] disorder:   %.2f%%\n",disorder * 100);
	if (st == 0)
    	printf("[bench] strategy:   %s\n","SIMPLE");
	else if (st == 1)
    	printf("[bench] strategy:   %s\n","MEDIUM");
	else if (st == 2)
    	printf("[bench] strategy:   %s\n","COMPLEX");
	else if (st == 3)
    	printf("[bench] strategy:	%s\n","ADAPTIVE");
	printf("[bench] total_ops:	%d\n",total);
	printf("[bench] sa:	%d	sb:	%d	ss:	%d	pa:	%d	pb:	%d\n", bench->sa, bench->sb,
		 bench->ss, bench->pa, bench->pb);
	printf("[bench] ra:	%d	rb:	%d	rr:	%d	rra:	%d	rrb:	%d	rrr:	%d\n", bench->ra, bench->rb,
		 bench->rr, bench->rra, bench->rrb, bench->rrr);
}