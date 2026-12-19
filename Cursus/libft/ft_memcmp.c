/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oeljaaba <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 10:39:20 by oeljaaba          #+#    #+#             */
/*   Updated: 2026/10/15 10:50:24 by oeljaaba         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				i;
	const unsigned char	*s;
	const unsigned char	*str;

	s = (const unsigned char *)s1;
	str = (const unsigned char *)s2;
	i = 0;
	while (i < n && s[i] == str[i])
		i++;
	if (i == n)
		return (0);
	return (s[i] - str[i]);
}
