/*
** EPITECH PROJECT, 2025
** mini_printf
** File description:
** projet
*/

#include <stdarg.h>
#include <stdio.h>
#include <unistd.h>


static void my_putchar_count(char c, int *num)
{
    write(1, &c, 1);
    *num += 1;
}

static int my_strlen(char const *str)
{
    int e = 0;

    while (*str != '\0'){
        str = str + 1;
        e = e + 1;
    }
    return (e);
}

static int my_putnbr_count(int x, int *num)
{
    if (x < 0){
        my_putchar_count('-', num);
        x = -x;
    }
    if (x >= 10){
        my_putnbr_count(x / 10, num);
    }
    my_putchar_count(x % 10 + '0', num);
    return (0);
}

static int my_putstr_count(char const *str, int *num)
{
    while (*str != '\0'){
        my_putchar_count(*str, num);
        str = str + 1;
    }
    return (0);
}

static char * my_strcpy(char *dest, char const *src)
{
    int i = 0;

    while (src[i] != '\0'){
        dest[i] = src[i];
        i = i + 1;
    }
    dest[i] = '\0';
    return (dest);
}

static void my_sort(va_list id, int *i, const char *format, int *num)
{
    if (format[*i] == '%' && (format[*i + 1] == 'i' || format[*i + 1] == 'd')){
        my_putnbr_count(va_arg(id, int), num);
        *i += 2;
    }
    if (format[*i] == '%' && format[*i + 1] == '%'){
        my_putchar_count('%', num);
        *i += 1;
    }
    if (format[*i] == '%' && format[*i + 1] == 'c'){
        my_putchar_count(va_arg(id, int), num);
        *i += 2;
    }
    if (format[*i] == '%' && format[*i + 1] == 's'){
        my_putstr_count(va_arg(id, char*), num);
        *i += 1;
    } else {
        if (format[*i] != '%'){
            my_putchar_count(format[*i], num);
        }
    }
}

static void found_error(int *e, const char *format, int *error)
{
    if (format[*e] == '%'){
        if (format[*e + 1] != '%'
            && format[*e + 1] != 'c'
            && format[*e + 1] != 's'
            && format[*e + 1] != 'd'
            && format[*e + 1] != 'i'){
            *error += 1;
        } else {
            *e += 1;
        }
    }
}

static int if_triggered(va_list id, const char *format, int *adder)
{
    int num = 0;
    int i = 0;
    int e = 0;
    int error = 0;

    for (e = 0; format[e] != '\0'; e++){
        found_error(&e, format, &error);
    }
    for (i = 0; format[i] != '\0'; i++){
        if (error == 1){
            *adder = -1;
            return (0);
        } else {
            my_sort(id, &i, format, &num);
        }
    }
    *adder = num;
    return (0);
}

int mini_printf(const char *format, ...)
{
    int adder = 0;
    va_list id;

    va_start(id, format);
    if_triggered(id, format, &adder);
    return (adder);
}
