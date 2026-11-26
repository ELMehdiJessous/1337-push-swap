#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

char	**ft_split(char const *s, char c);
void    error_retured();
int     check_error(char *s);

typedef struct a_stack
{
    int val;
    struct a_satck *next;
} a_list;


# endif