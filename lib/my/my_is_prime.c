/*
** EPITECH PROJECT, 2020
** prime
** File description:
** prime nb
*/

int my_is_prime(int nb)
{
    int p = nb - 1;

    if (nb <= 1)
        return 0;
    for (; p > 1; p--) {
        if ((nb % p) == 0)
            return 0;
    }
    return 1;
}
