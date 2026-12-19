/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oeljaaba <oeljaaba@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 10:03:53 by oeljaaba          #+#    #+#             */
/*   Updated: 2026/11/14 20:26:56 by oeljaaba         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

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
	static char	*stash[FD_CAPACITY];
	char		*line;

	if (fd < 0 || fd >= FD_CAPACITY || BUFFER_SIZE < 1)
		return (NULL);
	stash[fd] = ft_fill_stash(stash[fd], fd, BUFFER_SIZE);
	if (!stash[fd] || !stash[fd][0])
		return (free(stash[fd]), stash[fd] = NULL, NULL);
	line = ft_extract_line(stash[fd]);
	if (!line)
		return (free(stash[fd]), stash[fd] = NULL, NULL);
	stash[fd] = ft_keep_rest(stash[fd], line);
	return (line);
}
