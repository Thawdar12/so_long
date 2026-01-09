/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tswe-zin <tswe-zin@student.42singapore.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 16:14:40 by tswe-zin          #+#    #+#             */
/*   Updated: 2025/11/27 19:17:30 by tswe-zin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	free_map(t_map *map)
{
	int	i;

	if (!map)
		return ;
	if (map->maps)
	{
		i = 0;
		while (i < map->rows)
		{
			free(map->maps[i]);
			i++;
		}
		free(map->maps);
	}
	free(map);
}

void	free_2d(char **arr, int rows)
{
	int	i;

	i = 0;
	while (i < rows)
	{
		if (arr[i])
			free(arr[i]);
		i++;
	}
	free(arr);
}

void	free_img(t_game *data)
{
	int	i;

	i = 0;
	while (i < 5)
	{
		if (data->images[i].mlx_img)
		{
			mlx_destroy_image(data->mlx, data->images[i].mlx_img);
			data->images[i].mlx_img = NULL;
		}
		i++;
	}
}

void	free_mlx(t_game *data)
{
	if (data->mlx)
	{
		if (data->mlx_win)
		{
			mlx_destroy_window(data->mlx, data->mlx_win);
			data->mlx_win = NULL;
		}
		mlx_destroy_display(data->mlx);
		free(data->mlx);
		data->mlx = NULL;
	}
}

void	free_all(t_game *data)
{
	if (!data)
		return ;
	if (data->images)
		free_img(data);
	if (data->map)
	{
		free_map(data->map);
		data->map = NULL;
	}
	free_mlx(data);
}
