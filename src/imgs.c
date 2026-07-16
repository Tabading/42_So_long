/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   imgs.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/02 15:12:22 by tabading          #+#    #+#             */
/*   Updated: 2024/10/11 13:02:56 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static void	initi_empty(t_mlx_data *data, t_img *imgs, int w, int h)
{
	imgs->empty = malloc(16 * sizeof(void *));
	imgs->empty[0] = mlx_xpm_file_to_image(data->mlx_ptr, EMPTY_0, &w, &h);
	imgs->empty[1] = mlx_xpm_file_to_image(data->mlx_ptr, EMPTY_1, &w, &h);
	imgs->empty[2] = mlx_xpm_file_to_image(data->mlx_ptr, EMPTY_2, &w, &h);
	imgs->empty[3] = mlx_xpm_file_to_image(data->mlx_ptr, EMPTY_3, &w, &h);
	imgs->empty[4] = mlx_xpm_file_to_image(data->mlx_ptr, EMPTY_4, &w, &h);
	imgs->empty[5] = mlx_xpm_file_to_image(data->mlx_ptr, EMPTY_5, &w, &h);
	imgs->empty[6] = mlx_xpm_file_to_image(data->mlx_ptr, EMPTY_6, &w, &h);
	imgs->empty[7] = mlx_xpm_file_to_image(data->mlx_ptr, EMPTY_7, &w, &h);
	imgs->empty[8] = mlx_xpm_file_to_image(data->mlx_ptr, EMPTY_8, &w, &h);
	imgs->empty[9] = mlx_xpm_file_to_image(data->mlx_ptr, EMPTY_9, &w, &h);
	imgs->empty[10] = mlx_xpm_file_to_image(data->mlx_ptr, EMPTY_10, &w, &h);
	imgs->empty[11] = mlx_xpm_file_to_image(data->mlx_ptr, EMPTY_11, &w, &h);
	imgs->empty[12] = mlx_xpm_file_to_image(data->mlx_ptr, EMPTY_12, &w, &h);
	imgs->empty[13] = mlx_xpm_file_to_image(data->mlx_ptr, EMPTY_13, &w, &h);
	imgs->empty[14] = mlx_xpm_file_to_image(data->mlx_ptr, EMPTY_14, &w, &h);
	imgs->empty[15] = mlx_xpm_file_to_image(data->mlx_ptr, EMPTY_15, &w, &h);
}

static void	chars_walks(t_mlx_data *data, t_img *imgs, int w, int h)
{
	imgs->chars = malloc(8 * sizeof(void *));
	imgs->chars[0] = mlx_xpm_file_to_image(data->mlx_ptr, CHAR_0, &w, &h);
	imgs->chars[1] = mlx_xpm_file_to_image(data->mlx_ptr, CHAR_1, &w, &h);
	imgs->chars[2] = mlx_xpm_file_to_image(data->mlx_ptr, CHAR_2, &w, &h);
	imgs->chars[3] = mlx_xpm_file_to_image(data->mlx_ptr, CHAR_3, &w, &h);
	imgs->chars[4] = mlx_xpm_file_to_image(data->mlx_ptr, CHAR_4, &w, &h);
	imgs->chars[5] = mlx_xpm_file_to_image(data->mlx_ptr, CHAR_5, &w, &h);
	imgs->chars[6] = mlx_xpm_file_to_image(data->mlx_ptr, CHAR_6, &w, &h);
	imgs->chars[7] = mlx_xpm_file_to_image(data->mlx_ptr, CHAR_7, &w, &h);
	imgs->walks = malloc(8 * sizeof(void *));
	imgs->walks[0] = mlx_xpm_file_to_image(data->mlx_ptr, CHAR_S1, &w, &h);
	imgs->walks[1] = mlx_xpm_file_to_image(data->mlx_ptr, CHAR_S2, &w, &h);
	imgs->walks[2] = mlx_xpm_file_to_image(data->mlx_ptr, CHAR_W1, &w, &h);
	imgs->walks[3] = mlx_xpm_file_to_image(data->mlx_ptr, CHAR_W2, &w, &h);
	imgs->walks[4] = mlx_xpm_file_to_image(data->mlx_ptr, CHAR_A1, &w, &h);
	imgs->walks[5] = mlx_xpm_file_to_image(data->mlx_ptr, CHAR_A2, &w, &h);
	imgs->walks[6] = mlx_xpm_file_to_image(data->mlx_ptr, CHAR_D1, &w, &h);
	imgs->walks[7] = mlx_xpm_file_to_image(data->mlx_ptr, CHAR_D2, &w, &h);
}

static void	chest_ui_nums(t_mlx_data *data, t_img *imgs, int w, int h)
{
	imgs->chest = malloc(4 * sizeof(void *));
	imgs->chest[0] = mlx_xpm_file_to_image(data->mlx_ptr, CHEST_0, &w, &h);
	imgs->chest[1] = mlx_xpm_file_to_image(data->mlx_ptr, CHEST_1, &w, &h);
	imgs->chest[2] = mlx_xpm_file_to_image(data->mlx_ptr, CHEST_2, &w, &h);
	imgs->chest[3] = mlx_xpm_file_to_image(data->mlx_ptr, CHEST_3, &w, &h);
	imgs->nums = malloc(10 * sizeof(void *));
	imgs->nums[0] = mlx_xpm_file_to_image(data->mlx_ptr, NBR_0, &w, &h);
	imgs->nums[1] = mlx_xpm_file_to_image(data->mlx_ptr, NBR_1, &w, &h);
	imgs->nums[2] = mlx_xpm_file_to_image(data->mlx_ptr, NBR_2, &w, &h);
	imgs->nums[3] = mlx_xpm_file_to_image(data->mlx_ptr, NBR_3, &w, &h);
	imgs->nums[4] = mlx_xpm_file_to_image(data->mlx_ptr, NBR_4, &w, &h);
	imgs->nums[5] = mlx_xpm_file_to_image(data->mlx_ptr, NBR_5, &w, &h);
	imgs->nums[6] = mlx_xpm_file_to_image(data->mlx_ptr, NBR_6, &w, &h);
	imgs->nums[7] = mlx_xpm_file_to_image(data->mlx_ptr, NBR_7, &w, &h);
	imgs->nums[8] = mlx_xpm_file_to_image(data->mlx_ptr, NBR_8, &w, &h);
	imgs->nums[9] = mlx_xpm_file_to_image(data->mlx_ptr, NBR_9, &w, &h);
	imgs->ui = mlx_xpm_file_to_image(data->mlx_ptr, UI_0, &w, &h);
}

static void	geg(t_mlx_data *data, t_img *imgs, int w, int h)
{
	imgs->geg = malloc(2 * sizeof(void *));
	imgs->geg[0] = mlx_xpm_file_to_image(data->mlx_ptr, G_1, &w, &h);
	imgs->geg[1] = mlx_xpm_file_to_image(data->mlx_ptr, G_2, &w, &h);
}

/*
initilize all img sprites
*/
void	imgs(t_mlx_data *data)
{
	int	w;
	int	h;

	data->imgs->backg = malloc(2 * sizeof(void *));
	data->imgs->backg[0] = mlx_xpm_file_to_image(data->mlx_ptr, BACKG_0, \
	&w, &h);
	data->imgs->backg[1] = mlx_xpm_file_to_image(data->mlx_ptr, BACKG_1, \
	&w, &h);
	data->imgs->exit = malloc(2 * sizeof(void *));
	data->imgs->exit[0] = mlx_xpm_file_to_image(data->mlx_ptr, EXIT, &w, &h);
	data->imgs->exit[1] = mlx_xpm_file_to_image(data->mlx_ptr, EXITW, &w, &h);
	geg(data, data->imgs, w, h);
	initi_empty(data, data->imgs, w, h);
	chars_walks(data, data->imgs, w, h);
	chest_ui_nums(data, data->imgs, w, h);
}
