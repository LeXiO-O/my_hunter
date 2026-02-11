/*
** EPITECH PROJECT, 2025
** cat
** File description:
** t1
*/

#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include "my.h"

int my_cat(int ac, char *av[])
{
    int cond;
    char buffer[30 * 1024] = {0};

    if (av[1] == NULL){
    }
    cond = open(av[1], O_RDONLY);
    if (cond == - 1){
        write(2, "error, file not found\n", 22);
        return (84);
    }
    read(cond, buffer, 30 * 1024 - 1);
    my_putstr(buffer);
    close(cond);
    return (0);
}
