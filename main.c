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
    int i = 0;
    v = init_stack(&head, strs, strsSize);
    if (v == '1')
        return (error_returned());
    printf("char:%c\n",v);
    while (head)
    {
        printf(":%d: ",head->val);
        head = head->next;
    }
}
