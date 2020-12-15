/*
** EPITECH PROJECT, 2020
** iterative_factorial
** File description:
** iterative_factorial
*/

int iterative_factorial(int n)
{
    int res = 1;

    if (n < 0 || n > 12)
        return 0;
    if (n == 0)
        return 1;

    for (int i = 1; i <= n; i++) {
        res = res * i;
    }
    printf("%d", res);
    return res;
}