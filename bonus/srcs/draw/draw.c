/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amkhelif <amkhelif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 18:41:17 by amkhelif          #+#    #+#             */
/*   Updated: 2026/01/29 16:05:09 by amkhelif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/so_long_bonus.h"

void	draw_map(t_all *all)
{
	draw_wall(all, all->i_map.map);
	draw_player(all, all->i_map.map);
	draw_ground(all, all->i_map.map);
	draw_exit(all, all->i_map.map);
	draw_collect(all, all->i_map.map);
	draw_ennemy(all, all->i_map.map);
}
