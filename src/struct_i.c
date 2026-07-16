/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   struct_i.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/09 10:58:31 by tabading          #+#    #+#             */
/*   Updated: 2024/10/11 13:04:53 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

/*
get map from argv[] as a **char array 
-------------------------------------
- checks flood fill
*/
static char	**getmap(t_mlx_data *data, char *argv, int linelen, int rows)
{
	int		fd;
	int		i;
	char	**map;
	char	**g;

	i = 0;
	fd = open(argv, O_RDONLY);
	map = malloc((rows + 1) * sizeof(char **));
	g = malloc((rows + 1) * sizeof(char **));
	while (i < rows)
	{
		map[i] = get_next_line(fd, 0);
		map[i][linelen] = '\0';
		g[i] = ft_strdup(map[i]);
		i++;
	}
	map[i] = 0;
	g[i] = map[i];
	close(fd);
	flood_fill(g, data->map->p_x, data->map->p_y);
	fill_err(data, map, g, check_fill(g, data, map));
	free_split(g);
	return (map);
}

/*
initiate variables inside struct 
--------------------------------
- malloc & = 0
*/
static void	initi_vars(t_mlx_data *data)
{
	int	i;

	i = 0;
	data->timer = malloc(1 * sizeof(t_time));
	data->timer->count = 0;
	data->timer->count2 = 0;
	data->timer->delay = 0;
	data->imgs = malloc(1 * sizeof(t_img));
	data->imgs->num_ch = 0;
	data->imgs->is_e = 0;
	data->imgs->walk = 0;
	data->imgs->water = 0;
	data->chest_a = 0;
	data->walk_a = 0;
	data->mvmnt = 0;
	data->enmy = malloc(1 * sizeof(t_geg));
	data->enmy->g_count = 0;
	data->enmy->rl = 0;
	data->enmy->rl_delay = 0;
}

/*
fill structure
----------------
*/
void	struct_infos(t_mlx_data *data, char *argv)
{
	int	fd;

	data->map = malloc(1 * sizeof(t_map));
	data->map->linelen_x = 0;
	data->map->rows_y = 0;
	data->map->c_amount = 0;
	data->map->e_amount = 0;
	data->map->p_amount = 0;
	data->map->g_amount = 0;
	fd = open(argv, O_RDONLY);
	ft_count_map(fd, data->map);
	map_err(data->map);
	data->map->grid = getmap(data, argv, data->map->linelen_x, \
	data->map->rows_y);
	data->map->grid[0][0] = '2';
	data->map->g_til = get_till(data);
	initi_vars(data);
}
