/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eljessou <eljessou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 11:14:31 by eljessou          #+#    #+#             */
/*   Updated: 2026/11/28 17:13:07 by eljessou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr(const char *s)
{
	int	i;

	if (!s)
		return (write(1, "(null)", 6));
	i = 0;
	while (*s)
		i += ft_putchar(*s++);
	return (i);
}

int	ft_putnbr(int n)
{
	int		count;
	char	r;

	count = 0;
	if (n == -2147483648)
		return (write (1, "-2147483648", 11));
	if (n < 0)
	{
		count += write (1, "-", 1);
		n = -n;
	}
	if (n > 9)
		count += ft_putnbr(n / 10);
	r = n % 10 + '0';
	count += write(1, &r, 1);
	return (count);
}

int ft_putdisorder(double nb)
{
	int	left;
	int	right;
	int	counter;

	left = (int) (nb *= 100);
	right = (int) ((nb - left) * 100);
	counter = ft_putnbr(left);
	ft_putchar('.');
	counter += ft_putnbr(right);
	return (counter);
}