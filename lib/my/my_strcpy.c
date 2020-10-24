/*
** EPITECH PROJECT, 2020
** CPool
** File description:
** my_strcpy
*/

int my_strlen(char const *str);

char *my_strcpy(char *dest, char const *src)
{
    int i = 0;
    int len = my_strlen(src) - 1;

    for (; src[i] != '\0'; i++)
        dest[i] = src[i];
    dest[i] = '\0';
    return dest;
}