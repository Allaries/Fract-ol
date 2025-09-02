# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: rerichar <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/08/22 21:17:20 by rerichar          #+#    #+#              #
#    Updated: 2025/08/22 21:17:22 by rerichar         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc
CFLAGS = -Werror -Wall -Wextra
NAME = fractol
SRC = ft_fractol.c fractal_gen.c utils.c fractal_calculus.c def_fractal.c events.c\
	colors.c

OBJ = $(SRC:.c=.o)

all : $(NAME)

%.o: %.c
	$(CC) -Wall -Wextra -Werror -I/usr/include -Imlx_linux -O3 -c $< -o $@ 


$(NAME) : $(OBJ)
	make -C mlx_linux/ 
	$(CC) $(OBJ) -Lmlx_linux -lmlx_Linux -L/usr/lib -Imlx_linux -lXext -lX11 -lm -lz -o $(NAME)


clean :
	make -C mlx_linux clean
	rm -rf *.o

fclean : clean
	rm -rf $(NAME)

re : fclean all

.PHONY: clean fclean all re
