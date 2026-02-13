/*
** EPITECH PROJECT, 2026
** print_message
** File description:
** print a message in the format of french name
*/
#include "my.h"

int print_message(char *str)
{
    int space = 0;
    int value = 0;

    if (print_maj(str[0]) != 0)
        return 84;
    for (int i = 1; str[i] != '\0'; i++) {
        value = print_char(str, space, i);
        if (value == 84)
            return 84;
        if (value == 1)
            space = 1;
    }
    if (write(1, "\n", 1) < 0)
        return 84;
    return 0;
}
