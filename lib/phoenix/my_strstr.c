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
/*
char *my_strstr(char *str, char const *to_find)
{
int j = 0;

for (int i = 0; str[i] != '\0'; i++) {
if (str[i] == to_find[0]) {
for (j = 0; to_find[j] == str[i]; j++)
i++;
if (to_find[j] == '\0')
return str + (i - j);
}
}
return 0;
}*/

char *my_strstr(char *str, char const *to_find)
{
    int len = my_strlen(str);
    int len2 = my_strlen(to_find);
    int j = 0;
    int pos = -1;

    for (int i = 0; i < len; i++) {
        while (j < len2 && to_find[j] == str[i] && i < len) {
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
    if (pos == -1)
        return NULL;
    else {
        return str + pos;
    }   
}