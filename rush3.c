/*
** EPITECH PROJECT, 2020
** CPool
** File description:
** rush3
*/

#include "my.h"

int other_case(char *buff)
{
    int i = 0;

    for (int j = 1; buff[j] != '\n'; j++) {
        if (buff[0] == 'A' && buff[j] == 'A')
            return 3;
    }
    for (; buff[i] != '\0'; i++);
    if (buff[i - 2] == 'C')
        return 4;
    else if (buff[i - 2] == 'A')
        return 5;
    return 0;
}

int check_case(char *buff)
{
    int res = 0;

    if (buff[0] == 'o')
        res = 1;
    else if (buff[0] == '/' || buff[0] == '*')
        res = 2;
    if (buff[0] == 'A')
        res = other_case(buff);
    else if (buff[0] == 'B')
        res = 6;
    return res;
}

int print_res(char *buff)
{
    if (check_case(buff) == 0) {
        my_putstr("none");
        return 0;
    } else if (check_case(buff) == 6) {
        print_spec(buff);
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