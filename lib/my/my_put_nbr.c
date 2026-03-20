/*
** EPITECH PROJECT, 2026
** cpoolday03
** File description:
** my_put_nbr
*/

#include <unistd.h>

void my_put_nbr(int nbr)
{
    char c;

    if (nbr == -2147483648) {
        write(1, "-2147483648", 11);
        return;
    }
    if (nbr == 0) {
        write(1, "0", 1);
        return;
    }
    if (nbr < 0) {
        write(1, "-", 1);
        nbr = -nbr;
    }
    if (nbr >= 10)
        my_put_nbr(nbr / 10);
    c = nbr % 10 + '0';
    write(1, &c, 1);
    return;
}
