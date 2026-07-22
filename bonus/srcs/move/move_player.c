/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move_player.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amkhelif <amkhelif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 11:53:45 by amkhelif          #+#    #+#             */
/*   Updated: 2026/01/29 16:05:27 by amkhelif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/so_long_bonus.h"

static void	move_player_top(t_all *all);
static void	move_player_down(t_all *all);
static void	move_player_left(t_all *all);
static void	move_player_right(t_all *all);

int	move_player(int direction, t_all *all)
{
	if (direction == W || direction == TOP)
		move_player_top(all);
	else if (direction == S || direction == DOWN)
		move_player_down(all);
	else if (direction == A || direction == LEFT)
		move_player_left(all);
	else if (direction == D || direction == RIGHT)
		move_player_right(all);
	else if (direction == ESC)
		free_all(all, 0);
	return (0);
}

static void	move_player_top(t_all *all)
{
	int	y;
	int	x;

	x = all->pos_player.x;
	y = all->pos_player.y;
	if (verif_move(all, x - 1, y))
		return ;
	if (its_collect(all, x - 1, y))
		replace_collect(all, x - 1, y);
	print_img(all, all->images.ground, y, x);
	print_img(all, all->images.player, y, x - 1);
	write_move(all);
	all->pos_player.x--;
}

static void	move_player_down(t_all *all)
{
	int	y;
	int	x;

	x = all->pos_player.x;
	y = all->pos_player.y;
	if (verif_move(all, x + 1, y))
		return ;
	if (its_collect(all, x + 1, y))
		replace_collect(all, x + 1, y);
	print_img(all, all->images.ground, y, x);
	print_img(all, all->images.player, y, x + 1);
	write_move(all);
	all->pos_player.x++;
}

static void	move_player_left(t_all *all)
{
	int	y;
	int	x;

	x = all->pos_player.x;
	y = all->pos_player.y;
	if (verif_move(all, x, y - 1))
		return ;
	if (its_collect(all, x, y - 1))
		replace_collect(all, x, y - 1);
	print_img(all, all->images.ground, y, x);
	print_img(all, all->images.player, y - 1, x);
	write_move(all);
	all->pos_player.y--;
}

static void	move_player_right(t_all *all)
{
	int	y;
	int	x;

	x = all->pos_player.x;
	y = all->pos_player.y;
	if (verif_move(all, x, y + 1))
		return ;
	if (its_collect(all, x, y + 1))
		replace_collect(all, x, y + 1);
	print_img(all, all->images.ground, y, x);
	print_img(all, all->images.player, y + 1, x);
	write_move(all);
	all->pos_player.y++;
}
