/*
** EPITECH PROJECT, 2026
** print_min
** File description:
** take a char and print it in min
*/
#include "my.h"

int print_min(char c)
{
    if (c > 64 && c < 91) {
        if (my_putchar(c + 32) < 0)
            return 84;
        return 0;
    }
    if (c > 96 && c < 123) {
        if (my_putchar(c) < 0)
            return 84;
        return 0;
    }
    if (my_putchar(c) < 0)
        return 84;
    return 0;
}
