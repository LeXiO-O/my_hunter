/*
** EPITECH PROJECT, 2025
** my_putstr
** File description:
** t2
*/

#include <unistd.h>

static void my_putcharstr(char c)
{
    write(1, &c, 1);
}

int my_putstr(char const *str)
{
    while (*str != '\0'){
        my_putcharstr(*str);
        str = str + 1;
    }
    return (0);
}
