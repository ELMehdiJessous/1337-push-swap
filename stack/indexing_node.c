#include "../headers/push_swap.h"

void set_index(t_stack *stack)
{
    int     index;
    t_node *tmp;
    t_node *cur;
    
    cur = stack->top;
    while(cur)
    {
        index = 0;
        tmp = stack->top;
        while(tmp)
        {
            if (tmp->val < cur->val)
                index++;
            tmp = tmp->next;
        }
        cur->index = index;
        cur = cur->next;
    }
}

int	is_sorted(t_stack *a)
{
	t_node	*cur;

	cur = a->top;
	while (cur && cur->next)
	{
		if (cur->index > cur->next->index)
			return (0);
		cur = cur->next;
	}
	return (1);
}

static t_node  *find_min(t_stack *stack)
{
    t_node *cur;
    t_node *min;

    if(!stack || !stack->top)
        return(NULL);
    cur = stack->top;
    min = cur;
    
    while (cur)
    {
        if(min->index > cur->index)
            min = cur;
        cur = cur->next;
    }
    return(min);
    
}

t_node *find_max(t_stack *stack)
{
    t_node *cur;
    t_node *max;
    if(!stack || !stack->top)
        return(NULL);
    cur = stack->top;
    max = cur;
    
    while (cur)
    {
        if(max->index < cur->index)
            max = cur;
        cur = cur->next;
    }
    return(max);

}