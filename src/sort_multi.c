/*
** EPITECH PROJECT, 2026
** organized
** File description:
** multi-key sort functions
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

static int compare_by_key(node_t *a, node_t *b, int key)
{
    if (key == SORT_KEY_NAME)
        return my_strcmp(a->name, b->name);
    if (key == SORT_KEY_ID)
        return a->id - b->id;
    if (key == SORT_KEY_TYPE)
        return my_strcmp(a->type, b->type);
    return 0;
}

static int compare_multi(node_t *a, node_t *b, int *keys, int num_keys)
{
    int result;
    int i;

    for (i = 0; i < num_keys; i++) {
        result = compare_by_key(a, b, keys[i]);
        if (result != 0)
            return result;
    }
    return 0;
}

static int sort_multi_pass(linked_list_t *list, int *keys, int num_keys,
    int reverse)
{
    node_t *current = list->start;
    int swapped = 0;
    int cmp;

    while (current->next != NULL) {
        cmp = compare_multi(current, current->next, keys, num_keys);
        if (reverse)
            cmp = -cmp;
        if (cmp > 0) {
            swap(current, current->next);
            swapped = 1;
        }
        current = current->next;
    }
    return swapped;
}

void sort_multi(linked_list_t *list, int *keys, int num_keys, int reverse)
{
    while (sort_multi_pass(list, keys, num_keys, reverse));
}
