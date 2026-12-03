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

# include <limits.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct a_stack
{
    int             val;
    struct a_stack *next;
} a_list;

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

char	**ft_split(char  **s, int len, t_config *cfg, int *wordsSize);
int     error_returned();
int     handling(char **res, size_t words, t_config *cfg);
int     ft_strcmp(const char *s1, const char *s2);
int     init_stack(a_list **head, char **strs, int strsSize);
void	init_config(t_config *cfg);
void	free_all_strs(char **p, size_t size);
void	free_all_lsts(a_list **head);
double  count_mistakes(a_list *head);
void    choose_sorting_strategy(double disorder, t_config *cfg, a_list **head);

// operation
void push_a(a_list **a_head, a_list **b_head);
void push_b(a_list **a_head, a_list **b_head);
void rotate_a(a_list **a_head);
void rotate_b(a_list **b_head);
void rr(a_list **a_head, a_list **b_head);
void reverse_rotate_a(a_list **a_head);
void reverse_rotate_b(a_list **b_head);
void rrr(a_list *a_head, a_list *b_head);
void sa(a_list **a_head);
void sb(a_list **b_head);
void sab(a_list **a_head, a_list **b_head);



# endif
