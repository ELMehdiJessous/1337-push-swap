#include "../headers/push_swap.h"

static int	push(t_stack *dst, t_stack *src)
{
	t_node	*tmp;

	if (!src->top)
		return (0);
	tmp = src->top;
	src->top = tmp->next;
	tmp->next = dst->top;
	dst->top = tmp;
	dst->size++;
	src->size--;
	return (1);
}

void	pa(t_stack *a, t_stack *b, t_bench *bench)
{
	if (push(a, b) && bench->isBench->bench == 0)
		write(1, "pa\n", 3);
	else
	{
		bench->pa++;
		bench->total++;
	}
}

void	pb(t_stack *a, t_stack *b, t_bench *bench)
{
	if (push(b, a) && bench->isBench->bench == 0)
		write(1, "pb\n", 3);
	else
	{
		bench->pb++;
		bench->total++;
	}
}