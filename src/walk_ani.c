/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   walk_ani.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/09 12:17:38 by tabading          #+#    #+#             */
/*   Updated: 2024/10/11 13:05:11 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

/*
place walk img
--------------
*/
static void	walk_cont(t_mlx_data *data, void **img, int num)
{
	int	x;
	int	y;

	x = data->map->p_x;
	y = data->map->p_y;
	if (data->imgs->num_ch == 0)
		mlx_put_image_to_window(data->mlx_ptr, data->win_ptr, img[num], \
		(x * IMG_WIDTH) + 20, (y * IMG_HEIGHT) - 40);
	if (data->imgs->num_ch == 1)
		mlx_put_image_to_window(data->mlx_ptr, data->win_ptr, img[num], \
		(x * IMG_WIDTH) + 20, (y * IMG_HEIGHT) + 90);
	if (data->imgs->num_ch == 2)
		mlx_put_image_to_window(data->mlx_ptr, data->win_ptr, img[num], \
		(x * IMG_WIDTH) + 90, (y * IMG_HEIGHT) + 20);
	if (data->imgs->num_ch == 3)
		mlx_put_image_to_window(data->mlx_ptr, data->win_ptr, img[num], \
		(x * IMG_WIDTH) - 40, (y * IMG_HEIGHT) + 20);
}

/*
start walking animation 
--------------------------
- changes each call by changing data->imgs->walk
- do walk cont for placing walk img
- walk_a == 1 -> alk ani is running
- update o_xy -> old xy position
*/
static void	walk_ani(t_mlx_data *data, void **img, int o_x, int o_y)
{
	int	**till;
	int	num;

	till = data->map->g_til;
	num = data->imgs->num_ch + data->imgs->num_ch + data->imgs->walk;
	if (data->imgs->walk == 1)
		data->imgs->walk = 0;
	else
		data->imgs->walk = 1;
	walk_cont(data, img, num);
	data->walk_a = 1;
	data->o_x = o_x;
	data->o_y = o_y;
}

/*
start walk ani if possible
---------------------------
- check for water chest && exit
- place ground tile over char
-> start walk ani
- update step counter
*/
void	move_char(t_mlx_data *data, int x2, int y2)
{
	int	x1;
	int	y1;

	x1 = data->map->p_x;
	y1 = data->map->p_y;
	if (data->map->grid[y2][x2] == '1' || data->map->grid[y2][x2] == 'C' \
	|| data->map->grid[y2][x2] == 'c')
		return ;
	if (data->map->grid[y2][x2] == 'G')
		die2(data);
	if (escape(data, y2, x2) == 1)
		return ;
	data->map->grid[y1][x1] = '0';
	data->map->grid[y2][x2] = 'P';
	mlx_put_image_to_window(data->mlx_ptr, data->win_ptr, \
	data->imgs->empty[data->map->g_til[y1][x1]], (x1 * IMG_WIDTH), \
	(y1 * IMG_HEIGHT));
	data->map->p_x = x2;
	data->map->p_y = y2;
	data->mvmnt++;
	put_nums(data, data->imgs->nums, data->mvmnt);
	walk_ani(data, data->imgs->walks, x1, y1);
}
