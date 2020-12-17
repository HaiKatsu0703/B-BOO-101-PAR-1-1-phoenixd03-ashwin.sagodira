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

fclean:
	rm -f *.o
	rm -f *.c~
	rm -f *.~
	rm -f *.h~

re: fclean