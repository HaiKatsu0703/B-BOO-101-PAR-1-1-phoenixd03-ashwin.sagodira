/*
** EPITECH PROJECT, 2020
** reverse_string
** File description:
** reverse_string
*/

#include "phoenix.h"

char *reverse_string(char *str)
{
    int len = my_strlen(str);
    char *tmp = malloc(sizeof(char) * len);

    for (int i = len; i >= 0; i--) {
        tmp[i] = str[i];
        my_putchar(tmp[i]);
    }
    my_putchar('\n');
    return tmp;
}