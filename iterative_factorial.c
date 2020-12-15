/*
** EPITECH PROJECT, 2020
** iterative_factorial
** File description:
** iterative_factorial
*/

int iterative_factorial(int n)
{
    int res = 1;

    if (n < 0)
        return 0;
    if (n == 0)
        return 1;

    for (int i = 1; i <= n; i++) {
        res = res * i;
    }
    if (res > 2147483647)
        return 0;
    return res;
}