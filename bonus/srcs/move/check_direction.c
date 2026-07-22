/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_direction.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amkhelif <amkhelif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 12:07:11 by amkhelif          #+#    #+#             */
/*   Updated: 2026/02/06 13:42:23 by amkhelif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/so_long_bonus.h"

void	write_move(t_all *all)
{
	static int	count = 0;
	char		*str;
	int			i;

	i = 0;
	count++;
	str = ft_itoa(count);
	write(1, "Move :", 6);
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
	write(1, "\n", 1);
	screnn_move(all);
	free(str);
}

int	verif_move(t_all *all, int x, int y)
{
	if (all->i_map.map[x][y] == '1' || (all->i_map.map[x][y] == 'E'
			&& all->i_map.count_collect != 0))
		return (1);
	else if (all->i_map.map[x][y] == 'E' && all->i_map.count_collect == 0)
	{
		write_move(all);
		screen_game_win(all);
	}
	return (0);
}

int	its_collect(t_all *all, int x, int y)
{
	if (all->i_map.map[x][y] == 'C')
		return (1);
	return (0);
}

void	replace_collect(t_all *all, int x, int y)
{
	all->i_map.map[x][y] = '0';
	all->i_map.count_collect--;
}
