/*
** EPITECH PROJECT, 2020
** putchar
** File description:
** print c
*/

#include <unistd.h>

void my_putchar(char c)
{
    write(1, &c, 1);
}
