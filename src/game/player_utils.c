/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   player_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tswe-zin <tswe-zin@student.42singapore.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 22:08:03 by tswe-zin          #+#    #+#             */
/*   Updated: 2025/11/27 19:19:03 by tswe-zin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	is_collectable(t_game *data, int x, int y)
{
	if (data->map->maps[y][x] == 'C')
		return (1);
	return (0);
}

int	is_exit(t_game *data, int x, int y)
{
	if (data->map->maps[y][x] == 'E')
		return (1);
	return (0);
}

void	win(t_game *data)
{
	mlx_destroy_window(data->mlx, data->mlx_win);
	data->mlx_win = NULL;
	ft_putstr_fd("\033[32mYOU WIN!!\033[0m\n", 1);
	free_all(data);
	exit(0);
}

int	is_valid_move(t_game *data, int dx, int dy)
{
	int		new_x;
	int		new_y;
	char	target;

	new_x = data->player.pos.x + dx;
	new_y = data->player.pos.y + dy;
	if (new_x < 0 || new_x >= data->map->cols || new_y < 0
		|| new_y >= data->map->rows)
		return (0);
	if (!data->map->maps[new_y])
		return (0);
	target = data->map->maps[new_y][new_x];
	if (target == '1')
		return (0);
	return (1);
}

void	get_pos_from_map(t_game *data)
{
	int	i;
	int	j;

	i = 0;
	while (i < data->map->rows)
	{
		j = 0;
		while (j < data->map->cols)
		{
			if (data->map->maps[i][j] == 'P')
			{
				data->player.pos.x = j;
				data->player.pos.y = i;
				return ;
			}
			j++;
		}
		i++;
	}
}
