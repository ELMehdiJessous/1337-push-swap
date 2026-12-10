#include "../headers/push_swap.h"

static void	rotate_a_to(t_stack *a, int pos, t_bench *bench)
{
	if (pos <= a->size / 2)
	{
		while (pos-- > 0)
			ra(a, bench);
	}
	else
	{
		pos = a->size - pos;
		while (pos-- > 0)
			rra(a, bench);
	}
}


static void	sort_three(t_stack *a, t_bench *bench)
{
	int	x;
	int	y;
	int	z;

	x = a->top->index;
	y = a->top->next->index;
	z = a->top->next->next->index;
	if (x > y && x > z)
		ra(a, bench);
	else if (y > x && y > z)
		rra(a, bench);
	if (a->top->index > a->top->next->index)
		sa(a, bench);
}

static void	sort_small_inp(t_stack *a, t_stack *b, t_bench *bench)
{
	(void)b;
	if (a->size == 2 && !is_sorted(a))
		sa(a, bench);
	else if (a->size == 3)
		sort_three(a, bench);
}

static void	sort_five(t_stack *a, t_stack *b, t_bench *bench)
{
	int	i;

	i = 2;
	if (a->size == 5)
	{
		while (i)
		{
			rotate_a_to(a, find_min_pos(a), bench);
			pb(a, b, bench);
			i--;
		}
		sort_three(a, bench);
		pa(a, b, bench);
		pa(a, b, bench);
	}
}
int	sort_small(t_stack *a, t_stack *b, t_bench *bench)
{
	if (a->size <= 3)
		sort_small_inp(a, b, bench);
	else if (a->size == 5)
		sort_five(a, b, bench);
	else
		return (0);
	return (1);
}