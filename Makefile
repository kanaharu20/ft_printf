# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hkanamit <hkanamit@student.42tokyo.jp>     +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/05/03 11:09:46 by hkanamit          #+#    #+#              #
#    Updated: 2026/05/05 21:19:52 by hkanamit         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a

CC = cc
CFLAGS = -Wall -Werror -Wextra

SOURCE = ft_printf.c ft_printf_2.c ft_printf_3.c

OBJECT = $(SOURCE:.c=.o)

all:$(NAME)

$(NAME):$(OBJECT)
	ar rcs $(NAME) $(OBJECT)

%.o:%.c
	$(CC) $(CFLAGS) -c -I . $< -o $@

clean:
	rm -f $(OBJECT)

fclean:clean
	rm -f $(NAME)

re:fclean all

.PHONY:all clean fclean re
