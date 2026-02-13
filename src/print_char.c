/*
** EPITECH PROJECT, 2026
** print_char
** File description:
** print char on depends of params
*/

#include "my.h"

int print_char(char *str, int space, int i)
{
    if (str[i - 1] == '-') {
        if (print_maj(str[i]) != 0)
            return 84;
        return 0;
    }
    if (str[i] == ' ') {
        if (my_putchar(str[i]) < 0)
            return 84;
        return 1;
    }
    if (space == 1) {
        if (print_maj(str[i]) != 0)
            return 84;
        return 0;
    }
    if (print_min(str[i]) != 0)
        return 84;
    return 0;
}
