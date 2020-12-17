##
## EPITECH PROJECT, 2020
## makefile
## File description:
## task01
##

all:	makelib

makelib:
	make -C lib/phoenix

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
