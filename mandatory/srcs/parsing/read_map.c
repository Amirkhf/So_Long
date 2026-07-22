/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_map.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amkhelif <amkhelif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 11:32:07 by amkhelif          #+#    #+#             */
/*   Updated: 2026/02/06 14:11:11 by amkhelif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/so_long.h"

static int	open_file(char *fichier);
static char	*read_file(int fd, char *all_map);
static int	check_map(char *map);
static void	norm(int fd);

char	**read_map(char **map, char *fichier)
{
	int		fd;
	int		size;
	char	*all_map;

	size = 1;
	all_map = NULL;
	fd = open_file(fichier);
	all_map = read_file(fd, all_map);
	if (all_map == NULL)
		norm(fd);
	if (check_map(all_map))
	{
		close(fd);
		free(all_map);
		exit(1);
	}
	map = ft_split(all_map, '\n');
	if (map == NULL)
	{
		free(all_map);
		close(fd);
		exit(1);
	}
	return (close(fd), free(all_map), map);
}

static char	*read_file(int fd, char *all_map)
{
	int		size;
	char	*buffer;

	size = 1;
	buffer = NULL;
	while (size > 0)
	{
		buffer = malloc(100 * sizeof(char));
		if (buffer == NULL)
			error_malloc(fd);
		size = read(fd, buffer, 99);
		if (size == 0)
			break ;
		if (size == -1)
			error_read(fd);
		buffer[size] = '\0';
		all_map = ft_strjoin(all_map, buffer);
		if (all_map == NULL)
		{
			close(fd);
			exit(1);
		}
		free(buffer);
	}
	return (free(buffer), all_map);
}

static int	open_file(char *fichier)
{
	int	fd;

	fd = open(fichier, O_RDONLY);
	if (fd == -1)
	{
		if (errno == 2)
			write(2, "Error\nMap file not found\n", 25);
		else if (errno == 13)
			write(2, "Error\nPermission denied\n", 24);
		exit(1);
	}
	return (fd);
}

static int	check_map(char *map)
{
	if (ft_isalpha(map) || new_line(map) || count_elements(map))
		return (1);
	return (0);
}

static void	norm(int fd)
{
	close(fd);
	exit(1);
}
