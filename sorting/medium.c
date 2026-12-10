#include "../headers/push_swap.h"

int sqert(int n)
{
    int i;

    i = 1;
    while (i * i <= n)
        i++;
    return (i - 1);
}

static void push_chunks(t_stack *a, t_stack *b, int chunk, t_bench *bench)
{
    int low;
    int count;
    int idx;

    low = 0;
    while (a->size)
    {
        count = 0;
        while (count < chunk && a->size)
        {
            idx = a->top->index;
            if (idx >= low && idx < low + chunk)
            {
                pb(a, b, bench);
                if (idx > low + chunk / 2)
                    rb(b, bench);
                count++;
            }
            else
                ra(a, bench);
        }
        low += chunk;
    }
}


static int get_pos(t_stack *s, int target)
{
    t_node *tmp;
    int i;
    i = 0;
    tmp = s->top;
    while (tmp)
    {
        if(tmp->index == target)
            return(i);
        tmp = tmp->next;
        i++;
    }
    return(-1);

}

static void push_back(t_stack *a, t_stack *b, t_bench *bench)
{
    int pos;
    int target;

    while (b->size)
    {
        target = b->size - 1;
        pos = get_pos(b, target);
        if (pos <= b->size / 2)
        {
            while (pos-- > 0)
                rb(b, bench);
        }
        else
        {
            pos = b->size - pos;
            while (pos-- > 0)
                rrb(b, bench);
        }
        pa(a, b, bench);
    }
}


void sort_medium(t_stack *a, t_stack *b, t_bench *bench)
{
    if(sort_small(a,b, bench))
		return;

    push_chunks(a, b, sqert(a->size - 1), bench);
    push_back(a,b, bench);
}