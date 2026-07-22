/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amkhelif <amkhelif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 11:18:34 by amkhelif          #+#    #+#             */
/*   Updated: 2026/01/30 10:36:48 by amkhelif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/so_long_bonus.h"

static int	verif_player_safe(t_all *all);
static int	timer(t_all *all);

int	boucle_play(t_all *all)
{
	timer(all);
	verif_player_safe(all);
	return (0);
}

static int	timer(t_all *all)
{
	static long long	timer = 0;

	if (ft_strncmp(all->i_map.level, "0", 1) == 0 && timer >= 200000)
	{
		position_ennemy(all);
		timer = 0;
	}
	else if (ft_strncmp(all->i_map.level, "1", 1) == 0 && timer >= 100000)
	{
		position_ennemy(all);
		timer = 0;
	}
	else if (ft_strncmp(all->i_map.level, "2", 1) == 0 && timer >= 80000)
	{
		position_ennemy(all);
		timer = 0;
	}
	else if (ft_strncmp(all->i_map.level, "3", 1) == 0 && timer >= 10000)
	{
		position_ennemy(all);
		timer = 0;
	}
	timer++;
	return (0);
}

static int	verif_player_safe(t_all *all)
{
	if (all->i_map.map[all->pos_player.x][all->pos_player.y + 1] == 'X'
		|| all->i_map.map[all->pos_player.x][all->pos_player.y - 1] == 'X'
		|| all->i_map.map[all->pos_player.x + 1][all->pos_player.y] == 'X'
		|| all->i_map.map[all->pos_player.x - 1][all->pos_player.y] == 'X')
	{
		screen_game_over(all);
	}
	return (0);
}
