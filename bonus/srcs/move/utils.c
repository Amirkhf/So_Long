/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amkhelif <amkhelif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 12:12:38 by amkhelif          #+#    #+#             */
/*   Updated: 2026/01/29 16:05:32 by amkhelif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/so_long_bonus.h"

void	count_collect(t_all *all)
{
	int	i;
	int	j;

	all->i_map.count_collect = 0;
	i = 0;
	while (all->i_map.map[i])
	{
		j = 0;
		while (all->i_map.map[i][j])
		{
			if (all->i_map.map[i][j] == 'C')
				all->i_map.count_collect++;
			j++;
		}
		i++;
	}
}
