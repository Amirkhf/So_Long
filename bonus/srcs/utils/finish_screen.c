/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   finish_screen.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amkhelif <amkhelif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 11:21:50 by amkhelif          #+#    #+#             */
/*   Updated: 2026/01/30 10:38:24 by amkhelif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/so_long_bonus.h"

static void	screen_game_win_v2(t_all *all);

void	screen_game_over(t_all *all)
{
	int	i;
	int	j;

	i = 0;
	while (all->i_map.map[i])
	{
		j = 0;
		while (all->i_map.map[i][j])
		{
			if (all->pos_player.x == i && all->pos_player.y == j)
			{
				print_img(all, all->images.game_over, j, i);
				mlx_do_sync(all->window.mlx);
			}
			j++;
		}
		i++;
	}
	usleep(3000000);
	free_all(all, 0);
}

void	screen_game_win(t_all *all)
{
	int	i;
	int	j;

	i = 0;
	print_img(all, all->images.ground, all->pos_player.y, all->pos_player.x);
	while (all->i_map.map[i])
	{
		j = 0;
		while (all->i_map.map[i][j])
		{
			if (all->i_map.map[i][j] == 'E')
			{
				all->pos_player.x = i;
				all->pos_player.y = j;
			}
			j++;
		}
		i++;
	}
	screen_game_win_v2(all);
}

static void	screen_game_win_v2(t_all *all)
{
	print_img(all, all->images.win, all->pos_player.y, all->pos_player.x);
	mlx_do_sync(all->window.mlx);
	usleep(3000000);
	free_all(all, 0);
}
