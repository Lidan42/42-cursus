# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/05/05 15:35:48 by dbhujoo           #+#    #+#              #
#    Updated: 2025/06/26 14:42:56 by dbhujoo          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= so_long
CC		= cc
CFLAGS		= -Wall -Werror -Wextra -g -Iincludes
AR		= ar
ARFLAGS		= rcs
OBJ_DIR		= obj
SRCS_SRC	= srcs/so_long.c \
		  srcs/ft_free.c \
		  srcs/ft_error.c \
		  srcs/so_long_utils.c \
		  srcs/so_long_utils2.c \
		  srcs/so_long_parsing.c \
		  srcs/so_long_read_map.c \
		  srcs/so_long_check_map.c \
		  srcs/so_long_check_map2.c \
		  srcs/so_long_check_map3.c \
		  srcs/so_long_load_map.c \
		  srcs/so_long_end_succes.c


SRC		= $(SRCS_SRC)

OBJ		= $(SRC:%.c=$(OBJ_DIR)/%.o)

LIBFT_PATH	= ./libft
LIBFT		= $(LIBFT_PATH)/libft.a
MLX_PATH	= ./minilibx-linux
MLX		= $(MLX_PATH)/libmlx_Linux.a
MLX_FLAGS	= -L$(MLX_PATH) -lmlx -lXext -lX11 -lm -lbsd
MLX_MAKE	= $(MAKE) -C $(MLX_PATH)

GREEN = \033[0;32m
NC = \033[0m

all: message $(NAME)

message:
	@echo "$(GREEN)Lancement du meilleur jeu de la terre...$(NC)"

$(NAME): $(OBJ)
	@$(MAKE) --no-print-directory -C $(LIBFT_PATH)
	@$(MLX_MAKE) --no-print-directory
	@$(CC) $(CFLAGS) $(OBJ) $(LIBFT) -o $(NAME) $(MLX_FLAGS)

$(OBJ_DIR)/%.o: %.c
	@mkdir -p $(dir $@)
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@rm -f $(OBJ) 
	@$(MAKE) --no-print-directory -C $(LIBFT_PATH) clean
	@$(MAKE) --no-print-directory -C $(MLX_PATH) clean

fclean: clean
	@rm -f $(NAME)
	@$(MAKE) --no-print-directory -C $(LIBFT_PATH) fclean

re: fclean all
	@echo "$(GREEN)Redemarrage du meilleur jeu de la terre...$(NC)"

.PHONY: all clean fclean re
