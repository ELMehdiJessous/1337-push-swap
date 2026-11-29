/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eljessou <eljessou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 10:36:33 by eljessou          #+#    #+#             */
/*   Updated: 2026/11/28 16:35:55 by eljessou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct a_stack
{
    int             val;
    struct a_stack *next;
} a_list;

char	**ft_split(char  **s, int len, char c, int *wordsSize);
int     error_returned();
int     handling(char **res, size_t words);
int     ft_strcmp(const char *s1, const char *s2);
char    init_stack(a_list **head, char **strs, int strsSize);

# endif
