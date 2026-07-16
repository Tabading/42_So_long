/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   err_exit_handling.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/09 10:36:43 by tabading          #+#    #+#             */
/*   Updated: 2024/10/16 11:14:31 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

/*
input err handling
-------------------
- arg count 
- .ber
- map exists
*/
void	input_err(int argc, char *argv[])
{
	int	fd;

	if (argc != 2)
	{
		ft_printf("Error\nInvalid Input: Argument count isn't 1\n");
		exit(EXIT_FAILURE);
	}
	if (ft_strnstr(argv[1], ".ber", ft_strlen(argv[1])) == 0)
	{
		ft_printf("Error\nInvalid Input: Map doesn't have .ber \
extension\n");
		exit(EXIT_FAILURE);
	}
	fd = open(argv[1], O_RDWR);
	if (fd == -1)
	{
		ft_printf("Error\nInvalid Input: Map doesn't exist\n");
		exit(EXIT_FAILURE);
	}
	close(fd);
}

/*
flood fill err handling
----------------------
- completion ability
- symbols 01ECP
*/
void	fill_err(t_mlx_data *data, char **map, char **g, int err)
{
	if (err == 0)
		return ;
	free_split(map);
	free_split(g);
	free(data->map);
	if (err == 1)
		ft_printf("Error\nInvalid Map: You can't find a good landing spot \
with access to everything, so You don't bother ┐(￣ヮ￣)┌\n");
	else
		ft_printf("Error\nInvalid Map: Map contains symbols that aren't \
01PECG\n");
	exit(EXIT_FAILURE);
}

/*
Map err handling 
------------------
- closed
- rectangular
- no c
- e != 1
- p != 1
*/
void	ft_err(t_map *map, char *line, int r, int fd)
{
	ft_printf("Error\n");
	if (r <= 2)
	{
		free(line);
		get_next_line(fd, 1);
		close(fd);
	}
	if (r == 1)
		ft_printf("Invalid Map: Map not closed, You HATE it (╬`益´).\n");
	if (r == 2)
		ft_printf("Invalid Map: The Islands non rectengular natue offends \
You (︶︹︺). You refuse to even look at it.\n");
	if (r == 3)
		ft_printf("Invalid Map: There's no treasures in sight, so You \
keep searching for a better Island ᕕ( ᐛ )ᕗ\n");
	if (r == 4 && map->e_amount == 0)
		ft_printf("Invalid Map: You forgot your Hot Air Ballon?! \
HOW (」°ロ°)」\n");
	if (r == 4 && map->e_amount > 1)
		ft_printf("Invalid Map: You can't fly multiple Hot Air Ballons \
at once... sadly (；⌣̀_⌣́)\n");
	free(map);
	exit(EXIT_FAILURE);
}

/*
map err handling 2
-------------------
- window too big
- CEP amount -> calls ft err
*/
void	map_err(t_map *map)
{
	if (map->linelen_x > 35 || map->rows_y > 18)
	{
		ft_printf("Error\nInvalid Map: Map bigger than screen\n");
		free(map);
		exit(EXIT_FAILURE);
	}
	if (map->c_amount < 1)
		ft_err(map, 0, 3, 0);
	if (map->e_amount != 1)
		ft_err(map, 0, 4, 0);
	if (map->p_amount != 1)
	{
		if (map->p_amount == 0)
			ft_printf("Error\nInvalid Map: You do not exist 눈_눈\n");
		if (map->p_amount > 1)
			ft_printf("Error\nInvalid Map: Cloning hasn't been \
invented yet (-公- ;)\n");
		free(map);
		exit(EXIT_FAILURE);
	}
}
