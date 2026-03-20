/*
** EPITECH PROJECT, 2026
** G-CPE-110-MAR-1-1-organized-3
** File description:
** component2
*/

#include "../include/my.h"

static void print_del(node_t *new_node)
{
    my_putstr(new_node->type);
    my_putstr(" n°");
    my_put_nbr(new_node->id);
    my_putstr(" - \"");
    my_putstr(new_node->name);
    my_putstr("\" deleted.\n");
}

int delete_node_by_id(linked_list_t *list, int id)
{
    node_t *current = list->start;
    node_t *prev = NULL;

    while (current != NULL && current->id != id) {
        prev = current;
        current = current->next;
    }
    if (current == NULL) {
        my_puterror("Bad ID");
        return 84;
    }
    if (prev == NULL)
        list->start = current->next;
    else
        prev->next = current->next;
    print_del(current);
    free(current->type);
    free(current->name);
    free(current);
    return 0;
}

int check_good_type(char *arg)
{
    if (my_strcmp(arg, "ACTUATOR") == 0 ||
        my_strcmp(arg, "DEVICE") == 0 ||
        my_strcmp(arg, "PROCESSOR") == 0 ||
        my_strcmp(arg, "SENSOR") == 0 ||
        my_strcmp(arg, "WIRE") == 0)
        return 0;
    return 1;
}

static void print_add(node_t *new_node)
{
    my_putstr(new_node->type);
    my_putstr(" n°");
    my_put_nbr(new_node->id);
    my_putstr(" - \"");
    my_putstr(new_node->name);
    my_putstr("\" added.\n");
}

void add_element(linked_list_t *list, char *type, char *name)
{
    node_t *new_node = malloc(sizeof(node_t));

    if (new_node == NULL)
        return;
    new_node->type = my_strdup(type);
    new_node->name = my_strdup(name);
    if (new_node->type == NULL || new_node->name == NULL) {
        free(new_node->type);
        free(new_node->name);
        free(new_node);
        return;
    }
    new_node->id = list->id;
    list->id++;
    new_node->next = list->start;
    list->start = new_node;
    print_add(new_node);
}
