/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oeljaaba <oeljaaba@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 11:46:15 by oeljaaba          #+#    #+#             */
/*   Updated: 2026/10/26 14:21:44 by oeljaaba         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *str)
{
	int		sign;
	long	res;

	while ((*str >= 9 && *str <= 13) || *str == 32)
		str++;
	sign = 1;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = -sign;
		str++;
	}
	res = 0;
	while (*str >= '0' && *str <= '9')
	{
		if (res > ((9223372036854775807 - (*str - '0')) / 10))
		{
			if (sign == 1)
				return (-1);
			return (0);
		}
		res = (res * 10) + (*str - '0');
		str++;
	}
	return (res * sign);
}
