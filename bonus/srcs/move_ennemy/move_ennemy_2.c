/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move_ennemy_2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amkhelif <amkhelif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 11:34:23 by amkhelif          #+#    #+#             */
/*   Updated: 2026/01/30 10:37:07 by amkhelif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/so_long_bonus.h"

static int	verif_direction(t_all *all, int i, int j);

void	move_ennemy_top(t_all *all, int i, int j)
{
	if (verif_direction(all, i - 1, j))
		return ;
	print_img(all, all->images.ground, j, i);
	print_img(all, all->images.ennemy, j, i - 1);
	all->i_map.map[i][j] = '0';
	all->i_map.map[i - 1][j] = 'Z';
}

void	move_ennemy_down(t_all *all, int i, int j)
{
	if (verif_direction(all, i + 1, j))
		return ;
	print_img(all, all->images.ground, j, i);
	print_img(all, all->images.ennemy, j, i + 1);
	all->i_map.map[i][j] = '0';
	all->i_map.map[i + 1][j] = 'Z';
}

void	move_ennemy_left(t_all *all, int i, int j)
{
	if (verif_direction(all, i, j - 1))
		return ;
	print_img(all, all->images.ground, j, i);
	print_img(all, all->images.ennemy, j - 1, i);
	all->i_map.map[i][j] = '0';
	all->i_map.map[i][j - 1] = 'Z';
}

void	move_ennemy_right(t_all *all, int i, int j)
{
	if (verif_direction(all, i, j + 1))
		return ;
	print_img(all, all->images.ground, j, i);
	print_img(all, all->images.ennemy, j + 1, i);
	all->i_map.map[i][j] = '0';
	all->i_map.map[i][j + 1] = 'Z';
}

static int	verif_direction(t_all *all, int i, int j)
{
	if (all->i_map.map[i][j] == '1' || all->i_map.map[i][j] == 'E'
		|| all->i_map.map[i][j] == 'X' || all->i_map.map[i][j] == 'C'
		|| all->i_map.map[i][j] == 'Z')
	{
		return (1);
	}
	return (0);
}
