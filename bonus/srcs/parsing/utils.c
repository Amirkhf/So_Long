/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amkhelif <amkhelif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 09:46:27 by amkhelif          #+#    #+#             */
/*   Updated: 2026/01/30 11:20:17 by amkhelif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/so_long_bonus.h"

static void	init_count(t_count *count);
static void	error_count(t_count *count);

int	new_line(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == '\n' && str[i + 1] == '\n')
			return (write(2, "you have a empty line in your map\n", 35), 1);
		i++;
	}
	return (0);
}

int	count_elements(char *str)
{
	t_count	count;
	int		i;

	i = 0;
	init_count(&count);
	while (str[i])
	{
		if (str[i] == 'E')
			count.e++;
		else if (str[i] == 'C')
			count.c++;
		else if (str[i] == 'P')
			count.p++;
		i++;
	}
	if (count.c == 0 || count.e != 1 || count.p != 1)
	{
		error_count(&count);
		return (1);
	}
	return (0);
}

static void	init_count(t_count *count)
{
	count->c = 0;
	count->e = 0;
	count->p = 0;
}

static void	error_count(t_count *count)
{
	char	*e;
	char	*c;
	char	*p;

	e = ft_itoa(count->e);
	if (e == NULL)
		return ;
	c = ft_itoa(count->c);
	if (c == NULL)
		return ;
	p = ft_itoa(count->p);
	if (p == NULL)
		return ;
	write(2, "The number of elements in your map is incorrect\n", 49);
	write(2, "number exit :  ", 16);
	write(2, e, count_digit(count->e));
	write(2, "\n", 1);
	write(2, "number collectible :  ", 23);
	write(2, c, count_digit(count->c));
	write(2, "\n", 1);
	write(2, "number player :  ", 18);
	write(2, p, count_digit(count->p));
	free(e);
	free(c);
	free(p);
}

void	player_position(t_all *all)
{
	int	i;
	int	j;

	i = 0;
	while (all->i_map.map[i])
	{
		j = 0;
		while (all->i_map.map[i][j])
		{
			if (all->i_map.map[i][j] == 'P')
			{
				all->pos_player.x = i;
				all->pos_player.y = j;
				break ;
			}
			j++;
		}
		i++;
	}
}
