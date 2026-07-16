/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_functs.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/09 10:43:08 by tabading          #+#    #+#             */
/*   Updated: 2024/10/11 13:02:20 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

/*
free double char array
-----------------------
*/
void	free_split(char **split)
{
	int	i;

	if (!split || ft_strlen(*split) == 0)
	{
		if (ft_strlen(*split) == 0)
			free(split);
		return ;
	}
	i = 0;
	while (split[i + 1])
	{
		free(split[i]);
		i++;
	}
	free(split[i]);
	free(split);
}

/*
free double int array
---------------------
*/
void	free_till(int **till, t_map *map)
{
	int	i;

	if (!till)
		return ;
	i = 0;
	while (i < map->rows_y)
	{
		free(till[i]);
		i++;
	}
	free(till);
}

/*
loop to free void **img ptrs fast
---------------------------------
- dest img & free ptr
*/
static void	free_imgs_loop(t_mlx_data *data, void **img, int nbr)
{
	int	i;

	i = 0;
	while (i < nbr)
		mlx_destroy_image(data->mlx_ptr, img[i++]);
	free(img);
}

/*
calls free_img_loop for all iniiated imgs
--------------------------------------------
*/
static void	free_imgs(t_mlx_data *data)
{
	free_imgs_loop(data, data->imgs->backg, 2);
	free_imgs_loop(data, data->imgs->exit, 2);
	free_imgs_loop(data, data->imgs->empty, 16);
	free_imgs_loop(data, data->imgs->chars, 8);
	free_imgs_loop(data, data->imgs->walks, 8);
	free_imgs_loop(data, data->imgs->chest, 4);
	free_imgs_loop(data, data->imgs->nums, 10);
	free_imgs_loop(data, data->imgs->geg, 2);
	mlx_destroy_image(data->mlx_ptr, data->imgs->ui);
}

/*
frees everyting and exits with exit success
-------------------------------------------
*/
int	dest(t_mlx_data *data)
{
	mlx_destroy_window(data->mlx_ptr, data->win_ptr);
	free_imgs(data);
	free_split(data->map->grid);
	free_till(data->map->g_til, data->map);
	mlx_destroy_display(data->mlx_ptr);
	free(data->mlx_ptr);
	free(data->enmy);
	free(data->imgs);
	free(data->map);
	free(data->timer);
	exit(0);
	return (0);
}
