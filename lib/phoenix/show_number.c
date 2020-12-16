/*
** EPITECH PROJECT, 2020
** show_number
** File description:
** show_number
*/

#include <unistd.h>

void static my_putchar(char c)
{
    write(1, &c, 1);
}

int show_number(int nb)
{
    int z = (nb % 10);
    char a = '0';

    if (nb >= 0)
    {
        if (nb >= 10)
        {
            show_number(nb / 10);
            my_putchar(z + a);
        }
        else
            my_putchar(nb + a);
    }
    if (nb < 0) {
        my_putchar('-');
        show_number(nb * (-1));
    }
    return nb;
}