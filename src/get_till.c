/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_till.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/09 11:24:55 by tabading          #+#    #+#             */
/*   Updated: 2024/10/11 13:02:34 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

/*
get correct tile number depending on suroundings ou lr
------------------------------------------------------
*/
static int	getnum(int ou, int rl)
{
	if (ou == 1 && rl == 0)
		return (1);
	if (ou == 2 && rl == 0)
		return (2);
	if (ou == 3 && rl == 0)
		return (13);
	if (ou == 1 && rl == 1)
		return (6);
	if (ou == 1 && rl == 2)
		return (5);
	if (ou == 1 && rl == 3)
		return (12);
	if (ou == 2 && rl == 1)
		return (7);
	if (ou == 2 && rl == 2)
		return (8);
	if (ou == 2 && rl == 3)
		return (10);
	if (ou == 3 && rl == 1)
		return (9);
	if (ou == 3 && rl == 2)
		return (11);
	return (15);
}

/*
when map[][] == 0PCE get correct num_tile for till
--------------------------------------------------
- 2 vars counting up for up down left right 
- then checking combination for correct tile 
*/
static int	is_0(char **map, int i, int j)
{
	char	ou;
	char	rl;

	ou = 0;
	rl = 0;
	if (i != 0 && map[i - 1][j] != '1')
		ou += 1;
	if (map[i + 1][j] != '1')
		ou += 2;
	if (j != 0 && map[i][j - 1] != '1')
		rl += 2;
	if (map[i][j + 1] != '1')
		rl += 1;
	if (ou == 0 && rl == 0)
		return (0);
	if (ou == 0 && rl == 1)
		return (3);
	if (ou == 0 && rl == 2)
		return (4);
	if (ou == 0 && rl == 3)
		return (14);
	return (getnum(ou, rl));
}

/*
get till -> ground placements **int array
-----------------------------------------
*/
int	**get_till(t_mlx_data *data)
{
	int	i;
	int	j;
	int	**till;

	i = 0;
	till = malloc((data->map->rows_y + 1) * sizeof(int **));
	while (i < data->map->rows_y)
	{
		j = 0;
		till[i] = malloc((data->map->linelen_x + 1) * sizeof(int *));
		while (j < data->map->linelen_x)
		{
			if (data->map->grid[i][j] == '1' || data->map->grid[i][j] == '2')
				till[i][j] = -1;
			else
				till[i][j] = is_0(data->map->grid, i, j);
			j++;
		}
		i++;
	}
	return (till);
}
