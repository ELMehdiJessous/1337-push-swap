#include "push_swap.h"


void   error_retured()
{
    write(2,"Error\n",6);
}

int check_error(char *r)
{
    if (*r && (*r == '+' || *r == '-'))
        r++;
    while (*r)
    {
        if (!(*r >= '0' && *r <= '9'))
            return (0);
        r++;
    }
    return (1);
}