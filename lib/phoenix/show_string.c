/*
** EPITECH PROJECT, 2020
** show_string
** File description:
** show_string
*/

#include <unistd.h>

void static my_putchar(char c)
{
    write(1, &c, 1);
}

int static my_strlen(char const *str)
{
    int z = 0;

    while (str[z] != '\0')
        z++;
    return z;
}

int show_string(char const *str)
{
    for (int i = 0; i < my_strlen(str); i++) {
        my_putchar(str[i]);
    }
    my_putchar('\n');
}