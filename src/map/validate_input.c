/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_input.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tswe-zin <tswe-zin@student.42singapore.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 02:48:11 by tswe-zin          #+#    #+#             */
/*   Updated: 2025/11/27 19:18:41 by tswe-zin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static int	check_file_access(const char *path)
{
	int	fd;

	fd = open(path, O_RDONLY);
	if (fd < 0)
	{
		if (errno == EACCES)
			ft_putstr_fd("Error\nNo Permission :(\n", 2);
		else
			ft_putstr_fd("Error\nFile does not exist :(\n", 2);
		return (0);
	}
	close(fd);
	return (1);
}

static int	check_extension(const char *path)
{
	int	len;

	len = ft_strlen(path);
	if (len < 4)
		return (0);
	if (ft_strcmp(path + (len - 4), ".ber") != 0)
		return (0);
	return (1);
}

int	path_check(const char *path)
{
	if (!check_extension(path))
	{
		ft_putstr_fd("Error\nExtension must be .ber\n", 2);
		return (0);
	}
	if (!check_file_access(path))
		return (0);
	return (1);
}
