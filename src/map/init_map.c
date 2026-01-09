/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_map.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tswe-zin <tswe-zin@student.42singapore.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 19:08:01 by tswe-zin          #+#    #+#             */
/*   Updated: 2025/11/27 16:27:48 by tswe-zin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static t_map	*map_allocation(int size)
{
	t_map	*map;

	map = malloc(sizeof(t_map));
	if (!map)
		return (NULL);
	map->maps = malloc(sizeof(char *) * (size + 1));
	if (!map->maps)
		return (NULL);
	map->maps[size] = NULL;
	map->rows = 0;
	map->cols = 0;
	map->total_collectibles = 0;
	return (map);
}

static void	store_map_line(t_map *map, char *line)
{
	int	len;
	int	i;

	if (!line)
		return ;
	len = ft_strlen(line);
	if (len <= 1)
		return ;
	if (line[len - 1] == '\n')
		len--;
	map->cols = len;
	map->maps[map->rows] = malloc(len + 1);
	if (!map->maps[map->rows])
		return ;
	ft_strlcpy(map->maps[map->rows], line, len + 1);
	i = 0;
	while (i < len)
	{
		if (map->maps[map->rows][i] == 'C')
			map->total_collectibles++;
		i++;
	}
	map->rows++;
}

static int	fill_map_from_file(int fd, t_map *map)
{
	char	*line;

	line = get_next_line(fd);
	while (line)
	{
		if (line[0] != '\0' && line[0] != '\n')
			store_map_line(map, line);
		free(line);
		line = get_next_line(fd);
	}
	return (map->rows > 0);
}

static t_map	*parse_map(const char *path)
{
	t_map	*map;
	int		fd;
	int		size;

	size = count_row(path);
	if (size == 0)
		return (NULL);
	map = map_allocation(size);
	if (!map)
		return (NULL);
	fd = open(path, O_RDONLY);
	if (fd < 0)
		return (NULL);
	if (!fill_map_from_file(fd, map))
	{
		free_map(map);
		close(fd);
		return (NULL);
	}
	close(fd);
	return (map);
}

t_map	*init_map(const char *path)
{
	t_map	*map;

	if (!path_check(path))
		return (NULL);
	map = parse_map(path);
	if (!map)
	{
		ft_putstr_fd("Error! -Failed to load map-\n", 2);
		return (NULL);
	}
	if (!full_map_validation(map))
	{
		free_map(map);
		return (NULL);
	}
	return (map);
}
