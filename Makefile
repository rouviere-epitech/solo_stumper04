#
## EPITECH PROJECT, 2026
## Makefile
## File description:
## Create a makefile
##

NAME = frenchNameFormatter

CC	=	epiclang
CFLAGS = -W -Wall -Wextra -Iinclude
#-Werror

SRC 	= 	src/main.c \
		lib/my_putchar.c \
		lib/my_putstr.c \
		lib/print_min.c \
		lib/print_maj.c \
		lib/my_strlen.c \
		src/print_char.c  \
		src/print_message.c

OBJ = 	$(SRC:.c=.o)

all:	$(NAME)

$(NAME): $(OBJ)
	$(CC) -o $@ $(OBJ)

clean:
	$(RM) $(OBJ)

fclean:		clean
	$(RM) $(NAME)

re:		fclean all

%.o: %.c
	$(CC) -c $(CFLAGS) $< -o $@

.PHONY: all clean fclean re
