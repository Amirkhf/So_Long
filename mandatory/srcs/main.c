/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amkhelif <amkhelif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 18:25:18 by amkhelif          #+#    #+#             */
/*   Updated: 2026/01/30 11:55:24 by amkhelif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

int	main(int argc, char **argv)
{
	t_all	all;

	if (argc == 2)
	{
		if (check_all(argv[argc - 1]))
			return (1);
		init_struct(&all, argv[argc - 1]);
		draw_map(&all);
		mlx_key_hook(all.window.mlx_win, move_player, &all);
		mlx_hook(all.window.mlx_win, 17, 0, free_all, &all);
		mlx_loop(all.window.mlx);
	}
	else
		write(2, "Error\nInvalid number of arguments\n", 34);
}
