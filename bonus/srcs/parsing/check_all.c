/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_all.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amkhelif <amkhelif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 11:32:12 by amkhelif          #+#    #+#             */
/*   Updated: 2026/01/30 12:36:34 by amkhelif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/so_long_bonus.h"

static int	check_rectangular(char **map);
static int	check_wall(char **map);
static int	check_wall_top(char *str);
static int	check_name(char *str);

int	check_all(char *fichier)
{
	char	**map;

	map = NULL;
	if (check_name(fichier))
		return (1);
	map = read_map(map, fichier);
	if (map == NULL)
		exit(1);
	if (check_rectangular(map) || check_wall(map))
		return (free_function(map), 1);
	if (check_path(map))
		return (free_function(map), 1);
	return (free_function(map), 0);
}

static int	check_wall_top(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] != '1')
			return (write(2, "Error\nMap is not enclosed by walls\n", 35), 1);
		i++;
	}
	return (0);
}

static int	check_wall(char **map)
{
	int	i;
	int	len_line;

	len_line = ft_strlen(map[0]);
	i = 0;
	if (check_wall_top(map[0]))
		return (1);
	while (map[i])
	{
		if ((map[i][0] != '1') || (map[i][len_line - 1] != '1'))
			return (write(2, "Error\nMap is not enclosed by walls\n", 35), 1);
		i++;
	}
	i--;
	if (check_wall_top(map[i]))
		return (1);
	return (0);
}

static int	check_rectangular(char **map)
{
	int	i;
	int	len_line;

	len_line = ft_strlen(map[0]);
	i = 0;
	while (map[i])
	{
		if (len_line != ft_strlen(map[i]))
			return (write(2, "Error\nMap is not rectangular\n", 29), 1);
		i++;
	}
	return (0);
}

static int	check_name(char *str)
{
	int	i;

	i = ft_strlen(str);
	i--;
	if (ft_strlen(str) < 4)
		return (1);
	if (str[i] != 'r' || str[i - 1] != 'e' || str[i - 2] != 'b' || str[i
			- 3] != '.')
	{
		i = 0;
		write(2, "Error\nInvalid file name: ", 26);
		while (str[i])
		{
			write(2, &str[i], 1);
			i++;
		}
		return (1);
	}
	return (0);
}
