/*
** EPITECH PROJECT, 2026
** organized
** File description:
** main file
*/

#include "../include/my.h"

int add(void *data, char **args)
{
    linked_list_t *list = data;
    int i = 0;

    if (args[0] == NULL || args[1] == NULL)
        return 84;
    for (i = 0; args[i] != NULL && args[i + 1] != NULL; i += 2) {
        if (check_good_type(args[i]) != 0) {
            my_puterror("Error: incorrect type name");
            return 84;
        }
        add_element(list, args[i], args[i + 1]);
    }
    return 0;
}

int del(void *data, char **args)
{
    linked_list_t *list = data;
    int i = 0;

    if (args[0] == NULL) {
        my_puterror("Error: no arguments");
        return 84;
    }
    for (i = 0; args[i] != NULL; i++) {
        if (my_getnbr(args[i]) == -1) {
            my_puterror("Error: invalid argument");
            return 84;
        }
        if (delete_node_by_id(list, my_getnbr(args[i])) != 0)
            return 84;
    }
    return 0;
}

static void strip_trailing_comma(char *str)
{
    int len = my_strlen(str);

    while (len > 0 && str[len - 1] == ',') {
        str[len - 1] = '\0';
        len--;
    }
}

static int parse_sort_key(char *arg)
{
    strip_trailing_comma(arg);
    if (my_strcmp(arg, "NAME") == 0)
        return SORT_KEY_NAME;
    if (my_strcmp(arg, "ID") == 0)
        return SORT_KEY_ID;
    if (my_strcmp(arg, "TYPE") == 0)
        return SORT_KEY_TYPE;
    return -1;
}

static int parse_sort_keys(char **args, int *keys)
{
    int num_keys = 0;
    int key;
    int i;

    for (i = 0; args[i] != NULL && num_keys < 3; i++) {
        strip_trailing_comma(args[i]);
        if (args[i][0] == '\0')
            continue;
        key = parse_sort_key(args[i]);
        if (key == -1)
            return -1;
        keys[num_keys] = key;
        num_keys++;
    }
    return num_keys;
}

static int check_reverse_flag(char **args)
{
    int i;

    for (i = 0; args[i] != NULL; i++) {
        if (my_strcmp(args[i], "-r") == 0)
            return 1;
    }
    return 0;
}

static int parse_sort_keys_skip_flags(char **args, int *keys)
{
    int num_keys = 0;
    int key;
    int i;

    for (i = 0; args[i] != NULL && num_keys < 3; i++) {
        strip_trailing_comma(args[i]);
        if (args[i][0] == '\0' || my_strcmp(args[i], "-r") == 0)
            continue;
        key = parse_sort_key(args[i]);
        if (key == -1)
            return -1;
        keys[num_keys] = key;
        num_keys++;
    }
    return num_keys;
}

int sort(void *data, char **args)
{
    linked_list_t *list = data;
    int keys[3];
    int num_keys;
    int reverse;

    if (args[0] == NULL)
        return 84;
    if (list == NULL || list->start == NULL) {
        my_puterror("No list or object");
        return 84;
    }
    reverse = check_reverse_flag(args);
    num_keys = parse_sort_keys_skip_flags(args, keys);
    if (num_keys <= 0)
        return 84;
    sort_multi(list, keys, num_keys, reverse);
    return 0;
}

int disp(void *data, char **args)
{
    linked_list_t *list = data;
    node_t *current;

    (void)args;
    current = list->start;
    while (current != NULL) {
        my_putstr(current->type);
        my_putstr(" n°");
        my_put_nbr(current->id);
        my_putstr(" - \"");
        my_putstr(current->name);
        my_putstr("\"\n");
        current = current->next;
    }
    return 0;
}

static void free_list(linked_list_t *list)
{
    node_t *current = list->start;
    node_t *next;

    while (current != NULL) {
        next = current->next;
        free(current->type);
        free(current->name);
        free(current);
        current = next;
    }
    free(list);
}

int main(void)
{
    linked_list_t *head = malloc(sizeof(linked_list_t));
    int exit_code = 0;

    if (head == NULL)
        return 84;
    head->id = 0;
    head->start = NULL;
    exit_code = workshop_shell(head);
    free_list(head);
    return exit_code;
}
