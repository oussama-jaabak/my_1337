/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oeljaaba <oeljaaba@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 22:43:44 by oeljaaba          #+#    #+#             */
/*   Updated: 2026/11/22 14:12:35 by oeljaaba         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c)
{
	return (write(1, &c, 1));
}

int	ft_putstr(char *str)
{
	int	i;	

	if (!str)
		return (write(1, "(null)", 6));
	i = 0;
	while (str[i])
	{
		if (write(1, &str[i++], 1) == -1)
			return (-1);
	}
	return (i);
}

int	ft_putnbr(long num)
{
	int	count;
	int	check;

	count = 0;
	if (num < 0)
	{
		if (ft_putchar('-') == -1)
			return (-1);
		num = -num;
		count++;
	}
	if (num > 9)
	{
		check = ft_putnbr(num / 10);
		if (check == -1)
			return (-1);
		count += check;
	}
	check = ft_putchar(num % 10 + '0');
	if (check == -1)
		return (-1);
	count += check;
	return (count);
}

int	ft_puthex(unsigned long hex, char *base)
{
	int	count;
	int	check;

	count = 0;
	if (hex > 15)
	{
		check = ft_puthex(hex / 16, base);
		if (check == -1)
			return (-1);
		count += check;
	}
	check = ft_putchar(base[hex % 16]);
	if (check == -1)
		return (-1);
	count += check;
	return (count);
}

int	ft_putptr(void *ptr)
{
	unsigned long	p;
	int				count;
	int				check;

	if (!ptr)
		return (ft_putstr("(nil)"));
	count = ft_putstr("0x");
	if (count == -1)
		return (-1);
	p = (unsigned long)ptr;
	check = ft_puthex(p, "0123456789abcdef");
	if (check == -1)
		return (-1);
	count += check;
	return (count);
}
