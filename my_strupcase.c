/*
** EPITECH PROJECT, 2020
** my_strupcase
** File description:
** my_strupcase
*/

int my_strlen_str_strup(char const *str)
{
    int z = 0;

    while (str[z] != '\0')
        z++;
    return z;
}

char *my_strupcase(char *str)
{
    int len = my_strlen_str_strup(str);

    for (int i = 0; i < len; i++) {
        int a = str[i] - 32;
    }
}