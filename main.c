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
    char **strs;

    if (argc <= 1)
        return (error_returned());
    strs = ft_split(&argv[1], argc - 1 , ' ');
    if (!strs)
        return (error_returned());
}
