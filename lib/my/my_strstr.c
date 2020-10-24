/*
** EPITECH PROJECT, 2020
** CPool
** File description:
** my_strstr
*/

int test_word(char *str, char const *to_find, int i, int j)
{
    if (str[i + j] != to_find[j])
        return 0;
    return 1;
}

char *verif_flag(char *str, int i, int p, int f)
{
    if (f == 0)
        return 0;
    else {
        for (i = 0; str[i] != '\0'; i++, p++)
            str[i] = str[p];
        return str;
    }
}

char *my_strstr(char *str, char const *to_find)
{
    int i;
    int j;
    int f;
    int p;

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == to_find[0]) {
            f = 1;
            for (j = 0; to_find[j] != '\0'; j++) {
                p = i;
                f = test_word(str, to_find, i, j);
            }
        }
        if (f == 1)
            break;
    }
    return verif_flag(str, i, p, f);
}
