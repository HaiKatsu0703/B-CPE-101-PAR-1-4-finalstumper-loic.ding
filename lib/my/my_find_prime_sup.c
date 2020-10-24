/*
** EPITECH PROJECT, 2020
** CPool
** File description:
** my_find_prime_sup
*/

int my_is_prime(int nb);

int my_find_prime_sup(int nb)
{
    if (my_is_prime(nb) == 0) {
        while (my_is_prime(nb) == 0) {
            nb++;
        }
        return nb;
    }
    return nb;
}
