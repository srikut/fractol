# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: srikuto <srikuto@student.42tokyo.jp>       +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/06 17:55:44 by srikuto           #+#    #+#              #
#    Updated: 2025/10/07 19:50:45 by srikuto          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME := fractol
CC := cc
CFLAGS := -Wall -Wextra -Werror

INCS := -Iinclude -Ilibft

SRCS := src/main.c src/args.c src/hooks_key.c src/hooks_mouse.c \
	src/render.c src/palette.c src/mandelbrot.c src/julia.c \
	src/util_img.c src/util_num.c

OBJS := $(SRCS:.c=.o)

MLX_DIR := /home/srikuto/cursus/fractol/minilibx-linux
MLX_A   := $(MLX_DIR)/libmlx.a
MLX_INC := $(MLX_DIR)
LIBS_LNX := -L$(MLX_DIR) -lmlx -lXext -lX11 -lm -lz

LIBFT_DIR := ./include/Libft
LIBFT_A := $(LIBFT_DIR)/libft.a

.PHONY: all clean fclean re mlx

all: $(NAME)

mlx:
$(MLX_A):
	$(MAKE) -C $(MLX_DIR)

$(LIBFT_A):
	$(MAKE) -C $(LIBFT_DIR)

$(NAME): $(LIBFT_A) $(MLX_A) $(OBJS) | mlx
	$(CC) $(CFLAGS) -o $@ $(OBJS) $(LIBFT_A) $(LIBS_LNX)

%.o: %.c
	$(CC) $(CFLAGS) $(INCS) -I$(MLX_INC) -c $< -o $@

clean:
	rm -f $(OBJS)
	$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all
