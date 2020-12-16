/*
** EPITECH PROJECT, 2020
** my_strstr
** File description:
** my_strstr
*/

#include <stdlib.h>

int static my_strlen(char const *str)
{
    int z = 0;

    while (str[z] != '\0')
        z++;
    return z;
}

char *my_strstr(char *str , char  const *to_find)
{
    int len = my_strlen(str);
    int len2 = my_strlen(to_find);
    int j = 0;
    int pos = -1;
    char *res = malloc(sizeof(char) * len);

    for (int i = 0; i < len; i++) {
        while (j < len2 && to_find[j] == str[i]) {
            if (!j)
                pos = i;
            j++;
            i++;
        }
        if (j != len2) {
            j = 0;
            pos = -1;
        }
        else
            break;
    }
    if (pos != -1) {
        int a = 0;

        for(int k = pos; k < len; k++) {
            res[a] = str[k];
            a++;
        }
    }
    return res;
}