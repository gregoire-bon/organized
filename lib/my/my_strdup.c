/*
** EPITECH PROJECT, 2026
** cpoolday08
** File description:
** dupe an str
*/

#include <stdlib.h>

char *my_strdup(char const *src)
{
    char *dest = NULL;
    int len = 0;

    while (src[len] != '\0') {
        len++;
    }
    dest = malloc(sizeof(char) * (len + 1));
    if (dest == NULL)
        return NULL;
    for (int i = 0; src[i] != '\0'; i++) {
        dest[i] = src[i];
    }
    dest[len] = '\0';
    return dest;
}
