/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_map_2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tswe-zin <tswe-zin@student.42singapore.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 14:15:29 by tswe-zin          #+#    #+#             */
/*   Updated: 2025/11/27 16:27:26 by tswe-zin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static void	init_counts(int *exit_count, int *player_count, int *collect_count)
{
	*exit_count = 0;
	*player_count = 0;
	*collect_count = 0;
}

int	validate_elements(t_map *map)
{
	int	i;
	int	j;
	int	exit_count;
	int	player_count;
	int	collect_count;

	init_counts(&exit_count, &player_count, &collect_count);
	i = 0;
	while (i < map->rows)
	{
		j = 0;
		while (j < map->cols)
		{
			if (map->maps[i][j] == 'E')
				exit_count++;
			if (map->maps[i][j] == 'P')
				player_count++;
			if (map->maps[i][j] == 'C')
				collect_count++;
			j++;
		}
		i++;
	}
	return (exit_count == 1 && player_count == 1 && collect_count >= 1);
}

static void	find_player_position(t_map *map, int *px, int *py)
{
	int	i;
	int	j;

	i = 0;
	while (i < map->rows)
	{
		j = 0;
		while (j < map->cols)
		{
			if (map->maps[i][j] == 'P')
			{
				*px = i;
				*py = j;
				return ;
			}
			j++;
		}
		i++;
	}
}

int	validate_path(t_map *map)
{
	char	**copy;
	int		px;
	int		py;
	int		i;
	int		j;

	copy = dup_map(map);
	if (!copy)
		return (0);
	find_player_position(map, &px, &py);
	flood_fill(copy, px, py, map);
	i = 0;
	while (i < map->rows)
	{
		j = 0;
		while (j < map->cols)
			if (copy[i][j++] == 'C' || copy[i][j - 1] == 'E')
				return (free_2d(copy, map->rows), 0);
		i++;
	}
	free_2d(copy, map->rows);
	return (1);
}
