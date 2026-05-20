NAME = libftprintf.a
SRCS =	ft_printf.c		\
		printf_puthex.c		\
		printf_putnbr.c		\
		printf_puttext.c	\
		printf_putunnbr.c	\
		printf_putvoid.c	\

OBJS = $(SRCS:.c=.o)
CC = cc
CFLAGS = -Wall -Werror -Wextra

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

%.o: %.c ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@

.PHONY: all clean fclean re