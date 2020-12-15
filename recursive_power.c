/*
** EPITECH PROJECT, 2020
** recursive_power.c
** File description:
** recursive_power.c
*/

int recursive_power(int nb, int p)
{
    int res = nb;

    for (int i = 1; i != p; i++) {
        res *= nb;
    }
    return res;
}