/*
** EPITECH PROJECT, 2020
** square root
** File description:
** iter
*/

int my_compute_square_root(int nb)
{
    int i;

    if (nb <= 0 || nb == 2)
        return 0;
    else
        for (i = 1; i <= nb / 2; i++) {
            if (i * i > nb)
                return 0;
            if (i * i == nb)
                return i;
        }
    return i;
}
