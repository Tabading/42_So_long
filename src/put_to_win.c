/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_to_win.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/09 11:40:10 by tabading          #+#    #+#             */
/*   Updated: 2026/06/10 14:07:45 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

/*
place correct numbers for count on screen
-----------------------------------------
*/
void	put_nums(t_mlx_data *data, void **nums, int mvmnt)
{
	void	*mlx;
	void	*win;
	int		temp;

	mlx = data->mlx_ptr;
	win = data->win_ptr;
	if (mvmnt > 999)
		return ;
	if (mvmnt % 100 == 0)
		mlx_put_image_to_window(mlx, win, nums[mvmnt / 100], 20, 19);
	temp = mvmnt / 10;
	if (mvmnt % 10 == 0)
		mlx_put_image_to_window(mlx, win, nums[temp % 10], 44, 19);
	mlx_put_image_to_window(mlx, win, nums[mvmnt % 10], 68, 19);
}

/*
uses p_xy to place Player
-------------------------
- num == data->imgs->num_ch for correct sprite
*/
void	put_p(t_mlx_data *data, void **img, int num)
{
	int	x;
	int	y;

	x = data->map->p_x * IMG_WIDTH;
	y = data->map->p_y * IMG_HEIGHT;
	mlx_put_image_to_window(data->mlx_ptr, data->win_ptr, \
	img[num], x + 20, y + 20);
}

/*
place ground till && CE on top
-------------------------------
- get data->ex_nbr 
*/
static void	cont_empty(int x, int y, t_mlx_data *data, int till)
{
	void	**empty;
	void	**chest;
	void	**exit;
	void	*mlx;

	empty = data->imgs->empty;
	chest = data->imgs->chest;
	exit = data->imgs->exit;
	mlx = data->mlx_ptr;
	if (data->map->grid[y / IMG_HEIGHT][x / IMG_WIDTH] != '1')
	{
		mlx_put_image_to_window(mlx, data->win_ptr, empty[till], x, y);
		if (data->map->grid[y / IMG_HEIGHT][x / IMG_WIDTH] == 'C')
			mlx_put_image_to_window(mlx, data->win_ptr, chest[0], \
			x + 20, y + 10);
		if (data->map->grid[y / IMG_HEIGHT][x / IMG_WIDTH] == 'E')
		{
			data->ex_nbr = 0;
			mlx_put_image_to_window(mlx, data->win_ptr, \
			exit[0], x + 15, y - 40);
			if (data->map->grid[(y / IMG_HEIGHT) - 1][x / IMG_WIDTH] == '1')
				mlx_put_image_to_window(mlx, data->win_ptr, \
				exit[++data->ex_nbr], x + 15, y - 40);
		}
	}
}

/*
uses grid & till to place ground
----------------------------------
- get to position -> cont empty
*/
static void	put_empty(t_mlx_data *data, int **g_til)
{
	int	x;
	int	y;
	int	i;
	int	j;

	y = 0;
	j = 0;
	while (y < (data->map->rows_y * IMG_HEIGHT))
	{
		x = 0;
		i = 0;
		while (x < (data->map->linelen_x * IMG_WIDTH))
		{
			if (data->map->grid[j][i] != '2')
				cont_empty(x, y, data, g_til[j][i]);
			x += IMG_WIDTH;
			i++;
		}
		y += IMG_HEIGHT;
		j++;
	}
}

/*
put everything too window
--------------------------
- ui for counter
- first nums
- water py calling first ani water
- player 
- checks for chest -> e
*/
void	put_frame(t_mlx_data *data, int i)
{
	mlx_put_image_to_window(data->mlx_ptr, data->win_ptr, \
	data->imgs->ui, 0, 0);
	put_nums(data, data->imgs->nums, data->mvmnt);
	ani_water(data, data->map, data->imgs->backg);
	put_empty(data, data->map->g_til);
	put_p(data, data->imgs->chars, i);
	check_around(data, data->map->grid, data->imgs->chest, 1);
	if (data->map->g_amount != 0)
		move_geg(data, data->map, data->imgs->geg);
}
