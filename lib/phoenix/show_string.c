/*
** EPITECH PROJECT, 2020
** show_string
** File description:
** show_string
*/

#include "phoenix.h"

int show_string(char const *str)
{
    for (int i = 0; i < my_strlen(str); i++) {
        my_putchar(str[i]);
    }
    my_putchar('\n');
}