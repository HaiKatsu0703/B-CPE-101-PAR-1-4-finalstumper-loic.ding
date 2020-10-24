/*
** EPITECH PROJECT, 2020
** putstr
** File description:
** disp str
*/

void my_putchar(char c);

int my_putstr(char const *str)
{
    int i = 0;

    for (; str[i] != '\0'; i++) {
        my_putchar(str[i]);
    }
    return 0;
}
