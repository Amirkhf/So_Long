/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amkhelif <amkhelif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 13:15:43 by amkhelif          #+#    #+#             */
/*   Updated: 2026/01/29 17:02:44 by amkhelif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/so_long_bonus.h"

static void	init_struct_v2(t_all *all, char *fichier, char **argv, int argc);
static void	init_struct_v3(t_all *all, char *fichier, char **argv, int argc);

static void	*initialise_img(t_all *all, char *str)
{
	return (mlx_xpm_file_to_image(all->window.mlx, str, &all->images.width,
			&all->images.height));
}

void	init_struct(t_all *all, char *fichier, int argc, char **argv)
{
	all->i_map.map = read_map(all->i_map.map, fichier);
	if (all->i_map.map == NULL)
		exit(1);
	all->i_map.nb_line = nb_line(all->i_map.map);
	all->i_map.len_line = ft_strlen(all->i_map.map[0]);
	player_position(all);
	count_collect(all);
	all->window.mlx = mlx_init();
	if (all->window.mlx == NULL)
		free_all(all, 1);
	all->window.mlx_win = mlx_new_window(all->window.mlx, all->i_map.len_line
			* 96, all->i_map.nb_line * 96, "Hello world!");
	if (all->window.mlx_win == NULL)
		free_all(all, 1);
	all->i_map.collect_nb = all->count.c;
	all->images.collect = initialise_img(all, "img/collect.xpm");
	all->images.ennemy = initialise_img(all, "img/ennemy.xpm");
	all->images.exit = initialise_img(all, "img/exit.xpm");
	all->images.ground = initialise_img(all, "img/ground.xpm");
	all->images.player = initialise_img(all, "img/player.xpm");
	all->images.wall_down_left = initialise_img(all, "img/wall_down_left.xpm");
	init_struct_v2(all, fichier, argv, argc);
}

static void	init_struct_v2(t_all *all, char *fichier, char **argv, int argc)
{
	fichier = NULL;
	all->images.width = 96;
	all->images.height = 96;
	all->count.count_move = 0;
	all->images.wall_top_right = initialise_img(all, "img/wall_top_right.xpm");
	all->images.wall_top_shark = initialise_img(all, "img/wall_top_shark.xpm");
	all->images.wall_top = initialise_img(all, "img/wall_top.xpm");
	all->images.game_over = initialise_img(all, "img/game_over.xpm");
	all->images.win = initialise_img(all, "img/win.xpm");
	all->images.wall_middle = initialise_img(all, "img/wall_middle.xpm");
	all->images.wall_right = initialise_img(all, "img/wall_right.xpm");
	all->images.wall_top_left = initialise_img(all, "img/wall_top_left.xpm");
	all->images.wall_down_right = initialise_img(all,
			"img/wall_down_right.xpm");
	all->images.wall_down = initialise_img(all, "img/wall_down.xpm");
	all->images.wall_left = initialise_img(all, "img/wall_left.xpm");
	all->images.collect_v1 = initialise_img(all, "img/collect_v1.xpm");
	all->images.collect_v2 = initialise_img(all, "img/collect_v2.xpm");
	all->images.collect_v3 = initialise_img(all, "img/collect_v3.xpm");
	all->images.collect_v4 = initialise_img(all, "img/collect_v4.xpm");
	all->images.collect_v5 = initialise_img(all, "img/collect_v5.xpm");
	all->images.wall_down_v1 = initialise_img(all, "img/wall_down_v1.xpm");
	all->images.wall_down_v2 = initialise_img(all, "img/wall_down_v2.xpm");
	init_struct_v3(all, fichier, argv, argc);
}

static void	init_struct_v3(t_all *all, char *fichier, char **argv, int argc)
{
	fichier = NULL;
	all->images.wall_middle_v1 = initialise_img(all, "img/wall_middle_v1.xpm");
	all->images.wall_middle_v2 = initialise_img(all, "img/wall_middle_v2.xpm");
	all->images.wall_middle_v3 = initialise_img(all, "img/wall_middle_v3.xpm");
	all->images.wall_top_v1 = initialise_img(all, "img/wall_top_v1.xpm");
	all->images.wall_top_v2 = initialise_img(all, "img/wall_top_v2.xpm");
	all->images.wall_top_v3 = initialise_img(all, "img/wall_top_v3.xpm");
	all->images.wall_top_v4 = initialise_img(all, "img/wall_top_v4.xpm");
	all->images.wall_top_v5 = initialise_img(all, "img/wall_top_v5.xpm");
	if (check_null(all))
		free_all(all, 1);
	if (ft_atoi(argv[argc - 1]) == -1)
		free_all(all, 1);
	all->i_map.level = ft_itoa(ft_atoi(argv[argc - 1]));
	if (all->i_map.level == NULL)
		free_all(all, 1);
	if (ft_strncmp(all->i_map.level, "0", 4) != 0
		&& ft_strncmp(all->i_map.level, "1", 4) != 0
		&& ft_strncmp(all->i_map.level, "2", 4) != 0
		&& ft_strncmp(all->i_map.level, "3", 4) != 0)
	{
		write(2, "Error\nInvalid level specified\n", 30);
		free_all(all, 0);
	}
}
