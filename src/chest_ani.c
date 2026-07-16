/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chest_ani.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/09 12:09:20 by tabading          #+#    #+#             */
/*   Updated: 2024/10/11 13:01:11 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

/*
continues check around
-----------------------
*/
static void	around_cont(t_mlx_data *data, char **grid, void **chest, int h)
{
	int	y;
	int	x;

	y = data->map->p_y * IMG_HEIGHT;
	if (grid[data->map->p_y][data->map->p_x + 1] == 'C')
	{
		x = (data->map->p_x + 1) * IMG_WIDTH;
		mlx_put_image_to_window(data->mlx_ptr, data->win_ptr, \
		chest[h], x + 20, y + 10);
		data->imgs->is_e = 1;
	}
	if (grid[data->map->p_y][data->map->p_x - 1] == 'C')
	{
		x = (data->map->p_x - 1) * IMG_WIDTH;
		mlx_put_image_to_window(data->mlx_ptr, data->win_ptr, \
		chest[h], x + 20, y + 10);
		data->imgs->is_e = 1;
	}
}

/*
check suroundings for unopend chest place chest_E
---------------------------------------------------
- handles data->imgs->is_e -> chest_E is placed
*/
void	check_around(t_mlx_data *data, char **grid, void **chest, int h)
{
	int	x;
	int	y;
	int	t;

	t = data->imgs->is_e;
	x = data->map->p_x * IMG_WIDTH;
	if (grid[data->map->p_y + 1][data->map->p_x] == 'C')
	{
		y = (data->map->p_y + 1) * IMG_HEIGHT;
		mlx_put_image_to_window(data->mlx_ptr, data->win_ptr, \
		chest[h], x + 20, y + 10);
		data->imgs->is_e = 1;
	}
	if (grid[data->map->p_y - 1][data->map->p_x] == 'C')
	{
		y = (data->map->p_y - 1) * IMG_HEIGHT;
		mlx_put_image_to_window(data->mlx_ptr, data->win_ptr, \
		chest[h], x + 20, y + 10);
		data->imgs->is_e = 1;
	}
	around_cont(data, grid, chest, h);
	if (t == data->imgs->is_e)
		data->imgs->is_e = 0;
}

/*
starts chest animation
----------------------
- data->chest_a == 1 -> chest ani is running
- is_e == 0;
- put chest half open
- change map grid C to c for open
- c-amount--
--> ani continues in count fr
*/
static void	chest_ani(t_mlx_data *data, int x, int y, void **chest)
{
	int	i;
	int	j;

	i = x * IMG_WIDTH;
	j = y * IMG_HEIGHT;
	data->chest_a = 1;
	data->chest_x = i;
	data->chest_y = j;
	mlx_put_image_to_window(data->mlx_ptr, data->win_ptr, \
	chest[2], i + 20, j + 10);
	data->map->grid[y][x] = 'c';
	data->imgs->is_e = 0;
	data->map->c_amount--;
}

/*
check if Player is facing chest
--------------------------------
- if yes start chest ani
*/
void	check_view(t_mlx_data *data, int x, int y, char **grid)
{
	if (data->imgs->num_ch == 0)
		if (grid[y + 1][x] == 'C')
			chest_ani(data, x, y + 1, data->imgs->chest);
	if (data->imgs->num_ch == 1)
		if (grid[y - 1][x] == 'C')
			chest_ani(data, x, y - 1, data->imgs->chest);
	if (data->imgs->num_ch == 2)
		if (grid[y][x - 1] == 'C')
			chest_ani(data, x - 1, y, data->imgs->chest);
	if (data->imgs->num_ch == 3)
		if (grid[y][x + 1] == 'C')
			chest_ani(data, x + 1, y, data->imgs->chest);
}
