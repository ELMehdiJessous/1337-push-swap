/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handling.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eljessou <eljessou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 10:50:33 by eljessou          #+#    #+#             */
/*   Updated: 2026/11/27 18:52:22 by eljessou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/push_swap.h"


static int	ft_strcmp(const char *s1, const char *s2)
{
    size_t	i;
    
	i = 0;
	while (s1[i] && s2[i])
	{
		if (s1[i] != s2[i])
            return (-1);
		i++;
	}
	return (s1[i] - s2[i]);
}

static int helper(char c,char *s)
{
    if (c == 's')
        return (ft_strcmp(s,"simple"));
    if (c == 'm')
        return (ft_strcmp(s,"medium"));
    if (c == 'c')
        return (ft_strcmp(s,"complex"));
    if (c == 'a')
        return (ft_strcmp(s,"adaptive"));
    return (1);
}

static int check_chars(char *r)
{
    if (!*r)
        return (0);
    if (*r == '-')
        r++;
    if ( *r && *r == '-')
    {
        if (*++r && (*r == 's'||*r == 'm'||*r == 'c'||*r == 'a'))
            if (helper(*r,&*r) != 0)
                return (0);
    }
    else
        return (0);
    return (1);
}
    
static int check_int(char *s)
{
    if (!*s)
        return (0);
    if (*s == '-' || *s == '+')
        s++;
    while (*s)
    {
        if (!(*s >= '0' && *s <= '9'))
            return (0);
        s++;
    }
    return (1);
}

int handling(char **res, size_t words)
{
    int i;
    
    i = 0;
    while (i < words)
    {
        if (!check_chars(res[i]) && !check_int(res[i]))
            return (0);
        i++;
    }
    return (1);
}

//"--simple", "--medium", "--complex", "--adaptive"