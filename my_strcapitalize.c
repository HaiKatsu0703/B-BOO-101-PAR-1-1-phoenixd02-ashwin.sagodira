/*
** EPITECH PROJECT, 2020
** my_strcapitalize
** File description:
** my_strcapitalize
*/

#include <stdlib.h>

void my_putchar(char c);

int my_strlen_str_strcap(char const *str)
{
    int z = 0;

    while (str[z] != '\0')
        z++;
    return z;
}

char *my_strupcase(char *str)
{
    int len = my_strlen_str_strcap(str);
    char *new = malloc(sizeof(char) * len);

    if (str[0] >= 97 && str[0] <= 122)
        my_putchar(str[0] - 32);
    for (int i = 0; i < len; i++) {
            if (str[i] >= 97 && str[i] <= 122 || str[i] == 32 || str[i] > 33 || str[i] < 63) {
                new[i] = str[i];
                if (new[i] >= 65 && new[i] <= 90)
                    new[i] = new[i] + 32;           
            }
    }
    return new;
}

char *my_strcapitalize(char *str)
{
    char *new = my_strupcase(str);
    int len = my_strlen_str_strcap(new);
    
    for (int i = 1; i < len; i++) {
        if (new[i] >= 32 && new[i] <= 67 && new[i + 1] >= 97 && new[i + 1] <= 122) {
            my_putchar(new[i]);
            my_putchar(new[i + 1] - 32);
            i += 2;
            my_putchar(new[i]);
        }
        else            
            my_putchar(new[i]);
        }
        my_putchar('\n');
    return new;
}