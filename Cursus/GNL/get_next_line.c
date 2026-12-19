/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oeljaaba <oeljaaba@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 13:41:26 by oeljaaba          #+#    #+#             */
/*   Updated: 2026/11/14 20:26:05 by oeljaaba         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*ft_fill_stash(char *stash, int fd, size_t size)
{
	char	*buff;
	char	*joined;
	ssize_t	s;

	if (stash && ft_strchr(stash, '\n'))
		return (stash);
	buff = malloc(size + 1);
	if (!buff)
		return (free(stash), NULL);
	while (!stash || !ft_strchr(stash, '\n'))
	{
		s = read(fd, buff, size);
		if (s < 0)
			return (free(stash), free(buff), NULL);
		if (s == 0)
			break ;
		buff[s] = '\0';
		joined = ft_strjoin(stash, buff);
		if (!joined)
			return (free(stash), free(buff), NULL);
		free(stash);
		stash = joined;
	}
	return (free(buff), stash);
}

static char	*ft_extract_line(char *stash)
{
	char	*new;
	size_t	len;
	size_t	i;

	len = 0;
	while (stash[len] && stash[len] != '\n')
		len++;
	if (stash[len] == '\n')
		len++;
	new = malloc(len + 1);
	if (!new)
		return (NULL);
	i = 0;
	while (i < len)
	{
		new[i] = stash[i];
		i++;
	}
	new[i] = '\0';
	return (new);
}

static char	*ft_keep_rest(char *rest, char *line)
{
	size_t	i;
	size_t	j;

	i = ft_strlen(line);
	if (!rest[i])
		return (free(rest), NULL);
	j = 0;
	while (rest[i + j])
	{
		rest[j] = rest[i + j];
		j++;
	}
	rest[j] = '\0';
	return (rest);
}

char	*get_next_line(int fd)
{
	static char	*stash;
	char		*line;

	if (fd < 0 || BUFFER_SIZE < 1)
		return (free(stash), stash = NULL, NULL);
	stash = ft_fill_stash(stash, fd, BUFFER_SIZE);
	if (!stash || !stash[0])
		return (free(stash), stash = NULL, NULL);
	line = ft_extract_line(stash);
	if (!line)
		return (free(stash), stash = NULL, NULL);
	stash = ft_keep_rest(stash, line);
	return (line);
}
