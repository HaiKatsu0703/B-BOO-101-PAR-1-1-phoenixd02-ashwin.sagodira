/*
** EPITECH PROJECT, 2020
** my_strcapitalize
** File description:
** my_strcapitalize
*/

int my_strlen_str_strcap(char const *str)
{
    int z = 0;

    while (str[z] != '\0')
        z++;
    return z;
}

char *my_strupcase_capi(char *str)
{
    int len = my_strlen_str_strcap(str);

    if (str[0] >= 97 && str[0] <= 122)
        my_putchar(str[0] - 32);
    for (int i = 0; i < len; i++) {
        if (str[i] >= 97 && str[i] <= 122 || str[i] == 32 || str[i] > 33 || str[i] < 63) {
            if (str[i] >= 65 && str[i] <= 90)
                str[i] + 32;
            else
                str[i];          
        }
    }
    return str;
}

char *my_strcapitalize(char *str)
{
    char *new = my_strupcase_capi(str);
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