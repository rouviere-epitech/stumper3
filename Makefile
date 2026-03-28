##
## EPITECH PROJECT, 2026
## Makefile
## File description:
## Configuration file to automate program compilation.
##

NAME = crocus

CC	=	epiclang
CFLAGS = -W -Wall -Wextra -Iinclude

SRC 	= 	src/main.c \
		src/parse_file.c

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
