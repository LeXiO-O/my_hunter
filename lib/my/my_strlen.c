/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** t3
*/

int my_strlen(char const *str)
{
    int e = 0;

    while (*str != '\0'){
        str = str + 1;
        e = e + 1;
    }
    return (e);
}
