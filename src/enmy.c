/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   enmy.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/10 14:24:13 by tabading          #+#    #+#             */
/*   Updated: 2024/10/11 12:59:59 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static void	geg_l(t_mlx_data *data, void **img, int x, int y)
{
	if (data->map->grid[y / IMG_HEIGHT][(x / IMG_WIDTH) - 1] == '0')
	{
		mlx_put_image_to_window(data->mlx_ptr, data->win_ptr, \
		data->imgs->empty[data->map->g_til[y / IMG_HEIGHT][x / IMG_WIDTH]], \
		x, y);
		mlx_put_image_to_window(data->mlx_ptr, data->win_ptr, \
		img[data->enmy->g_count], x - 90, y + 20);
		data->map->grid[y / IMG_HEIGHT][(x / IMG_WIDTH)] = '0';
		data->map->grid[y / IMG_HEIGHT][(x / IMG_WIDTH) - 1] = 'G';
	}
	else if (data->map->grid[y / IMG_HEIGHT][(x / IMG_WIDTH) - 1] == 'P')
		die1(data);
	else
		mlx_put_image_to_window(data->mlx_ptr, data->win_ptr, \
		img[data->enmy->g_count], x + 20, y + 20);
}

static void	geg_r(t_mlx_data *data, void **img, int x, int y)
{
	if (data->map->grid[y / IMG_HEIGHT][(x / IMG_WIDTH) + 1] == '0')
	{
		mlx_put_image_to_window(data->mlx_ptr, data->win_ptr, \
		data->imgs->empty[data->map->g_til[y / IMG_HEIGHT][x / IMG_WIDTH]], \
		x, y);
		mlx_put_image_to_window(data->mlx_ptr, data->win_ptr, \
		img[data->enmy->g_count], x + 130, y + 20);
		data->map->grid[y / IMG_HEIGHT][(x / IMG_WIDTH)] = '0';
		data->map->grid[y / IMG_HEIGHT][(x / IMG_WIDTH) + 1] = 'G';
	}
	else if (data->map->grid[y / IMG_HEIGHT][(x / IMG_WIDTH) + 1] == 'P')
		die1(data);
	else
		mlx_put_image_to_window(data->mlx_ptr, data->win_ptr, \
		img[data->enmy->g_count], x + 20, y + 20);
}

/*
decides enemy move 
------------------
- 4 times idle 
- then move: 2 right 2 left 
*/
static void	decide_gegmove(t_mlx_data *data, void **img, int x, int y)
{
	if (data->enmy->rl_delay != 4)
		mlx_put_image_to_window(data->mlx_ptr, data->win_ptr, \
		img[data->enmy->g_count], x + 20, y + 20);
	else
	{
		if (data->enmy->rl < 2)
			geg_r(data, img, x, y);
		else
			geg_l(data, img, x, y);
	}
}

/*
manage enemy movement vars
----------------------------
*/
static void	inc_enmy(t_geg *enmy)
{
	enmy->rl_delay++;
	enmy->g_count++;
	if (enmy->rl_delay == 5)
		enmy->rl_delay = 0;
	if (enmy->g_count == 2)
		enmy->g_count = 0;
	if (enmy->rl_delay == 0)
		enmy->rl++;
	if (enmy->rl == 4)
		enmy->rl = 0;
}

/*
moves all enemies the same
--------------------------
- goes through map until g then -> make move
*/
void	move_geg(t_mlx_data *data, t_map *map, void **img)
{
	int	x;
	int	y;

	y = 0;
	while (y < (data->map->rows_y * IMG_HEIGHT))
	{
		x = 0;
		while (x < (data->map->linelen_x * IMG_WIDTH))
		{
			if (map->grid[y / IMG_HEIGHT][x / IMG_WIDTH] == 'G')
			{
				decide_gegmove(data, img, x, y);
				if (data->enmy->rl < 2)
					x += IMG_WIDTH;
			}
			x += IMG_WIDTH;
		}
		y += IMG_HEIGHT;
	}
	inc_enmy(data->enmy);
}
