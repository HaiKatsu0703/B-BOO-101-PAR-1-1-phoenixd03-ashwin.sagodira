/*
** EPITECH PROJECT, 2020
** sorted_params
** File description:
** sorted_params
*/

#include "../includes/phoenix.h"

int main(int argc, char **argv)
{
    for (int i = 0; i <= argc - 1; i++)
    {
        my_putstr(argv[i]);
        my_putchar('\n');
    }
    return 0;
}