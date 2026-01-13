# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: pxhaferr <pxhaferr@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/08 16:57:10 by dnazeraj          #+#    #+#              #
#    Updated: 2026/01/07 19:21:29 by pxhaferr         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = push_swap.c \
       push_swap_main.c \
       parse.c \
       parse_string.c \
       parse_string_main.c \
       utils.c \
       utils2.c \
       operations.c \
       operations_push.c \
       operations_rotate.c \
       operations_reverse.c \
       simple_sort.c \
       chunk_sort.c \
       chunk_sort_main.c \
       adaptive_sort.c \
       push_back_sorted.c \
       bench.c \
	   bench_print.c \
	   utils3.c \
	   radix_operations.c \
	   radix_assign.c  
	   

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re