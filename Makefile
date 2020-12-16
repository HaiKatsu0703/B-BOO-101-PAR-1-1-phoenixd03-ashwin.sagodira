##
## EPITECH PROJECT, 2020
## makefile
## File description:
## task01
##

SRC	=	lib/phoenix/is_prime_number.c	\
		lib/phoenix/my_strncmp.c	\
		lib/phoenix/my_strcpy.c	\
		lib/phoenix/my_strlen.c	\
		lib/phoenix/my_strstr.c	\
		lib/phoenix/reverse_string.c	\
		lib/phoenix/show_number.c	\
		lib/phoenix/show_string.c	\
		lib/phoenix/to_number.c	\
		lib/phoenix/my_putchar.c

OBJ	=	$(SRC)

NAME = libphoenix.a

$(NAME):	$(OBJ)
		ar rc $(NAME) $(OBJ)

clean:
	rm $(NAME)
	rm -f *.o
	rm -f *.c~
	rm -f *.~
	rm -f *.h~
	rm -f *.gcno
	rm -f *.gcda

fclean: clean

re: fclean
