/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amkhelif <amkhelif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 18:03:21 by amkhelif          #+#    #+#             */
/*   Updated: 2026/01/30 12:16:34 by amkhelif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/so_long.h"

int		check_null(t_all *all);

int	check_null(t_all *all)
{
	int	i;

	init_tab(all);
	i = 0;
	while (i < 17)
	{
		if (all->images.tab[i] == NULL)
		{
			printf("Image %d manquante !\n", i);
			return (1);
		}
		i++;
	}
	return (0);
}

void	init_tab(t_all *all)
{
	all->images.tab[0] = all->images.collect;
	all->images.tab[1] = all->images.ennemy;
	all->images.tab[2] = all->images.exit;
	all->images.tab[3] = all->images.ground;
	all->images.tab[4] = all->images.player;
	all->images.tab[5] = all->images.wall_down_left;
	all->images.tab[6] = all->images.wall_down_right;
	all->images.tab[7] = all->images.wall_down;
	all->images.tab[8] = all->images.wall_left;
	all->images.tab[9] = all->images.wall_middle;
	all->images.tab[10] = all->images.wall_right;
	all->images.tab[11] = all->images.wall_top_left;
	all->images.tab[12] = all->images.wall_top_right;
	all->images.tab[13] = all->images.wall_top_shark;
	all->images.tab[14] = all->images.wall_top;
	all->images.tab[15] = all->images.game_over;
	all->images.tab[16] = all->images.win;
	all->images.tab[17] = NULL;
}
