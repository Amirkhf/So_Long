/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move_ennemy.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amkhelif <amkhelif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 11:24:08 by amkhelif          #+#    #+#             */
/*   Updated: 2026/01/30 10:35:21 by amkhelif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/so_long_bonus.h"

static void	clean_map(t_all *all);
static void	move_random_ennemy(t_all *all, int i, int j);

void	position_ennemy(t_all *all)
{
	int	i;
	int	j;

	i = 0;
	while (all->i_map.map[i])
	{
		j = 0;
		while (all->i_map.map[i][j])
		{
			if (all->i_map.map[i][j] == 'X')
				move_random_ennemy(all, i, j);
			j++;
		}
		i++;
	}
	clean_map(all);
}

static void	move_random_ennemy(t_all *all, int i, int j)
{
	int	direction;

	direction = rand() % 4;
	if (direction == 0)
		move_ennemy_top(all, i, j);
	else if (direction == 1)
		move_ennemy_down(all, i, j);
	else if (direction == 2)
		move_ennemy_left(all, i, j);
	else if (direction == 3)
		move_ennemy_right(all, i, j);
}

static void	clean_map(t_all *all)
{
	int	i;
	int	j;

	i = 0;
	while (all->i_map.map[i])
	{
		j = 0;
		while (all->i_map.map[i][j])
		{
			if (all->i_map.map[i][j] == 'Z')
				all->i_map.map[i][j] = 'X';
			j++;
		}
		i++;
	}
}
