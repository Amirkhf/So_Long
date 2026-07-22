/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_draw.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amkhelif <amkhelif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 10:06:02 by amkhelif          #+#    #+#             */
/*   Updated: 2026/01/29 16:05:14 by amkhelif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/so_long_bonus.h"

void	print_img(t_all *all, void *img, int i, int j)
{
	if (!img)
		free_all(all, 1);
	mlx_put_image_to_window(all->window.mlx, all->window.mlx_win, img, i
		* all->images.width, j * all->images.height);
}
