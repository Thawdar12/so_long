/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render_map.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tswe-zin <tswe-zin@student.42singapore.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 20:19:43 by tswe-zin          #+#    #+#             */
/*   Updated: 2025/11/27 19:28:06 by tswe-zin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	parse_chars(t_game *data, int i, int j)
{
	int	x;
	int	y;

	x = j * IMAGE_SIZE;
	y = i * IMAGE_SIZE;
	if (data->map->maps[i][j] == '1')
		mlx_put_image_to_window(data->mlx, data->mlx_win,
			data->images[2].mlx_img, x, y);
	else if (data->map->maps[i][j] == 'E')
		mlx_put_image_to_window(data->mlx, data->mlx_win,
			data->images[4].mlx_img, x, y);
	else if (data->map->maps[i][j] == 'C')
		mlx_put_image_to_window(data->mlx, data->mlx_win,
			data->images[3].mlx_img, x, y);
	else
		mlx_put_image_to_window(data->mlx, data->mlx_win,
			data->images[1].mlx_img, x, y);
}
