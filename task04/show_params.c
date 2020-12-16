/*
** EPITECH PROJECT, 2020
** show_params
** File description:
** show_params
*/

#include "../includes/phoenix.h"

int main(int argc, char **argv)
{
    for (int i = 0; i < argc; i++)    
    {
        my_putstr(argv[i]);
        my_putchar('\n');
    }
    return 0;
}
