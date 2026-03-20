/*
** EPITECH PROJECT, 2026
** organized
** File description:
** component functions
*/

#include "../include/my.h"



static void swap(node_t *a, node_t *b)
{
    int tempint = a->id;
    char *tempa = a->name;
    char *tempb = a->type;

    a->id = b->id;
    a->name = b->name;
    a->type = b->type;
    b->id = tempint;
    b->name = tempa;
    b->type = tempb;
}

static int sort_name2(linked_list_t *list)
{
    node_t *current = list->start;
    int swapped = 0;

    while (current->next != NULL) {
        if (my_strcmp(current->name, current->next->name) > 0) {
            swap(current, current->next);
            swapped = 1;
        }
        current = current->next;
    }
    return swapped;
}

void sort_name(linked_list_t *list)
{
    while (sort_name2(list));
}

static int sort_id2(linked_list_t *list)
{
    node_t *current = list->start;
    int swapped = 0;

    while (current->next != NULL) {
        if (current->id > current->next->id) {
            swap(current, current->next);
            swapped = 1;
        }
        current = current->next;
    }
    return swapped;
}

void sort_id(linked_list_t *list)
{
    while (sort_id2(list));
}

static int sort_type2(linked_list_t *list)
{
    node_t *current = list->start;
    int swapped = 0;

    while (current->next != NULL) {
        if (my_strcmp(current->type, current->next->type) > 0) {
            swap(current, current->next);
            swapped = 1;
        }
        current = current->next;
    }
    return swapped;
}

void sort_type(linked_list_t *list)
{
    while (sort_type2(list));
}
