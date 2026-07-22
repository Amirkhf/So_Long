/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_space_map.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amkhelif <amkhelif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 16:37:38 by amkhelif          #+#    #+#             */
/*   Updated: 2026/01/29 16:06:12 by amkhelif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/so_long_bonus.h"

// static int	check_valide_map_space(char **map);

// int	map_space(char **map)
// {
// 	int	line_nb;
// 	int	len_line;

// 	line_nb = nb_line(map);
// 	len_line = ft_strlen(map[0]);
// 	if (line_nb == 3)
// 	{
// 		if (check_valide_map_space(map))
// 			return (1);
// 	}
// 	return (0);
// }

// static int	check_valide_map_space(char **map)
// {
// 	int	i;
// 	int	j;

// 	i = 0;
// 	while (map[i])
// 	{
// 		j = 0;
// 		while (map[i][j])
// 		{
// 			if (map[i][j] == 'E')
// 			{
// 				while (map[i][j])
// 				{
// 					if (map[i][j] == 'C')
// 						return (write(2, "Error\n", 6), 1);
// 					j++;
// 				}
// 			}
// 			j++;
// 		}
// 		i++;
// 	}
// 	return (0);
// }
