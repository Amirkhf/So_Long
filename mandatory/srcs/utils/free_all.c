/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_all.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amkhelif <amkhelif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 18:08:19 by amkhelif          #+#    #+#             */
/*   Updated: 2026/01/28 19:20:57 by amkhelif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/so_long.h"

int	free_all(t_all *all, int code)
{
	int	i;

	i = 0;
	while (all->window.mlx && all->window.mlx_win && i < 17)
	{
		if (all->images.tab[i])
			mlx_destroy_image(all->window.mlx, all->images.tab[i]);
		i++;
	}
	free_function(all->i_map.map);
	if (all->window.mlx && all->window.mlx_win)
		mlx_destroy_window(all->window.mlx, all->window.mlx_win);
	if (all->window.mlx)
	{
		mlx_destroy_display(all->window.mlx);
		free(all->window.mlx);
	}
	exit(code);
	return (0);
}
