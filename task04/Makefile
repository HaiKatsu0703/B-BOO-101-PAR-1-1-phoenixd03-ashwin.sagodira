##
## EPITECH PROJECT, 2020
## makefile
## File description:
## task04
##

SRC	=	show_params.c	\

OBJ	=	$(SRC)

all:	makelib
	gcc $(SRC) -I ../includes/ -L ../lib/phoenix/ -lphoenix -g

makelib:
	make -C ../lib/phoenix

clean:
	rm $(NAME)
	rm -f *.o
	rm -f *.c~
	rm -f *.~
	rm -f *.h~
	rm -f *.gcno
	rm -f *.gcda

fclean:
	rm -f *.o
	rm -f *.c~
	rm -f *.~
	rm -f *.h~
	rm -f *.gcno
	rm -f *.gcda

re: fclean