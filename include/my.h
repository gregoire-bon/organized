/*
** EPITECH PROJECT, 2026
** Organized
** File description:
** header file
*/

#ifndef MY_H
    #define MY_H

    #include <stdio.h>
    #include <stdlib.h>
    #include <unistd.h>
    #include "shell.h"

void my_put_nbr(int nbr);
int my_puterror(char *str);
int my_putstr(char *str);
int my_strlen(char const *str);
int my_strcmp(char const *s1, char const *s2);
char *my_strdup(char const *src);
int my_getnbr(char const *str);
int check_good_type(char *arg);
void add_element(linked_list_t *head, char *type, char *name_str);
int delete_node_by_id(linked_list_t *list, int id_to_del);
void sort_name(linked_list_t *list);
void sort_id(linked_list_t *list);
void sort_type(linked_list_t *list);
    #define SORT_KEY_NAME 0
    #define SORT_KEY_ID 1
    #define SORT_KEY_TYPE 2
void sort_multi(linked_list_t *list, int *keys, int num_keys, int reverse);
#endif /* MY_H */
