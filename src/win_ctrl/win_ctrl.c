/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   win_ctrl.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tswe-zin <tswe-zin@student.42singapore.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 21:41:38 by tswe-zin          #+#    #+#             */
/*   Updated: 2025/11/27 19:18:04 by tswe-zin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	close_win(t_game *data)
{
	if (data->mlx && data->mlx_win)
	{
		mlx_destroy_window(data->mlx, data->mlx_win);
		data->mlx_win = NULL;
		ft_putstr_fd("YOU QUIT, GAME OVER!\n", 1);
		free_all(data);
		exit(0);
	}
	return (0);
}

int	handle_keypress(int keysym, t_game *data)
{
	if (keysym == XK_Escape)
	{
		mlx_destroy_window(data->mlx, data->mlx_win);
		data->mlx_win = NULL;
		free_all(data);
		ft_putstr_fd("YOU QUIT, GAME OVER!\n", 1);
		exit(0);
	}
	else
	{
		if (keysym == XK_w)
			move_player(data, 0, -1);
		else if (keysym == XK_a)
			move_player(data, -1, 0);
		else if (keysym == XK_s)
			move_player(data, 0, 1);
		else if (keysym == XK_d)
			move_player(data, 1, 0);
		else
			ft_putstr_fd("PRESS WASD!\n", 1);
	}
	render_img(data);
	return (0);
}
