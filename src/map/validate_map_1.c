/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_map_1.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tswe-zin <tswe-zin@student.42singapore.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 17:18:53 by tswe-zin          #+#    #+#             */
/*   Updated: 2025/11/27 19:18:35 by tswe-zin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static int	validate_shape(t_map *map)
{
	int	i;

	i = 0;
	while (i < map->rows)
	{
		if ((int)ft_strlen(map->maps[i]) != map->cols)
			return (0);
		i++;
	}
	return (1);
}

static int	validate_characters(t_map *map)
{
	int	i;
	int	j;

	i = 0;
	while (i < map->rows)
	{
		j = 0;
		while (j < map->cols)
		{
			if (!ft_strchr("01CEP", map->maps[i][j]))
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

static int	validate_walls(t_map *map)
{
	int	i;

	i = 0;
	while (i < map->cols)
	{
		if (map->maps[0][i] != '1')
			return (0);
		i++;
	}
	i = 0;
	while (i < map->cols)
	{
		if (map->maps[map->rows - 1][i] != '1')
			return (0);
		i++;
	}
	i = 0;
	while (i < map->rows)
	{
		if (map->maps[i][0] != '1' || map->maps[i][map->cols - 1] != '1')
			return (0);
		i++;
	}
	return (1);
}

int	full_map_validation(t_map *map)
{
	if (map->rows <= 0 || map->cols <= 0)
		return (error_msg("Map is empty"));
	if (!validate_shape(map))
		return (error_msg("Map is not rectangular"));
	if (!validate_characters(map))
		return (error_msg("Map contatins invalid characters"));
	if (!validate_elements(map))
		return (error_msg("Invalid number of E, P, or C"));
	if (!validate_walls(map))
		return (error_msg("Map is not enclosed by walls"));
	if (!validate_path(map))
		return (error_msg("No valid path exists"));
	return (1);
}
