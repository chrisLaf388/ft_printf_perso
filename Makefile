NAME=libftprintf.a
CC = cc
CFLAGS = -Wall -Wextra -Werror

C_FILES= ft_bzero.c \
	ft_calloc.c \
	ft_itoa.c \
	ft_memset.c \
	ft_printf.c \
	ft_strdup.c \
	ft_strlcat.c \
	ft_strlcpy.c \
	ft_strlen.c \
	ft_toupper.c \
	ft_unitoa.c \
	ft_vars_check.c \
	ft_get_hexa.c \
	ft_putstr.c \
	display_part1.c \
	display_part2.c

OBJS := $(C_FILES:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all, clean, fclean, re
