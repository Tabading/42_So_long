/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   count_map_content.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/09 11:10:14 by tabading          #+#    #+#             */
/*   Updated: 2024/10/11 13:01:39 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

/*
counts CEP amount && gives x y for EP
-------------------------------------
- E xy * IMG_
- P xy position in map grid
*/
static void	count_cont(t_map *map, char line, int x, int y)
{
	if (line == 'C')
		map->c_amount++;
	if (line == 'G')
		map->g_amount++;
	if (line == 'E')
	{
		map->e_amount++;
		map->e_x = x * IMG_WIDTH;
		map->e_y = y * IMG_HEIGHT;
	}
	if (line == 'P')
	{
		map->p_amount++;
		map->p_x = x;
		map->p_y = y;
	}
}

/*
checks if map is surounded with '1' && counts content
-----------------------------------------------------
*/
static int	check_walls(char *line, t_map *map, int l, int fd)
{
	int	i;

	i = 0;
	if (l == 0)
	{
		while (i < map->linelen_x)
		{
			if (line[i] != '1')
				ft_err(map, line, 1, fd);
			i++;
		}
	}
	else
	{
		if (line[0] != '1' || line[map->linelen_x - 1] != '1')
			ft_err(map, line, 1, fd);
		while (i < map->linelen_x)
		{
			count_cont(map, line[i], i, l);
			i++;
		}
	}
	return (0);
}

/*
get linelen x && rows y for map
--------------------------------
- checks:
	- if rectangle 
	- more than 1 row
	- surounded by '1'
- counts content EPC + xy
*/
void	ft_count_map(int fd, t_map *map)
{
	char	*line;
	int		i;

	i = 0;
	while (i >= 0)
	{
		line = get_next_line(fd, 0);
		if (!line || line[ft_strlen(line) - 1] != '\n')
			break ;
		if (map->linelen_x == 0)
			map->linelen_x = (int)ft_strlen(line) - 1;
		if (map->linelen_x != (int)ft_strlen(line) - 1)
			ft_err(map, line, 2, fd);
		check_walls(line, map, i, fd);
		i++;
		free(line);
	}
	map->rows_y = i + 1;
	if (map->rows_y == 1)
		ft_err(map, line, 1, fd);
	if (map->linelen_x != (int)ft_strlen(line))
		ft_err(map, line, 2, fd);
	check_walls(line, map, 0, fd);
	free(line);
	close(fd);
}
