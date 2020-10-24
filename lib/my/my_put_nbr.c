/*
** EPITECH PROJECT, 2020
** put nbr
** File description:
** disp nb
*/

#include <unistd.h>

void my_putchar(char c);

int my_put_nbr(int nb)
{
    int u;
    char neg = '-';

    if (nb == -2147483648) {
        write(1, "-2147483648", 11);
        return 0;
    }
    if (nb < 0) {
        nb = nb * -1;
        my_putchar(neg);
    }
    if (nb > 9) {
        u = nb % 10;
        my_put_nbr(nb/10);
        my_putchar(u + '0');
    } else {
        my_putchar(nb + '0');
    }
    return 0;
}
