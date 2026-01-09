/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render_player.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tswe-zin <tswe-zin@student.42singapore.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 20:20:09 by tswe-zin          #+#    #+#             */
/*   Updated: 2025/11/27 19:18:28 by tswe-zin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	render_player(t_game *data)
{
	mlx_put_image_to_window(data->mlx, data->mlx_win, data->images[0].mlx_img,
		data->player.pos.x * IMAGE_SIZE, data->player.pos.y * IMAGE_SIZE);
}
