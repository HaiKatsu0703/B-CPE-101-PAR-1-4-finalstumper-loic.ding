/*
** EPITECH PROJECT, 2020
** getnbr
** File description:
** get nb
*/

void my_putchar(char c);

int my_getnbr(char const *str)
{
    int i;
    int j = 0;

    for (i = 0; str[i] != '\0';) {
        if (j == 0) {
            i++;
        } else if (j == 1) {
            my_putchar(str[i]);
            j = 0;
        }
        if (str[i] >= '0' && str[i] <= '9') {
            j = 1;
        }
    }
    return 0;
}