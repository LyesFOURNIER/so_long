# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: lfournie <lfournie@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/12/02 08:27:29 by lfournie          #+#    #+#              #
#    Updated: 2025/04/29 11:11:48 by lfournie         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libft.a

HEADER = ./libft.h

CFILES = 	./ft_atol.c \
			./ft_atoi.c \
			./ft_bzero.c \
			./ft_calloc.c \
			./ft_isalnum.c \
			./ft_isalpha.c \
			./ft_isascii.c \
			./ft_isdigit.c \
			./ft_isprint.c \
			./ft_itoa.c \
			./ft_lstiter.c \
			./ft_lstmap.c \
			./ft_lstadd_back.c \
			./ft_lstadd_front.c \
			./ft_lstclear.c \
			./ft_lstdelone.c \
			./ft_lstlast.c \
			./ft_lstnew.c \
			./ft_lstsize.c \
			./ft_memcmp.c \
			./ft_memcpy.c \
			./ft_memchr.c \
			./ft_memmove.c \
			./ft_memset.c \
			./ft_strjoin.c \
			./ft_split.c \
			./ft_strchr.c \
			./ft_strdup.c \
			./ft_strlcat.c \
			./ft_strlcpy.c \
			./ft_strlen.c \
			./ft_strmapi.c \
			./ft_striteri.c \
			./ft_strncmp.c \
			./ft_strnstr.c \
			./ft_strrchr.c \
			./ft_strtrim.c \
			./ft_substr.c \
			./ft_tolower.c \
			./ft_toupper.c \
			./ft_hexa_printf.c \
			./ft_printf.c \
			./ft_putchar_printf.c \
			./ft_putnbr_printf.c \
			./ft_putnbr_unsigned.c \
			./ft_putstr_printf.c \
			./ft_putchar_fd.c \
			./ft_putendl_fd.c \
			./ft_putnbr_fd.c \
			./ft_putstr_fd.c \
			./get_next_line.c \
			./get_next_line_utils.c \
			

OFILES = $(CFILES:.c=.o)

CFLAGS = -Wall -Werror -Wextra -I. -g3
CC = clang
AR = ar

all: $(NAME)

$(NAME): $(OFILES)
	$(AR) rcs $(NAME) $(OFILES)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OFILES)

fclean: clean
	rm -f $(NAME)

re: fclean $(NAME)


.PHONY: all clean fclean re
