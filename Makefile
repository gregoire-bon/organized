##
## EPITECH PROJECT, 2026
## organized
## File description:
## makefile
##
CC = clang

SRC	=	src/main.c	\
		src/component.c	\
		src/component2.c	\
		src/sort_multi.c

OBJ		=	$(SRC:.c=.o)

SRCLIB	=	lib/my/my_put_nbr.c	\
			lib/my/my_puterror.c	\
			lib/my/my_putstr.c	\
			lib/my/my_strlen.c	\
			lib/my/my_strdup.c	\
			lib/my/my_strcmp.c	\
			lib/my/my_getnbr.c

OBJLIB		=	$(SRCLIB:.c=.o)

NAME	=	organized


all	:	$(OBJ) $(OBJLIB)
		$(CC) $(OBJ) $(OBJLIB) -Llib -Iinclude -lshell -o $(NAME)


clean:
	rm -rf $(OBJ) $(OBJLIB)

fclean:	clean
		rm -rf $(NAME)

re:	fclean all

debug	:	fclean $(OBJ) $(OBJLIB)
			$(CC) $(OBJ) $(OBJLIB) -Werror -Llib -lshell -g3 -o $(NAME)

epiclang:	fclean
			@$(MAKE) --no-print-directory CC=epiclang
			@$(MAKE) --no-print-directory fclean

.PHONY: all clean fclean re debug
