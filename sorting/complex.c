#include "../headers/push_swap.h"


int caluculate(int n)
{
    int size;

    size = 0;
    while (n)
    {
        n/=2;
        size++;
    }
    return (size);
}

void    sort_complex(t_stack *a, t_stack *b, t_bench *bench)
{
    int max_bits;
    int j;
    int size;
    int one;

    max_bits = caluculate(a->size);
    one = 1;
    while (max_bits)
    {
        j = 0;
        size = a->size;
        while (j < size)
        {
            if (((a->top->index) & one) == 0)
                pb(a, b, bench);
            else
                ra(a, bench);
            j++;
        }
        while (b->size)
            pa(a, b, bench);
        one = (one << 1);
        max_bits--;
    }
}