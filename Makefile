# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: dortega- <dortega-@student.42barcelon      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/05/20 15:15:24 by dortega-          #+#    #+#              #
#    Updated: 2025/07/09 15:13:46 by dortega-         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= push_swap
CC			= cc 
FLAGS		= -Wall -Wextra -Werror -g -I Inc/
OBJDIR		= build
SRCDIR		= Src
SRCS		= check_args.c \
			  index.c \
			  main.c \
			  push.c \
			  radix.c \
			  rotate.c \
			  simple.c \
			  r_rotate.c \
			  swap.c \
			  t_list.c \
			  utils.c \
			  utils_radix.c

LIBFT_PATH	= library/libft
LIBFT 		= $(LIBFT_PATH)/libft.a
 
OBJ 		= $(addprefix $(OBJDIR)/, ${SRCS:.c=.o})

all: lib $(NAME)

$(OBJ): $(OBJDIR)/%.o : $(SRCDIR)/%.c Inc/push_swap.h | $(OBJDIR)
	@$(CC) $(FLAGS) -c $< -o $@

$(OBJDIR):
	@-mkdir $(OBJDIR)

$(NAME): $(OBJ) $(LIBFT)
		$(CC) $(FLAGS) $^ -o $@

lib: 
	@make -C $(LIBFT_PATH)

clean:
		@make -C $(LIBFT_PATH) clean
		@rm -rf $(OBJDIR)
fclean: clean
		@make -C $(LIBFT_PATH) fclean
		@rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re lib
