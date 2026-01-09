/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+        
	+:+     */
/*   By: tswe-zin <tswe-zin@student.42singapore.    +#+  +:+      
	+#+        */
/*                                                +#+#+#+#+#+  
	+#+           */
/*   Created: 2025/07/22 14:33:28 by tswe-zin          #+#    #+#             */
/*   Updated: 2025/07/22 14:33:28 by tswe-zin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static char	*read_into_storage(int fd, char *storage, char *buf)
{
	ssize_t		bytes_read;
	char		*tmp;

	bytes_read = read(fd, buf, BUFFER_SIZE);
	if (bytes_read < 0)
	{
		free(buf);
		free(storage);
		return (NULL);
	}
	buf[bytes_read] = '\0';
	tmp = ft_strjoin(storage, buf);
	free(storage);
	storage = tmp;
	if (!storage)
	{
		free(buf);
		return (NULL);
	}
	return (storage);
}

static char	*read_line(int fd, char *storage)
{
	char		*buf;
	char		*tmp;
	ssize_t		bytes_read;

	if (!storage)
		storage = ft_strdup("");
	buf = malloc(BUFFER_SIZE + 1);
	if (!buf)
		return (NULL);
	bytes_read = 1;
	while (!ft_strchr(storage, '\n') && bytes_read > 0)
	{
		tmp = read_into_storage(fd, storage, buf);
		if (!tmp)
			return (NULL);
		storage = tmp;
		if (buf[0] == '\0')
			break ;
	}
	free(buf);
	return (storage);
}

static char	*extract_line(char *storage)
{
	size_t		len;
	char		*line;

	len = 0;
	if (!storage || !*storage)
		return (NULL);
	while (storage[len] && storage[len] != '\n')
		len++;
	if (storage[len] == '\n')
		len++;
	line = ft_substr(storage, 0, len);
	return (line);
}

static char	*save_rest(char *storage)
{
	size_t		start;
	char		*rest;

	start = 0;
	while (storage[start] && storage[start] != '\n')
		start++;
	if (!storage[start])
	{
		free(storage);
		return (NULL);
	}
	rest = ft_strdup(storage + start + 1);
	free(storage);
	return (rest);
}

char	*get_next_line(int fd)
{
	static char		*storage = NULL;
	char			*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	storage = read_line(fd, storage);
	if (!storage)
		return (NULL);
	line = extract_line(storage);
	storage = save_rest(storage);
	return (line);
}
