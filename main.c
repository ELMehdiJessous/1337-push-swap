/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eljessou <eljessou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 22:50:55 by eljessou          #+#    #+#             */
/*   Updated: 2026/11/27 18:46:06 by eljessou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "headers/push_swap.h"

int main(int argc, char **argv)
{
    char **strs;
    int i;
    
    i = 1;
    if (argc <= 1)
    {
        error_returned();
        return 0;
    }
    if (argc == 2)    
        strs = ft_split(argv[1], ' ');
        
    if (!strs)
    {
        error_returned();
        return 0;
    }
    i = 0;
    while (i < 6)
        printf("fixed:%s\n",strs[i++]);
}
