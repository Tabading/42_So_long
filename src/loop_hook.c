/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   loop_hook.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/09 11:51:28 by tabading          #+#    #+#             */
/*   Updated: 2024/10/11 13:03:23 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

/*
place water depending on data->imgs->water
------------------------------------------
- starts with 0 changes each call of function 
*/
void	ani_water(t_mlx_data *data, t_map *map, void **img)
{
	int	x;
	int	y;
	int	w;

	y = 0;
	w = data->imgs->water;
	while (y < (data->map->rows_y * IMG_HEIGHT))
	{
		x = 0;
		while (x < (data->map->linelen_x * IMG_WIDTH))
		{
			if (map->grid[y / IMG_HEIGHT][x / IMG_WIDTH] == '1')
				mlx_put_image_to_window(data->mlx_ptr, data->win_ptr, \
				img[w], x, y);
			x += IMG_WIDTH;
		}
		y += IMG_HEIGHT;
	}
	data->imgs->water++;
	if (data->imgs->water == 2)
		data->imgs->water = 0;
}

/*
idle animation with num_ch
--------------------------
*/
void	do_idle(t_mlx_data *data, void **chars)
{
	if (data->imgs->num_ch < 4)
		data->imgs->num_ch += 4;
	else
		data->imgs->num_ch -= 4;
	put_p(data, chars, data->imgs->num_ch);
}

/*
for walking animation place both ground tiles again
---------------------------------------------------
*/
static void	count_w(t_mlx_data *data, void **empty, int **till)
{
	int	y;
	int	x;

	x = data->o_x;
	y = data->o_y;
	mlx_put_image_to_window(data->mlx_ptr, data->win_ptr, empty[till[y][x]], \
	x * IMG_WIDTH, y * IMG_HEIGHT);
	x = data->map->p_x;
	y = data->map->p_y;
	mlx_put_image_to_window(data->mlx_ptr, data->win_ptr, empty[till[y][x]], \
	x * IMG_WIDTH, y * IMG_HEIGHT);
}

/*
continue idle loop
------------------
- if chest a == 1 chest ani is running
	-> uses count2
	-> if count2 == TIME / 4 -> do chest ani last step
	-> place chest[3] -> open
- place exit again if exit_w || player behind
*/
static void	fr_cont(t_mlx_data *data)
{
	if (data->chest_a == 1)
	{
		data->timer->count2++;
		if (data->timer->count2 == TIME / 4)
		{
			mlx_put_image_to_window(data->mlx_ptr, data->win_ptr, \
			data->imgs->chest[3], data->chest_x + 20, data->chest_y + 10);
			data->chest_a = 0;
			data->timer->count2 = 0;
		}
	}
	mlx_put_image_to_window(data->mlx_ptr, data->win_ptr, \
	data->imgs->exit[data->ex_nbr], data->map->e_x + 15, data->map->e_y - 40);
}

/*
starts idle loop for animation
--------------------------------
- count++
- water ani on TIME
- idle ani on TIME delayed 3
- if w == 1 -> char walking ani start
	-> counts with count 2
	-> if count2 == TIME / 4 -> do walking ani last step
*/
int	count_fr(t_mlx_data *data)
{
	data->timer->count++;
	if (data->timer->count == TIME)
	{
		data->timer->delay++;
		if (data->timer->delay >= 3)
			do_idle(data, data->imgs->chars);
		data->timer->count = 0;
		ani_water(data, data->map, data->imgs->backg);
		if (data->map->g_amount != 0)
			move_geg(data, data->map, data->imgs->geg);
	}
	if (data->walk_a == 1)
	{
		data->timer->count2++;
		if (data->timer->count2 == TIME / 4)
		{
			count_w(data, data->imgs->empty, data->map->g_til);
			put_p(data, data->imgs->chars, data->imgs->num_ch);
			data->walk_a = 0;
			data->timer->count2 = 0;
		}
	}
	fr_cont(data);
	return (0);
}
