/*
** EPITECH PROJECT, 2020
** CPool
** File description:
** my_revstr
*/

#include <stdlib.h>

int my_strlen(char const *str);

char *my_revstr(char *str)
{
    int i = my_strlen(str) - 1;
    int j = 0;
    char c;

    for (; i > j; i--, j++) {
        c = str[i];
        str[i] = str[j];
        str[j] = c;
    }
    return (str);
}
