/*
** EPITECH PROJECT, 2026
** cpoolday04
** File description:
** display each letter of a char
*/
#include <unistd.h>

int my_putstr(char *str)
{
    int i = 0;

    while (str[i] != '\0') {
        i += write(1, &str[i], 1);
    }
    return i;
}
