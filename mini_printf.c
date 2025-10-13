/*
** EPITECH PROJECT, 2025
** miniprint
** File description:
** miniprint
*/

#include <stdio.h>
#include <stdarg.h>
#include "include/my.h"

int print_char(const char *format, int i, va_list args)
{
    int car = 0;

    if (format[i] == '%' && format[i + 1] == 's'){
        my_putstr(va_arg(args, char *));
        i = i + 2;
    }
    if (format[i] == '%' && format[i + 1] == 'c'){
        car = va_arg(args, int);
        my_putchar((char)car);
        i = i + 2;
    }
    return i;
}

int print_nbr(const char *format, int i, va_list args)
{
    if (format[i] == '%' && format[i + 1] == 'd'
        || format[i] == '%' && format[i + 1] == 'i'){
        my_put_nbr(va_arg(args, int));
        i = i + 2;
    }
    return i;
}

int mini_printf(const char *format, ...)
{
    va_list args;

    va_start(args, format);
    for (int i = 0; i < my_strlen(format); i++){
        i = print_char(format, i, args);
        i = print_nbr(format, i, args);
        if (format[i] == '%' && format[i + 1] == '%')
            i++;
        if (format[i] == '\\' && format[i + 1] == 'n')
            my_putchar('\n');
        my_putchar(format[i]);
    }
    return 0;
}

int main(void)
{
    int nb = 21;

    mini_printf("%c\n", 'a');
    printf("%c\n", 'a');
    return 0;
}
