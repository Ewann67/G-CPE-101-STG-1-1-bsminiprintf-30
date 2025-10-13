/*
** EPITECH PROJECT, 2025
** miniprint
** File description:
** miniprint
*/

#include <stdarg.h>
#include <stdio.h>
#include "include/my.h"

int sum_strings_length(int n, ...)
{
    va_list args;
    int len = 0;

    va_start(args, n);
    for (int i = 0; i < n; i++){
        len += my_strlen(va_arg(args, char*));
    }
    printf("%d", len);
    va_end(args);
    return len;
}
