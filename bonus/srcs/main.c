/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amkhelif <amkhelif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 18:25:18 by amkhelif          #+#    #+#             */
/*   Updated: 2026/01/29 16:30:51 by amkhelif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long_bonus.h"

int	main(int argc, char **argv)
{
	t_all	all;

	if (argc == 3)
	{
		if (check_all(argv[argc - 2]))
			return (1);
		init_struct(&all, argv[argc - 2], argc, argv);
		draw_map(&all);
		mlx_key_hook(all.window.mlx_win, move_player, &all);
		mlx_loop_hook(all.window.mlx, boucle_play, &all);
		mlx_hook(all.window.mlx_win, 17, 0, free_all, &all);
		mlx_loop(all.window.mlx);
	}
	else
		write(2, "Error\nInvalid number of arguments\n", 34);
}
