/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/26 15:16:30 by tabading          #+#    #+#             */
/*   Updated: 2026/07/16 14:21:29 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include "mlx.h"
# include <X11/keysym.h>
# include <X11/X.h>
# include <stdlib.h>
# include <stdio.h>
# include <unistd.h>
# include "libft/libft.h"
# include "printf/ft_printf.h"

# define IMG_WIDTH 110
# define IMG_HEIGHT 110
# define BACKG_0 "png_xpm/bg_xpms/water110.xpm"
# define BACKG_1 "png_xpm/bg_xpms/water2.xpm"

# define EMPTY_0 "png_xpm/bg_xpms/grass110_0.xpm"
# define EMPTY_1 "png_xpm/bg_xpms/grass110_1.xpm"
# define EMPTY_2 "png_xpm/bg_xpms/grass110_2.xpm"
# define EMPTY_3 "png_xpm/bg_xpms/grass110_3.xpm"
# define EMPTY_4 "png_xpm/bg_xpms/grass110_4.xpm"
# define EMPTY_5 "png_xpm/bg_xpms/grass110_5.xpm"
# define EMPTY_6 "png_xpm/bg_xpms/grass110_6.xpm"
# define EMPTY_7 "png_xpm/bg_xpms/grass110_7.xpm"
# define EMPTY_8 "png_xpm/bg_xpms/grass110_8.xpm"
# define EMPTY_9 "png_xpm/bg_xpms/grass110_9.xpm"
# define EMPTY_10 "png_xpm/bg_xpms/grass110_10.xpm"
# define EMPTY_11 "png_xpm/bg_xpms/grass110_11.xpm"
# define EMPTY_12 "png_xpm/bg_xpms/grass110_12.xpm"
# define EMPTY_13 "png_xpm/bg_xpms/grass110_13.xpm"
# define EMPTY_14 "png_xpm/bg_xpms/grass110_14.xpm"
# define EMPTY_15 "png_xpm/bg_xpms/grass110_15.xpm"

# define CHAR_0 "png_xpm/char_xpms/char1.xpm"
# define CHAR_1 "png_xpm/char_xpms/char2.xpm"
# define CHAR_2 "png_xpm/char_xpms/char3.xpm"
# define CHAR_3 "png_xpm/char_xpms/char4.xpm"
# define CHAR_4 "png_xpm/char_xpms/char5.xpm"
# define CHAR_5 "png_xpm/char_xpms/char6.xpm"
# define CHAR_6 "png_xpm/char_xpms/char7.xpm"
# define CHAR_7 "png_xpm/char_xpms/char8.xpm"

# define CHAR_S1 "png_xpm/char_xpms/char_s1.xpm"
# define CHAR_S2 "png_xpm/char_xpms/char_s2.xpm"
# define CHAR_W1 "png_xpm/char_xpms/char_w1.xpm"
# define CHAR_W2 "png_xpm/char_xpms/char_w2.xpm"
# define CHAR_A1 "png_xpm/char_xpms/char_a1.xpm"
# define CHAR_A2 "png_xpm/char_xpms/char_a2.xpm"
# define CHAR_D1 "png_xpm/char_xpms/char_d1.xpm"
# define CHAR_D2 "png_xpm/char_xpms/char_d2.xpm"

# define CHEST_0 "png_xpm/CEui_xpms/Chest.xpm"
# define CHEST_1 "png_xpm/CEui_xpms/ChestE.xpm"
# define CHEST_2 "png_xpm/CEui_xpms/Chest2.xpm"
# define CHEST_3 "png_xpm/CEui_xpms/Chest3.xpm"

# define EXIT "png_xpm/CEui_xpms/exit.xpm"
# define EXITW "png_xpm/CEui_xpms/exitw.xpm"

# define UI_0 "png_xpm/CEui_xpms/ui110.xpm"

# define NBR_0 "png_xpm/num_xpms/0.xpm"
# define NBR_1 "png_xpm/num_xpms/1.xpm"
# define NBR_2 "png_xpm/num_xpms/2.xpm"
# define NBR_3 "png_xpm/num_xpms/3.xpm"
# define NBR_4 "png_xpm/num_xpms/4.xpm"
# define NBR_5 "png_xpm/num_xpms/5.xpm"
# define NBR_6 "png_xpm/num_xpms/6.xpm"
# define NBR_7 "png_xpm/num_xpms/7.xpm"
# define NBR_8 "png_xpm/num_xpms/8.xpm"
# define NBR_9 "png_xpm/num_xpms/9.xpm"

# define G_1 "png_xpm/g_xpms/g1.xpm"
# define G_2 "png_xpm/g_xpms/g2.xpm"

# define COLOR "\033[1;33m"
# define RESET "\033[0m"

# define TIME 15000
// # define TIME 6500

typedef struct s_time
{
	int	count;
	int	count2;
	int	delay;
}	t_time;

typedef struct s_img
{
	void	**backg;
	void	**exit;
	void	**empty;
	void	**chars;
	void	**walks;
	void	**chest;
	void	**nums;
	void	**geg;
	void	*ui;
	int		num_ch;
	int		is_e;
	int		walk;
	int		water;
}	t_img;

typedef struct s_map
{
	char	**grid;
	int		**g_til;
	int		linelen_x;
	int		rows_y;
	int		c_amount;
	int		e_amount;
	int		p_amount;
	int		g_amount;
	int		p_x;
	int		p_y;
	int		e_x;
	int		e_y;
}	t_map;

typedef struct s_geg
{
	int		g_count;
	int		rl;
	int		rl_delay;
}	t_geg;

typedef struct s_mlx_data
{
	void	*mlx_ptr;
	void	*win_ptr;
	t_time	*timer;
	t_map	*map;
	t_img	*imgs;
	int		mvmnt;
	int		chest_a;
	int		chest_x;
	int		chest_y;
	int		walk_a;
	int		o_x;
	int		o_y;
	int		ex_nbr;
	t_geg	*enmy;
}	t_mlx_data;

// err_ex_handling

void	input_err(int argc, char *argv[]);
void	fill_err(t_mlx_data *data, char **map, char **g, int err);
void	ft_err(t_map *map, char *line, int r, int fd);
void	map_err(t_map *map);
int		escape(t_mlx_data *data, int y2, int x2);

// free_functs

void	free_split(char **split);
void	free_till(int **till, t_map *map);
int		dest(t_mlx_data *data);

// flood_fill

void	flood_fill(char **g, int x, int y);
int		check_fill(char **g, t_mlx_data *data, char **map);

// struct_infos

void	struct_infos(t_mlx_data *data, char *argv);

// count map content

void	ft_count_map(int fd, t_map *map);

// get till

int		**get_till(t_mlx_data *data);

// put to win

void	put_frame(t_mlx_data *data, int i);
void	put_p(t_mlx_data *data, void **img, int num);
void	put_nums(t_mlx_data *data, void **nums, int mvmnt);

// loop hook

int		count_fr(t_mlx_data *data);
void	do_idle(t_mlx_data *data, void **chars);
void	ani_water(t_mlx_data *data, t_map *map, void **img);

// chest ani

void	check_around(t_mlx_data *data, char **grid, void **chest, int h);
void	check_view(t_mlx_data *data, int x, int y, char **grid);

// walk ani

void	move_char(t_mlx_data *data, int x2, int y2);

// imgs

void	imgs(t_mlx_data *data);

// enmy

void	move_geg(t_mlx_data *data, t_map *map, void **img);

// win lose

void	die1(t_mlx_data *data);
void	die2(t_mlx_data *data);
int		escape(t_mlx_data *data, int y2, int x2);

#endif