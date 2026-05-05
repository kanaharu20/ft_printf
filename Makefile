# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hkanamit <hkanamit@student.42tokyo.jp>     +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/05/03 11:09:46 by hkanamit          #+#    #+#              #
#    Updated: 2026/05/05 21:09:39 by hkanamit         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a

CC = cc
FLAG = -Wall -Werror -Wextra

SOURCE = ft_printf.c ft_printf_2.c

OBJECT = $(SOURCE:.c = .o)

all:$(NAME)

$(NAME):$(OBJECT)
	ar rcs $(NAME) $(OBJECT)

# .c.o:
# 	$(CC) $(FLAG) -c -I . $< -o $@

clean:
	rm -f $(OBJECT)

fclean:clean
	rm -f $(NAME)

re:fclean all

.PHONY:all clean fclean re
