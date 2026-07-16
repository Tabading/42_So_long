# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: tabading <tabading@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/10/09 13:13:48 by tabading          #+#    #+#              #
#    Updated: 2026/07/16 14:26:39 by tabading         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = so_long

SRC_F =	chest_ani \
		count_map_content \
		enmy \
		err_exit_handling \
		flood_fill \
		free_functs \
		get_till \
		imgs \
		loop_hook \
		put_to_win \
		so_long \
		struct_i \
		walk_ani \
		win_lose

OBJ_DIR	= obj/
SRC_DIR	= src/

SRC = 	$(addprefix $(SRC_DIR), $(addsuffix .c, $(SRC_F)))
OBJ = 	$(addprefix $(OBJ_DIR), $(addsuffix .o, $(SRC_F)))

DEP = 		$(OBJ:%.o=%.d)

CFLAGS = -Wall -Wextra -Werror -g 

MLX = -lmlx -lX11 -lXext -lm -L ./usr/bin/lib/

all: $(NAME)

$(NAME) : $(OBJ)
	make -sC ./src/printf
	cc $(CFLAGS) $(OBJ) src/printf/libftprintf.a $(MLX) -o $(NAME)
	echo "\033[0;36m[$(NAME) created]\033[0m"
	
$(OBJ_DIR)%.o: $(SRC_DIR)%.c | $(OBJ_DIR)
	cc $(CFLAGS) -MMD -c $< -o $@

$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)
	echo "\033[0;36m[obj dir created]\033[0m"
	
-include $(DEP)

clean:
	rm -rf $(OBJ_DIR)
	cd ./src/printf && make clean -s
	echo "\033[0;36m[removed obj dir]\033[0m"

fclean: clean
	rm -rf $(NAME)
	make fclean -sC ./src/printf
	echo "\033[0;36m[removed $(NAME)]\033[0m"

re: fclean all

.PHONY: all clean fclean re
.SILENT: all clean fclean re $(NAME) $(OBJ) $(OBJ_DIR)