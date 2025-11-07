# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: lfournie <lfournie@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/04/09 12:34:52 by lfournie          #+#    #+#              #
#    Updated: 2025/05/02 11:30:55 by lfournie         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = so_long
LIBFT = libft/libft.a

HEADER = ./include

CC = clang

CFILES = 	./source/main.c \
			./source/ft_create_map.c \
			./source/ft_init_struct.c \
			./source/ft_err_handler.c \
			./source/ft_free_handler.c \
			./source/ft_flood_fill.c \
			./source/ft_game.c \
			./source/ft_movement_handler.c \
			./source/ft_exit_handler.c \

OFILES = $(CFILES:.c=.o)

CFLAGS = -Wall -Werror -Wextra -I$(HEADER)

all: mlx $(LIBFT) $(NAME)

$(NAME): $(OFILES)
	$(CC) $(CFLAGS) $(OFILES) $(LIBFT) -Lmlx_linux -lmlx_Linux -L/usr/lib -Imlx_linux -lXext -lX11 -lm -lz -o $(NAME)

$(LIBFT):
	make -C libft

mlx :
	make -C mlx_linux

%.o: %.c
	$(CC) $(CFLAGS) -Imlx_linux -O3 -c $< -o $@

clean:
	make clean	-C mlx_linux
	make fclean -C libft
	rm -f $(OFILES) $(OFILES)

fclean: clean
	rm -f $(NAME)

re: fclean mlx $(LIBFT) $(NAME)

.PHONY: all clean fclean re