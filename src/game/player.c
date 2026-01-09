/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   player.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tswe-zin <tswe-zin@student.42singapore.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 02:29:44 by tswe-zin          #+#    #+#             */
/*   Updated: 2025/11/27 16:27:06 by tswe-zin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	init_player(t_game *data)
{
	data->player.win = 0;
	data->player.points = 0;
	data->player.pos.x = 0;
	data->player.pos.y = 0;
	get_pos_from_map(data);
}

static void	handle_player_tile(t_game *data, int x, int y)
{
	if (is_collectable(data, x, y))
	{
		data->player.points++;
		print_str_nbr("COLLECTED: ", data->player.points);
		print_str_nbr(", LEFT TO COLLECT: ", data->map->total_collectibles
			- data->player.points);
		ft_putstr_fd("\n", 1);
		update_map(data, x, y, '0');
	}
	if (is_exit(data, x, y))
	{
		if (data->player.points == data->map->total_collectibles)
			win(data);
		else
		{
			ft_putstr_fd("COLLECT ALL TO EXIT\n", 1);
			mlx_put_image_to_window(data->mlx, data->mlx_win,
				data->images[4].mlx_img, x * IMAGE_SIZE, y * IMAGE_SIZE);
		}
	}
}

void	move_player(t_game *data, int dx, int dy)
{
	int	new_x;
	int	new_y;

	new_x = data->player.pos.x + dx;
	new_y = data->player.pos.y + dy;
	if (!is_valid_move(data, dx, dy))
		return ;
	data->player.pos.x = new_x;
	data->player.pos.y = new_y;
	data->move_counter++;
	print_str_nbr("MOVE COUNTER : ", data->move_counter);
	ft_putstr_fd("\n", 1);
	handle_player_tile(data, new_x, new_y);
}

t_pos	find_player_pos(t_game *data)
{
	int		i;
	int		j;
	t_pos	pos;

	pos.x = 0;
	pos.y = 0;
	i = 0;
	while (i < data->map->rows)
	{
		j = 0;
		while (j < data->map->cols)
		{
			if (data->map->maps[i][j] == 'P')
			{
				pos.x = j;
				pos.y = i;
			}
			j++;
		}
		i++;
	}
	return (pos);
}
