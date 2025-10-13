/*
** EPITECH PROJECT, 2025
** miniprint
** File description:
** miniprint
*/

#include <stdio.h>
#include <stdarg.h>
#include "include/my.h"

void disp_stdarg(char *s, ...)
{
    va_list args;
    char *str;

    va_start(args, s);
    while (str != s){
        str = va_arg(args, char *);
        my_putstr(str);
        my_putchar('\n');
    }
}
