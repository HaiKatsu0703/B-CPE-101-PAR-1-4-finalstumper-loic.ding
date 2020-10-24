/*
** EPITECH PROJECT, 2020
** CPool
** File description:
** my_strncat
*/

char *my_strncat(char *dest, char const *src, int nb)
{
    int i;

    for (i = 0; dest[i] != '\0'; i++);
    for (int j = 0; j < nb && src[j] != '\0'; j++)
        dest[i + j] = src[j];
    dest[i + 1] = '\0';
    return dest;
}