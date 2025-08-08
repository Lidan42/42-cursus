# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: dbhujoo <dbhujoo@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/05/05 15:35:48 by dbhujoo           #+#    #+#              #
#    Updated: 2025/07/25 10:56:47 by dbhujoo          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= philo
BONUS_NAME	= philo_bonus
CC		= cc
CFLAGS		= -Wall -Werror -Wextra -g -Iincludes
AR		= ar
ARFLAGS		= rcs
OBJ_DIR		= obj
SRCS_SRC	= srcs/philo.c \
			srcs/philo_parse.c \
			srcs/philo_setup.c \
			srcs/philo_utils.c \
			srcs/philo_routine.c \
			srcs/philo_print.c \
			srcs/philo_monitor.c

BONUS_SRC	= 

SRC		= $(SRCS_SRC)

OBJ		= $(SRC:%.c=$(OBJ_DIR)/%.o)

BONUS_OBJS	= $(BONUS_SRC:%.c=$(OBJ_DIR)/%.o)

GREEN = \033[0;32m
NC = \033[0m

all: message $(NAME)

bonus : $(BONUS_NAME)
	
message:
	@printf "$(GREEN)compilation philo...$(NC)\n"

$(NAME): $(OBJ)
	@$(CC) $(CFLAGS) $(OBJ) -o $(NAME)
	@printf "$(GREEN)Philo complete$(NC)\n"

$(BONUS_NAME): $(BONUS_OBJS)
	@$(CC) $(CFLAGS) $(BONUS_OBJS) -o $(BONUS_NAME)
	@printf "$(GREEN)Philo_bonus complete$(NC)\n"
	
$(OBJ_DIR)/%.o: %.c
	@printf "Compilation $<\n"
	@mkdir -p $(dir $@)
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@printf "Cleaning objects\n"
	@rm -f $(OBJ) $(BONUS_OBJS)

fclean: clean
	@printf "Cleaning all\n"
	@rm -f $(NAME) $(BONUS_NAME)

re: fclean all
	@printf "$(GREEN)Recompil de philo...$(NC)\n"

.PHONY: all clean fclean re
