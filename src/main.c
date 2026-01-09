/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tswe-zin <tswe-zin@student.42singapore.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 14:51:32 by tswe-zin          #+#    #+#             */
/*   Updated: 2025/11/27 19:18:00 by tswe-zin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	main(int argc, char *argv[])
{
	t_game	data;

	if (argc != 2)
		return (error_msg("Usage: ./so_long <map.ber>"));
	data.move_counter = 0;
	data.map = (init_map(argv[1]));
	if (!data.map)
		return (1);
	init_player(&data);
	init_mlx(&data, data.map);
	render_img(&data);
	mlx_render(&data);
	free_all(&data);
	return (0);
}
