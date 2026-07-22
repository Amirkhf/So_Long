/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   screen_move.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amkhelif <amkhelif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 10:21:55 by amkhelif          #+#    #+#             */
/*   Updated: 2026/01/30 10:37:35 by amkhelif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/so_long_bonus.h"

void	screnn_move(t_all *all)
{
	char	*str;

	str = NULL;
	all->count.count_move++;
	str = ft_itoa(all->count.count_move);
	if (str == NULL)
		free_all(all, 1);
	print_img(all, all->images.wall_top_left, 0, 0);
	mlx_string_put(all->window.mlx, all->window.mlx_win, 10, 15, 0xFFFFFF,
		"move: ");
	mlx_string_put(all->window.mlx, all->window.mlx_win, 50, 15, 0xFFFFFF, str);
	free(str);
}
