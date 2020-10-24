/*
** EPITECH PROJECT, 2020
** CPool
** File description:
** my_atoi
*/

int my_atoi(char *str)
{
    int conv = 0;

    for (int i = 0; str[i] != '\0'; i++)
        conv = conv * 10 + str[i] - '0';
    return conv;
}