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
    char    v;
    
    
    head = NULL;
    if (argc <= 1)
        return (error_returned());
    strs = ft_split(&argv[1], argc - 1 , ' ', &strsSize);
    if (!strs)
        return (error_returned());
    v = init_stack(&head, strs, strsSize);
    if (v == '\0')
        printf("adaptive!!!\nc");
    // else if (v == 'm')
    // else if (v == 'c')
    // else if (v == 'a')
    lst_print(head);
}
