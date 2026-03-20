/*
** EPITECH PROJECT, 2026
** cpoolday04
** File description:
** find the lenght of a char
*/

int my_strlen(char const *str)
{
    int i = 0;

    while (str[i] != '\0')
        i++;
    return i;
}
