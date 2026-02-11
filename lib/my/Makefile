##
## EPITECH PROJECT, 2025
## oui
## File description:
## oui
##

SRC 	=		main.c	\
				displaygame.c		\
				create_sprite.c		\
				mouving_ducks.c		\
				destroy_all.c		\
				my_int_to_str.c		\
				my_strlen.c		\
				my_strcat.c		\
				mini_printf.c		\
				cat.c		\
				my_putstr.c		\
				my_getnbr.c		\
				my_charcat.c	\
				my_compute_power_rec.c		\
				cat_in_file.c		\
				missing_texture.c		\

OBJ		=		$(SRC:.c=.o)

NAME = ../../libmy.a

all: 	$(NAME)

$(NAME):		$(OBJ)
		ar rc $(NAME) $(OBJ)
		mkdir -p ../../include
		cp my.h ../../include
		

clean: 
		rm -f $(OBJ)

fclean: clean
		rm -f $(NAME)
		rm -r ../../include
		
re : fclean all

auteur:
		echo $(USER) > auteur
