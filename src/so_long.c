/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/07 16:12:37 by tabading          #+#    #+#             */
/*   Updated: 2024/10/11 13:04:24 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

/*
execute correct walking animation
----------------------------------
*/
static void	check_keycode(int keycode, t_mlx_data *data)
{
	if (keycode == XK_w)
	{
		if (data->imgs->num_ch == 1)
			move_char(data, data->map->p_x, data->map->p_y - 1);
		data->imgs->num_ch = 1;
	}
	if (keycode == XK_a)
	{
		if (data->imgs->num_ch == 2)
			move_char(data, data->map->p_x - 1, data->map->p_y);
		data->imgs->num_ch = 2;
	}
	if (keycode == XK_s)
	{
		if (data->imgs->num_ch == 0)
			move_char(data, data->map->p_x, data->map->p_y + 1);
		data->imgs->num_ch = 0;
	}
	if (keycode == XK_d)
	{
		if (data->imgs->num_ch == 3)
			move_char(data, data->map->p_x + 1, data->map->p_y);
		data->imgs->num_ch = 3;
	}
}

/*
check E Esc press
-----------------
- for E
-> if char is in idle go to normal
-> check view -> to start chest ani
-> delay = 0
- for Esc
-> dest
*/
static void	key_cont(t_mlx_data *data, int keycode, int is)
{
	if (keycode == XK_e && is == 1)
	{
		if (data->imgs->num_ch >= 4)
			do_idle(data, data->imgs->chars);
		check_view(data, data->map->p_x, data->map->p_y, data->map->grid);
		data->timer->delay = 0;
	}
	if (keycode == XK_Escape)
	{
		ft_printf("\nYou gave up...\nYou just sat down and never moved \
again, until another treasure hunter found the Island.\nAnd along it.. \
Your reamains.\n\nYou lasted %s%d%s steps, before hopelessness griped \
Your soul.\n\nCredit for all Sprites, exept the Hot Air Ballon, goes \
to @Cup_Nooble, Thanks a lot (ღ˘⌣˘ღ)\n", COLOR, data->mvmnt, RESET);
		dest(data);
	}
}

/*
for key press
--------------
- check for wasd
-> if in idle state change 
-> do check around to remove chest_e
-> do check_keycode for corect move character
-> if walk animation isn't running do to 1EC dest put char(turn around)
-> check around for chest e again in case of walk success
-> delay = 0
- continue in key cont(check E Esc)
*/
static int	key_h(int keycode, t_mlx_data *data)
{
	int	is;

	is = data->imgs->is_e;
	if (data->walk_a != 0 || data->chest_a != 0)
		return (0);
	if (keycode == XK_w || keycode == XK_a \
	|| keycode == XK_s || keycode == XK_d)
	{
		if (data->imgs->num_ch >= 4)
			data->imgs->num_ch -= 4;
		if (is == 1)
			check_around(data, data->map->grid, data->imgs->chest, 0);
		check_keycode(keycode, data);
		if (data->walk_a == 0)
			put_p(data, data->imgs->chars, data->imgs->num_ch);
		check_around(data, data->map->grid, data->imgs->chest, 1);
		data->timer->delay = 0;
	}
	key_cont(data, keycode, is);
	count_fr(data);
	return (0);
}

int	main(int argc, char *argv[])
{
	t_mlx_data	data;
	int			d_x;
	int			d_y;

	input_err(argc, argv);
	struct_infos(&data, argv[1]);
	d_x = data.map->linelen_x * IMG_WIDTH;
	d_y = data.map->rows_y * IMG_HEIGHT;
	data.mlx_ptr = mlx_init();
	data.win_ptr = mlx_new_window(data.mlx_ptr, d_x, d_y, "Sprout Lands");
	imgs(&data);
	put_frame(&data, data.imgs->num_ch);
	mlx_hook(data.win_ptr, KeyPress, KeyPressMask, &key_h, &data);
	mlx_loop_hook(data.mlx_ptr, &count_fr, &data);
	mlx_hook(data.win_ptr, DestroyNotify, StructureNotifyMask, &dest, &data);
	mlx_loop(data.mlx_ptr);
	return (0);
}
