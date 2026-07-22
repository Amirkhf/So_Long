/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amkhelif <amkhelif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 18:41:17 by amkhelif          #+#    #+#             */
/*   Updated: 2026/01/28 11:35:53 by amkhelif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/so_long.h"

void	draw_map(t_all *all)
{
	draw_wall(all, all->i_map.map);
	draw_player(all, all->i_map.map);
	draw_ground(all, all->i_map.map);
	draw_exit(all, all->i_map.map);
	draw_collect(all, all->i_map.map);
}
