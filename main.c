/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eljessou <eljessou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 22:50:55 by eljessou          #+#    #+#             */
/*   Updated: 2026/11/28 16:35:17 by eljessou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "headers/push_swap.h"

void lst_print(a_list *haed)
{
    while (haed)
    {
        printf("head.val:%d:\n",haed->val);
        haed = haed->next;
    }
}

int main(int argc, char **argv)
{
    char    **strs;
    a_list  *head;
    int     strsSize;
    t_config cfg;
    
    
    head = NULL;
    if (argc <= 1)
        return (error_returned());
    init_config(&cfg);
    strs = ft_split(&argv[1], argc - 1 ,&cfg, &strsSize);
    if (!strs)
        return (error_returned());
    if (!init_stack(&head, strs, strsSize))
        return (error_returned());
    if (cfg.strategy == SIMPLE)
        printf("simple\n");
    else if (cfg.strategy == COMPLEX)
        printf("complex\n");
    else if (cfg.strategy == MEDIUM)
        printf("MEDIUM\n");
    lst_print(head);
}


// ./push_swap 3 -1 2                  # negatives must be kept
// ./push_swap -2147483648             # valid
// ./push_swap -2147483649             # Error
// ./push_swap -21474836480            # Error (currently slips through)
// ./push_swap 1 +1                    # Error (duplicate)
// ./push_swap 0 -0                    # Error (duplicate)
// ./push_swap ""                      # Error
// ./push_swap "" 1                    # Error
// ./push_swap " 1   2 "               # OK
// ./push_swap 1 2 --simple 3
// ./push_swap "1 2" "3 abc"           # Error
// ./push_swap 1-2 / + / - / 1+        # Error
// ./push_swap 00000000000000000001    # OK (=1)
// valgrind --leak-check=full ./push_swap ...   # every case above