# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/05/05 15:35:48 by dbhujoo           #+#    #+#              #
#    Updated: 2025/06/16 12:03:53 by dbhujoo          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= push_swap
CC		= cc
CFLAGS		= -Wall -Werror -Wextra -g -Ilibft/includes -Iincludes
AR		= ar
ARFLAGS		= rcs
OBJ_DIR		= obj
SRCS_SRC	= \
	srcs/push_swap.c \
	srcs/ft_error.c \
	srcs/push_swap_utils.c \
	srcs/swap_fct.c \
	srcs/swap_fct2.c \
	srcs/swap_fct3.c \
	srcs/push_swap_index.c \
	srcs/push_swap_algo.c \
	srcs/push_swap_algo_utils.c \
	srcs/push_swap_pos.c \
	srcs/push_swap_three.c \
	srcs/push_swap_five.c \
	srcs/push_swap_cost.c \
	srcs/push_swap_cost2.c \
	srcs/push_swap_cost_calc.c \
	srcs/push_swap_cost_push.c

SRC		= $(SRCS_SRC)

OBJ		= $(SRC:%.c=$(OBJ_DIR)/%.o)

LIBFT_PATH	= ./libft
LIBFT		= $(LIBFT_PATH)/libft.a

GREEN = \033[0;32m
NC = \033[0m

all: message $(NAME)

message:
	@echo "$(GREEN)Compil projet push_swap...$(NC)"

$(NAME): $(OBJ) $(LIBFT)
	@echo "$(GREEN)archive push_swap *.o$(NC)"
	@$(CC) $(CFLAGS) $(OBJ) $(LIBFT) -o $(NAME)

$(LIBFT) :
	@echo "$(GREEN)Acces dir libft...$(NC)"
	@$(MAKE) --no-print-directory -C $(LIBFT_PATH)

$(OBJ_DIR)/%.o: %.c
	@mkdir -p $(dir $@)
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@echo "$(GREEN)Push swap *.o del ...$(NC)"
	@rm -f $(OBJ) 
	@$(MAKE) --no-print-directory -C $(LIBFT_PATH) clean

fclean: clean
	@echo "$(GREEN)pushswap.a del...$(NC)"
	@rm -f $(NAME)
	@$(MAKE) --no-print-directory -C $(LIBFT_PATH) fclean

re: fclean all
	@echo "$(GREEN)Suppression + recompil...$(NC)"

.PHONY: all clean fclean re
