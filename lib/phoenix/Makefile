##
## EPITECH PROJECT, 2020
## makefile
## File description:
## task01
##

SRC	=	is_prime_number.c	\
		my_strncmp.c	\
		my_strcpy.c	\
		my_strlen.c	\
		my_strstr.c	\
		reverse_string.c	\
		show_number.c	\
		show_string.c	\
		to_number.c	\
		my_putchar.c	\
		my_putstr.c

OBJ	=	$(SRC:.c=.o)

NAME	=	libphoenix.a

all:    $(NAME)

$(NAME):	$(OBJ)
		ar rc $(NAME) $(OBJ)
		cp $(NAME) ../
clean:
	rm -f *.o
	rm -f *.c~
	rm -f *.~
	rm -f *.h~

fclean:
	rm -f *.o
	rm -f *.c~
	rm -f *.~
	rm -f *.h~
	rm -f *.gcno
	rm -f *.gcda

re:	clean all

all:	clean