/*
** EPITECH PROJECT, 2026
** print_maj
** File description:
** take a char and print it in maj
*/
#include "my.h"

int print_maj(char c)
{
    if (c > 64 && c < 91) {
        if (my_putchar(c) < 0)
            return 84;
        return 0;
    }
    if (c > 96 && c < 123) {
        if (my_putchar(c - 32) < 0)
            return 84;
        return 0;
    }
    if (my_putchar(c) < 0)
        return 84;
    return 0;
}
