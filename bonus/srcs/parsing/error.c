/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amkhelif <amkhelif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 11:32:15 by amkhelif          #+#    #+#             */
/*   Updated: 2026/02/06 14:06:53 by amkhelif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/so_long_bonus.h"

void	error_map(void)
{
	write(2, "Error\nInvalid map configuration\n", 33);
	exit(1);
}

void	error_malloc(int fd)
{
	write(2, "Error\nMalloc failed\n", 21);
	close(fd);
	exit(1);
}

void	error_read(int fd)
{
	write(2, "Error\nRead function failed\n", 28);
	close(fd);
	exit(1);
}

void	error_path(char **map)
{
	int	i;

	write(2, "Error\nPlayer cannot reach all collectibles or exit\n", 52);
	i = 0;
	while (map[i])
	{
		write(2, map[i], ft_strlen(map[i]));
		write(2, "\n", 1);
		i++;
	}
}
