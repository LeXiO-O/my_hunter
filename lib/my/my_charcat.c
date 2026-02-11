/*
** EPITECH PROJECT, 2025
** my_charcat
** File description:
** setting_up_lib
*/
#include <stdio.h>

static int mycharcat_len(char const *str)
{
    int e = 0;

    while (*str != '\0'){
        str = str + 1;
        e = e + 1;
    }
    return (e);
}

char *my_charcat(char *dest, char src)
{
    int i = mycharcat_len(dest);

    dest[i] = src;
    dest[i + 1] = '\0';
    return (dest);
}
