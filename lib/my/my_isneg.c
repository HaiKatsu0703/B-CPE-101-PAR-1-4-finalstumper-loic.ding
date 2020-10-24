/*
** EPITECH PROJECT, 2020
** isneg
** File description:
** nb is neg
*/

#include <unistd.h>

int my_isneg(int n)
{
    char neg = 'N';
    char pos = 'P';

    if (n < 0) {
        write(1, &neg, 1);
    } else {
        write(1, &pos, 1);
    }
    return (0);
}
