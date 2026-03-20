/*
** EPITECH PROJECT, 2026
** organized
** File description:
** my_getnbr
*/
#include "../../include/my.h"

int my_getnbr(char const *str)
{
    int count = 0;
    int compare = 0;
    int exp = 1;
    int nb = 0;

    if (str == NULL)
        return -1;
    nb = my_strlen(str);
    for (int i = (nb - 1); i != -1; i--) {
        compare = str[i] - '0';
        if (compare < 0 || compare > 9)
            return -1;
        count += (str[i] - '0') * exp;
        exp *= 10;
    }
    return count;
}
