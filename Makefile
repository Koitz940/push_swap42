# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: gcassi-d <gcassi-d@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/18 10:37:50 by gcassi-d          #+#    #+#              #
#    Updated: 2025/10/20 11:16:11 by gcassi-d         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME=push_swap
SRCS=do_ops1.c do_ops2.c do_ops3.c ft_choose.c ft_find.c \
	ft_issorted.c ft_joinjoin.c ft_move_set.c ft_parse.c ft_split.c \
	main.c ops1.c ops2.c ops3.c sol1.c sol2.c sol3.c
OBJS=${SRCS:.c=.o}
CC=cc
CFLAGS=-Wall -Wextra -Werror

all: ${NAME}

%.o: %.c
	${CC} ${CFLAGS} -c $< -o $@  

${NAME}: ${OBJS}
	${CC} ${CFLAGS} -o ${NAME} ${OBJS}

clean:
	rm -f ${OBJS}

fclean: clean
	rm -f ${NAME}

re: fclean all

.PHONY: all clean fclean re