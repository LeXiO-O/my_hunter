##
## EPITECH PROJECT, 2025
## oui
## File description:
## oui
##

all:
	make -C lib/my
	epiclang -o my_hunter -g lib/my/main.c -L . -l my -l csfml-graphics -l csfml-window -l csfml-audio -l csfml-system

clean:
	make -C lib/my clean
	rm my_hunter

fclean:
	make -C lib/my fclean
	rm my_hunter
		
re : 
	make -C lib/my re

auteur:
		echo $(USER) > auteur
