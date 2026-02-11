/*
** EPITECH PROJECT, 2025
** my_getnbr.c
** File description:
** get the number?
*/
#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>

static int pre_my_getnbr(int i_minus, int long *i_chiffre)
{
    if (i_minus % 2 != 0)
        *i_chiffre = *i_chiffre * (-1);
    *i_chiffre = *i_chiffre / 10;
    return *i_chiffre;
}

int my_getnbr(char const *str)
{
    int i = 0;
    int i_minus = 0;
    int long i_chiffre = 0;
    int i_actual = 0;

    while (str[i] == '+' || str[i] == '-'){
        if (str[i] == '-')
            i_minus++;
        i++;
    }
    i_actual = i;
    while ((str[i] >= '0' && str[i] <= '9') && str[i] != 0){
        if (str[i_actual] != '0')
            i_chiffre = (i_chiffre + str[i] - 48) * 10;
        i++;
    }
    pre_my_getnbr(i_minus, &i_chiffre);
    if (i_chiffre > 2147483647)
        return 0;
    return i_chiffre;
}
