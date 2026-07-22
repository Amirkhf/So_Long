/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amkhelif <amkhelif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 18:25:47 by amkhelif          #+#    #+#             */
/*   Updated: 2026/02/06 14:07:08 by amkhelif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_BONUS_H
# define SO_LONG_BONUS_H

# include "../../minilibx-linux/mlx.h"
# include <errno.h>
# include <fcntl.h>
# include <stdio.h>
# include <stdlib.h>
# include <sys/stat.h>
# include <unistd.h>

# define W 119
# define S 115
# define A 97
# define D 100
# define TOP 65362
# define LEFT 65361
# define RIGHT 65363
# define DOWN 65364
# define ESC 65307

typedef struct s_count
{
	int			e;
	int			c;
	int			p;
	int			count_move;
}				t_count;

typedef struct s_window
{
	char		**map;
	void		*mlx;
	void		*mlx_win;
}				t_window;

typedef struct s_info_map
{
	char		**map;
	char		*all_map;
	char		*level;
	int			len_line;
	int			nb_line;
	int			count_collect;
	int			collect_nb;
}				t_info_map;

typedef struct s_images
{
	void		*tab[35];
	int			count_move;
	int			width;
	int			height;
	void		*collect;
	void		*ennemy;
	void		*exit;
	void		*ground;
	void		*player;
	void		*wall_down_left;
	void		*wall_down_right;
	void		*wall_down;
	void		*wall_left;
	void		*wall_middle;
	void		*wall_right;
	void		*wall_top_left;
	void		*wall_top_right;
	void		*wall_top_shark;
	void		*wall_top;
	void		*game_over;
	void		*win;
	void		*collect_v1;
	void		*collect_v2;
	void		*collect_v3;
	void		*collect_v4;
	void		*collect_v5;
	void		*wall_down_v1;
	void		*wall_down_v2;
	void		*wall_middle_v1;
	void		*wall_middle_v2;
	void		*wall_middle_v3;
	void		*wall_top_v1;
	void		*wall_top_v2;
	void		*wall_top_v3;
	void		*wall_top_v4;
	void		*wall_top_v5;
}				t_images;

typedef struct s_player
{
	int			x;
	int			y;
	int			nb_exit;
}				t_player;

typedef struct s_all
{
	t_info_map	i_map;
	t_count		count;
	t_images	images;
	t_window	window;
	t_player	pos_player;
}				t_all;

void			player_position(t_all *all);
int				ft_isalpha(char *str);
int				ft_atoi(const char *nptr);
int				ft_isdigit(char *str);
int				count_digit(int n);
char			*ft_itoa(int n);
void			free_function(char **str);
char			**ft_split(char const *s, char c);
char			*ft_strjoin(char *s1, char *s2);
int				ft_strlen(const char *s);
int				ft_strncmp(const char *s1, const char *s2, size_t n);
int				ft_nb_exit(char **map);
int				nb_line(char **map);
void			draw_collect(t_all *all, char **map);
void			draw_exit(t_all *all, char **map);
void			draw_ground(t_all *all, char **map);
void			draw_player(t_all *all, char **map);
void			draw_ennemy(t_all *all, char **map);
void			ramdom_wall_top(t_all *all, int i, int j);
void			ramdom_wall_middle(t_all *all, int i, int j);
void			draw_wall(t_all *all, char **map);
void			draw_map(t_all *all);
void			print_img(t_all *all, void *img, int i, int j);
void			write_move(t_all *all);
int				verif_move(t_all *all, int x, int y);
int				its_collect(t_all *all, int x, int y);
void			replace_collect(t_all *all, int x, int y);
int				move_player(int direction, t_all *all);
void			count_collect(t_all *all);
void			move_ennemy_top(t_all *all, int i, int j);
void			move_ennemy_down(t_all *all, int i, int j);
void			move_ennemy_left(t_all *all, int i, int j);
void			move_ennemy_right(t_all *all, int i, int j);
void			position_ennemy(t_all *all);
int				boucle_play(t_all *all);
void			screnn_move(t_all *all);
int				check_path(char **map);
int				check_all(char *fichier);
void			error_map(void);
void			error_malloc(int fd);
void			error_read(int fd);
void			error_path(char **map);
char			**read_map(char **map, char *fichier);
int				new_line(char *str);
int				count_elements(char *str);
void			player_position(t_all *all);
void			screen_game_over(t_all *all);
void			screen_game_win(t_all *all);
int				free_all(t_all *all, int code);
int				check_null(t_all *all);
void			init_struct(t_all *all, char *fichier, int argc, char **argv);
void			init_tab(t_all *all);

#endif