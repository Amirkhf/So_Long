/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw_groud.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amkhelif <amkhelif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 11:23:10 by amkhelif          #+#    #+#             */
/*   Updated: 2026/01/29 16:04:45 by amkhelif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/so_long_bonus.h"

void	draw_collect(t_all *all, char **map)
{
	int	i;
	int	j;

	i = 0;
	while (map[i])
	{
		j = 0;
		while (map[i][j])
		{
			if (map[i][j] == 'C')
			{
				print_img(all, all->images.collect, j, i);
			}
			j++;
		}
		i++;
	}
}

void	draw_exit(t_all *all, char **map)
{
	int	i;
	int	j;

	i = 0;
	while (map[i])
	{
		j = 0;
		while (map[i][j])
		{
			if (map[i][j] == 'E')
			{
				print_img(all, all->images.exit, j, i);
				return ;
			}
			j++;
		}
		i++;
	}
}

void	draw_ground(t_all *all, char **map)
{
	int	i;
	int	j;

	i = 0;
	while (map[i])
	{
		j = 0;
		while (map[i][j])
		{
			if (map[i][j] == '0')
				print_img(all, all->images.ground, j, i);
			j++;
		}
		i++;
	}
}

void	draw_player(t_all *all, char **map)
{
	int	i;
	int	j;

	i = 0;
	while (map[i])
	{
		j = 0;
		while (map[i][j])
		{
			if (map[i][j] == 'P')
			{
				print_img(all, all->images.player, j, i);
				return ;
			}
			j++;
		}
		i++;
	}
}

void	draw_ennemy(t_all *all, char **map)
{
	int	i;
	int	j;

	i = 0;
	while (map[i])
	{
		j = 0;
		while (map[i][j])
		{
			if (map[i][j] == 'X')
			{
				print_img(all, all->images.ennemy, j, i);
			}
			j++;
		}
		i++;
	}
}
