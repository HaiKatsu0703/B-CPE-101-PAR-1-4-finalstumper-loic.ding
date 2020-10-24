/*
** EPITECH PROJECT, 2020
** CPool
** File description:
** size
*/

#include "my.h"

int length(char *buff)
{
    int len = 0;

    while (buff[len] != '\n') {
        len++;
    }
    return len;
}

int height(char *buff)
{
    int hei = 0;

    for (int i = 0; buff[i] != '\0'; i++) {
        if (buff[i] == '\n')
            hei++;
    }
    return hei;
}