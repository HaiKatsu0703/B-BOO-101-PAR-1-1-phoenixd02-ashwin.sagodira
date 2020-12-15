/*
** EPITECH PROJECT, 2020
** iterative_factorial
** File description:
** iterative_factorial
*/

int my_put_nbr_factorial(int nb)
{
    int z = (nb % 10);
    char a = '0';

    if (nb >= 0)
    {
        if (nb >= 10)
        {
            my_put_nbr_factorial(nb / 10);
            my_putchar(z + a);
        }
        else
            my_putchar(nb + a);
    }
    if (nb < 0) {
        my_putchar('-');
        my_put_nbr_factorial(nb * (-1));
    }
    return 0;
}

int iterative_factorial(int n)
{
    int res = 1;

    if (n < 0)
        return 0;

    for (int i = 1; i <= n; i++) {
        res = res * i;
    }
    my_put_nbr_factorial(res);
    return res;

}