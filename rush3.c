/*
** EPITECH PROJECT, 2020
** CPool
** File description:
** rush3
*/

#include "my.h"

int other_case(char *buff)
{
    for (int i = 0; buff[i] != '\0'; i++) {
    }
}

int check_case(char *buff)
{
    if (buff[0] == 'o')
        return 1;
    if (buff[0] == '/' || buff[0] == '*')
        return 2;
    if (buff[0] == 'A' || buff[0] == 'B')
        other_case(buff);
}

int print_res(char *buff)
{
    if (check_case(buff) == 0) {
        my_putstr("none");
        return 0;
    }
    my_putstr("[rush1-");
    my_put_nbr(check_case(buff));
    my_putstr("] ");
    my_put_nbr(length(buff));
    my_putchar(' ');
    my_put_nbr(height(buff));
    my_putchar('\n');
    return 0;
}

char *rush3(char *buff)
{
    print_res(buff);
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