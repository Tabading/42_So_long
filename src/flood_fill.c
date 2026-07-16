/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flood_fill.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/09 10:55:48 by tabading          #+#    #+#             */
/*   Updated: 2024/10/11 13:01:58 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

/*
checks surroundings for F
--------------------------
*/
static int	check_f(char **g, int x, int y)
{
	if (g[y - 1][x] == 'F')
		return (0);
	if (g[y + 1][x] == 'F')
		return (0);
	if (g[y][x - 1] == 'F')
		return (0);
	if (g[y][x + 1] == 'F')
		return (0);
	return (1);
}

/*
checks flood fill map-copy for accesebility
-------------------------------------------
- if map grid == CE -> check if surounded by >= 1 'F'
- check for symbol besides 01EPC
*/
int	check_fill(char **g, t_mlx_data *data, char **map)
{
	int	i;
	int	j;

	i = 0;
	while (i < data->map->rows_y)
	{
		j = 0;
		while (j < data->map->linelen_x)
		{
			if (g[i][j] == 'C' || g[i][j] == 'E')
				if (check_f(g, j, i) == 1)
					return (1);
			if (map[i][j] != '1' && map[i][j] != '0' && map[i][j] != 'E' \
			&& map[i][j] != 'C' && map[i][j] != 'P' && map[i][j] != 'G')
				return (2);
			j++;
		}
		i++;
	}
	return (0);
}

/*
from starting position fill map replica with F to check accessibility
---------------------------------------------------------------------
*/
void	flood_fill(char **g, int x, int y)
{
	g[y][x] = 'F';
	if (g[y - 1][x] == '0' || g[y - 1][x] == 'G')
	{
		flood_fill(g, x, y - 1);
	}
	if (g[y + 1][x] == '0' || g[y + 1][x] == 'G')
	{
		flood_fill(g, x, y + 1);
	}
	if (g[y][x - 1] == '0' || g[y][x - 1] == 'G')
	{
		flood_fill(g, x - 1, y);
	}
	if (g[y][x + 1] == '0' || g[y][x + 1] == 'G')
	{
		flood_fill(g, x + 1, y);
	}
}
