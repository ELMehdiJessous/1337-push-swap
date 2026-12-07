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