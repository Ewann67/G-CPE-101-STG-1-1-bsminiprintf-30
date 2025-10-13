/*
** EPITECH PROJECT, 2025
** miniprint
** File description:
** miniprint
*/

#include <stdio.h>
#include <stdarg.h>

int sum_numbers(int n, ...)
{
    va_list args;
    int result = 0;

    va_start(args, n);
    for (int i = 0; i < n; i++){
        result += va_arg(args, int);
    }
    printf("%d", result);
    return result;
    va_end(args);
}
