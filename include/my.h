/*
** EPITECH PROJECT, 2026
** my.h
** File description:
** Include file
*/

#ifndef MY
    #define MY
    #include <stdio.h>
    #include <stdlib.h>
    #include <string.h>
    #include <unistd.h>
int my_putchar(char c);
int my_putstr(char const *str);
int my_strlen(char const *str);
int print_maj(char c);
int print_min(char c);
int print_char(char *str, int space, int i);
int print_message(char *str);
#endif /* MY */
