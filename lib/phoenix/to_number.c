/*
** EPITECH PROJECT, 2020
** to_number
** File description:
** to_number
*/

#include <unistd.h>

void static my_putchar(char c)
{
    write(1, &c, 1);
}

int to_number(char const *str)
{
    int j = 0;
    int i = 0;
    int z = 0;

    for (i = 0; str[i] < '0' || str[i] > '9'; i++) {
    }
    if (str[i - 1] == '-') 
        my_putchar(str[i - 1]);
    for (i; str[i] >= '0' && str[i] <= '9'; i++) {
        j++;
    }
    z = i;
    if (j < 10) {
        for (i -= j; i != z; i++)
            my_putchar(str[i]);
    }
    else
        my_putchar('0');
    my_putchar('\n');
}