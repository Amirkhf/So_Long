/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw_wall.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amkhelif <amkhelif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 10:01:44 by amkhelif          #+#    #+#             */
/*   Updated: 2026/01/28 17:25:01 by amkhelif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/so_long.h"

static void	draw_wall_top(t_all *all, char *str);
static void	draw_wall_middle(t_all *all, char *str, int j);
static void	draw_wall_down(t_all *all, char *str, int j);

void	draw_wall(t_all *all, char **map)
{
	int	i;

	i = 1;
	draw_wall_top(all, map[0]);
	while (i < nb_line(map) - 1)
	{
		draw_wall_middle(all, map[i], i);
		i++;
	}
	draw_wall_down(all, map[i], i);
}

static void	draw_wall_down(t_all *all, char *str, int j)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (i == 0)
			print_img(all, all->images.wall_down_left, i, j);
		else if (i == ft_strlen(str) - 1)
			print_img(all, all->images.wall_down_right, i, j);
		else
			print_img(all, all->images.wall_down, i, j);
		i++;
	}
}

static void	draw_wall_middle(t_all *all, char *str, int j)
{
	int	i;
	int	len_line;

	len_line = ft_strlen(str) - 1;
	i = 0;
	while (str[i])
	{
		if (i == 0)
			print_img(all, all->images.wall_left, i, j);
		else if (i == len_line)
			print_img(all, all->images.wall_right, i, j);
		else if (str[i] == '1')
			print_img(all, all->images.wall_middle, i, j);
		i++;
	}
}

static void	draw_wall_top(t_all *all, char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (i == 0)
			print_img(all, all->images.wall_top_left, i, 0);
		else if (i == ft_strlen(str) - 1)
			print_img(all, all->images.wall_top_right, i, 0);
		else
			print_img(all, all->images.wall_top, i, 0);
		i++;
	}
}
