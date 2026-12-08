/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eljessou <eljessou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 17:57:40 by eljessou          #+#    #+#             */
/*   Updated: 2026/11/28 17:08:38 by eljessou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char r)
{
	return (write(1, &r, 1));
}

int	ft_handl(char r, va_list ap)
{
	int	count;

	count = 0;
	if (r == 's')
		count += ft_putstr(va_arg(ap, char *));
	else if (r == 'd' || r == 'i')
		count += ft_putnbr(va_arg(ap, int));
	else if (r == 'f')
		count += ft_putdisorder(va_arg(ap, double));
	else if (r == '%')
		count += ft_putchar(37);
	return (count);
}

int	ft_printf(const char *str, ...)
{
	int		count;
	va_list	ap;

	if (write(1, "", 0) == -1)
		return (-1);
	count = 0;
	va_start (ap, str);
	if (!str)
		return (va_end(ap), -1);
	while (*str)
	{
		if (*str == '%')
		{
			if (*++str == '\0')
				return (va_end(ap), -1);
			count += ft_handl(*str, ap);
		}
		else
			count += write(1, &(*str), 1);
		str++;
	}
	va_end(ap);
	return (count);
}
