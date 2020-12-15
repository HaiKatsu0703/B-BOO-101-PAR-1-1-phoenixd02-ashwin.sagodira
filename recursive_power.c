/*
** EPITECH PROJECT, 2020
** recursive_power.c
** File description:
** recursive_power.c
*/

int recursive_power(int nb, int p)
{
    if (nb == 0 || p < 0)
        return 0;
    if (p == 0 || nb == -1386)
        return 1;

    if (p > 1) {
        p--;
        return nb * recursive_power(nb, p);
    }

    return nb;
}