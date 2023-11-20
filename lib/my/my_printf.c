/*
** EPITECH PROJECT, 2023
** B-CPE-101-LYN-1-1-miniprintf-elias.pujol-hering
** File description:
** mini_printf.c
*/
#include <stdarg.h>
#include <stdio.h>
#include "../../include/my.h"


int precision(char const *format, va_list args, int i)
{
    int arg2;

    if (format[i] == '.') {
        i++;
        if (format[i] >= '1' && format[i] <= '9') {
            arg2 = format[i] - 48;
            i++;
            my_printfcond(format, args, i, arg2);
        }
    } else {
        arg2 = 0;
        my_printfcond(format, args, i, arg2);
    }
    return i;
}

int my_printf(const char *format, ...)
{
    int i = 0;
    int count = 0;
    va_list args;

    va_start(args, format);
    while (format[i] != '\0') {
        if (format[i] != '%') {
            my_putchar(format[i]);
        } else {
            i++;
            i = precision(format, args, i);
        }
        i++;
    }
    va_end(args);
    return count;
}
