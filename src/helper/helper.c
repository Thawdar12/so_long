/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tswe-zin <tswe-zin@student.42singapore.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 13:58:59 by tswe-zin          #+#    #+#             */
/*   Updated: 2025/11/27 19:18:52 by tswe-zin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	error_msg(char *msg)
{
	ft_putstr_fd("Error! -", 2);
	ft_putstr_fd(msg, 2);
	ft_putstr_fd("-\n", 2);
	return (0);
}

void	print_str_nbr(char *str, int num)
{
	ft_putstr_fd(str, 1);
	ft_putnbr_fd(num, 1);
}
