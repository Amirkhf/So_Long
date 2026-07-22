# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: amkhelif <amkhelif@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/28 18:19:31 by amkhelif          #+#    #+#              #
#    Updated: 2026/01/29 13:56:33 by amkhelif         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME        = so_long
NAME_BONUS        = so_long_bonus
CC 			= cc -Wall -Wextra -Werror -g3
MLX_PATH    = ./minilibx-linux
MLX_FLAGS   = -lmlx -lXext -lX11

SRCS =	mandatory/srcs/main.c \
		mandatory/srcs/draw/draw_groud.c \
		mandatory/srcs/draw/utils_draw.c \
		mandatory/srcs/draw/draw_wall.c \
		mandatory/srcs/draw/draw.c \
		mandatory/srcs/move/utils.c \
		mandatory/srcs/utils/init.c \
		mandatory/srcs/move/check_direction.c \
		mandatory/srcs/move/move_player.c \
		mandatory/srcs/utils/free_all.c \
		mandatory/srcs/utils/init_utils.c \
		mandatory/srcs/parsing/check_space_map.c \
		mandatory/srcs/parsing/utils.c \
		mandatory/srcs/parsing/read_map.c \
		mandatory/srcs/parsing/error.c \
		mandatory/srcs/parsing/check_all.c \
		mandatory/srcs/parsing/algo_check/algo.c \
		libft/ft_isalpha.c \
		libft/ft_isdigit.c \
		libft/ft_itoa.c \
		libft/ft_split.c \
		libft/ft_strjoin.c \
		libft/ft_strlen.c \
		libft/nb_exit.c \
		libft/nb_line.c


SRCS_BONUS =	bonus/srcs/main.c \
				bonus/srcs/utils/free_all.c \
				bonus/srcs/utils/init.c \
				bonus/srcs/utils/init_utils.c \
				bonus/srcs/utils/finish_screen.c \
				bonus/srcs/parsing/utils.c \
				bonus/srcs/parsing/read_map.c \
				bonus/srcs/parsing/error.c \
				bonus/srcs/parsing/check_space_map.c \
				bonus/srcs/optional/screen_move.c \
				bonus/srcs/parsing/check_all.c \
				bonus/srcs/parsing/algo_check/algo.c \
				bonus/srcs/move/utils.c \
				bonus/srcs/move/move_player.c \
				bonus/srcs/move/check_direction.c \
				bonus/srcs/move_ennemy/utils.c \
				bonus/srcs/move_ennemy/move_ennemy.c \
				bonus/srcs/move_ennemy/move_ennemy_2.c \
				bonus/srcs/draw/draw.c \
				bonus/srcs/draw/draw_groud.c \
				bonus/srcs/draw/utils_draw.c \
				bonus/srcs/draw/draw_wall.c \
				bonus/srcs/draw/draw_random.c \
				libft/ft_isalpha.c \
				libft/ft_isdigit.c \
				libft/ft_itoa.c \
				libft/ft_split.c \
				libft/ft_strjoin.c \
				libft/ft_strlen.c \
				libft/nb_exit.c \
				libft/nb_line.c \
				libft/ft_atoi.c \
				libft/ft_strncmp.c

OBJS        = $(SRCS:.c=.o)
OBJS_BONUS  = $(SRCS_BONUS:.c=.o)

all: $(NAME)

bonus: $(NAME_BONUS)

$(NAME): $(OBJS)
	@make -C $(MLX_PATH)
	$(CC) $(CFLAGS) $(OBJS) -L$(MLX_PATH) $(MLX_FLAGS) -o $(NAME)

$(NAME_BONUS): $(OBJS_BONUS)
	@make -C $(MLX_PATH)
	$(CC) $(CFLAGS) $(OBJS_BONUS) -L$(MLX_PATH) $(MLX_FLAGS) -o $(NAME_BONUS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(OBJS_BONUS)

fclean: clean
	rm -f $(NAME) $(NAME_BONUS)

re: fclean all
