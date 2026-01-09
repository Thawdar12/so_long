/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_utils.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tswe-zin <tswe-zin@student.42singapore.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 23:38:26 by tswe-zin          #+#    #+#             */
/*   Updated: 2025/11/27 19:18:47 by tswe-zin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	count_row(const char *path)
{
	int		fd;
	int		count;
	char	*line;

	fd = open(path, O_RDONLY);
	if (fd == -1)
	{
		ft_putstr_fd("Invalid Path\n", 2);
		return (0);
	}
	count = 0;
	line = get_next_line(fd);
	while (line)
	{
		if (line[0] != '\0' && line[0] != '\n')
			count++;
		free(line);
		line = get_next_line(fd);
	}
	close(fd);
	return (count);
}

char	**dup_map(t_map *map)
{
	char	**copy;
	int		i;

	copy = malloc(sizeof(char *) * map->rows);
	if (!copy)
		return (NULL);
	i = 0;
	while (i < map->rows)
	{
		copy[i] = ft_strdup(map->maps[i]);
		if (!copy[i])
			return (NULL);
		i++;
	}
	return (copy);
}

void	update_map(t_game *data, int x, int y, char entity)
{
	data->map->maps[y][x] = entity;
}

void	flood_fill(char **copy, int x, int y, t_map *map)
{
	if (x < 0 || y < 0 || x >= map->rows || y >= map->cols)
		return ;
	if (copy[x][y] == '1' || copy[x][y] == 'F')
		return ;
	copy[x][y] = 'F';
	flood_fill(copy, x + 1, y, map);
	flood_fill(copy, x - 1, y, map);
	flood_fill(copy, x, y + 1, map);
	flood_fill(copy, x, y - 1, map);
}
