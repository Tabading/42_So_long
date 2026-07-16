# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: tabading <tabading@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/06/24 09:45:19 by tabading          #+#    #+#              #
#    Updated: 2026/07/16 14:30:23 by tabading         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a

SRC_F = ft_printf \
		ft_printf_utils \
		ft_printf_cases \
		ft_printf_case_x \

OBJ_DIR	= obj/
SRC = 	$(addsuffix .c, $(SRC_F))
OBJ = 	$(addprefix $(OBJ_DIR), $(addsuffix .o, $(SRC_F)))

DEP = 		$(OBJ:%.o=%.d)

FLAGS = -Wall -Wextra -Werror -c

all: $(NAME)

$(NAME) : $(OBJ)
	make -sC ../libft
	cp ../libft/libft.a $(NAME)
	ar csr $(NAME) $(OBJ)
	echo "\033[0;36m[$(NAME) created]\033[0m"

$(OBJ_DIR)%.o: %.c | $(OBJ_DIR)
	cc $(CFLAGS) -MMD -c $< -o $@

$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)
	echo "\033[0;36m[obj dir created]\033[0m"
	
-include $(DEP)

clean:
	rm -rf $(OBJ_DIR)
	cd ../libft && make clean -s
	echo "\033[0;36m[removed obj dir]\033[0m"

fclean: clean
	rm -rf $(NAME)
	make fclean -sC ../libft
	echo "\033[0;36m[removed $(NAME)]\033[0m"

re: fclean all

.PHONY: all clean fclean re
.SILENT: all clean fclean re $(NAME) $(OBJ) $(OBJ_DIR)
