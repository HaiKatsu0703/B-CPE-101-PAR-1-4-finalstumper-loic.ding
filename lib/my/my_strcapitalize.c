/*
** EPITECH PROJECT, 2020
** CPool
** File description:
** my_strcapitalize
*/

char *my_strcapitalize(char *str)
{
    int i;

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z')
            str[i] = str[i] + 32;
    }
    for (i = 0; str[i] != '\0'; i++) {
        if (i == 0)
            str[i] = str[i] - 32;
        if (str[i] == ' ' || str[i] == '\\'
        || str[i] == '-' || str[i] == '+') {
            i++;
            if (str[i] >= 'a' && str[i] <= 'z')
                str[i] = str[i] - 32;
        }
    }
    return str;
}