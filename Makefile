NAME = libftprintf.a

INCLUDE = ft_printf.h

CC = gcc

CFLAGS = -Wall -Werror -Wextra

SRCS =	ft_printf.c	\
		ft_put.c	\

OBJECTS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME) : $(OBJECTS)
	ar -rc $(NAME) $?

clean:
	rm -rf $(OBJECTS)

fclean: clean
	rm -rf $(NAME)

re: clean all

