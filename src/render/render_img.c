/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render_img.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tswe-zin <tswe-zin@student.42singapore.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 20:20:50 by tswe-zin          #+#    #+#             */
/*   Updated: 2025/11/27 19:18:16 by tswe-zin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	render_img(t_game *data)
{
	int	i;
	int	j;

	if (!data->mlx_win)
		return (1);
	i = 0;
	while (i < data->map->rows)
	{
		j = 0;
		while (j < data->map->cols)
		{
			parse_chars(data, i, j);
			j++;
		}
		i++;
	}
	render_player(data);
	return (0);
}
