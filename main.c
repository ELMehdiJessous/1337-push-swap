/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eljessou <eljessou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 22:50:55 by eljessou          #+#    #+#             */
/*   Updated: 2026/12/01 21:54:36 by eljessou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "headers/push_swap.h"

void lst_print(t_stack *a)
{
    t_node *tmp;

    tmp = a->top;
    while (tmp)
    {
        printf("%d\n", tmp->val);
        tmp = tmp->next;
    }
}

static void init_stack_empty(t_stack *s)
{
    s->top = NULL;
    s->size = 0;
}

void    run_sort(t_stack *a, t_stack *b, t_config *cfg)
{
    double  disorder;

    disorder = compute_disorder(a);
   if (cfg->strategy == 0 && disorder != 0)
      sort_simple(a, b);
   // else if (cfg->strategy == 1 && disorder != 0)
   //    medium_algo(head);
   // else if (cfg->strategy == 2 && disorder != 0)
   //    complex_algo(head);
   else
   {
      if (disorder > 0 && disorder < 0.2)
         sort_simple(a, b);
      // else if (disorder > 0.2 && disorder < 0.5)
      //    medium_algo(head);
      // else if (disorder != 0)
      //    complex_algo(head);
   }
}

int main(int argc, char **argv)
{
    char    **strs;
    t_stack a;
    t_stack b;
    int     strsSize;
    t_config cfg;
    
    
    init_stack_empty(&a);
    init_stack_empty(&b);
    if (argc <= 1)
        return (error_returned());
    init_config(&cfg);
    strs = ft_split(&argv[1], argc - 1 ,&cfg, &strsSize);
    if (!strs || strsSize == 1)
        return (error_returned());
    if (!strs || !strsSize || !init_stack(&a, strs, strsSize) || !a.top)
        return (error_returned());
    run_sort(&a,&b,&cfg);
    // lst_print(&a);
    free_all(&a);
    free_all(&b);
}