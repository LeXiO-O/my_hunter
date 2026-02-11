/*
** EPITECH PROJECT, 2025
** CSFML
** File description:
** background
*/

#include "my.h"

int main(int ac, char **av)
{
    int return_value = 0;

    if (ac > 2)
        return (84);
    if (ac == 1){
        return_value = dislaygame();
        return (return_value);
    } else {
        if (av[1][0] == '-' && av[1][1] == 'h' && my_strlen(av[1]) == 2){
            mini_printf("My_hunter is a duck shooter game, you have 30");
            mini_printf("seconds to kill ducks.\nTo kill a duck, you need to");
            mini_printf("click on it with the left mouse click.\n");
            mini_printf("Good luck !\n");
        } else
            return (84);
    }
    return (0);
}
