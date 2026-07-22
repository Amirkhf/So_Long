/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amkhelif <amkhelif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 14:10:11 by amkhelif          #+#    #+#             */
/*   Updated: 2026/01/30 12:06:43 by amkhelif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/so_long_bonus.h"

static void	player_position_2(t_player *all, char **map);
static void	dfs(char **map, int x, int y, t_player *pos_player);
static int	check_path_v2(char **map, t_player *pos_player);

int	check_path(char **map)
{
	t_player	pos_player;
	int			len_line;
	int			line_nb;

	len_line = ft_strlen(map[0]);
	line_nb = nb_line(map);
	player_position_2(&pos_player, map);
	dfs(map, pos_player.x, pos_player.y, &pos_player);
	if (check_path_v2(map, &pos_player))
		return (1);
	return (0);
}

static int	check_path_v2(char **map, t_player *pos_player)
{
	int	i;
	int	j;

	i = 0;
	if (pos_player->nb_exit != 0)
		return (error_path(map), 1);
	while (map[i])
	{
		j = 0;
		while (map[i][j])
		{
			if (map[i][j] == 'C')
				return (error_path(map), 1);
			j++;
		}
		i++;
	}
	return (0);
}

static void	dfs(char **map, int x, int y, t_player *pos_player)
{
	if (x < 0 || x >= nb_line(map) || y < 0 || y >= ft_strlen(map[0]))
		return ;
	if (map[x][y] == 'A' || map[x][y] == '1')
		return ;
	if (map[x][y] == 'E')
	{
		pos_player->nb_exit--;
		map[x][y] = 'A';
		return ;
	}
	map[x][y] = 'A';
	dfs(map, x, y - 1, pos_player);
	dfs(map, x, y + 1, pos_player);
	dfs(map, x - 1, y, pos_player);
	dfs(map, x + 1, y, pos_player);
}

static void	player_position_2(t_player *all, char **map)
{
	int	i;
	int	j;

	all->nb_exit = 0;
	i = 0;
	while (map[i])
	{
		j = 0;
		while (map[i][j])
		{
			if (map[i][j] == 'P')
			{
				all->x = i;
				all->y = j;
			}
			if (map[i][j] == 'E')
				all->nb_exit++;
			j++;
		}
		i++;
	}
}
