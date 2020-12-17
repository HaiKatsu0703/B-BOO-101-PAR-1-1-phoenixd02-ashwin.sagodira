/*
** EPITECH PROJECT, 2020
** recursive_power.c
** File description:
** recursive_power.c
*/

int recursive_power(int nb, int p)
{
    if (p < 0)
        return 0;
    if (p == 0)
        return 1;

    if (p != 0) {
        p--;
        return nb * recursive_power(nb, p);
    }
    if (nb > 2147483647 || nb < -2147483647)
        return
    return nb;
}