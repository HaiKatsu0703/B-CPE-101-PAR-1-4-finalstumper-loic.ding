##
## EPITECH PROJECT, 2020
## CPool
## File description:
## Makefile
##

SRC		=	rush3.c		\
			spec_size.c		\

OBJ		=	$(SRC.c)

CFLAGS	=	-Wall -Wextra -L./lib/my/ -lmy -I./include/ -g3

NAME	=	rush3

all:	$(NAME)

$(NAME):	$(OBJ)
	cd ./lib/my/ && make re && make clean
	gcc -o $(NAME) $(SRC) $(CFLAGS)

clean:
	rm -f $(OBJ)

fclean:	clean
	rm -f $(NAME)

re:	fclean	all

.PHONY:	all clean fclean re