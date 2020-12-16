/*
** EPITECH PROJECT, 2020
** concat_strings
** File description:
** concat_strings
*/

#include <string.h>
#include "phoenix.h"

char *concat_strings(char *dest , char  const *src)
{
    size_t dest_lenght = my_strlen(dest);
    size_t z;

    while (src[z] != '\0')
    {
        dest[dest_lenght + z] = src[z];
        z++;
    }
    dest[dest_lenght + z] = '\0';

    return dest;
}