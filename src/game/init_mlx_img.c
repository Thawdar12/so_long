/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_mlx_img.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tswe-zin <tswe-zin@student.42singapore.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 20:15:03 by tswe-zin          #+#    #+#             */
/*   Updated: 2025/11/27 19:19:00 by tswe-zin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static void	calc_win_dimensions(t_map *map, t_game *data)
{
	data->win_height = map->rows * IMAGE_SIZE;
	data->win_width = map->cols * IMAGE_SIZE;
}

void	init_mlx(t_game *data, t_map *map)
{
	data->mlx = mlx_init();
	if (!data->mlx)
	{
		free_all(data);
		ft_putstr_fd("Error initializing MLX\n", 2);
		exit(1);
	}
	calc_win_dimensions(map, data);
	data->map = map;
	init_img(data);
	data->mlx_win = mlx_new_window(data->mlx, data->win_width, data->win_height,
			"so_long");
}

void	init_img(t_game *data)
{
	int	i;

	data->images[0].mlx_img = mlx_xpm_file_to_image(data->mlx, CAT_IMG,
			&data->images[0].width, &data->images[0].height);
	data->images[1].mlx_img = mlx_xpm_file_to_image(data->mlx, PATH_IMG,
			&data->images[1].width, &data->images[1].height);
	data->images[2].mlx_img = mlx_xpm_file_to_image(data->mlx, WALL_IMG,
			&data->images[2].width, &data->images[2].height);
	data->images[3].mlx_img = mlx_xpm_file_to_image(data->mlx, FISH_IMG,
			&data->images[3].width, &data->images[3].height);
	data->images[4].mlx_img = mlx_xpm_file_to_image(data->mlx, EXIT_IMG,
			&data->images[4].width, &data->images[4].height);
	i = 0;
	while (i < 5)
	{
		if (!data->images[i].mlx_img)
		{
			free_all(data);
			ft_putstr_fd("FATAL ERROR\nTextures not found!\n", 2);
			exit(1);
		}
		i++;
	}
}
