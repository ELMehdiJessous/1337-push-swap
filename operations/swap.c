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

void	sa(t_stack *a, t_bench *bench)
{
	if (swap(a) && bench->isBench->bench == 0)
	    write(1, "sa\n", 3);
    else
    {
        bench->sa++;
        bench->total++;
    }
}

void	sb(t_stack *b, t_bench *bench)
{
	if (swap(b) && bench->isBench->bench == 0)
	    write(1, "sb\n", 3);
    else
    {
        bench->total++;
        bench->sb++;
    }
}

void	ss(t_stack *a, t_stack *b, t_bench *bench)
{
    if ((swap(a) || swap(b)) && bench->isBench->bench == 0)
	    write(1, "ss\n", 3);
    else
    {
        bench->ss++;
        bench->total++;
    }
}