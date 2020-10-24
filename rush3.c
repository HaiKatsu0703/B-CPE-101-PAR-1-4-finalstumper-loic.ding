/*
** EPITECH PROJECT, 2020
** CPool
** File description:
** rush3
*/

#include "my.h"

void print_res()
{
    my_putstr("[rush1-");
}

char *rush3(char *buff)
{
    char *str = malloc(sizeof(buff) + 1);
    print_res();
    return 0;
}

int main(void)
{
    int size = 2000;
    char buff[size + 1];
    int offset = 0;
    int r = 0;

    while ((r = read(0, buff + offset, size - offset)) > 0)
        offset = offset + r;
    buff[offset] = '\0';
    if (r < 0)
        return 84;
    rush3(buff);
    return 0;
}