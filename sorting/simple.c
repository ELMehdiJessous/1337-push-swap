#include "../headers/push_swap.h"

t_node *find_min(t_node *stack)
{
    t_node  *minNode;

    if (!stack)
        return (NULL);
    minNode = stack;
    while(stack)
    {
        if (minNode->val > stack->val)
            minNode = stack;
        stack = stack->next;
    }
    return (minNode);
}

int lst_size(t_node *stack)
{
    int     size;

    size = 0;
    while (stack)
    {
        size++;
        stack = stack->next;
    }
    return (size);
}

int get_pos(t_stack *a, t_node *target)
{
    int     pos;
    t_node  *lst;

    pos = 0;
    lst = a->top;
    while (lst && lst != target)
    {
        pos++;
        lst = lst->next;
    }
    return (pos);
}

void sort_simple(t_stack *a, t_stack *b, t_bench *bench)
{
    int     pos;
    int     size;
    t_node  *min;

    while (a->top)
    {
        size = lst_size(a->top);
        min = find_min(a->top);
        pos = get_pos(a, min);
        if (pos <= size / 2)
            while (a->top != min)
                    ra(a, bench);
        else
            while (a->top != min)
                rra(a, bench);
        pb(a,b, bench);
    }
    while (b->top)
        pa(a, b, bench);
}