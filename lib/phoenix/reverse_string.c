/*
** EPITECH PROJECT, 2020
** reverse_string
** File description:
** reverse_string
*/

int static my_strlen(char const *str)
{
    int z = 0;

    while (str[z] != '\0')
        z++;
    return z;
}

char *reverse_string(char *str)
{
    char a;
    int i = 0;
    int z = my_strlen(str);
    z--;
    while (i < z)
    {
        a = str[i];
        str[i] = str[z];
        str[z] = a;
        i++;
        z--;
    }
    return str;
}