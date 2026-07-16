/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   win_lose.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/11 11:25:25 by tabading          #+#    #+#             */
/*   Updated: 2024/10/11 12:52:53 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	die1(t_mlx_data *data)
{
	ft_printf("\nDespite Your best efforts, a Dino caught up to You.\nWhile \
it was a fast death, not even Your bones remain to be found...\n\nYou died \
in %s%d%s steps, think You can last a bit longer?\n\nCredit \
for all Sprites, exept the Hot Air Ballon, goes to @Cup_Nooble, Thanks a \
lot (ღ˘⌣˘ღ)\n", COLOR, data->mvmnt, RESET);
	dest(data);
}

void	die2(t_mlx_data *data)
{
	ft_printf("\nSeamingly having a death wish, You ran directly into a \
Dino.\nWhile it was a fast death, not even Your bones remain to be \
found...\nPerhaps that was what You wanted?\n\nYou managed to kill yourself \
in %s%d%s steps, think You can top that?\n\nCredit \
for all Sprites, exept the Hot Air Ballon, goes to @Cup_Nooble, Thanks a \
lot (ღ˘⌣˘ღ)\n", COLOR, ++data->mvmnt, RESET);
	dest(data);
}

/*
in walk ani check for E && c_amount 0
--------------------------------------
- if c_amount == 0 exit success
- else return 1
- if destination tile != E return 0
*/
int	escape(t_mlx_data *data, int y2, int x2)
{
	if (data->map->grid[y2][x2] == 'E')
	{
		if (data->map->c_amount == 0)
		{
			ft_printf("\nCongratulations! You escaped with all treasures \
(*￣▽￣)b\n\nIt took You %s%d%s steps, think You can beat that?\n\nCredit for all \
Sprites, exept the Hot Air Ballon, goes to @Cup_Nooble, Thanks a lot \
(ღ˘⌣˘ღ)\n", COLOR, ++data->mvmnt, RESET);
			dest(data);
			exit(EXIT_SUCCESS);
		}
		ft_printf("WAIT Σ(°ロ°)!! There is still tresure to be found, \
don't give up yet! (￣ ￣|||)\n");
		return (1);
	}
	return (0);
}
