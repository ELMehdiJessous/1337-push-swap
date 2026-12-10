#include "../headers/push_swap.h"

static int max_bit(int size)
{
    int max;
    int bits;

    max = size - 1;
    bits = 0;
    while (max >> bits)
        bits++;
    return (bits);
}


void sort_complex(t_stack *a, t_stack *b, t_bench *bench)
{
    int bit;
    int j;
    int size;
    int i;

    size = a->size;
    bit  = max_bit(a->size);
    i = 0;

    if(sort_small(a,b, bench))
		return;

    while (i < bit)
    {
        j = 0;
        while (j < size)
        {
            if(((a->top->index >> i) & 1) == 0)
                pb(a, b, bench);
            else
                ra(a, bench);
            j++;
        }
        
        while(b->size)
            pa(a , b, bench);
            
        i++;
    }
}