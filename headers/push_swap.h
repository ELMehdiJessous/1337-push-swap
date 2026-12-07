/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eljessou <eljessou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 10:36:33 by eljessou          #+#    #+#             */
/*   Updated: 2026/12/03 21:18:47 by eljessou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_node
{
    int             val;
    int             index;
    struct s_node *next;
    
} t_node;


typedef struct s_stack
{
    t_node  *top;
    int     size;
    
}t_stack;




typedef enum s_strategy
{
    SIMPLE,
    MEDIUM,
    COMPLEX,
    ADAPTIVE,
    
} t_strategy;

typedef struct s_config
{
    t_strategy strategy;
    int bench;
}t_config;

void    init_config(t_config *cfg);
char    **ft_split(char  **s, int len, t_config *cfg, int *wordsSize);
int     error_returned();
int     handling(char **res, size_t words, t_config *cfg);
int     ft_strcmp(const char *s1, const char *s2);
int    init_stack(t_stack *a, char **strs, int strsSize);
void	set_index(t_stack *stack);
void	free_all_strs(char **p, size_t size);

void pa(t_stack *a, t_stack *b);
void pb(t_stack *a, t_stack *b);
void rra(t_stack *a);
void rrb(t_stack *b);
void rrr(t_stack *a, t_stack *b);
void ra(t_stack *a);
void rb(t_stack *b);
void rr(t_stack *a, t_stack *b);
void sa(t_stack *a);
void sb(t_stack *b);
void ss(t_stack *a, t_stack *b);


double  compute_disorder(t_stack *stack);
void	sort_simple(t_stack *a, t_stack *b);
void    sort_medium(t_stack *a, t_stack *b);
void    sort_complex(t_stack *a, t_stack *b);
void    sort_adaptive(t_stack *a, t_stack *b);
int     is_sorted(t_stack *a);


# endif