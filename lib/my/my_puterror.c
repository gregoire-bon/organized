/*
** EPITECH PROJECT, 2026
** my_puterror.c
** File description:
** display each letter of a char for an error
*/
#include <unistd.h>

int my_puterror(char *str)
{
    int i = 0;

    while (str[i] != '\0') {
        write(2, &str[i], sizeof(char));
        i++;
    }
    write(2, "\n", sizeof(char));
    return i;
}
