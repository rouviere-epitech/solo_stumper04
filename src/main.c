/*
** EPITECH PROJECT, 2026
** main
** File description:
** main of the function frenchNameFormatter
*/
#include "my.h"

int main(int argc, char *argv[])
{
    if (argc == 1) {
        if (my_putstr("Usage: frenchNameFormatter string\n") < 0)
            return 84;
        return 84;
    }
    if (argc > 2 || !argv[1]) {
        if (my_putstr("Usage: frenchNameFormatter string\n") < 0)
            return 84;
        return 84;
    }
    if (my_strlen(argv[1]) == 0) {
        if (my_putstr("Usage: frenchNameFormatter string\n") < 0)
            return 84;
        return 84;
    }
    return print_message(argv[1]);
}
