# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: tkyaw <tkyaw@student.42singapore.sg>       +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/03 16:21:52 by tkyaw             #+#    #+#              #
#    Updated: 2026/12/07 19:24:34 by tkyaw            ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= miniRT

CC		= cc
CFLAGS		= -Wall -Wextra -Werror

MLX_DIR		= minilibx-linux
MLX		= $(MLX_DIR)/libmlx.a

INCLUDES	= -I . -I $(MLX_DIR)
LIBS		= -L $(MLX_DIR) -lmlx -lXext -lX11 -lm

SRCS		= main.c ft_event.c ft_draw.c ft_vector.c ft_vector_1.c ft_ray.c ft_sphere.c ft_render.c ft_light.c ft_plane.c
OBJS		= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(MLX) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBS) -o $(NAME)

$(MLX):
	make -C $(MLX_DIR)

%.o: %.c ft_miniRT.h
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS)
	make -C $(MLX_DIR) clean

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
